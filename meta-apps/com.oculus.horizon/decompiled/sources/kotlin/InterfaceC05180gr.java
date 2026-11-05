package kotlin;

import java.io.Closeable;
import java.io.Flushable;
import java.io.IOException;

/* renamed from: X.0gr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC05180gr extends Closeable, Flushable {
    @Override // java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    void close() throws IOException;

    void flush() throws IOException;

    C05230gw timeout();

    void write(C06P c06p, long j) throws IOException;
}
