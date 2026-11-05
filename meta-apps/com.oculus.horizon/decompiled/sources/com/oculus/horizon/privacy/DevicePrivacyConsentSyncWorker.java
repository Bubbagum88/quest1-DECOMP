package com.oculus.horizon.privacy;

import android.content.Context;
import android.util.Pair;
import androidx.work.WorkerParameters;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.util.concurrent.ListenableFuture;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.credentials.CredentialsManager;
import com.oculus.horizon.api.ApiRequestManager;
import com.oculus.horizon.api.privacy.ConsentState;
import com.oculus.horizon.api.privacy.DeviceConsentType;
import com.oculus.horizon.api.privacy.DevicePrivacyConsentSyncMutationResponse;
import com.oculus.horizon.api.privacy.DevicePrivacyConsentSyncRequest;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import com.oculus.os.PreferencesManager;
import kotlin.AbstractC10472Br;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C09331uj;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C1jw;
import kotlin.C1jx;
import kotlin.C1uk;
import kotlin.InterfaceC04230eN;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DevicePrivacyConsentSyncWorker extends AbstractC10472Br {
    public static final String DEVICE_PRIVACY_CONSENT_SYNCED_KEY = "is_non_essential_consent_synced";
    public static final String DEVICE_PRIVACY_DATA_CONSENT_KEY = "non_essential_data_opted_in_value";
    public static final String DEVICE_PRIVACY_DATA_CONSENT_TIMESTAMP_KEY = "non_essential_data_opted_in_last_updated";
    public static final int MAX_RETRIES = 8;
    public static final String PRIVACY_CONSENT_WORK_NAME = "privacy_consent_sync_worker";
    public static final String TAG = "DevicePrivacyConsentSyncWorker";
    public C0Tp _UL_mInjectionContext;
    public InterfaceC04230eN<ApiRequestManager> mApiRequestManager;
    public InterfaceC04230eN<CredentialsManager> mCredentialsManager;
    public InterfaceC04230eN<PreferencesManager> mPreferencesManager;

    @Override // kotlin.AbstractC10472Br
    public final ListenableFuture<C1jx> A01() {
        C1jx c1jw;
        String str;
        String str2;
        Object[] objArr;
        String str3;
        final SettableFuture settableFuture = new SettableFuture();
        final int i = this.mWorkerParams.A00;
        if (i >= 8) {
            C0Qr.A0Q(TAG, "Max number of retries (%s) exceeded. Failing job without retry.", 8);
            c1jw = new C1uk();
        } else {
            Credentials credentialsA0T = C08520qb.A0T(this.mCredentialsManager);
            if (credentialsA0T != null && (str = credentialsA0T.mUserId) != null) {
                Pair pair = this.mPreferencesManager.get().getBoolean(DEVICE_PRIVACY_DATA_CONSENT_KEY);
                if (AnonymousClass000.A1X(pair.first)) {
                    Pair pair2 = this.mPreferencesManager.get().getLong(DEVICE_PRIVACY_DATA_CONSENT_TIMESTAMP_KEY);
                    if (AnonymousClass000.A1X(pair2.first)) {
                        this.mApiRequestManager.get().post(new DevicePrivacyConsentSyncRequest(str, (AnonymousClass000.A1X(pair.second) ? ConsentState.CONSENTED : ConsentState.WITHDRAWN).toString(), DeviceConsentType.NON_ESSENTIAL_TELEMETRY.toString(), "0", String.valueOf(C08540qd.A0A(pair2.second))), new ApiCallback<DevicePrivacyConsentSyncMutationResponse>() { // from class: com.oculus.horizon.privacy.DevicePrivacyConsentSyncWorker.1
                            @Override // com.oculus.http.core.base.ApiCallback
                            public final void onError(ApiError apiError) {
                                settableFuture.set(new C1jw());
                            }

                            @Override // com.oculus.http.core.base.ApiCallback
                            public final /* bridge */ /* synthetic */ void onResponse(DevicePrivacyConsentSyncMutationResponse devicePrivacyConsentSyncMutationResponse) {
                                this.mPreferencesManager.get().set(DevicePrivacyConsentSyncWorker.DEVICE_PRIVACY_CONSENT_SYNCED_KEY, true);
                                settableFuture.set(new C09331uj());
                            }
                        });
                        return settableFuture;
                    }
                    str2 = TAG;
                    objArr = new Object[2];
                    objArr[0] = DEVICE_PRIVACY_DATA_CONSENT_TIMESTAMP_KEY;
                    AnonymousClass000.A1G(objArr, i, 1);
                    str3 = "Cannot find non essential data opt in timestamp from PreferenceStore using key \"%s - %s Retries \". Retrying work.";
                } else {
                    str2 = TAG;
                    objArr = new Object[2];
                    objArr[0] = DEVICE_PRIVACY_DATA_CONSENT_KEY;
                    AnonymousClass000.A1G(objArr, i, 1);
                    str3 = "Cannot find non essential data opt in from PreferenceStore using key \"%s - %s Retries \". Retrying work.";
                }
                C0Qr.A0Q(str2, str3, objArr);
            }
            c1jw = new C1jw();
        }
        settableFuture.set(c1jw);
        return settableFuture;
    }

    public DevicePrivacyConsentSyncWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
        this.mApiRequestManager = C08530qc.A0H(context, AnonymousClass123.A5u);
        this.mCredentialsManager = C08530qc.A0H(context, AnonymousClass123.A1Q);
        this.mPreferencesManager = C08530qc.A0H(context, AnonymousClass123.A00);
    }
}
