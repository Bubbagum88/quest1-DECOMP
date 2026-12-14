package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public final class WS {
    public static final WS A00 = new WS(false);

    @NullableDecl
    public volatile WS next;

    @NullableDecl
    public volatile Thread thread;

    public WS(boolean z) {
    }

    public WS() {
        C5v.ATOMIC_HELPER.A01(this, Thread.currentThread());
    }
}
