package kotlin;

import java.io.Closeable;
import java.io.IOException;

/* renamed from: X.0YC, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0YC extends Closeable {
    @Override // java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    void close() throws IOException;

    long read(C09n c09n, long j) throws IOException;

    C0YB timeout();
}
