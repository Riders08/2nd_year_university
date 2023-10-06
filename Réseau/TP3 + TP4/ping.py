#!/usr/bin/env python3
import sys
from scapy.all import *

ping2=Ether(IP(dst='FF:FF:FF:FF:FF:FF'))/ARP(IP(dst='192.168.0.2'))
ping2.show()
pong2=srp1(ping2)
pong2.show()