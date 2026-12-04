# CLA32Flat - Initial timing constraints
# Educational target: 50 MHz (20 ns period)

# Units
set_units -time ns -capacitance pF

# Virtual reference clock
create_clock -name virtual_clk -period 20.0

# Input timing assumptions
set_input_delay 2.0 -max -clock [get_clocks virtual_clk] [get_ports {A[*] B[*] Cin}]
set_input_delay 0.5 -min -clock [get_clocks virtual_clk] [get_ports {A[*] B[*] Cin}]

# Output timing assumptions
set_output_delay 2.0 -max -clock [get_clocks virtual_clk] [get_ports {Sum[*] Cout}]
set_output_delay 0.5 -min -clock [get_clocks virtual_clk] [get_ports {Sum[*] Cout}]

# Sky130 electrical environment
set_driving_cell -lib_cell sky130_fd_sc_hd__inv_2 -pin Y [all_inputs]
set_load 0.033442 [all_outputs]
