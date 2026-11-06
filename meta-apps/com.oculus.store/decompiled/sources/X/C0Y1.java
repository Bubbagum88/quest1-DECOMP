package X;

/* renamed from: X.0Y1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Y1 {
    public static final int[] A01 = {96000, 88200, 64000, 48000, 44100, 32000, 24000, 22050, 16000, 12000, 11025, 8000, 7350};
    public static final int[] A00 = {0, 1, 2, 3, 4, 5, 6, 8, -1, -1, -1, 7, 8, -1, 8, -1};

    public static int A00(C0YE c0ye) throws C06690Rt {
        int iA07 = c0ye.A07(4);
        if (iA07 == 15) {
            if (c0ye.A05() >= 24) {
                return c0ye.A07(24);
            }
            throw new C06690Rt("AAC header insufficient data", null, 1, true);
        }
        if (iA07 < 13) {
            return A01[iA07];
        }
        throw new C06690Rt("AAC header wrong Sampling Frequency Index", null, 1, true);
    }

    public static C0Y0 A01(C0YE c0ye, boolean z) {
        StringBuilder sbA0p;
        int iA07 = c0ye.A07(5);
        if (iA07 == 31) {
            iA07 = c0ye.A07(6) + 32;
        }
        int iA00 = A00(c0ye);
        int iA072 = c0ye.A07(4);
        String strA0C = AbstractC10410d4.A0C("mp4a.40.", iA07);
        if (iA07 == 5 || iA07 == 29) {
            iA00 = A00(c0ye);
            iA07 = c0ye.A07(5);
            if (iA07 == 31) {
                iA07 = c0ye.A07(6) + 32;
            }
            if (iA07 == 22) {
                iA072 = c0ye.A07(4);
            }
        }
        if (z) {
            if (iA07 != 1 && iA07 != 2 && iA07 != 3 && iA07 != 4 && iA07 != 6 && iA07 != 7 && iA07 != 17) {
                switch (iA07) {
                    case 19:
                    case 20:
                    case 21:
                    case 22:
                    case 23:
                        break;
                    default:
                        sbA0p = AnonymousClass001.A0p("Unsupported audio object type: ", iA07);
                        throw C06690Rt.A01(sbA0p.toString());
                }
            }
            if (c0ye.A0H()) {
                AbstractC06100Pi.A04("AacUtil", "Unexpected frameLengthFlag = 1");
            }
            if (c0ye.A0H()) {
                c0ye.A0B(14);
            }
            boolean zA0H = c0ye.A0H();
            if (iA072 == 0) {
                throw AnonymousClass000.A0p();
            }
            if (iA07 == 6 || iA07 == 20) {
                c0ye.A0B(3);
            }
            if (zA0H) {
                if (iA07 == 22) {
                    c0ye.A0B(16);
                } else if (iA07 == 17 || iA07 == 19 || iA07 == 20 || iA07 == 23) {
                    c0ye.A0B(3);
                }
                c0ye.A0B(1);
            }
            switch (iA07) {
                case 17:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                    int iA073 = c0ye.A07(2);
                    if (iA073 == 2 || iA073 == 3) {
                        sbA0p = AnonymousClass001.A0p("Unsupported epConfig: ", iA073);
                        throw C06690Rt.A01(sbA0p.toString());
                    }
            }
        }
        int i = A00[iA072];
        if (i != -1) {
            return new C0Y0(iA00, i, strA0C);
        }
        throw new C06690Rt(null, null, 1, true);
    }
}
