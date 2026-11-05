package kotlin;

import androidx.annotation.Nullable;

/* renamed from: X.28t, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C28t {
    public static final C28t A00 = new C28t(false);

    @Nullable
    public volatile C28t next;

    @Nullable
    public volatile Thread thread;

    public C28t(boolean z) {
    }

    public C28t() {
        C28L c28l = AbstractC099626t.A01;
        Thread threadCurrentThread = Thread.currentThread();
        if (c28l instanceof C28K) {
            this.thread = threadCurrentThread;
        } else {
            ((C28J) c28l).A03.lazySet(this, threadCurrentThread);
        }
    }
}
