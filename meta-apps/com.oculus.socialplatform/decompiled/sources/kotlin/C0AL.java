package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0AL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0AL {
    public static final C0AL A00 = new C0AL(false);

    @NullableDecl
    public volatile C0AL next;

    @NullableDecl
    public volatile Thread thread;

    public C0AL(boolean z) {
    }

    public C0AL() {
        C06T.ATOMIC_HELPER.A01(this, Thread.currentThread());
    }
}
