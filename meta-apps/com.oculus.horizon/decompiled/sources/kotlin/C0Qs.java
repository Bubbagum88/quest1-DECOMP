package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0Qs, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Qs {
    public static final C0Qs A00 = new C0Qs(false);

    @NullableDecl
    public volatile C0Qs next;

    @NullableDecl
    public volatile Thread thread;

    public C0Qs(boolean z) {
    }

    public C0Qs() {
        C05C.ATOMIC_HELPER.A01(this, Thread.currentThread());
    }
}
