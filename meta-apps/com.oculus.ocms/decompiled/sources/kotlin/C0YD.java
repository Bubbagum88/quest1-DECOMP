package kotlin;

import java.io.Closeable;
import java.io.Flushable;
import java.io.IOException;

/* renamed from: X.0YD, reason: invalid class name */
/* loaded from: classes.dex */
public interface C0YD extends Closeable, Flushable {
    @Override // java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    void close() throws IOException;

    void flush() throws IOException;

    C0YB timeout();

    void write(C09n c09n, long j) throws IOException;
}
