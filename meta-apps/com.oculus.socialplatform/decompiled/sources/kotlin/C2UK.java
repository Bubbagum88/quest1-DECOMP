package kotlin;

import java.nio.ByteBuffer;
import java.nio.ByteOrder;

/* renamed from: X.2UK, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2UK {
    public final int A00;
    public final int A01;
    public final long A02;
    public final byte[] A03;

    public static C2UK A00(C2UO c2uo, ByteOrder byteOrder) {
        ByteBuffer wrap = ByteBuffer.wrap(new byte[C2UJ.A0Y[5]]);
        wrap.order(byteOrder);
        C2UO c2uo2 = new C2UO[]{c2uo}[0];
        wrap.putInt((int) c2uo2.A01);
        wrap.putInt((int) c2uo2.A00);
        return new C2UK(-1L, wrap.array(), 5, 1);
    }

    public static C2UK A01(ByteOrder byteOrder, int i) {
        ByteBuffer wrap = ByteBuffer.wrap(new byte[C2UJ.A0Y[3]]);
        wrap.order(byteOrder);
        wrap.putShort((short) new int[]{i}[0]);
        return new C2UK(-1L, wrap.array(), 3, 1);
    }

    public static C2UK A02(ByteOrder byteOrder, long j) {
        ByteBuffer wrap = ByteBuffer.wrap(new byte[C2UJ.A0Y[4]]);
        wrap.order(byteOrder);
        wrap.putInt((int) new long[]{j}[0]);
        return new C2UK(-1L, wrap.array(), 4, 1);
    }

    /* JADX WARN: Code restructure failed: missing block: B:138:0x016a, code lost:
    
        if (r6 == null) goto L115;
     */
    /* JADX WARN: Not initialized variable reg: 6, insn: 0x0176: MOVE (r12 I:??[OBJECT, ARRAY]) = (r6 I:??[OBJECT, ARRAY]) (LINE:374), block:B:141:0x0176 */
    /* JADX WARN: Removed duplicated region for block: B:144:0x0179 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A04(java.nio.ByteOrder r14) {
        /*
            Method dump skipped, instructions count: 414
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2UK.A04(java.nio.ByteOrder):java.lang.Object");
    }

    public final String toString() {
        StringBuilder A0j = AnonymousClass001.A0j("(");
        A0j.append(C2UJ.A0F[this.A00]);
        A0j.append(", data length:");
        A0j.append(this.A03.length);
        return AnonymousClass001.A0Z(")", A0j);
    }

    public C2UK(long j, byte[] bArr, int i, int i2) {
        this.A00 = i;
        this.A01 = i2;
        this.A02 = j;
        this.A03 = bArr;
    }

    public final int A03(ByteOrder byteOrder) {
        Object A04 = A04(byteOrder);
        if (A04 == null) {
            throw new NumberFormatException("NULL can't be converted to a integer value");
        }
        if (A04 instanceof String) {
            return Integer.parseInt((String) A04);
        }
        if (A04 instanceof long[]) {
            long[] jArr = (long[]) A04;
            if (jArr.length == 1) {
                return (int) jArr[0];
            }
            throw new NumberFormatException("There are more than one component");
        }
        if (!(A04 instanceof int[])) {
            throw new NumberFormatException("Couldn't find a integer value");
        }
        int[] iArr = (int[]) A04;
        if (iArr.length == 1) {
            return iArr[0];
        }
        throw new NumberFormatException("There are more than one component");
    }

    public final String A05(ByteOrder byteOrder) {
        Object A04 = A04(byteOrder);
        if (A04 == null) {
            return null;
        }
        if (A04 instanceof String) {
            return (String) A04;
        }
        StringBuilder A0g = AnonymousClass001.A0g();
        int i = 0;
        if (A04 instanceof long[]) {
            long[] jArr = (long[]) A04;
            while (true) {
                int length = jArr.length;
                if (i >= length) {
                    break;
                }
                A0g.append(jArr[i]);
                i++;
                if (i != length) {
                    A0g.append(",");
                }
            }
        } else if (A04 instanceof int[]) {
            int[] iArr = (int[]) A04;
            while (true) {
                int length2 = iArr.length;
                if (i >= length2) {
                    break;
                }
                A0g.append(iArr[i]);
                i++;
                if (i != length2) {
                    A0g.append(",");
                }
            }
        } else if (A04 instanceof double[]) {
            double[] dArr = (double[]) A04;
            while (true) {
                int length3 = dArr.length;
                if (i >= length3) {
                    break;
                }
                A0g.append(dArr[i]);
                i++;
                if (i != length3) {
                    A0g.append(",");
                }
            }
        } else {
            if (!(A04 instanceof C2UO[])) {
                return null;
            }
            C2UO[] c2uoArr = (C2UO[]) A04;
            while (true) {
                int length4 = c2uoArr.length;
                if (i >= length4) {
                    break;
                }
                C2UO c2uo = c2uoArr[i];
                A0g.append(c2uo.A01);
                A0g.append('/');
                A0g.append(c2uo.A00);
                i++;
                if (i != length4) {
                    A0g.append(",");
                }
            }
        }
        return A0g.toString();
    }
}
