module LCU16(
    input [1:0] G_Group,
    input [1:0] P_Group,
    input Cin,
    output C8,
    output Cout
);

assign C8 = G_Group[0] | (P_Group[0] & Cin);
assign Cout = G_Group[1] | (P_Group[1] & G_Group[0]) | (P_Group[1] & P_Group[0] & Cin);


endmodule
