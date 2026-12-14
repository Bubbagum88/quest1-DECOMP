package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0K, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0K {
    public static final C0K A00 = new C0K(false);

    @NullableDecl
    public volatile C0K next;

    @NullableDecl
    public volatile Thread thread;

    public C0K(boolean z) {
    }

    public C0K() {
        C4I.ATOMIC_HELPER.A01(this, Thread.currentThread());
    }
}
