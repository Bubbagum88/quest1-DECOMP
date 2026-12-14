package kotlin;

import java.io.Closeable;
import java.io.IOException;

/* renamed from: X.Wq, reason: case insensitive filesystem */
/* loaded from: classes2.dex */
public interface InterfaceC0124Wq extends Closeable {
    @Override // java.io.Closeable, java.lang.AutoCloseable
    void close() throws IOException;

    long read(aP aPVar, long j) throws IOException;

    ZG timeout();

    static long A00(aP aPVar, aQ aQVar) {
        return aQVar.A02.read(aPVar, 8192L);
    }
}
