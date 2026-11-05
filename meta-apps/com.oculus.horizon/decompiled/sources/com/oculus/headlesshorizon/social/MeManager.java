package com.oculus.headlesshorizon.social;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.base.Present;
import com.google.common.collect.ImmutableList;
import com.oculus.auth.handler.LoginHandler;
import com.oculus.common.init.INeedInit;
import com.oculus.horizon.api.ApiRequestManager;
import com.oculus.horizon.api.common.ClientPreference;
import com.oculus.horizon.api.common.user.User;
import com.oculus.horizon.api.profile.LinkedAccounts;
import com.oculus.horizon.api.profile.MyUserProfileRequest;
import com.oculus.horizon.api.profile.MyUserProfileResponse;
import com.oculus.horizon.fbconnect.FBConnectHelper;
import com.oculus.horizon.profile.UserProfileHelper;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08661In;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C1Ik;
import kotlin.C1Iu;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class MeManager implements INeedInit, LoginHandler {
    public static final String EVENT_USER_DATA_FETCH = "oculus_mobile_user_fetch";
    public static final String KEY_RESULT = "result";
    public static final String KEY_SUCCESS = "success";
    public static final String TAG = "MeManager";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<ApiRequestManager> mApiRequestManager;
    public final InterfaceC04230eN<EventManager> mEventManager;
    public final SocialJobScheduler mSocialJobScheduler;
    public final InterfaceC04230eN<UserProfileHelper> mUserProfileHelper = C08530qc.A0G(AnonymousClass123.A4H);
    public final InterfaceC04230eN<FBConnectHelper> mFBConnectHelper = C08530qc.A0G(AnonymousClass123.A5V);

    /* renamed from: com.oculus.headlesshorizon.social.MeManager$2, reason: invalid class name */
    public class AnonymousClass2 extends ApiCallback<MyUserProfileResponse> {
        public final /* synthetic */ MeManager this$0;
        public final /* synthetic */ C08661In val$tcs;

        public AnonymousClass2(C08661In c08661In, MeManager meManager) {
            this.this$0 = meManager;
            this.val$tcs = c08661In;
        }

        @Override // com.oculus.http.core.base.ApiCallback
        public final void onError(ApiError apiError) {
            String str = MeManager.TAG;
            Object[] objArrA08 = AnonymousClass001.A08();
            objArrA08[0] = apiError.getMessage();
            C0Qr.A0Q(str, "Failed to refresh current user information. %s", objArrA08);
            EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.this$0.mEventManager), MeManager.EVENT_USER_DATA_FETCH);
            eventImplA0c.A18("success", false);
            eventImplA0c.A17("result", apiError.getMessage());
            eventImplA0c.A4g();
            this.val$tcs.A03(apiError);
        }

        @Override // com.oculus.http.core.base.ApiCallback
        public final /* bridge */ /* synthetic */ void onResponse(MyUserProfileResponse myUserProfileResponse) {
            MyUserProfileResponse myUserProfileResponse2 = myUserProfileResponse;
            User user = myUserProfileResponse2.viewer.user;
            MeManager meManager = this.this$0;
            LinkedAccounts linkedAccounts = myUserProfileResponse2.getLinkedAccounts();
            HashSet hashSetA03 = AnonymousClass001.A03();
            List<ClientPreference> list = user.client_preference_data;
            if (list != null) {
                Iterator<ClientPreference> it = list.iterator();
                while (it.hasNext()) {
                    hashSetA03.add(it.next().type);
                }
            }
            ArrayList arrayListA0j = AnonymousClass000.A0j();
            List<ClientPreference> list2 = C08520qb.A0Y(meManager.mUserProfileHelper).client_preference_data;
            Iterator it2 = (list2 == null ? ImmutableList.of() : ImmutableList.A0A(list2)).iterator();
            while (it2.hasNext()) {
                ClientPreference clientPreference = (ClientPreference) it2.next();
                if (!hashSetA03.contains(clientPreference.type)) {
                    arrayListA0j.add(clientPreference);
                }
            }
            if (!arrayListA0j.isEmpty()) {
                List listA0j = user.client_preference_data;
                if (listA0j == null) {
                    listA0j = AnonymousClass000.A0j();
                    user.client_preference_data = listA0j;
                }
                listA0j.addAll(arrayListA0j);
            }
            if (linkedAccounts != null) {
                UserProfileHelper userProfileHelper = meManager.mUserProfileHelper.get();
                UserProfileHelper.Editor editor = new UserProfileHelper.Editor(C08530qc.A0A(userProfileHelper), userProfileHelper);
                editor.mUser = new Present(user);
                editor.mLinkedAccounts = new Present(linkedAccounts);
                UserProfileHelper.Editor.A00(editor).apply();
                UserProfileHelper.Editor.A01(editor);
            }
            C0Qr.A0E(MeManager.TAG, "Successfully refreshed user data");
            this.val$tcs.A04(user);
        }
    }

    @Override // com.oculus.auth.handler.LoginHandler
    public final C1Ik<Void> afterLoginAsync() {
        C0Qr.A0E(TAG, "Refreshing user data now");
        C08661In c08661InA01 = C08661In.A01();
        C08540qd.A0S(this.mApiRequestManager).post(new MyUserProfileRequest(null), new AnonymousClass2(c08661InA01, this));
        return C1Ik.A00(new C1Iu<User, Void>() { // from class: com.oculus.headlesshorizon.social.MeManager.1
            @Override // kotlin.C1Iu
            public final /* bridge */ /* synthetic */ Void then(C1Ik<User> c1Ik) throws Exception {
                if (!c1Ik.A0C()) {
                    return null;
                }
                C0Qr.A0I(MeManager.TAG, "Unable to refresh social user after login", c1Ik.A07());
                return null;
            }
        }, c08661InA01.A00, C1Ik.A0A);
    }

    @Override // com.oculus.common.init.INeedInit
    public final void init() {
        this.mSocialJobScheduler.A00();
    }

    @Inject
    public MeManager(InterfaceC04240eO interfaceC04240eO) {
        this.mSocialJobScheduler = (SocialJobScheduler) C08520qb.A0i(this._UL_mInjectionContext, AnonymousClass123.A3P);
        this.mApiRequestManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5u);
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
