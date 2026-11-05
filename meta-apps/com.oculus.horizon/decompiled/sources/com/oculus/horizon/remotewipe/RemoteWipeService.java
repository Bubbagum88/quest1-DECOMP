package com.oculus.horizon.remotewipe;

import android.content.Intent;
import com.facebook.annotations.OkToExtend;
import com.oculus.http.core.base.ApiException;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.logging.utils.EventManagerImpl.EventImpl;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import com.oculus.os.IRemoteWipeCallback;
import com.oculus.remotewipe.CompanionBinder;
import com.oculus.remotewipe.WipeRequester;
import com.oculus.remotewipe.WipeTelemetry;
import com.oculus.security.basecomponent.OculusPublicIntentService;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

@OkToExtend
/* loaded from: classes2.dex */
public class RemoteWipeService extends OculusPublicIntentService {
    public static final String DRY_RUN_PENDING = "DRY_RUN_PENDING";
    public static final String FAIL_API_ERROR = "Error verifying pending remote wipe: ";
    public static final String FAIL_MAX_TRIES = "Failed all 3 retries";
    public static final String FAIL_NO_PENDING = "Strangely, backend claims no wipe pending.";
    public static final String FAIL_NO_REQUESTER = "RemoteWipeService called with no valid requester";
    public static final String FAIL_NULL_INTENT = "RemoteWipeService called with null intent";
    public static final String KEY_WIPE_REQUESTER = "remote_wipe_requester";
    public static final int MAX_ATTEMPT_NUM = 3;
    public static final String PENDING = "PENDING";
    public static final String TAG = "RemoteWipeService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<CompanionBinder> mCompanionBinder;

    @Nullable
    public InterfaceC04230eN<RemoteWipeMethods> mMethods;

    @Nullable
    public InterfaceC04230eN<RemoteWipeManager> mRemoteWipeManager;

    @Nullable
    public InterfaceC04230eN<WipeTelemetry> mTelemetry;

    @Override // kotlin.C1Gy
    public final void A00(@Nullable Intent intent) {
        String strA02;
        Exception exc;
        String str;
        if (intent == null) {
            str = FAIL_NULL_INTENT;
        } else {
            WipeRequester wipeRequester = (WipeRequester) intent.getParcelableExtra(KEY_WIPE_REQUESTER);
            if (wipeRequester != null) {
                if (wipeRequester.mAttemptNum > 3) {
                    this.mTelemetry.get().A02(wipeRequester, TAG, FAIL_MAX_TRIES);
                    return;
                }
                try {
                    String strA00 = this.mMethods.get().A00();
                    if ("DRY_RUN_PENDING".equals(strA00)) {
                        this.mMethods.get().A01(null, true);
                        return;
                    } else if ("PENDING".equals(strA00)) {
                        this.mCompanionBinder.get().A01(new IRemoteWipeCallback.Stub() { // from class: com.oculus.horizon.remotewipe.RemoteWipeService.1
                            public final void onFailure(String str2) {
                                RemoteWipeService remoteWipeService = RemoteWipeService.this;
                                String str3 = RemoteWipeService.TAG;
                                Object[] objArrA08 = AnonymousClass001.A08();
                                objArrA08[0] = str2;
                                C0Qr.A0Q(str3, "remote wipe failed: %s", objArrA08);
                                remoteWipeService.mTelemetry.get().A02(null, str3, str2);
                                remoteWipeService.mMethods.get().A01(str2, false);
                            }

                            public final void onSuccess() {
                                RemoteWipeService remoteWipeService = RemoteWipeService.this;
                                EventManagerImpl.EventImpl eventImpl = ((EventManagerImpl) C08520qb.A0b(remoteWipeService.mTelemetry.get().mEventManager)).new EventImpl(WipeTelemetry.EVENT_WIPE_SUCCESS, null, true);
                                eventImpl.A17(WipeTelemetry.KEY_REQUESTER, OculusUserAgent.nullString);
                                eventImpl.A4g();
                                remoteWipeService.mMethods.get().A01(null, false);
                            }
                        }, wipeRequester);
                        return;
                    } else {
                        this.mTelemetry.get().A01(wipeRequester, null, TAG, FAIL_NO_PENDING);
                        this.mRemoteWipeManager.get().A7V(wipeRequester);
                        return;
                    }
                } catch (ApiException e) {
                    strA02 = C003303x.A02(FAIL_API_ERROR, e.mApiError.type.name());
                    exc = e;
                    this.mTelemetry.get().A01(wipeRequester, exc, TAG, strA02);
                    this.mRemoteWipeManager.get().A7V(wipeRequester);
                    return;
                } catch (Exception e2) {
                    strA02 = "Failed to query remote wipe status";
                    exc = e2;
                    this.mTelemetry.get().A01(wipeRequester, exc, TAG, strA02);
                    this.mRemoteWipeManager.get().A7V(wipeRequester);
                    return;
                }
            }
            str = FAIL_NO_REQUESTER;
        }
        this.mTelemetry.get().A02(null, TAG, str);
    }

    public RemoteWipeService() {
        super(TAG);
    }

    @Override // com.oculus.security.basecomponent.OculusPublicIntentService, kotlin.C1Gy, android.app.IntentService, android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mCompanionBinder = C08530qc.A0H(this, AnonymousClass123.A14);
        this.mMethods = C08530qc.A0H(this, AnonymousClass123.A12);
        this.mRemoteWipeManager = C08530qc.A0H(this, AnonymousClass123.A3X);
        this.mTelemetry = C08530qc.A0H(this, AnonymousClass123.A3U);
    }
}
