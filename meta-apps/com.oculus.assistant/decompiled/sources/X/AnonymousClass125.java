package X;

import java.io.Writer;

/* renamed from: X.125, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass125 extends Writer {
    public final AnonymousClass126 A00;

    @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
    }

    @Override // java.io.Writer, java.io.Flushable
    public final void flush() {
    }

    @Override // java.io.Writer
    public final void write(String str, int i, int i2) {
        this.A00.A07(str, i, i2);
    }

    public AnonymousClass125(C12070ww c12070ww) {
        this.A00 = new AnonymousClass126(c12070ww);
    }

    @Override // java.io.Writer, java.lang.Appendable
    public final Writer append(CharSequence charSequence, int i, int i2) {
        String charSequence2 = charSequence.subSequence(i, i2).toString();
        this.A00.A07(charSequence2, 0, charSequence2.length());
        return this;
    }

    @Override // java.io.Writer, java.lang.Appendable
    public final Writer append(CharSequence charSequence) {
        String charSequence2 = charSequence.toString();
        this.A00.A07(charSequence2, 0, charSequence2.length());
        return this;
    }

    @Override // java.io.Writer
    public final void write(int i) {
        AnonymousClass126 anonymousClass126 = this.A00;
        char c = (char) i;
        if (anonymousClass126.A02 >= 0) {
            AnonymousClass126.A02(anonymousClass126, 16);
        }
        anonymousClass126.A04 = null;
        anonymousClass126.A09 = null;
        char[] cArr = anonymousClass126.A07;
        if (anonymousClass126.A00 >= cArr.length) {
            AnonymousClass126.A01(anonymousClass126, 1);
            cArr = anonymousClass126.A07;
        }
        int i2 = anonymousClass126.A00;
        anonymousClass126.A00 = i2 + 1;
        cArr[i2] = c;
    }

    @Override // java.io.Writer, java.lang.Appendable
    public final Writer append(char c) {
        write(c);
        return this;
    }

    @Override // java.io.Writer
    public final void write(String str) {
        this.A00.A07(str, 0, str.length());
    }

    @Override // java.io.Writer, java.lang.Appendable
    public final /* bridge */ /* synthetic */ Appendable append(CharSequence charSequence, int i, int i2) {
        append(charSequence, i, i2);
        return this;
    }

    @Override // java.io.Writer
    public final void write(char[] cArr, int i, int i2) {
        this.A00.A08(cArr, i, i2);
    }

    @Override // java.io.Writer, java.lang.Appendable
    public final /* bridge */ /* synthetic */ Appendable append(char c) {
        write(c);
        return this;
    }

    @Override // java.io.Writer
    public final void write(char[] cArr) {
        this.A00.A08(cArr, 0, cArr.length);
    }

    @Override // java.io.Writer, java.lang.Appendable
    public final /* bridge */ /* synthetic */ Appendable append(CharSequence charSequence) {
        append(charSequence);
        return this;
    }
}
