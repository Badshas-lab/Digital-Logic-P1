module LCU32(
    input wire [1:0] G_Group,
    input wire [1:0] P_Group,
    input wire Cin,
    output wire C16,
    output wire Cout
);

assign C16 = G_Group[0] | (P_Group[0] & Cin);
assign Cout = G_Group[1] | (P_Group[1] & G_Group[0]) | (P_Group[1] & P_Group[0] & Cin);


endmodule

