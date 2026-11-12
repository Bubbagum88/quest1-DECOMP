package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0iP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03950iP {
    public static final C03950iP A00 = new C03950iP(false);

    @NullableDecl
    public volatile C03950iP next;

    @NullableDecl
    public volatile Thread thread;

    public C03950iP(boolean z) {
    }

    public C03950iP() {
        AnonymousClass072.ATOMIC_HELPER.A01(this, Thread.currentThread());
    }
}
