package X;

import com.facebook.video.heroplayer.service.heroexoplayer2.HeroExoPlayer2InitHelper;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;

/* renamed from: X.00P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00P {
    public C05P[] A00 = new C05P[0];
    public final HeroPlayerSetting A01;

    public C00P(C010204r c010204r, InterfaceC011405d interfaceC011405d, HeroExoPlayer2InitHelper heroExoPlayer2InitHelper, HeroPlayerSetting heroPlayerSetting, C04470Iy c04470Iy) throws C0RB, ClassNotFoundException {
        this.A01 = heroPlayerSetting;
        A00(c010204r, interfaceC011405d, heroExoPlayer2InitHelper, c04470Iy);
    }

    public final void A00(C010204r c010204r, InterfaceC011405d interfaceC011405d, HeroExoPlayer2InitHelper heroExoPlayer2InitHelper, C04470Iy c04470Iy) throws C0RB, ClassNotFoundException {
        C05P[] c05pArrA0F = heroExoPlayer2InitHelper.A0F(c010204r, interfaceC011405d, c04470Iy);
        this.A00 = c05pArrA0F;
        C05N c05n = this.A01.gen;
        if (c05n.enable_audio_codec_init_error_containment || c05n.enable_audio_codec_runtime_error_containment) {
            for (C05P c05p : c05pArrA0F) {
                if (c05p instanceof C05F) {
                    C05F c05f = (C05F) c05p;
                    if (c05f.A0P || c05f.A0Q) {
                        c05f.A0X = c010204r;
                    }
                }
            }
        }
    }
}
