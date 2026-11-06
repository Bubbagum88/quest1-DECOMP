package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.0UA, reason: invalid class name */
/* loaded from: classes.dex */
public class C0UA implements InterfaceC00510Ab {
    public final C0Ay A00;
    public final InputStream A01;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    public C0UA(C0Ay c0Ay, InputStream inputStream) {
        this.A00 = c0Ay;
        this.A01 = inputStream;
    }
}
