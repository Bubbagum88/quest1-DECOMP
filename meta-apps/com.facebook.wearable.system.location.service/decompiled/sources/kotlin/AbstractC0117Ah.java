package kotlin;

import java.io.Closeable;
import java.io.Flushable;
import java.io.IOException;

/* renamed from: X.Ah, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC0117Ah implements Closeable, Jp, Flushable {
    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    @Override // java.io.Flushable
    public abstract void flush() throws IOException;
}
