package com.facebook.realtime.common.appstate;

import X.C1YX;
import X.C1YY;

/* loaded from: classes2.dex */
public class AppStateGetter implements C1YX, C1YY {
    public final C1YX mAppForegroundStateGetter;
    public final C1YY mAppNetworkStateGetter;

    @Override // X.C1YX
    public boolean isAppForegrounded() {
        return this.mAppForegroundStateGetter.isAppForegrounded();
    }

    @Override // X.C1YY
    public boolean isNetworkConnected() {
        return this.mAppNetworkStateGetter.isNetworkConnected();
    }

    public AppStateGetter(C1YX c1yx, C1YY c1yy) {
        this.mAppForegroundStateGetter = c1yx;
        this.mAppNetworkStateGetter = c1yy;
    }
}
