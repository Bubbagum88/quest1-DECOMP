package com.facebook.video.heroplayer.service.live;

import X.C016707l;
import X.C01M;
import X.C02290Ac;
import X.C07T;
import X.InterfaceC51782e1;
import android.content.Context;
import com.facebook.video.heroplayer.service.ServiceEventCallbackImpl;
import com.facebook.video.heroplayer.setting.HeroPlayerSetting;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes.dex */
public class HeroDashLiveManagerImpl {
    public final C02290Ac A00;
    public final ServiceEventCallbackImpl A01;

    public HeroDashLiveManagerImpl(Context context, HeroPlayerSetting heroPlayerSetting, C01M c01m, AtomicReference atomicReference, C07T c07t, InterfaceC51782e1 interfaceC51782e1) {
        this.A00 = new C02290Ac(context, c07t, new C016707l(null), heroPlayerSetting.abrSetting, heroPlayerSetting, interfaceC51782e1);
        this.A01 = new ServiceEventCallbackImpl(c01m, atomicReference);
    }
}
