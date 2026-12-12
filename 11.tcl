
set ns [new Simulator]

set tr [open 11.tr w]
set nf [open 11.nam w]
$ns trace-all $tr
$ns namtrace-all $nf

# Create 6 nodes
set n0 [$ns node]
set n1 [$ns node]
set n2 [$ns node]
set n3 [$ns node]
set n4 [$ns node]
set n5 [$ns node]

# Create network topology
$ns duplex-link $n0 $n1 2Mb 10ms DropTail
$ns duplex-link $n1 $n2 1Mb 10ms DropTail
$ns duplex-link $n2 $n3 1Mb 10ms DropTail
$ns duplex-link $n3 $n4 1Mb 10ms DropTail
$ns duplex-link $n4 $n5 2Mb 10ms DropTail
$ns duplex-link $n1 $n4 500Kb 20ms DropTail

# Small queue to create congestion
$ns queue-limit $n2 $n3 5

# Ping agents
set p0 [new Agent/Ping]
set p1 [new Agent/Ping]

$ns attach-agent $n0 $p0
$ns attach-agent $n5 $p1
$ns connect $p0 $p1

$p0 set packetSize_ 64

# UDP traffic
set udp [new Agent/UDP]
set null [new Agent/Null]

$ns attach-agent $n0 $udp
$ns attach-agent $n3 $null
$ns connect $udp $null

# CBR traffic
set cbr [new Application/Traffic/CBR]
$cbr set packetSize_ 1000
$cbr set interval_ 0.002
$cbr attach-agent $udp

# Finish
proc finish {} {
    global ns tr nf
    $ns flush-trace
    close $tr
    close $nf

    puts "Simulation completed"
    puts "Check dropped packets using:"
    puts "awk '\$1 == \"d\" {c++} END {print \"Dropped packets:\", c+0}' 11.tr"

    exec nam 11.nam &
    exit 0
}

# Start ping and traffic
$ns at 0.5 "$p0 send"
$ns at 1.0 "$cbr start"
$ns at 1.5 "$p0 send"
$ns at 4.0 "$cbr stop"
$ns at 4.5 "$p0 send"
$ns at 5.0 "finish"

$ns run
