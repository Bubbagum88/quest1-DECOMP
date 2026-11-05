package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.0PQ, reason: invalid class name */
/* loaded from: classes.dex */
public class C0PQ implements InterfaceC05680kI {
    public final C05690kK A00;
    public final InputStream A01;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    public C0PQ(C05690kK c05690kK, InputStream inputStream) {
        this.A00 = c05690kK;
        this.A01 = inputStream;
    }
}
