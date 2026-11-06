package kotlin;

import java.io.Closeable;
import java.io.IOException;
import javax.annotation.Nullable;

/* renamed from: X.0AU, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0AU implements Closeable {
    @Nullable
    public abstract InterfaceC00510Ab A00() throws IOException;

    public abstract boolean A01();

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() throws IOException {
    }
}
