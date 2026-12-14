package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.0qa, reason: invalid class name */
/* loaded from: classes.dex */
public class C0qa implements AnonymousClass174 {
    public final AnonymousClass172 A00;
    public final InputStream A01;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    public C0qa(AnonymousClass172 anonymousClass172, InputStream inputStream) {
        this.A00 = anonymousClass172;
        this.A01 = inputStream;
    }
}
