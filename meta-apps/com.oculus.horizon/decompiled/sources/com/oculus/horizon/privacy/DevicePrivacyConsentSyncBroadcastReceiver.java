package com.oculus.horizon.privacy;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.auth.credentials.CredentialsManager;
import com.oculus.os.PreferencesManager;
import com.oculus.security.basecomponent.OculusSystemSecureBroadcastReceiver;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass062;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC06560ly;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DevicePrivacyConsentSyncBroadcastReceiver extends OculusSystemSecureBroadcastReceiver {
    public C0Tp _UL_mInjectionContext;

    @Nullable
    @SuppressLint({"InjectAnnotationOnField"})
    public InterfaceC04230eN<CredentialsManager> mCredentialsManager;

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    @SuppressLint({"DeprecatedMethod"})
    public final void onReceive(Context context, Intent intent, InterfaceC06560ly interfaceC06560ly) {
        AnonymousClass062 anonymousClass062A0H = C08530qc.A0H(context, AnonymousClass123.A1Q);
        this.mCredentialsManager = anonymousClass062A0H;
        if (C08520qb.A0T(anonymousClass062A0H) != null) {
            Pair pair = new PreferencesManager().getBoolean(DevicePrivacyConsentSyncWorker.DEVICE_PRIVACY_CONSENT_SYNCED_KEY);
            if (!AnonymousClass000.A1X(pair.first) || AnonymousClass000.A1X(pair.second)) {
                return;
            }
            Intent intentA0B = C08540qd.A0B();
            intentA0B.setClass(context, DevicePrivacyConsentSyncIntentService.class);
            C08540qd.A16(context, intentA0B);
        }
    }

    public DevicePrivacyConsentSyncBroadcastReceiver() {
        super(C08530qc.A1b());
    }
}
