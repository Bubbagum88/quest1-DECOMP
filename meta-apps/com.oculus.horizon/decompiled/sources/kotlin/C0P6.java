package kotlin;

import java.io.IOException;
import java.io.InputStream;
import javax.annotation.Nullable;

/* renamed from: X.0P6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0P6 extends AbstractC05670kH {
    public int A00;
    public final InputStream A01;
    public final /* synthetic */ C0P5 A02;

    @Override // kotlin.AbstractC05670kH
    @Nullable
    public final InterfaceC05680kI A00() throws IOException {
        C0PQ c0pq;
        while (true) {
            c0pq = null;
            int i = this.A00;
            C0PB[] c0pbArr = this.A02.A02;
            if (i >= c0pbArr.length) {
                break;
            }
            this.A00 = i + 1;
            C0PB c0pb = c0pbArr[i];
            final int i2 = c0pb.A02;
            InputStream inputStream = new InputStream(i2) { // from class: X.0kC
                public int A00;

                {
                    this.A00 = i2;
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
                    int i5 = this.A01.A01.read(bArr, i3, Math.min(this.A00, i4));
                    if (i5 <= 0) {
                        return i5;
                    }
                    this.A00 -= i5;
                    return i5;
                }

                @Override // java.io.InputStream
                public final int available() {
                    return this.A00;
                }

                @Override // java.io.InputStream
                public final int read() throws IOException {
                    if (this.A00 == 0) {
                        return -1;
                    }
                    int i3 = this.A01.A01.read();
                    if (i3 != -1) {
                        this.A00--;
                        return i3;
                    }
                    throw AnonymousClass000.A0E("compressed stream terminated prematurely");
                }
            };
            try {
                c0pq = new C0PQ(c0pb, inputStream);
                if (c0pb.A00) {
                    break;
                }
                c0pq.close();
            } catch (Throwable th) {
                inputStream.close();
                throw th;
            }
        }
        return c0pq;
    }

    public C0P6(C0P5 c0p5) throws IOException {
        this.A02 = c0p5;
        InputStream inputStream = c0p5.A01.getInputStream(c0p5.A00);
        try {
            this.A01 = c0p5.A03.A00.getCompressedInputStream(inputStream);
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

    @Override // kotlin.AbstractC05670kH
    public final boolean A01() {
        int length;
        int i = this.A00;
        while (true) {
            C0PB[] c0pbArr = this.A02.A02;
            length = c0pbArr.length;
            if (i >= length || c0pbArr[i].A00) {
                break;
            }
            i++;
        }
        return AnonymousClass000.A1S(i, length);
    }

    @Override // kotlin.AbstractC05670kH, java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }
}
