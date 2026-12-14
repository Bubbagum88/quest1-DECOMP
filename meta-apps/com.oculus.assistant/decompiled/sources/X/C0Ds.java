package X;

import java.io.InputStream;

/* renamed from: X.0Ds, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ds implements C0QE {
    public final C0QJ A00;
    public final InputStream A01;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        this.A01.close();
    }

    public C0Ds(C0QJ c0qj, InputStream inputStream) {
        this.A00 = c0qj;
        this.A01 = inputStream;
    }
}
