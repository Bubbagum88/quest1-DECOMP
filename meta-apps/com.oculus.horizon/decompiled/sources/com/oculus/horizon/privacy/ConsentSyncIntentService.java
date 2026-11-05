package com.oculus.horizon.privacy;

import android.annotation.SuppressLint;
import android.content.Context;
import com.oculus.security.basecomponent.OculusPublicIntentService;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public abstract class ConsentSyncIntentService extends OculusPublicIntentService {
    public static final String INTENT_PERMISSION = "com.oculus.horizon.fbpermission.SYNC_CONSENT";
    public static final String TAG = "ConsentSyncIntentService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    @SuppressLint({"InjectAnnotationOnField"})
    public InterfaceC04230eN<Context> mContext;

    @Override // com.oculus.security.basecomponent.OculusPublicIntentService, kotlin.C1Gy, android.app.IntentService, android.app.Service
    @SuppressLint({"DeprecatedMethod"})
    public final void onCreate() {
        super.onCreate();
        this.mContext = C08530qc.A0H(this, AnonymousClass123.A3Z);
    }

    public ConsentSyncIntentService(String str) {
        super(str);
    }
}
