package kotlin;

import java.io.Closeable;
import java.io.IOException;
import javax.annotation.Nullable;

/* renamed from: X.175, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass175 implements Closeable {
    @Nullable
    public abstract AnonymousClass174 A00() throws IOException;

    public abstract boolean A01();

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public void close() throws IOException {
    }
}
