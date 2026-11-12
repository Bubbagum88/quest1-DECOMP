package X;

/* renamed from: X.2Jf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46082Jf {
    public static final double A00(double d) {
        return Math.round(d * 1000.0d) * 0.001d;
    }

    public static final double A01(double[] dArr) {
        double d = dArr[0];
        double d2 = dArr[1];
        double d3 = dArr[2];
        double d4 = dArr[3];
        double d5 = dArr[4];
        double d6 = dArr[5];
        double d7 = dArr[6];
        double d8 = dArr[7];
        double d9 = dArr[8];
        double d10 = dArr[9];
        double d11 = dArr[10];
        double d12 = dArr[11];
        double d13 = dArr[12];
        double d14 = dArr[13];
        double d15 = dArr[14];
        double d16 = dArr[15];
        double d17 = d4 * d7;
        double d18 = d3 * d8;
        double d19 = d4 * d6;
        double d20 = d2 * d8;
        double d21 = d3 * d6;
        double d22 = d2 * d7;
        double d23 = d4 * d5;
        double d24 = d8 * d;
        double d25 = d3 * d5;
        double d26 = d7 * d;
        double d27 = d2 * d5;
        double d28 = d * d6;
        return ((((((((((((((((((((((((d17 * d10) * d13) - ((d18 * d10) * d13)) - ((d19 * d11) * d13)) + ((d20 * d11) * d13)) + ((d21 * d12) * d13)) - ((d22 * d12) * d13)) - ((d17 * d9) * d14)) + ((d18 * d9) * d14)) + ((d23 * d11) * d14)) - ((d24 * d11) * d14)) - ((d25 * d12) * d14)) + ((d26 * d12) * d14)) + ((d19 * d9) * d15)) - ((d20 * d9) * d15)) - ((d23 * d10) * d15)) + ((d24 * d10) * d15)) + ((d27 * d12) * d15)) - ((d12 * d28) * d15)) - ((d21 * d9) * d16)) + ((d22 * d9) * d16)) + ((d25 * d10) * d16)) - ((d26 * d10) * d16)) - ((d27 * d11) * d16)) + (d28 * d11 * d16);
    }

    public static final double A02(double[] dArr) {
        C12060fs.A0P(dArr, 0);
        double d = dArr[0];
        double d2 = dArr[1];
        double d3 = (d * d) + (d2 * d2);
        double d4 = dArr[2];
        return Math.sqrt(d3 + (d4 * d4));
    }

    public static final double A03(double[] dArr, double[] dArr2) {
        C12060fs.A0P(dArr, 0);
        C12060fs.A0P(dArr2, 1);
        return (dArr[0] * dArr2[0]) + (dArr[1] * dArr2[1]) + (dArr[2] * dArr2[2]);
    }

    public static final void A04(double[] dArr, double[] dArr2, double[] dArr3) {
        double d = dArr[0];
        double d2 = dArr[1];
        double d3 = dArr[2];
        double d4 = dArr[3];
        dArr3[0] = (dArr2[0] * d) + (dArr2[4] * d2) + (dArr2[8] * d3) + (dArr2[12] * d4);
        dArr3[1] = (dArr2[1] * d) + (dArr2[5] * d2) + (dArr2[9] * d3) + (dArr2[13] * d4);
        dArr3[2] = (dArr2[2] * d) + (dArr2[6] * d2) + (dArr2[10] * d3) + (dArr2[14] * d4);
        dArr3[3] = (d * dArr2[3]) + (d2 * dArr2[7]) + (d3 * dArr2[11]) + (d4 * dArr2[15]);
    }

    public static final boolean A05(double d) {
        return d > -1.0E-5d && d < 1.0E-5d;
    }

    public static final double[] A06(double[] dArr) {
        double dA01 = A01(dArr);
        if (A05(dA01)) {
            return dArr;
        }
        double d = dArr[0];
        double d2 = dArr[1];
        double d3 = dArr[2];
        double d4 = dArr[3];
        double d5 = dArr[4];
        double d6 = dArr[5];
        double d7 = dArr[6];
        double d8 = dArr[7];
        double d9 = dArr[8];
        double d10 = dArr[9];
        double d11 = dArr[10];
        double d12 = dArr[11];
        double d13 = dArr[12];
        double d14 = dArr[13];
        double d15 = dArr[14];
        double d16 = dArr[15];
        double d17 = d7 * d12;
        double d18 = d8 * d11;
        double d19 = d8 * d10;
        double d20 = d6 * d12;
        double d21 = d7 * d10;
        double d22 = d6 * d11;
        double d23 = d4 * d11;
        double d24 = d3 * d12;
        double d25 = d4 * d10;
        double d26 = d2 * d12;
        double d27 = d3 * d10;
        double d28 = d2 * d11;
        double d29 = d3 * d8;
        double d30 = d4 * d7;
        double d31 = d4 * d6;
        double d32 = d2 * d8;
        double d33 = d3 * d6;
        double d34 = d2 * d7;
        double d35 = d8 * d9;
        double d36 = d5 * d12;
        double d37 = d7 * d9;
        double d38 = d5 * d11;
        double d39 = ((((((d18 * d13) - (d17 * d13)) - (d35 * d15)) + (d36 * d15)) + (d37 * d16)) - (d38 * d16)) / dA01;
        double d40 = d4 * d9;
        double d41 = ((d24 * d13) - (d23 * d13)) + (d40 * d15);
        double d42 = d * d12;
        double d43 = d3 * d9;
        double d44 = d * d11;
        double d45 = d4 * d5;
        double d46 = d8 * d;
        double d47 = d3 * d5;
        double d48 = d7 * d;
        double d49 = ((((((d30 * d13) - (d29 * d13)) - (d45 * d15)) + (d46 * d15)) + (d47 * d16)) - (d48 * d16)) / dA01;
        double d50 = ((((((d29 * d9) - (d30 * d9)) + (d45 * d11)) - (d46 * d11)) - (d47 * d12)) + (d48 * d12)) / dA01;
        double d51 = d6 * d9;
        double d52 = ((((d20 * d13) - (d19 * d13)) + (d35 * d14)) - (d36 * d14)) - (d51 * d16);
        double d53 = d5 * d10;
        double d54 = d2 * d9;
        double d55 = (((d25 * d13) - (d26 * d13)) - (d40 * d14)) + (d42 * d14) + (d54 * d16);
        double d56 = d * d10;
        double d57 = d2 * d5;
        double d58 = d * d6;
        return new double[]{((((((d17 * d14) - (d18 * d14)) + (d19 * d15)) - (d20 * d15)) - (d21 * d16)) + (d22 * d16)) / dA01, ((((((d23 * d14) - (d24 * d14)) - (d25 * d15)) + (d26 * d15)) + (d27 * d16)) - (d28 * d16)) / dA01, ((((((d29 * d14) - (d30 * d14)) + (d31 * d15)) - (d32 * d15)) - (d33 * d16)) + (d34 * d16)) / dA01, ((((((d30 * d10) - (d29 * d10)) - (d31 * d11)) + (d32 * d11)) + (d33 * d12)) - (d34 * d12)) / dA01, d39, (((d41 - (d42 * d15)) - (d43 * d16)) + (d44 * d16)) / dA01, d49, d50, (d52 + (d53 * d16)) / dA01, (d55 - (d56 * d16)) / dA01, ((((((d32 * d13) - (d31 * d13)) + (d45 * d14)) - (d46 * d14)) - (d57 * d16)) + (d16 * d58)) / dA01, ((((((d31 * d9) - (d32 * d9)) - (d45 * d10)) + (d46 * d10)) + (d57 * d12)) - (d12 * d58)) / dA01, ((((((d21 * d13) - (d22 * d13)) - (d37 * d14)) + (d38 * d14)) + (d51 * d15)) - (d53 * d15)) / dA01, ((((((d28 * d13) - (d27 * d13)) + (d43 * d14)) - (d44 * d14)) - (d54 * d15)) + (d56 * d15)) / dA01, ((((((d33 * d13) - (d13 * d34)) - (d47 * d14)) + (d14 * d48)) + (d57 * d15)) - (d15 * d58)) / dA01, ((((((d34 * d9) - (d33 * d9)) + (d47 * d10)) - (d48 * d10)) - (d57 * d11)) + (d58 * d11)) / dA01};
    }

    public static final double[] A07(double[] dArr) {
        return new double[]{dArr[0], dArr[4], dArr[8], dArr[12], dArr[1], dArr[5], dArr[9], dArr[13], dArr[2], dArr[6], dArr[10], dArr[14], dArr[3], dArr[7], dArr[11], dArr[15]};
    }
}
