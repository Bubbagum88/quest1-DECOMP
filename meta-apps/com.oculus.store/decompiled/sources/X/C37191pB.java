package X;

import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;

/* renamed from: X.1pB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C37191pB {
    public final int A00;
    public final int A01;
    public final long A02;
    public final byte[] A03;

    public C37191pB(long j, byte[] bArr, int i, int i2) {
        this.A00 = i;
        this.A01 = i2;
        this.A02 = j;
        this.A03 = bArr;
    }

    public static int A00(C37191pB c37191pB, C37181pA c37181pA) {
        return c37191pB.A04(c37181pA.A06);
    }

    public static C37191pB A01(C37211pE c37211pE, ByteOrder byteOrder) {
        ByteBuffer byteBufferWrap = ByteBuffer.wrap(new byte[C37181pA.A0V[5]]);
        byteBufferWrap.order(byteOrder);
        C37211pE c37211pE2 = new C37211pE[]{c37211pE}[0];
        byteBufferWrap.putInt((int) c37211pE2.A01);
        byteBufferWrap.putInt((int) c37211pE2.A00);
        return new C37191pB(-1L, byteBufferWrap.array(), 5, 1);
    }

    public static C37191pB A02(ByteOrder byteOrder, int i) {
        ByteBuffer byteBufferWrap = ByteBuffer.wrap(new byte[C37181pA.A0V[3]]);
        byteBufferWrap.order(byteOrder);
        byteBufferWrap.putShort((short) new int[]{i}[0]);
        return new C37191pB(-1L, byteBufferWrap.array(), 3, 1);
    }

    public static C37191pB A03(ByteOrder byteOrder, long j) {
        ByteBuffer byteBufferWrap = ByteBuffer.wrap(new byte[C37181pA.A0V[4]]);
        byteBufferWrap.order(byteOrder);
        byteBufferWrap.putInt((int) new long[]{j}[0]);
        return new C37191pB(-1L, byteBufferWrap.array(), 4, 1);
    }

    public final int A04(ByteOrder byteOrder) {
        Object objA05 = A05(byteOrder);
        if (objA05 == null) {
            throw new NumberFormatException("NULL can't be converted to a integer value");
        }
        if (objA05 instanceof String) {
            return Integer.parseInt((String) objA05);
        }
        if (objA05 instanceof long[]) {
            long[] jArr = (long[]) objA05;
            if (jArr.length == 1) {
                return (int) jArr[0];
            }
            throw new NumberFormatException("There are more than one component");
        }
        if (!(objA05 instanceof int[])) {
            throw new NumberFormatException("Couldn't find a integer value");
        }
        int[] iArr = (int[]) objA05;
        if (iArr.length == 1) {
            return iArr[0];
        }
        throw new NumberFormatException("There are more than one component");
    }

    /* JADX WARN: Not initialized variable reg: 6, insn: 0x0178: MOVE (r12 I:??[OBJECT, ARRAY]) = (r6 I:??[OBJECT, ARRAY]), block:B:121:0x0178 */
    /* JADX WARN: Removed duplicated region for block: B:149:0x017d A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A05(java.nio.ByteOrder r14) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 418
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C37191pB.A05(java.nio.ByteOrder):java.lang.Object");
    }

    public final String A06(ByteOrder byteOrder) throws Throwable {
        Object objA05 = A05(byteOrder);
        if (objA05 == null) {
            return null;
        }
        if (objA05 instanceof String) {
            return (String) objA05;
        }
        StringBuilder sb = new StringBuilder();
        int i = 0;
        if (objA05 instanceof long[]) {
            long[] jArr = (long[]) objA05;
            while (true) {
                int length = jArr.length;
                if (i >= length) {
                    break;
                }
                sb.append(jArr[i]);
                i++;
                if (i != length) {
                    sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                }
            }
        } else if (objA05 instanceof int[]) {
            int[] iArr = (int[]) objA05;
            while (true) {
                int length2 = iArr.length;
                if (i >= length2) {
                    break;
                }
                sb.append(iArr[i]);
                i++;
                if (i != length2) {
                    sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                }
            }
        } else if (objA05 instanceof double[]) {
            double[] dArr = (double[]) objA05;
            while (true) {
                int length3 = dArr.length;
                if (i >= length3) {
                    break;
                }
                sb.append(dArr[i]);
                i++;
                if (i != length3) {
                    sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                }
            }
        } else {
            if (!(objA05 instanceof C37211pE[])) {
                return null;
            }
            C37211pE[] c37211pEArr = (C37211pE[]) objA05;
            while (true) {
                int length4 = c37211pEArr.length;
                if (i >= length4) {
                    break;
                }
                C37211pE c37211pE = c37211pEArr[i];
                sb.append(c37211pE.A01);
                sb.append('/');
                sb.append(c37211pE.A00);
                i++;
                if (i != length4) {
                    sb.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                }
            }
        }
        return sb.toString();
    }

    public final String toString() {
        return AbstractC10410d4.A0X("(", C37181pA.A0W[this.A00], ", data length:", ")", this.A03.length);
    }
}
