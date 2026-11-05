package com.oculus.identitymanagement.usermanagerupdater;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.horizon.profile.UserProfileUpdateListener;
import com.oculus.userserver.api.inject.OculusUserManagerProvider;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class UserManagerUpdaterServiceStarter implements UserProfileUpdateListener {
    public static final String TAG = "UserManagerUpdaterServiceStarter";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<OculusUserManagerProvider> mOculusUserManagerProvider;

    @Inject
    public UserManagerUpdaterServiceStarter(InterfaceC04240eO interfaceC04240eO) {
        this.mOculusUserManagerProvider = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4E);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
