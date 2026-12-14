package kotlin;

import java.io.IOException;
import java.io.InputStream;

/* renamed from: X.Ar, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0121Ar implements C6G {
    public final C5w A00;
    public final InputStream A01;

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
        this.A01.close();
    }

    public C0121Ar(C5w c5w, InputStream inputStream) {
        this.A00 = c5w;
        this.A01 = inputStream;
    }
}
