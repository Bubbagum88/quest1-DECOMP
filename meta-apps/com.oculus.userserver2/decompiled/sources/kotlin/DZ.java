package kotlin;

import java.io.Writer;

/* loaded from: classes.dex */
public final class DZ extends Writer {
    public StringBuilder A00 = new StringBuilder(128);

    @Override // java.io.Writer
    public final void write(char[] cArr, int i, int i2) {
        for (int i3 = 0; i3 < i2; i3++) {
            char c = cArr[i + i3];
            if (c == '\n') {
                A00(this);
            } else {
                this.A00.append(c);
            }
        }
    }

    public static void A00(DZ dz) {
        StringBuilder sb = dz.A00;
        if (sb.length() > 0) {
            sb.delete(0, sb.length());
        }
    }

    @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        A00(this);
    }

    @Override // java.io.Writer, java.io.Flushable
    public final void flush() {
        A00(this);
    }
}
