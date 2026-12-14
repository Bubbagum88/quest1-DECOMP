package kotlin;

import java.io.Closeable;
import java.io.IOException;
import javax.annotation.Nullable;

/* renamed from: X.6e, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C6e implements Closeable {
    @Nullable
    public abstract C6G A00() throws IOException;

    public abstract boolean A01();

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
    }
}
