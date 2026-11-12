package X;

import java.io.EOFException;
import java.io.InterruptedIOException;

/* renamed from: X.0Yw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C08500Yw {
    public int A00;
    public int A01;
    public int A02;
    public int A03;
    public long A04;
    public final int[] A05 = new int[255];
    public final C08430Yp A06 = new C08430Yp(255);

    public final boolean A00(InterfaceC08860aF interfaceC08860aF, long j) throws EOFException, InterruptedIOException {
        C0QG c0qg = (C0QG) interfaceC08860aF;
        long j2 = c0qg.A02;
        C0PR.A03(AnonymousClass000.A1U((j2 > (j2 + c0qg.A01) ? 1 : (j2 == (j2 + c0qg.A01) ? 0 : -1))));
        C08430Yp c08430Yp = this.A06;
        c08430Yp.A0O(4);
        while (true) {
            if (j != -1 && c0qg.A02 + 4 >= j) {
                break;
            }
            try {
                if (!interfaceC08860aF.AIZ(c08430Yp.A02, 0, 4, true)) {
                    break;
                }
                c08430Yp.A0Q(0);
                if (c08430Yp.A0F() == 1332176723) {
                    c0qg.A01 = 0;
                    return true;
                }
                c0qg.AMs(1, false);
            } catch (EOFException unused) {
            }
        }
        while (true) {
            if (j != -1 && c0qg.A02 >= j) {
                break;
            }
            int iMin = Math.min(c0qg.A00, 1);
            C0QG.A01(c0qg, iMin);
            if (iMin == 0) {
                iMin = C0QG.A00(c0qg, c0qg.A06, 0, Math.min(1, 4096), 0, true);
            }
            if (iMin == -1) {
                break;
            }
            c0qg.A02 += iMin;
        }
        return false;
    }

    public final boolean A01(InterfaceC08860aF interfaceC08860aF, boolean z) throws C06690Rt, EOFException {
        this.A03 = 0;
        this.A04 = 0L;
        this.A02 = 0;
        this.A01 = 0;
        this.A00 = 0;
        C08430Yp c08430Yp = this.A06;
        c08430Yp.A0O(27);
        try {
            if (!interfaceC08860aF.AIZ(c08430Yp.A02, 0, 27, z) || c08430Yp.A0F() != 1332176723) {
                return false;
            }
            if (c08430Yp.A08() != 0) {
                if (z) {
                    return false;
                }
                throw C06690Rt.A01("unsupported bit stream revision");
            }
            this.A03 = c08430Yp.A08();
            byte[] bArr = c08430Yp.A02;
            int i = c08430Yp.A01;
            int i2 = i + 1;
            c08430Yp.A01 = i2;
            int i3 = i + 2;
            c08430Yp.A01 = i3;
            long jA0D = (bArr[i] & 255) | (AnonymousClass000.A0D(bArr, i2) << 8);
            int i4 = i + 3;
            c08430Yp.A01 = i4;
            long jA0D2 = jA0D | (AnonymousClass000.A0D(bArr, i3) << 16);
            int i5 = i + 4;
            c08430Yp.A01 = i5;
            long jA0D3 = jA0D2 | (AnonymousClass000.A0D(bArr, i4) << 24);
            int i6 = i + 5;
            c08430Yp.A01 = i6;
            long jA0D4 = jA0D3 | (AnonymousClass000.A0D(bArr, i5) << 32);
            int i7 = i + 6;
            c08430Yp.A01 = i7;
            long jA0D5 = jA0D4 | (AnonymousClass000.A0D(bArr, i6) << 40);
            int i8 = i + 7;
            c08430Yp.A01 = i8;
            long jA0D6 = jA0D5 | (AnonymousClass000.A0D(bArr, i7) << 48);
            c08430Yp.A01 = i + 8;
            this.A04 = (AnonymousClass000.A0D(bArr, i8) << 56) | jA0D6;
            c08430Yp.A0D();
            c08430Yp.A0D();
            c08430Yp.A0D();
            int iA08 = c08430Yp.A08();
            this.A02 = iA08;
            this.A01 = iA08 + 27;
            c08430Yp.A0O(iA08);
            if (!interfaceC08860aF.AIZ(c08430Yp.A02, 0, iA08, z)) {
                return false;
            }
            for (int i9 = 0; i9 < this.A02; i9++) {
                int[] iArr = this.A05;
                int iA082 = c08430Yp.A08();
                iArr[i9] = iA082;
                this.A00 += iA082;
            }
            return true;
        } catch (EOFException e) {
            if (z) {
                return false;
            }
            throw e;
        }
    }
}
