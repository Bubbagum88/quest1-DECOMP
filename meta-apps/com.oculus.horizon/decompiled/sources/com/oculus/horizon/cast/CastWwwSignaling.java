package com.oculus.horizon.cast;

import android.content.Context;
import android.content.Intent;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableMap;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.horizon.api.ApiRequestManager;
import com.oculus.horizon.api.common.WebRTCHandshake;
import com.oculus.horizon.api.media.DeleteCastOfferRequest;
import com.oculus.horizon.api.media.DeleteCastOfferResponse;
import com.oculus.horizon.api.media.GetCastAnswerRequest;
import com.oculus.horizon.api.media.GetCastAnswerResponse;
import com.oculus.horizon.api.media.SetCastAllowedAnswererRequest;
import com.oculus.horizon.api.media.SetCastAllowedAnswererResponse;
import com.oculus.horizon.api.media.SetCastOfferResponse;
import com.oculus.horizon.cast.CastServerManager;
import com.oculus.horizon.service_media.contract.OVRMediaServiceContract;
import com.oculus.http.core.base.ApiCallback;
import com.oculus.http.core.base.ApiError;
import java.util.concurrent.ScheduledThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C06080l8;
import kotlin.C06280lV;
import kotlin.C06710mL;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;
import org.json.JSONException;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CastWwwSignaling {
    public static final int CAST_WWW_POLL_INTERVAL_MS = 500;
    public static final int CAST_WWW_POLL_TIMEOUT_TIME = 10;
    public static final int CAST_WWW_POLL_TIMEOUT_TIME_NO_READY = 60;
    public static final String OVRPLATFORM_KEY_ANSWER_SDP = "answer_sdp";
    public static final String OVRPLATFORM_KEY_RTC_CONNECTION_ID = "rtc_connection_id";
    public static final String OVRPLATFORM_KEY_RTC_SESSION_ID = "rtc_session_id";
    public static final String TAG = "CastWWWSignaling";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<ApiRequestManager> mApiRequestManager;

    @Nullable
    public CastSessionAnalytics mCastAnalytics;

    @Nullable
    public String mCastSessionHandshakeId;

    @Nullable
    public volatile ScheduledThreadPoolExecutor mCastWWWEntPollingScheduler;
    public final InterfaceC04230eN<DeviceConfigClient> mDeviceConfigClient;
    public volatile boolean mIsAnswererReady;
    public volatile String mAnswerJsonString = "";
    public volatile SignalingStatus mSignalingStatus = SignalingStatus.NOT_INITIATED;

    /* renamed from: com.oculus.horizon.cast.CastWwwSignaling$3, reason: invalid class name */
    public class AnonymousClass3 extends ApiCallback<SetCastOfferResponse> {
        public final /* synthetic */ CastWwwSignaling this$0;
        public final /* synthetic */ String val$allowedViewer;
        public final /* synthetic */ CastServerManager.CastClientType val$castClientType;
        public final /* synthetic */ Context val$context;
        public final /* synthetic */ String val$sessionId;

        public AnonymousClass3(Context context, CastServerManager.CastClientType castClientType, CastWwwSignaling castWwwSignaling, String str, String str2) {
            this.this$0 = castWwwSignaling;
            this.val$castClientType = castClientType;
            this.val$context = context;
            this.val$allowedViewer = str;
            this.val$sessionId = str2;
        }

        @Override // com.oculus.http.core.base.ApiCallback
        public final void onError(ApiError apiError) {
            CastWwwSignaling.A02(this.this$0, C003303x.A02("failed to set cast offer: ", apiError.getMessage()), true);
        }

        @Override // com.oculus.http.core.base.ApiCallback
        public final /* bridge */ /* synthetic */ void onResponse(SetCastOfferResponse setCastOfferResponse) {
            CastServerManager.CastClientType castClientType;
            SetCastOfferResponse setCastOfferResponse2 = setCastOfferResponse;
            SetCastOfferResponse.CastSessionHandshake castSessionHandshake = setCastOfferResponse2.mCastSessionHandshake;
            if (castSessionHandshake == null || castSessionHandshake.id == null) {
                CastWwwSignaling.A02(this.this$0, "Unexpected null CastSessionHandshake ID from response", true);
                return;
            }
            if (!this.this$0.mIsAnswererReady && (castClientType = this.val$castClientType) != null && castClientType == CastServerManager.CastClientType.BROWSER) {
                CastWwwSignaling.A00(this.val$context, setCastOfferResponse2.mCastSessionHandshake.pin, false);
            }
            final String str = setCastOfferResponse2.mCastSessionHandshake.id;
            CastWwwSignaling castWwwSignaling = this.this$0;
            castWwwSignaling.mCastSessionHandshakeId = str;
            if (C08530qc.A0P(castWwwSignaling.mDeviceConfigClient).A0G("oculus_casting:allow_multi_user_casting") && this.val$allowedViewer != null) {
                CastWwwSignaling castWwwSignaling2 = this.this$0;
                if (castWwwSignaling2.mCastSessionHandshakeId != null) {
                    C08540qd.A0S(castWwwSignaling2.mApiRequestManager).post(new SetCastAllowedAnswererRequest(this.this$0.mCastSessionHandshakeId, this.val$allowedViewer), new ApiCallback<SetCastAllowedAnswererResponse>() { // from class: com.oculus.horizon.cast.CastWwwSignaling.3.1
                        @Override // com.oculus.http.core.base.ApiCallback
                        public final /* bridge */ /* synthetic */ void onResponse(SetCastAllowedAnswererResponse setCastAllowedAnswererResponse) {
                            C0Qr.A0C(AnonymousClass3.this.val$allowedViewer, CastWwwSignaling.TAG, "done setting allowed answerer successfully %s");
                            CastWwwSignaling.A01(SignalingStatus.ALLOWED_ANSWERER_SET, AnonymousClass3.this.this$0);
                        }

                        @Override // com.oculus.http.core.base.ApiCallback
                        public final void onError(ApiError apiError) {
                            Object[] objArrA1Z = AnonymousClass000.A1Z();
                            objArrA1Z[0] = AnonymousClass3.this.val$allowedViewer;
                            objArrA1Z[1] = apiError.getMessage();
                            C0Qr.A0Q(CastWwwSignaling.TAG, "failed to set allowed Answerer : %s  %s", objArrA1Z);
                            CastWwwSignaling.A02(AnonymousClass3.this.this$0, C003303x.A02("failed to set allowed Answerer ", apiError.getMessage()), false);
                        }
                    });
                }
            }
            CastWwwSignaling.A01(SignalingStatus.POLLING_WWW_ANSWER, this.this$0);
            Runnable runnable = new Runnable() { // from class: com.oculus.horizon.cast.CastWwwSignaling.3.2
                @Override // java.lang.Runnable
                public final void run() {
                    C08540qd.A0S(AnonymousClass3.this.this$0.mApiRequestManager).post(new GetCastAnswerRequest(str), new ApiCallback<GetCastAnswerResponse>() { // from class: com.oculus.horizon.cast.CastWwwSignaling.3.2.1
                        @Override // com.oculus.http.core.base.ApiCallback
                        public final void onError(ApiError apiError) {
                            CastWwwSignaling.A02(AnonymousClass3.this.this$0, C003303x.A02("Failed to get cast answer: %s", apiError.getMessage()), false);
                        }

                        @Override // com.oculus.http.core.base.ApiCallback
                        public final /* bridge */ /* synthetic */ void onResponse(GetCastAnswerResponse getCastAnswerResponse) {
                            GetCastAnswerResponse getCastAnswerResponse2 = getCastAnswerResponse;
                            WebRTCHandshake webRTCHandshake = getCastAnswerResponse2.mCastSessionHandshake;
                            if (webRTCHandshake == null) {
                                C0Qr.A0D(CastWwwSignaling.TAG, "Received null cast_session_handshake");
                                return;
                            }
                            String str2 = webRTCHandshake.answer;
                            if (str2 == null || str2.isEmpty()) {
                                return;
                            }
                            AnonymousClass3.this.val$context.sendBroadcast(C08530qc.A07(OVRMediaServiceContract.BROADCAST_CAST_WWW_ANSWER_RECEIVED));
                            CastWwwSignaling.A01(SignalingStatus.ANSWER_RECEIVED, AnonymousClass3.this.this$0);
                            try {
                                AnonymousClass3.this.this$0.mAnswerJsonString = AnonymousClass001.A05().put("answer_sdp", getCastAnswerResponse2.mCastSessionHandshake.answer).put("rtc_connection_id", "").put("rtc_session_id", AnonymousClass3.this.val$sessionId).toString();
                            } catch (JSONException e) {
                                CastWwwSignaling.A02(AnonymousClass3.this.this$0, C003303x.A02("Failed to create answer json object: ", e.getMessage()), false);
                            }
                            if (AnonymousClass3.this.this$0.mCastWWWEntPollingScheduler != null) {
                                AnonymousClass3.this.this$0.mCastWWWEntPollingScheduler.shutdownNow();
                            }
                        }
                    });
                }
            };
            if (this.this$0.mCastWWWEntPollingScheduler != null) {
                this.this$0.mCastWWWEntPollingScheduler.scheduleWithFixedDelay(runnable, 0L, 500L, TimeUnit.MILLISECONDS);
            }
        }
    }

    @VisibleForTesting
    public enum SignalingStatus {
        NOT_INITIATED,
        CREATING_CAST_SESSION_HANDSHAKE,
        WAIT_FOR_ANSWERER_READY,
        UPLOADING_OFFER,
        POLLING_WWW_ANSWER,
        ALLOWED_ANSWERER_SET,
        ANSWER_RECEIVED,
        STOPPING,
        ERROR
    }

    public interface WaitAnswererReadyCallback {
    }

    public static void A00(@Nullable Context context, String str, boolean z) {
        Intent intentA07 = C08530qc.A07(OVRMediaServiceContract.BROADCAST_CAST_WWW_OFFER_SET);
        intentA07.setPackage("com.oculus.systemux");
        intentA07.putExtra("pin", str);
        if (z) {
            intentA07.putExtra(OVRMediaServiceContract.CAST_WWW_WAIT_FOR_ANSWERER_READY_KEY, true);
        }
        C06710mL.A00().A03(C06280lV.A01(C06080l8.A1O, C08520qb.A0r("com.oculus.systemux", new String[1], 0))).A04(context, intentA07);
    }

    public static void A01(SignalingStatus signalingStatus, CastWwwSignaling castWwwSignaling) {
        SignalingStatus signalingStatus2 = castWwwSignaling.mSignalingStatus;
        castWwwSignaling.mSignalingStatus = signalingStatus;
        CastSessionAnalytics castSessionAnalytics = castWwwSignaling.mCastAnalytics;
        if (castSessionAnalytics != null) {
            String strName = signalingStatus2.name();
            String strName2 = signalingStatus.name();
            synchronized (castSessionAnalytics) {
                castSessionAnalytics.mCastingUserFlowLogger.A00(CastSessionAnalytics.ACTION_CHANGE_WWW_SIGNALING_STATUS, ImmutableMap.A02(CastSessionAnalytics.KEY_WWW_SIGNALING_OLD_STATUS, strName, CastSessionAnalytics.KEY_WWW_SIGNALING_NEW_STATUS, strName2));
            }
        }
        signalingStatus2.toString();
        signalingStatus.toString();
    }

    public static void A02(CastWwwSignaling castWwwSignaling, String str, boolean z) {
        SignalingStatus signalingStatus = castWwwSignaling.mSignalingStatus;
        A01(SignalingStatus.ERROR, castWwwSignaling);
        Object[] objArrA1Z = AnonymousClass000.A1Z();
        AnonymousClass000.A1I(objArrA1Z, signalingStatus.toString(), str);
        C0Qr.A0Q(TAG, "Error occurred during cast signaling %s status: %s", objArrA1Z);
        CastSessionAnalytics castSessionAnalytics = castWwwSignaling.mCastAnalytics;
        if (castSessionAnalytics != null) {
            castSessionAnalytics.A00(str);
        }
        if (z) {
            castWwwSignaling.A03();
        }
    }

    public final void A03() {
        A01(SignalingStatus.STOPPING, this);
        if (this.mCastSessionHandshakeId != null) {
            C08540qd.A0S(this.mApiRequestManager).post(new DeleteCastOfferRequest(this.mCastSessionHandshakeId), new ApiCallback<DeleteCastOfferResponse>() { // from class: com.oculus.horizon.cast.CastWwwSignaling.5
                @Override // com.oculus.http.core.base.ApiCallback
                public final void onError(ApiError apiError) {
                    Object[] objArrA08 = AnonymousClass001.A08();
                    objArrA08[0] = apiError.getMessage();
                    C0Qr.A0Q(CastWwwSignaling.TAG, "Failed to delete cast offer: %s", objArrA08);
                }

                @Override // com.oculus.http.core.base.ApiCallback
                public final /* bridge */ /* synthetic */ void onResponse(DeleteCastOfferResponse deleteCastOfferResponse) {
                }
            });
        }
        A01(SignalingStatus.NOT_INITIATED, this);
        this.mAnswerJsonString = "";
        this.mIsAnswererReady = false;
        this.mCastSessionHandshakeId = null;
        if (this.mCastWWWEntPollingScheduler != null) {
            this.mCastWWWEntPollingScheduler.shutdownNow();
            this.mCastWWWEntPollingScheduler = null;
        }
    }

    @Inject
    public CastWwwSignaling(InterfaceC04240eO interfaceC04240eO) {
        this.mApiRequestManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5u);
        this.mDeviceConfigClient = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3n);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
