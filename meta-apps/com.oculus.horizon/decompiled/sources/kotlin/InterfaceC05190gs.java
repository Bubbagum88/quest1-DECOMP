package kotlin;

import java.io.Closeable;
import java.io.IOException;

/* renamed from: X.0gs, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public interface InterfaceC05190gs extends Closeable {
    @Override // java.io.Closeable, java.lang.AutoCloseable, java.nio.channels.Channel
    void close() throws IOException;

    long read(C06P c06p, long j) throws IOException;

    C05230gw timeout();
}
