package X;

import android.view.Choreographer;
import com.facebook.systrace.Systrace;
import java.util.Iterator;

/* renamed from: X.218, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass218 implements Choreographer.FrameCallback {
    public boolean A00;
    public volatile boolean A01;
    public final /* synthetic */ AnonymousClass216 A02;

    public AnonymousClass218(AnonymousClass216 anonymousClass216) {
        this.A02 = anonymousClass216;
    }

    public final void A00() {
        if (this.A01) {
            return;
        }
        this.A01 = true;
        C423021h c423021h = C423021h.A05;
        if (c423021h == null) {
            throw new IllegalStateException("ReactChoreographer needs to be initialized.");
        }
        c423021h.A02(this.A02.A01, EnumC42011zs.A06);
    }

    @Override // android.view.Choreographer.FrameCallback
    public final void doFrame(long j) {
        InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
        if (C1FG.A00.disableIdleEventDispatchFrameCallbackRearmAndroid() || this.A00) {
            this.A01 = false;
        } else {
            C423021h c423021h = C423021h.A05;
            if (c423021h == null) {
                throw new IllegalStateException("ReactChoreographer needs to be initialized.");
            }
            c423021h.A02(this.A02.A01, EnumC42011zs.A06);
        }
        Systrace.A02(8192L, "BatchEventDispatchedListeners");
        try {
            Iterator<C21E> it = this.A02.A02.iterator();
            C12060fs.A0L(it);
            while (it.hasNext()) {
                it.next().onBatchEventDispatched();
            }
        } finally {
            Systrace.A01(8192L);
        }
    }
}
