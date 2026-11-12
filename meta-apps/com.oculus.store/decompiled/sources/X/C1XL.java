package X;

import com.facebook.exoplayer.monitor.VpsEventCallback;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper;

/* renamed from: X.1XL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1XL implements C0HO {
    public final int $t;
    public final Object A00;
    public final Object A01;

    public C1XL(Object obj, int i, Object obj2) {
        this.$t = i;
        this.A01 = obj;
        this.A00 = obj2;
    }

    @Override // X.C0HO
    public final void ACU(String str) {
        String str2;
        ServiceEventCallbackImpl serviceEventCallbackImpl;
        String str3;
        switch (this.$t) {
            case 3:
                serviceEventCallbackImpl = ((C019608s) this.A00).A0Q;
                str3 = ((C010204r) this.A01).A03.A0Q;
                if (str3 == null) {
                    return;
                }
                break;
            case 4:
                C12060fs.A0P(str, 0);
                VpsEventCallback vpsEventCallback = (VpsEventCallback) this.A01;
                if (vpsEventCallback == null || (str2 = ((C0AO) this.A00).A0F.A0Q) == null) {
                    return;
                }
                C005202g.A00(vpsEventCallback, str2, "MEDIA_CODEC_RENDERER_UPGRADE", "MEDIA_CODEC_RENDERER_SUPPORT_FORMAT_CHANGE", str);
                return;
            default:
                str3 = ((C010204r) this.A01).A03.A0Q;
                if (str3 != null) {
                    serviceEventCallbackImpl = ((HeroExoPlayer2InitHelper) this.A00).A0E;
                    break;
                } else {
                    return;
                }
        }
        serviceEventCallbackImpl.A2M(new C005202g(str3, "MEDIA_CODEC_RENDERER_UPGRADE", "MEDIA_CODEC_RENDERER_SUPPORT_FORMAT_CHANGE", str));
    }
}
