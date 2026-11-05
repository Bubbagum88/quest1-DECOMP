package com.oculus.identitymanagement.usermanagerupdater;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.horizon.profile.UserProfileHelper;
import com.oculus.userserver.api.inject.OculusUserManagerProvider;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class UserManagerUpdater {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<IErrorReporter> mErrorReporter;
    public final InterfaceC04230eN<OculusUserManagerProvider> mOculusUserManagerProvider;
    public final InterfaceC04230eN<UserProfileHelper> mUserProfileHelper = C08530qc.A0G(AnonymousClass123.A4H);

    @Inject
    public UserManagerUpdater(InterfaceC04240eO interfaceC04240eO) {
        this.mOculusUserManagerProvider = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4E);
        this.mErrorReporter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4g);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
