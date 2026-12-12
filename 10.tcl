
# Create simulator
set ns [new Simulator]

# Trace files
set tr [open 10.tr w]
set nf [open 10.nam w]
$ns trace-all $tr
$ns namtrace-all $nf

# Create nodes
set n0 [$ns node]
set n1 [$ns node]
set n2 [$ns node]

# Get bandwidth and queue size
set bw 1Mb
set qsize 10

# Duplex links
$ns duplex-link $n0 $n1 10Mb 10ms DropTail
$ns duplex-link $n1 $n2 $bw 10ms DropTail

# Set queue size
$ns queue-limit $n1 $n2 $qsize

# UDP agent
set udp [new Agent/UDP]
$ns attach-agent $n0 $udp

# Null agent
set null [new Agent/Null]
$ns attach-agent $n2 $null

$ns connect $udp $null

# CBR traffic
set cbr [new Application/Traffic/CBR]
$cbr set packetSize_ 1000
$cbr set interval_ 0.005
$cbr attach-agent $udp

# Finish procedure
proc finish {} {
    global ns tr nf
    $ns flush-trace
    close $tr
    close $nf
    puts "Simulation completed"
    puts "Run: awk '$1 == \"d\" {count++} END {print \"Packets dropped:\", count+0}' 10.tr"
    exec nam 10.nam &
    exit 0
}

# Schedule events
$ns at 0.5 "$cbr start"
$ns at 4.5 "$cbr stop"
$ns at 5.0 "finish"

$ns run
