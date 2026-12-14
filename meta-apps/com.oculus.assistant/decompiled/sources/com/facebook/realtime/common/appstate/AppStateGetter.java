package com.facebook.realtime.common.appstate;

import X.InterfaceC15871Mj;
import X.InterfaceC15881Mk;

/* loaded from: classes2.dex */
public class AppStateGetter implements InterfaceC15871Mj, InterfaceC15881Mk {
    public final InterfaceC15871Mj mAppForegroundStateGetter;
    public final InterfaceC15881Mk mAppNetworkStateGetter;

    @Override // X.InterfaceC15871Mj
    public boolean isAppForegrounded() {
        return this.mAppForegroundStateGetter.isAppForegrounded();
    }

    @Override // X.InterfaceC15881Mk
    public boolean isNetworkConnected() {
        return this.mAppNetworkStateGetter.isNetworkConnected();
    }

    public AppStateGetter(InterfaceC15871Mj interfaceC15871Mj, InterfaceC15881Mk interfaceC15881Mk) {
        this.mAppForegroundStateGetter = interfaceC15871Mj;
        this.mAppNetworkStateGetter = interfaceC15881Mk;
    }
}
