package kotlin;

import java.io.IOException;
import java.io.Writer;

/* loaded from: classes2.dex */
public final class jq extends Writer {
    public final C0268jt A00 = new C0268jt();
    public final Appendable A01;

    @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    @Override // java.io.Writer, java.io.Flushable
    public final void flush() {
    }

    @Override // java.io.Writer
    public final void write(int i) throws IOException {
        this.A01.append((char) i);
    }

    public jq(Appendable appendable) {
        this.A01 = appendable;
    }

    @Override // java.io.Writer
    public final void write(char[] cArr, int i, int i2) throws IOException {
        C0268jt c0268jt = this.A00;
        c0268jt.A00 = cArr;
        this.A01.append(c0268jt, i, i2 + i);
    }
}
