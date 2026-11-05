package com.oculus.identitymanagement.usermanagerupdater;

import com.oculus.security.basecomponent.OculusPublicIntentService;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class UserManagerUpdaterService extends OculusPublicIntentService {
    public static final String ACTION_UPDATE_USER_MANAGER = "UPDATE_USER_MANAGER";
    public static final String TAG = "UserManagerUpdaterService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<UserManagerUpdater> mUpdater;

    public UserManagerUpdaterService() {
        super(TAG);
    }

    @Override // com.oculus.security.basecomponent.OculusPublicIntentService, kotlin.C1Gy, android.app.IntentService, android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mUpdater = C08530qc.A0H(this, AnonymousClass123.A3l);
    }
}
