package X;

import android.media.MediaCodec;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import java.nio.ByteBuffer;
import java.util.Arrays;

/* renamed from: X.0Q1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Q1 {
    public long A00;
    public C0QV A01;
    public C0QV A02;
    public C0QV A03;
    public final int A04 = FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT;
    public final C08430Yp A05 = new C08430Yp(32);
    public final C01E A06;

    public C0Q1(C01E c01e) {
        this.A06 = c01e;
        C0QV c0qv = new C0QV(0L);
        this.A01 = c0qv;
        this.A02 = c0qv;
        this.A03 = c0qv;
    }

    public static int A00(C0Q1 c0q1, int i) {
        C06480Qv c06480Qv;
        C0QV c0qv = c0q1.A03;
        C0QV c0qv2 = c0qv;
        if (c0qv.A03 == null) {
            C019108n c019108n = (C019108n) c0q1.A06;
            synchronized (c019108n) {
                int i2 = c019108n.A00 + 1;
                c019108n.A00 = i2;
                int i3 = c019108n.A01;
                if (i3 > 0) {
                    C06480Qv[] c06480QvArr = c019108n.A02;
                    int i4 = i3 - 1;
                    c019108n.A01 = i4;
                    c06480Qv = c06480QvArr[i4];
                    c06480Qv.getClass();
                    c019108n.A02[c019108n.A01] = null;
                } else {
                    c06480Qv = new C06480Qv(new byte[FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT]);
                    C06480Qv[] c06480QvArr2 = c019108n.A02;
                    int length = c06480QvArr2.length;
                    if (i2 > length) {
                        c019108n.A02 = (C06480Qv[]) Arrays.copyOf(c06480QvArr2, length * 2);
                    }
                }
            }
            c0qv2 = c0q1.A03;
            C0QV c0qv3 = new C0QV(c0qv2.A00);
            c0qv.A03 = c06480Qv;
            c0qv.A02 = c0qv3;
        }
        return Math.min(i, (int) (c0qv2.A00 - c0q1.A00));
    }

    public static C0QV A01(C08430Yp c08430Yp, C06600Rj c06600Rj, C0QV c0qv, C06450Qs c06450Qs) {
        long j;
        ByteBuffer byteBuffer;
        int iA0C;
        if (AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & 1073741824, 1073741824)) {
            long j2 = c06450Qs.A01;
            c08430Yp.A0O(1);
            C0QV c0qvA03 = A03(c0qv, c08430Yp.A02, 1, j2);
            long j3 = j2 + 1;
            byte b = c08430Yp.A02[0];
            boolean z = (b & 128) != 0;
            int i = b & 127;
            C0QS c0qs = c06600Rj.A05;
            byte[] bArr = c0qs.A00;
            if (bArr == null) {
                c0qs.A00 = new byte[16];
            } else {
                Arrays.fill(bArr, (byte) 0);
            }
            c0qv = A03(c0qvA03, c0qs.A00, i, j3);
            long j4 = j3 + i;
            if (z) {
                c08430Yp.A0O(2);
                c0qv = A03(c0qv, c08430Yp.A02, 2, j4);
                j4 += 2;
                iA0C = c08430Yp.A0C();
            } else {
                iA0C = 1;
            }
            int[] iArr = c0qs.A02;
            if (iArr == null || iArr.length < iA0C) {
                iArr = new int[iA0C];
            }
            int[] iArr2 = c0qs.A03;
            if (iArr2 == null || iArr2.length < iA0C) {
                iArr2 = new int[iA0C];
            }
            if (z) {
                int i2 = iA0C * 6;
                c08430Yp.A0O(i2);
                c0qv = A03(c0qv, c08430Yp.A02, i2, j4);
                j4 += i2;
                c08430Yp.A0Q(0);
                for (int i3 = 0; i3 < iA0C; i3++) {
                    iArr[i3] = c08430Yp.A0C();
                    iArr2[i3] = c08430Yp.A0B();
                }
            } else {
                iArr[0] = 0;
                iArr2[0] = c06450Qs.A00 - ((int) (j4 - c06450Qs.A01));
            }
            C0QQ c0qq = c06450Qs.A02;
            byte[] bArr2 = c0qq.A03;
            byte[] bArr3 = c0qs.A00;
            int i4 = c0qq.A01;
            int i5 = c0qq.A02;
            int i6 = c0qq.A00;
            c0qs.A02 = iArr;
            c0qs.A03 = iArr2;
            c0qs.A01 = bArr2;
            c0qs.A00 = bArr3;
            MediaCodec.CryptoInfo cryptoInfo = c0qs.A04;
            cryptoInfo.numSubSamples = iA0C;
            cryptoInfo.numBytesOfClearData = iArr;
            cryptoInfo.numBytesOfEncryptedData = iArr2;
            cryptoInfo.key = bArr2;
            cryptoInfo.iv = bArr3;
            cryptoInfo.mode = i4;
            C06330Qg c06330Qg = c0qs.A05;
            MediaCodec.CryptoInfo.Pattern pattern = c06330Qg.A00;
            pattern.set(i5, i6);
            c06330Qg.A01.setPattern(pattern);
            long j5 = c06450Qs.A01;
            int i7 = (int) (j4 - j5);
            c06450Qs.A01 = j5 + i7;
            c06450Qs.A00 -= i7;
        }
        if (AnonymousClass002.A1O(((AbstractC04830Ki) c06600Rj).A00 & 268435456, 268435456)) {
            c08430Yp.A0O(4);
            C0QV c0qvA032 = A03(c0qv, c08430Yp.A02, 4, c06450Qs.A01);
            int iA0B = c08430Yp.A0B();
            c06450Qs.A01 += 4;
            c06450Qs.A00 -= 4;
            c06600Rj.A04(iA0B);
            c0qv = A02(c0qvA032, c06600Rj.A01, iA0B, c06450Qs.A01);
            c06450Qs.A01 += iA0B;
            int i8 = c06450Qs.A00 - iA0B;
            c06450Qs.A00 = i8;
            ByteBuffer byteBuffer2 = c06600Rj.A02;
            if (byteBuffer2 == null || byteBuffer2.capacity() < i8) {
                c06600Rj.A02 = ByteBuffer.allocate(i8);
            } else {
                c06600Rj.A02.clear();
            }
            j = c06450Qs.A01;
            byteBuffer = c06600Rj.A02;
        } else {
            c06600Rj.A04(c06450Qs.A00);
            j = c06450Qs.A01;
            byteBuffer = c06600Rj.A01;
        }
        return A02(c0qv, byteBuffer, c06450Qs.A00, j);
    }

    public static C0QV A02(C0QV c0qv, ByteBuffer byteBuffer, int i, long j) {
        while (j >= c0qv.A00) {
            c0qv = c0qv.A02;
        }
        while (i > 0) {
            int iMin = Math.min(i, (int) (c0qv.A00 - j));
            byteBuffer.put(c0qv.A03.A00, (int) (j - c0qv.A01), iMin);
            i -= iMin;
            j += iMin;
            if (j == c0qv.A00) {
                c0qv = c0qv.A02;
            }
        }
        return c0qv;
    }

    public static C0QV A03(C0QV c0qv, byte[] bArr, int i, long j) {
        while (j >= c0qv.A00) {
            c0qv = c0qv.A02;
        }
        int i2 = i;
        while (i2 > 0) {
            int iMin = Math.min(i2, (int) (c0qv.A00 - j));
            System.arraycopy(c0qv.A03.A00, (int) (j - c0qv.A01), bArr, i - i2, iMin);
            i2 -= iMin;
            j += iMin;
            if (j == c0qv.A00) {
                c0qv = c0qv.A02;
            }
        }
        return c0qv;
    }

    public static void A04(C0QV c0qv, C0Q1 c0q1) {
        if (c0qv.A03 != null) {
            C0QV c0qv2 = c0qv;
            C019108n c019108n = (C019108n) c0q1.A06;
            synchronized (c019108n) {
                do {
                    C06480Qv[] c06480QvArr = c019108n.A02;
                    int i = c019108n.A01;
                    c019108n.A01 = i + 1;
                    C06480Qv c06480Qv = c0qv2.A03;
                    c06480Qv.getClass();
                    c06480QvArr[i] = c06480Qv;
                    c019108n.A00--;
                    c0qv2 = c0qv2.A02;
                    if (c0qv2 == null) {
                        break;
                    }
                } while (c0qv2.A03 != null);
                c019108n.notifyAll();
            }
            c0qv.A03 = null;
            c0qv.A02 = null;
        }
    }

    public final void A05(long j) {
        C0QV c0qv;
        if (j == -1) {
            return;
        }
        while (true) {
            c0qv = this.A01;
            if (j < c0qv.A00) {
                break;
            }
            C01E c01e = this.A06;
            C06480Qv c06480Qv = c0qv.A03;
            C019108n c019108n = (C019108n) c01e;
            synchronized (c019108n) {
                C06480Qv[] c06480QvArr = c019108n.A02;
                int i = c019108n.A01;
                c019108n.A01 = i + 1;
                c06480QvArr[i] = c06480Qv;
                c019108n.A00--;
                c019108n.notifyAll();
            }
            C0QV c0qv2 = this.A01;
            c0qv2.A03 = null;
            C0QV c0qv3 = c0qv2.A02;
            c0qv2.A02 = null;
            this.A01 = c0qv3;
        }
        if (this.A02.A01 < c0qv.A01) {
            this.A02 = c0qv;
        }
    }
}
