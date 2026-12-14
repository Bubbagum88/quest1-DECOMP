package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.0sW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0sW implements C0K6 {
    public final InputStream A00;

    @Override // kotlin.C0K6
    public final int A7h(byte[] bArr, int i) throws IOException {
        int i2 = 0;
        int i3 = 0;
        while (i2 < i && (i3 = this.A00.read(bArr, i2, i - i2)) != -1) {
            i2 += i3;
        }
        if (i2 == 0 && i3 == -1) {
            throw new C0K5();
        }
        return i2;
    }

    @Override // kotlin.C0K6
    public final short A4d() throws IOException {
        int read = this.A00.read();
        if (read != -1) {
            return (short) read;
        }
        throw new C0K5();
    }

    @Override // kotlin.C0K6
    public final long skip(long j) throws IOException {
        if (j < 0) {
            return 0L;
        }
        long j2 = j;
        while (j2 > 0) {
            InputStream inputStream = this.A00;
            long skip = inputStream.skip(j2);
            if (skip <= 0) {
                if (inputStream.read() == -1) {
                    break;
                }
                skip = 1;
            }
            j2 -= skip;
        }
        return j - j2;
    }

    public C0sW(InputStream inputStream) {
        this.A00 = inputStream;
    }

    @Override // kotlin.C0K6
    public final int A4c() throws IOException {
        return (A4d() << 8) | A4d();
    }
}
