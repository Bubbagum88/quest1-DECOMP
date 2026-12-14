package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.VisibleForTesting;
import java.lang.ref.ReferenceQueue;
import java.lang.ref.WeakReference;

@VisibleForTesting
/* renamed from: X.0Iq, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Iq extends WeakReference<C0u6<?>> {
    public final boolean A00;
    public final C0IV A01;

    public C0Iq(@NonNull C0IV c0iv, @NonNull C0u6 c0u6, @NonNull ReferenceQueue referenceQueue) {
        super(c0u6, referenceQueue);
        C0LR.A01(c0iv);
        this.A01 = c0iv;
        this.A00 = c0u6.A03;
    }
}
