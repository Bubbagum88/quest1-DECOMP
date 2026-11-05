package com.oculus.horizon.profile.init;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Present;
import com.oculus.auth.handler.LoginHandler;
import com.oculus.horizon.profile.UserProfileHelper;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.C1Ik;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class UserProfileHelperLoginHandler implements LoginHandler {
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<UserProfileHelper> mUserProfileHelper = C08530qc.A0G(AnonymousClass123.A4H);

    @Override // com.oculus.auth.handler.LoginHandler
    public final C1Ik<Void> afterLoginAsync() {
        UserProfileHelper userProfileHelper = this.mUserProfileHelper.get();
        UserProfileHelper.Editor editor = new UserProfileHelper.Editor(C08530qc.A0A(userProfileHelper), userProfileHelper);
        editor.mHasOptedOutHSW = new Present(C08540qd.A0f());
        UserProfileHelper.Editor.A00(editor).apply();
        UserProfileHelper.Editor.A01(editor);
        return C1Ik.A07;
    }

    @Inject
    public UserProfileHelperLoginHandler(InterfaceC04240eO interfaceC04240eO) {
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
