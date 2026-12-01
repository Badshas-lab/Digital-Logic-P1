`timescale 1ns/1ps
module CLA4(
    input wire [3:0] A,
    input wire [3:0] B,
    input wire Cin,
    output wire [3:0] Sum,
    output wire Cout,
    output wire G_Group,
    output wire P_Group
);

wire [3:0] G;
wire [3:0] P;
wire C0;
wire [3:1] C;

assign G = A & B;
assign P = A ^ B;

assign C0 = Cin;
assign C[1] = G[0] | (P[0] & C0);
assign C[2] = G[1] | (P[1] & G[0]) | (P[1] & P[0] & C0);
assign C[3] = G[2] | (P[2] & G[1]) | (P[2] & P[1] & G[0]) |
              (P[2] & P[1] & P[0] & C0);

LCU4 lcu_inst (
       .G (G),
       .P (P),
       .Cin (Cin),
       .G_Group (G_Group),
       .P_Group (P_Group),
       .Cout (Cout)
);

assign Sum[0] = P[0]^C0;
assign Sum[1] = P[1]^C[1];
assign Sum[2] = P[2]^C[2];
assign Sum[3] = P[3]^C[3];

endmodule

