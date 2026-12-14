package X;

import java.io.Closeable;
import okio.BufferedSource;

/* renamed from: X.0pd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC00860pd implements Closeable {
    public abstract long A00();

    public abstract C00910pl A01();

    public abstract BufferedSource A02();

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        C0pY.A05(A02());
    }
}
