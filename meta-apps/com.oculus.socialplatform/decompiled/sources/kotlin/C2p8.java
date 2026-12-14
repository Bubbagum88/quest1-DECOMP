package kotlin;

import androidx.annotation.Nullable;

/* renamed from: X.2p8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2p8 {
    public static final C2p8 A00 = new C2p8(false);

    @Nullable
    public volatile C2p8 next;

    @Nullable
    public volatile Thread thread;

    public C2p8(boolean unused) {
    }

    public C2p8() {
        C2p7 c2p7 = C2p3.A01;
        Thread currentThread = Thread.currentThread();
        if (c2p7 instanceof C2p5) {
            this.thread = currentThread;
        } else {
            ((C2p6) c2p7).A03.lazySet(this, currentThread);
        }
    }
}
