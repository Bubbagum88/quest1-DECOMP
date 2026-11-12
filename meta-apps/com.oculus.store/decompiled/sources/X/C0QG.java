package X;

import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import java.io.EOFException;
import java.io.InterruptedIOException;
import java.util.Arrays;

/* renamed from: X.0QG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QG implements InterfaceC08860aF {
    public static final C0QG $redex_init_class = null;
    public int A00;
    public int A01;
    public long A02;
    public final long A04;
    public final C0D5 A05;
    public byte[] A03 = new byte[FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT];
    public final byte[] A06 = new byte[4096];

    static {
        C0CS.A00("media3.extractor");
    }

    public C0QG(C0D5 c0d5, long j, long j2) {
        this.A05 = c0d5;
        this.A02 = j;
        this.A04 = j2;
    }

    public static int A00(C0QG c0qg, byte[] bArr, int i, int i2, int i3, boolean z) throws EOFException, InterruptedIOException {
        if (Thread.interrupted()) {
            throw new InterruptedIOException();
        }
        int i4 = c0qg.A05.read(bArr, i + i3, i2 - i3);
        if (i4 != -1) {
            return i3 + i4;
        }
        if (i3 == 0 && z) {
            return -1;
        }
        throw new EOFException();
    }

    public static void A01(C0QG c0qg, int i) {
        int i2 = c0qg.A00 - i;
        c0qg.A00 = i2;
        c0qg.A01 = 0;
        byte[] bArr = c0qg.A03;
        byte[] bArr2 = i2 < bArr.length - 524288 ? new byte[FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT + i2] : bArr;
        System.arraycopy(bArr, i, bArr2, 0, i2);
        c0qg.A03 = bArr2;
    }

    public final boolean A02(int i, boolean z) throws EOFException, InterruptedIOException {
        int i2 = this.A01 + i;
        byte[] bArr = this.A03;
        int length = bArr.length;
        if (i2 > length) {
            this.A03 = Arrays.copyOf(bArr, Math.max(FrameTimingsObserver.SCREENSHOT_OUTPUT_SIZE_HINT + i2, Math.min(length * 2, i2 + 524288)));
        }
        int i3 = this.A00;
        int i4 = this.A01;
        int iA00 = i3 - i4;
        while (iA00 < i) {
            iA00 = A00(this, this.A03, i4, i, iA00, z);
            if (iA00 == -1) {
                return false;
            }
            i4 = this.A01;
            this.A00 = i4 + iA00;
        }
        this.A01 = i4 + i;
        return true;
    }

    @Override // X.InterfaceC08860aF
    public final void AIY(byte[] bArr, int i, int i2) {
        AIZ(bArr, i, i2, false);
    }

    @Override // X.InterfaceC08860aF
    public final boolean AIZ(byte[] bArr, int i, int i2, boolean z) {
        if (!A02(i2, z)) {
            return false;
        }
        System.arraycopy(this.A03, this.A01 - i2, bArr, i, i2);
        return true;
    }

    @Override // X.InterfaceC08860aF
    public final boolean AJf(byte[] bArr, int i, int i2, boolean z) throws EOFException, InterruptedIOException {
        int iMin;
        int i3 = this.A00;
        if (i3 == 0) {
            iMin = 0;
        } else {
            iMin = Math.min(i3, i2);
            System.arraycopy(this.A03, 0, bArr, i, iMin);
            A01(this, iMin);
        }
        while (iMin < i2) {
            if (iMin == -1) {
                return false;
            }
            iMin = A00(this, bArr, i, i2, iMin, z);
        }
        if (iMin == -1) {
            return false;
        }
        this.A02 += iMin;
        return true;
    }

    @Override // X.InterfaceC08860aF
    public final void AMs(int i, boolean z) throws EOFException, InterruptedIOException {
        int iMin = Math.min(this.A00, i);
        A01(this, iMin);
        while (iMin < i) {
            if (iMin == -1) {
                return;
            }
            iMin = A00(this, this.A06, -iMin, Math.min(i, 4096 + iMin), iMin, z);
        }
        if (iMin != -1) {
            this.A02 += iMin;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0017  */
    @Override // X.InterfaceC08860aF, X.C0D5
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final int read(byte[] r13, int r14, int r15) throws java.io.EOFException, java.io.InterruptedIOException {
        /*
            r12 = this;
            r6 = r12
            int r0 = r12.A00
            r10 = 0
            r7 = r13
            r8 = r14
            r9 = r15
            if (r0 == 0) goto L17
            int r1 = java.lang.Math.min(r0, r15)
            byte[] r0 = r12.A03
            java.lang.System.arraycopy(r0, r10, r13, r14, r1)
            A01(r12, r1)
            if (r1 != 0) goto L1c
        L17:
            r11 = 1
            int r1 = A00(r6, r7, r8, r9, r10, r11)
        L1c:
            r0 = -1
            if (r1 == r0) goto L25
            long r4 = r12.A02
            long r2 = (long) r1
            long r4 = r4 + r2
            r12.A02 = r4
        L25:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0QG.read(byte[], int, int):int");
    }

    @Override // X.InterfaceC08860aF
    public final void readFully(byte[] bArr, int i, int i2) throws EOFException, InterruptedIOException {
        AJf(bArr, i, i2, false);
    }
}
