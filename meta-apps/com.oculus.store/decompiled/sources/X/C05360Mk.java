package X;

import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;

/* renamed from: X.0Mk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05360Mk extends AbstractC07000Sz {
    public final ServiceEventCallbackImpl A00;

    public C05360Mk(ServiceEventCallbackImpl serviceEventCallbackImpl) {
        this.A00 = serviceEventCallbackImpl;
    }

    public static C02I A00(Integer num) {
        if (num == null) {
            return null;
        }
        int iIntValue = num.intValue();
        if (iIntValue == 1) {
            return C02I.A03;
        }
        if (iIntValue == 0) {
            return C02I.A02;
        }
        throw new IllegalArgumentException(AbstractC10410d4.A0G("Unsupported source: ", "PREALLOCATE"));
    }
}
