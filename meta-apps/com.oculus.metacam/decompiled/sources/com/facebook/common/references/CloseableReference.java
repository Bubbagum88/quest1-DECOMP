package com.facebook.common.references;

import com.facebook.common.internal.Closeables;
import com.facebook.infer.annotation.Nullsafe;
import java.io.Closeable;
import java.io.IOException;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.STRICT)
/* loaded from: classes.dex */
public abstract class CloseableReference<T> implements Closeable, Cloneable {

    @CloseableRefType
    public static int sBitmapCloseableRefType;

    @GuardedBy("this")
    public boolean mIsClosed;
    public final SharedReference<T> mSharedReference;
    public static Class<CloseableReference> TAG = CloseableReference.class;
    public static final ResourceReleaser<Closeable> DEFAULT_CLOSEABLE_RELEASER = new ResourceReleaser<Closeable>() { // from class: com.facebook.common.references.CloseableReference.1
        @Override // com.facebook.common.references.ResourceReleaser
        public /* bridge */ /* synthetic */ void release(Closeable closeable) {
            try {
                Closeables.close(closeable, true);
            } catch (IOException unused) {
            }
        }
    };
    public static final AnonymousClass2 DEFAULT_LEAK_HANDLER = new Object() { // from class: com.facebook.common.references.CloseableReference.2
    };

    public @interface CloseableRefType {
    }

    public abstract CloseableReference<T> clone();

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public abstract void close();

    /* renamed from: clone, reason: collision with other method in class */
    public /* bridge */ /* synthetic */ Object m1clone() throws CloneNotSupportedException {
        throw null;
    }
}
