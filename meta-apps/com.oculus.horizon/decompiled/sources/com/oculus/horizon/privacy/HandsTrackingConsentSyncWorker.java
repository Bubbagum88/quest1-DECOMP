package com.oculus.horizon.privacy;

import android.content.Context;
import androidx.work.WorkerParameters;
import com.oculus.auth.credentials.CredentialsManager;
import com.oculus.horizon.api.ApiRequestManager;
import com.oculus.os.PreferencesManager;
import kotlin.AbstractC10472Br;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class HandsTrackingConsentSyncWorker extends AbstractC10472Br {
    public static final String CONSENT_VALUE_KEY = "first_time_nux_hands_consent_value";
    public static final String CONSENT_VERSION_KEY = "first_time_nux_hand_consent_version";
    public static final String CONSENT_VERSION_SYNCED_KEY = "is_first_time_nux_hand_consent_version_synced";
    public static final String HANDS_CONSENT_WORK_NAME = "hands_tracking_consent_sync_worker";
    public static final int MAX_RETRIES = 8;
    public static final Class<?> TAG = HandsTrackingConsentSyncWorker.class;
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<ApiRequestManager> mApiRequestManager;
    public final InterfaceC04230eN<CredentialsManager> mCredentialsManager;
    public final InterfaceC04230eN<PreferencesManager> mPreferencesManager;

    /* JADX WARN: Removed duplicated region for block: B:18:0x00a3  */
    @Override // kotlin.AbstractC10472Br
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.google.common.util.concurrent.ListenableFuture<kotlin.C1jx> A01() {
        /*
            r10 = this;
            com.google.common.util.concurrent.SettableFuture r4 = new com.google.common.util.concurrent.SettableFuture
            r4.<init>()
            androidx.work.WorkerParameters r0 = r10.mWorkerParams
            int r0 = r0.A00
            r6 = 8
            r8 = 0
            r5 = 1
            if (r0 < r6) goto L24
            java.lang.Class<?> r2 = com.oculus.horizon.privacy.HandsTrackingConsentSyncWorker.TAG
            java.lang.Object[] r1 = new java.lang.Object[r5]
            kotlin.AnonymousClass000.A1G(r1, r6, r8)
            java.lang.String r0 = "Max number of retries (%s) exceeded. Failing job without retry."
            kotlin.C0Qr.A08(r2, r0, r1)
            X.1uk r0 = new X.1uk
            r0.<init>()
        L20:
            r4.set(r0)
            return r4
        L24:
            X.0eN<com.oculus.auth.credentials.CredentialsManager> r0 = r10.mCredentialsManager
            com.oculus.auth.credentials.Credentials r0 = kotlin.C08520qb.A0T(r0)
            if (r0 != 0) goto L40
            java.lang.Object[] r1 = kotlin.AnonymousClass000.A1Z()
            androidx.work.WorkerParameters r0 = r10.mWorkerParams
            int r0 = r0.A00
            kotlin.AnonymousClass000.A1E(r1, r0)
            kotlin.AnonymousClass000.A1F(r1, r6)
        L3a:
            X.1jw r0 = new X.1jw
            r0.<init>()
            goto L20
        L40:
            X.0eN<com.oculus.os.PreferencesManager> r0 = r10.mPreferencesManager
            java.lang.Object r0 = r0.get()
            com.oculus.os.PreferencesManager r0 = (com.oculus.os.PreferencesManager) r0
            java.lang.String r9 = "first_time_nux_hand_consent_version"
            android.util.Pair r1 = r0.getInteger(r9)
            java.lang.Object r0 = r1.first
            boolean r0 = kotlin.AnonymousClass000.A1X(r0)
            java.lang.String r3 = "Cannot find consent version from PreferenceStore using key \"%s\". Retrying work. %s"
            r2 = 2
            if (r0 == 0) goto La3
            java.lang.Object r7 = r1.second
            java.lang.Integer r7 = (java.lang.Integer) r7
            X.0eN<com.oculus.os.PreferencesManager> r0 = r10.mPreferencesManager
            java.lang.Object r1 = r0.get()
            com.oculus.os.PreferencesManager r1 = (com.oculus.os.PreferencesManager) r1
            java.lang.String r0 = "first_time_nux_hands_consent_value"
            android.util.Pair r1 = r1.getInteger(r0)
            java.lang.Object r0 = r1.first
            boolean r0 = kotlin.AnonymousClass000.A1X(r0)
            if (r0 == 0) goto La3
            java.lang.Object r1 = r1.second
            int r0 = kotlin.C08530qc.A01(r1)
            com.oculus.horizon.api.privacy.ConsentState r3 = com.oculus.horizon.api.privacy.ConsentState.fromInt(r0)
            com.oculus.horizon.api.privacy.ConsentState r0 = com.oculus.horizon.api.privacy.ConsentState.UNKNOWN
            if (r3 != r0) goto Lc4
            java.lang.Class<?> r3 = com.oculus.horizon.privacy.HandsTrackingConsentSyncWorker.TAG
            java.lang.Object[] r2 = new java.lang.Object[r2]
            r2[r8] = r1
            java.lang.Object[] r1 = kotlin.AnonymousClass000.A1Z()
            androidx.work.WorkerParameters r0 = r10.mWorkerParams
            int r0 = r0.A00
            kotlin.AnonymousClass000.A1E(r1, r0)
            kotlin.AnonymousClass000.A1F(r1, r6)
            java.lang.String r0 = "(Retry %s/%s)"
            java.lang.String r0 = java.lang.String.format(r0, r1)
            r2[r5] = r0
            java.lang.String r0 = "Unknown consent state %s. Retrying work. %s"
            kotlin.C0Qr.A08(r3, r0, r2)
            goto L3a
        La3:
            java.lang.Class<?> r7 = com.oculus.horizon.privacy.HandsTrackingConsentSyncWorker.TAG
            java.lang.Object[] r2 = new java.lang.Object[r2]
            r2[r8] = r9
            java.lang.Object[] r1 = kotlin.AnonymousClass000.A1Z()
            androidx.work.WorkerParameters r0 = r10.mWorkerParams
            int r0 = r0.A00
            kotlin.AnonymousClass000.A1E(r1, r0)
            kotlin.AnonymousClass000.A1F(r1, r6)
            java.lang.String r0 = "(Retry %s/%s)"
            java.lang.String r0 = java.lang.String.format(r0, r1)
            r2[r5] = r0
            kotlin.C0Qr.A08(r7, r3, r2)
            goto L3a
        Lc4:
            X.0eN<com.oculus.horizon.api.ApiRequestManager> r0 = r10.mApiRequestManager
            com.oculus.horizon.api.ApiRequestManager r2 = kotlin.C08540qd.A0S(r0)
            com.oculus.horizon.api.privacy.HandsTrackingConsentSyncRequest r1 = new com.oculus.horizon.api.privacy.HandsTrackingConsentSyncRequest
            r1.<init>(r7, r3)
            com.oculus.horizon.privacy.HandsTrackingConsentSyncWorker$1 r0 = new com.oculus.horizon.privacy.HandsTrackingConsentSyncWorker$1
            r0.<init>()
            r2.post(r1, r0)
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.horizon.privacy.HandsTrackingConsentSyncWorker.A01():com.google.common.util.concurrent.ListenableFuture");
    }

    public HandsTrackingConsentSyncWorker(Context context, WorkerParameters workerParameters) {
        super(context, workerParameters);
        this.mApiRequestManager = C08530qc.A0H(context, AnonymousClass123.A5u);
        this.mCredentialsManager = C08530qc.A0H(context, AnonymousClass123.A1Q);
        this.mPreferencesManager = C08530qc.A0H(context, AnonymousClass123.A00);
    }
}
