package com.oculus.ocms.library.service;

import androidx.annotation.Nullable;
import com.oculus.logging.utils.EventManager;
import com.oculus.security.basecomponent.OculusPublicIntentService;
import com.oculus.userserver.api.OculusUserManager;
import kotlin.C04790l0;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class ThirdPartyPackageWarnOrBlockIntentService extends OculusPublicIntentService {
    public static final boolean DEBUG = false;
    public static final String EVENT_SUBTYPE = "event_subtype";
    public static final String PACKAGE_NAME = "package_name";
    public static final String TAG = "ThirdPartyPackageWarnOrBlockIntentService";
    public static final String TELEMETRY_EVENT_NAME = "oculus_mobile_third_party_package_started";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<EventManager> mEventManager;
    public OculusUserManager mUserManager;

    public ThirdPartyPackageWarnOrBlockIntentService() {
        super(TAG);
    }

    @Override // android.app.IntentService, android.app.Service
    public final void onDestroy() {
        OculusUserManager oculusUserManager = this.mUserManager;
        if (oculusUserManager != null) {
            oculusUserManager.close();
        }
    }

    @Override // com.oculus.security.basecomponent.OculusPublicIntentService, kotlin.AbstractIntentServiceC04930tO, android.app.IntentService, android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mEventManager = C04790l0.A0C(this, C0xV.A2s);
        this.mUserManager = new OculusUserManager(this);
    }
}
