package kotlin;

import java.io.Closeable;
import java.io.IOException;
import javax.annotation.Nullable;

/* renamed from: X.0kH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05670kH implements Closeable {
    @Nullable
    public abstract InterfaceC05680kI A00() throws IOException;

    public abstract boolean A01();

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
    }
}
