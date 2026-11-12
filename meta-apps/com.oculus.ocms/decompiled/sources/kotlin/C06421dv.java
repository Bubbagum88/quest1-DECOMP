package kotlin;

import androidx.annotation.Nullable;

/* renamed from: X.1dv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06421dv {
    public static final C06421dv A00 = new C06421dv(false);

    @Nullable
    public volatile C06421dv next;

    @Nullable
    public volatile Thread thread;

    public C06421dv(boolean z) {
    }

    public C06421dv() {
        C1a4 c1a4 = AbstractC05831Zx.A01;
        Thread threadCurrentThread = Thread.currentThread();
        if (c1a4 instanceof C1a2) {
            this.thread = threadCurrentThread;
        } else {
            ((C1a3) c1a4).A03.lazySet(this, threadCurrentThread);
        }
    }
}
