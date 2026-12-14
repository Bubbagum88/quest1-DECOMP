package kotlin;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import java.io.InputStream;
import javax.annotation.concurrent.NotThreadSafe;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2sM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12242sM extends InputStream {

    @VisibleForTesting
    public int A00;

    @VisibleForTesting
    public int A01;

    @VisibleForTesting
    public final C12252sN A02;

    @Override // java.io.InputStream
    public final boolean markSupported() {
        return true;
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
    public final int read(byte[] bArr, int i, int i2) {
        if (i < 0 || i2 < 0 || i + i2 > bArr.length) {
            StringBuilder A0j = AnonymousClass001.A0j("length=");
            A0j.append(bArr.length);
            A0j.append("; regionStart=");
            A0j.append(i);
            throw new ArrayIndexOutOfBoundsException(AnonymousClass001.A0a("; regionLength=", A0j, i2));
        }
        int available = available();
        if (available <= 0) {
            return -1;
        }
        if (i2 <= 0) {
            return 0;
        }
        int min = Math.min(available, i2);
        this.A02.A03(bArr, this.A01, i, min);
        this.A01 += min;
        return min;
    }

    @Override // java.io.InputStream
    public final void reset() {
        this.A01 = this.A00;
    }

    @Override // java.io.InputStream
    public final long skip(long j) {
        C1Gc.A1V(AnonymousClass001.A1Q((j > 0L ? 1 : (j == 0L ? 0 : -1))));
        int min = Math.min((int) j, available());
        this.A01 += min;
        return min;
    }

    public C12242sM(C12252sN c12252sN) {
        boolean z;
        synchronized (c12252sN) {
            z = !C2h2.A02(c12252sN.A00);
        }
        C1Gc.A1V(!z);
        this.A02 = c12252sN;
        this.A01 = 0;
        this.A00 = 0;
    }

    @Override // java.io.InputStream
    public final int read(byte[] bArr) {
        return read(bArr, 0, bArr.length);
    }

    @Override // java.io.InputStream
    public final int read() {
        if (available() <= 0) {
            return -1;
        }
        C12252sN c12252sN = this.A02;
        int i = this.A01;
        this.A01 = i + 1;
        return c12252sN.A01(i) & 255;
    }
}
