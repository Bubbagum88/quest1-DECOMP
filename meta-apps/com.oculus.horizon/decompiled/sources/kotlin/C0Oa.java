package kotlin;

import java.io.Closeable;
import java.io.Flushable;
import java.io.IOException;

/* renamed from: X.0Oa, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Oa implements Closeable, InterfaceC05290hB, Flushable {
    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    @Override // java.io.Flushable
    public abstract void flush() throws IOException;
}
