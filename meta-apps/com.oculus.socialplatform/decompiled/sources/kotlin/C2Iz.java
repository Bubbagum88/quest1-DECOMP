package kotlin;

import java.io.IOException;
import java.io.InputStream;
import javax.annotation.Nullable;

/* renamed from: X.2Iz, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Iz extends AnonymousClass175 {
    public int A00;
    public final InputStream A01;
    public final /* synthetic */ C2Iy A02;

    @Override // kotlin.AnonymousClass175
    @Nullable
    public final AnonymousClass174 A00() throws IOException {
        C0qa c0qa;
        while (true) {
            c0qa = null;
            int i = this.A00;
            C2J2[] c2j2Arr = this.A02.A02;
            if (i >= c2j2Arr.length) {
                break;
            }
            this.A00 = i + 1;
            C2J2 c2j2 = c2j2Arr[i];
            final int i2 = c2j2.A02;
            InputStream inputStream = new InputStream(i2) { // from class: X.2J0
                public int A00;

                {
                    this.A00 = i2;
                }

                @Override // java.io.InputStream
                public final int available() {
                    return this.A00;
                }

                @Override // java.io.InputStream, java.io.Closeable, java.lang.AutoCloseable
                public final void close() throws IOException {
                    while (true) {
                        int i3 = this.A00;
                        if (i3 <= 0) {
                            return;
                        } else {
                            skip(i3);
                        }
                    }
                }

                @Override // java.io.InputStream
                public final int read(byte[] bArr, int i3, int i4) throws IOException {
                    if (i4 > 0 && this.A00 == 0) {
                        return -1;
                    }
                    int read = C2Iz.this.A01.read(bArr, i3, Math.min(this.A00, i4));
                    if (read <= 0) {
                        return read;
                    }
                    this.A00 -= read;
                    return read;
                }

                @Override // java.io.InputStream
                public final int read() throws IOException {
                    if (this.A00 == 0) {
                        return -1;
                    }
                    int read = C2Iz.this.A01.read();
                    if (read != -1) {
                        this.A00--;
                        return read;
                    }
                    throw AnonymousClass001.A0J("compressed stream terminated prematurely");
                }
            };
            try {
                c0qa = new C0qa(c2j2, inputStream);
                if (c2j2.A00) {
                    break;
                }
                c0qa.close();
            } catch (Throwable th) {
                inputStream.close();
                throw th;
            }
        }
        return c0qa;
    }

    public C2Iz(C2Iy c2Iy) throws IOException {
        this.A02 = c2Iy;
        InputStream inputStream = c2Iy.A01.getInputStream(c2Iy.A00);
        try {
            this.A01 = c2Iy.A03.A00.getCompressedInputStream(inputStream);
            if (A01()) {
                return;
            }
            close();
        } catch (Throwable th) {
            if (inputStream != null) {
                inputStream.close();
            }
            throw th;
        }
    }

    @Override // kotlin.AnonymousClass175
    public final boolean A01() {
        int length;
        int i = this.A00;
        while (true) {
            C2J2[] c2j2Arr = this.A02.A02;
            length = c2j2Arr.length;
            if (i >= length || c2j2Arr[i].A00) {
                break;
            }
            i++;
        }
        return AnonymousClass001.A1T(i, length);
    }

    @Override // kotlin.AnonymousClass175, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }
}
