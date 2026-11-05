package com.oculus.horizon.profile.init;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.handler.LogoutHandler;
import com.oculus.horizon.profile.UserProfileHelper;
import kotlin.C08530qc;
import kotlin.C08540qd;

@Dependencies({"_UL__ULSEP_com_oculus_horizon_profile_UserProfileHelper_ULSEP_BINDING_ID"})
/* loaded from: classes2.dex */
public class UserProfileHelperLogoutHandler implements LogoutHandler {
    public final UserProfileHelper mUserProfileHelper;

    @Override // com.oculus.auth.handler.LogoutHandler
    public final void beforeLogout() {
        C08540qd.A19(C08530qc.A0A(this.mUserProfileHelper));
    }

    @Inject
    public UserProfileHelperLogoutHandler(UserProfileHelper userProfileHelper) {
        this.mUserProfileHelper = userProfileHelper;
    }
}
