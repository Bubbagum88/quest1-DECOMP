package X;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.1tn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39521tn extends InputStream {
    public int A00;
    public int A01;
    public final C39901uV A02;

    public C39521tn(C39901uV c39901uV) {
        boolean z;
        synchronized (c39901uV) {
            z = !AbstractC40081ut.A03(c39901uV.A00);
        }
        AbstractC28951ad.A01(Boolean.valueOf(!z));
        this.A02 = c39901uV;
        this.A01 = 0;
        this.A00 = 0;
    }

    @Override // java.io.InputStream
    public final int available() {
        return this.A02.A02() - this.A01;
    }

    @Override // java.io.InputStream
    public final void mark(int i) {
        this.A00 = this.A01;
    }

    @Override // java.io.InputStream
    public final boolean markSupported() {
        return true;
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr) {
        return read(bArr, 0, bArr.length);
    }

    @Override // java.io.InputStream
    public final void reset() {
        this.A01 = this.A00;
    }

    @Override // java.io.InputStream
    public final long skip(long j) {
        AbstractC28951ad.A01(Boolean.valueOf(j >= 0));
        int iMin = Math.min((int) j, available());
        this.A01 += iMin;
        return iMin;
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr, int i, int i2) throws IOException {
        if (i >= 0 && i2 >= 0 && i + i2 <= bArr.length) {
            int iAvailable = available();
            if (iAvailable <= 0) {
                return -1;
            }
            if (i2 <= 0) {
                return 0;
            }
            int iMin = Math.min(iAvailable, i2);
            this.A02.A04(this.A01, bArr, i, iMin);
            this.A01 += iMin;
            return iMin;
        }
        throw new ArrayIndexOutOfBoundsException(AbstractC10410d4.A0S("length=", "; regionStart=", "; regionLength=", bArr.length, i, i2));
    }

    @Override // java.io.InputStream
    public final int read() {
        if (available() <= 0) {
            return -1;
        }
        C39901uV c39901uV = this.A02;
        int i = this.A01;
        this.A01 = i + 1;
        return c39901uV.A01(i) & 255;
    }
}
