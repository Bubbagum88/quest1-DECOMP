package X;

import android.view.Choreographer;

/* renamed from: X.0fv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ChoreographerFrameCallbackC06660fv implements Choreographer.FrameCallback {
    public final /* synthetic */ AbstractC06540fb A00;

    public ChoreographerFrameCallbackC06660fv(AbstractC06540fb abstractC06540fb) {
        this.A00 = abstractC06540fb;
    }

    @Override // android.view.Choreographer.FrameCallback
    public final void doFrame(long j) {
        this.A00.A01(j);
    }
}
