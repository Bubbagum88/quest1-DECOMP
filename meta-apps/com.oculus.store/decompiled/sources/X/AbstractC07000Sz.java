package X;

import com.facebook.common.time.RealtimeSinceBootClock;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;

/* renamed from: X.0Sz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC07000Sz {
    public final void A01(int i) {
        if (this instanceof C05360Mk) {
            ((C05360Mk) this).A00.A2M(new C05350Mj(EnumC05370Ml.A05, null, null, null, i, RealtimeSinceBootClock.A00.now()));
        }
    }

    public final void A02(int i) {
        if (this instanceof C05360Mk) {
            ((C05360Mk) this).A00.A2M(new C05350Mj(EnumC05370Ml.A06, null, null, null, i, RealtimeSinceBootClock.A00.now()));
        }
    }

    public final void A03(int i, Integer num) {
        if (this instanceof C05360Mk) {
            ((C05360Mk) this).A00.A2M(new C05350Mj(EnumC05370Ml.A07, C05360Mk.A00(num), null, null, i, RealtimeSinceBootClock.A00.now()));
        }
    }

    public final void A04(C05380Mm c05380Mm, int i) {
        if (this instanceof C05360Mk) {
            ServiceEventCallbackImpl serviceEventCallbackImpl = ((C05360Mk) this).A00;
            long j = c05380Mm.A00;
            serviceEventCallbackImpl.A2M(new C05350Mj(EnumC05370Ml.A04, C05360Mk.A00(c05380Mm.A01), Boolean.valueOf(c05380Mm.A03), c05380Mm.A02, i, j));
            serviceEventCallbackImpl.A2M(new C05350Mj(EnumC05370Ml.A03, null, null, null, i, RealtimeSinceBootClock.A00.now()));
        }
    }

    public final void A05(Integer num, String str, int i, boolean z) {
        if (this instanceof C05360Mk) {
            ((C05360Mk) this).A00.A2M(new C05350Mj(EnumC05370Ml.A02, C05360Mk.A00(num), Boolean.valueOf(z), str, i, RealtimeSinceBootClock.A00.now()));
        }
    }
}
