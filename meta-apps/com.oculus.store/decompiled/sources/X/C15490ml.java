package X;

import java.io.Writer;

/* renamed from: X.0ml, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C15490ml extends Writer {
    public StringBuilder A00 = AnonymousClass000.A0m(128);

    public static void A00(C15490ml c15490ml) {
        StringBuilder sb = c15490ml.A00;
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
}
