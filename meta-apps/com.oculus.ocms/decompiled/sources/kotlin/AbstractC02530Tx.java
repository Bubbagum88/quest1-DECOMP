package kotlin;

import java.io.Closeable;
import java.io.Flushable;
import java.io.IOException;

/* renamed from: X.0Tx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02530Tx implements Closeable, InterfaceC02370Ta, Flushable {
    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close() throws IOException;

    public abstract void flush() throws IOException;
}
