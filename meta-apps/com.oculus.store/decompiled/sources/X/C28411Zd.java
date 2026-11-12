package X;

import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;

/* renamed from: X.1Zd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C28411Zd implements C0DQ {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public C28411Zd(Object obj, int i, Object obj2) {
        this.$t = i;
        this.A01 = obj;
        this.A00 = obj2;
    }

    @Override // X.C0DQ
    public final void ACU(String str) {
        String str2;
        if (this.$t == 0) {
            ServiceEventCallbackImpl serviceEventCallbackImpl = ((C019608s) this.A00).A0Q;
            String str3 = ((C010204r) this.A01).A03.A0Q;
            if (str3 != null) {
                serviceEventCallbackImpl.A2M(new C005202g(str3, "MANIFEST", "FALLBACK_TRIGGERED", str));
                return;
            }
            return;
        }
        C12060fs.A0P(str, 0);
        VpsEventCallback vpsEventCallback = (VpsEventCallback) this.A01;
        if (vpsEventCallback == null || (str2 = ((C0AO) this.A00).A0F.A0Q) == null) {
            return;
        }
        C005202g.A00(vpsEventCallback, str2, "MANIFEST", "FALLBACK_TRIGGERED", str);
    }
}
