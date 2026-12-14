package X;

import java.io.InputStream;

/* renamed from: X.0MY, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0MY implements C0dG {
    public final C05540dI A00;
    public final InputStream A01;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A01.close();
    }

    public C0MY(C05540dI c05540dI, InputStream inputStream) {
        this.A00 = c05540dI;
        this.A01 = inputStream;
    }
}
