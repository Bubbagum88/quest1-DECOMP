package X;

import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.ReadableArray;

/* renamed from: X.1dx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC30871dx {
    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static double A00(C30861dw c30861dw, double d, double d2, double d3) {
        double d4;
        if (c30861dw == null) {
            return 0.0d;
        }
        Integer num = c30861dw.A01;
        double d5 = c30861dw.A00;
        switch (num.intValue()) {
            case 1:
                d3 = 1.0d;
                d5 *= d3;
                d4 = d5 * d2;
                break;
            case 2:
                d4 = (d5 / 100.0d) * d;
                break;
            case 3:
                d5 *= d3;
                d4 = d5 * d2;
                break;
            case 4:
                d3 /= 2.0d;
                d5 *= d3;
                d4 = d5 * d2;
                break;
            case 5:
            default:
                d4 = d5 * d2;
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                d3 = 35.43307d;
                d5 *= d3;
                d4 = d5 * d2;
                break;
            case 7:
                d3 = 3.543307d;
                d5 *= d3;
                d4 = d5 * d2;
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                d3 = 90.0d;
                d5 *= d3;
                d4 = d5 * d2;
                break;
            case 9:
                d3 = 1.25d;
                d5 *= d3;
                d4 = d5 * d2;
                break;
            case 10:
                d3 = 15.0d;
                d5 *= d3;
                d4 = d5 * d2;
                break;
        }
        return d4 + 0.0d;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:14:0x003d A[PHI: r2
  0x003d: PHI (r2v4 int) = (r2v0 int), (r2v0 int), (r2v0 int), (r2v0 int), (r2v0 int), (r2v0 int), (r2v0 int), (r2v2 int) binds: [B:13:0x003a, B:35:0x0096, B:32:0x008d, B:29:0x007f, B:26:0x0071, B:23:0x0066, B:20:0x005b, B:18:0x004e] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static double A01(java.lang.String r5, double r6, double r8, double r10) {
        /*
            java.lang.String r3 = r5.trim()
            int r2 = r3.length()
            int r5 = r2 + (-1)
            if (r2 == 0) goto La8
            java.lang.String r0 = "normal"
            boolean r0 = r3.equals(r0)
            if (r0 != 0) goto La8
            int r4 = r3.codePointAt(r5)
            r0 = 37
            r1 = 0
            if (r4 != r0) goto L2e
            java.lang.String r0 = r3.substring(r1, r5)
            java.lang.Double r0 = java.lang.Double.valueOf(r0)
            double r0 = r0.doubleValue()
            r2 = 4636737291354636288(0x4059000000000000, double:100.0)
            double r0 = r0 / r2
            double r0 = r0 * r6
            return r0
        L2e:
            int r4 = r2 + (-2)
            if (r4 <= 0) goto L9f
            java.lang.String r5 = r3.substring(r4)
            int r0 = r5.hashCode()
            switch(r0) {
                case 3178: goto L90;
                case 3240: goto L87;
                case 3365: goto L79;
                case 3488: goto L6b;
                case 3571: goto L60;
                case 3588: goto L55;
                case 3592: goto L4e;
                default: goto L3d;
            }
        L3d:
            r10 = 4607182418800017408(0x3ff0000000000000, double:1.0)
        L3f:
            java.lang.String r0 = r3.substring(r1, r2)
            java.lang.Double r0 = java.lang.Double.valueOf(r0)
            double r0 = r0.doubleValue()
            double r0 = r0 * r10
        L4c:
            double r0 = r0 * r8
            return r0
        L4e:
            java.lang.String r0 = "px"
            int r2 = X.AnonymousClass002.A0D(r0, r5, r2, r4)
            goto L3d
        L55:
            java.lang.String r0 = "pt"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L3d
            r10 = 4608308318706860032(0x3ff4000000000000, double:1.25)
            goto L9d
        L60:
            java.lang.String r0 = "pc"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L3d
            r10 = 4624633867356078080(0x402e000000000000, double:15.0)
            goto L9d
        L6b:
            java.lang.String r0 = "mm"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L3d
            r10 = 4615161236842447043(0x400c58b1572580c3, double:3.543307)
            goto L9d
        L79:
            java.lang.String r0 = "in"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L3d
            r10 = 4636033603912859648(0x4056800000000000, double:90.0)
            goto L9d
        L87:
            java.lang.String r0 = "em"
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L9d
            goto L3d
        L90:
            java.lang.String r0 = "cm"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L3d
            r10 = 4630183578586017914(0x4041b76ed677707a, double:35.43307)
        L9d:
            r2 = r4
            goto L3f
        L9f:
            java.lang.Double r0 = java.lang.Double.valueOf(r3)
            double r0 = r0.doubleValue()
            goto L4c
        La8:
            r0 = 0
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC30871dx.A01(java.lang.String, double, double, double):double");
    }

    public static int A02(ReadableArray readableArray, float[] fArr, float f) {
        int size = readableArray.size();
        if (size != 6) {
            return size;
        }
        fArr[0] = (float) readableArray.getDouble(0);
        fArr[1] = (float) readableArray.getDouble(2);
        fArr[2] = ((float) readableArray.getDouble(4)) * f;
        fArr[3] = (float) readableArray.getDouble(1);
        fArr[4] = (float) readableArray.getDouble(3);
        fArr[5] = ((float) readableArray.getDouble(5)) * f;
        return 6;
    }
}
