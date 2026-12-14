package kotlin;

import java.io.Writer;

/* renamed from: X.0E6, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0E6 extends Writer {
    public StringBuilder A00 = AnonymousClass002.A06(128);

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

    public static void A00(C0E6 c0e6) {
        StringBuilder sb = c0e6.A00;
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
