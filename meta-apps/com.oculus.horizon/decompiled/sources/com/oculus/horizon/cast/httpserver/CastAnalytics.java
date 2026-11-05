package com.oculus.horizon.cast.httpserver;

import com.oculus.horizon.logging.contract.FunnelContract;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import javax.annotation.Nullable;
import kotlin.C08520qb;

/* loaded from: classes2.dex */
public class CastAnalytics {
    public static final String ACTION_CAST_HANDSHAKE_COMPLETED = "cast_handshake_completed";
    public static final String ACTION_CAST_TO_BROWSER_ANSWER_TIMEOUT = "www_answer_timeout";
    public static final String ACTION_GET_VRCAMERA_AVAILABLE = "get_vrcamera_available";
    public static final String ACTION_HMD_SHUT_DOWN = "hmd_shut_down";
    public static final String ACTION_RECEIVED_ANSWER_FROM_CLIENT = "received_answer_from_client";
    public static final String ACTION_RECEIVED_CLIENT_ERROR = "received_client_error";
    public static final String ACTION_RECEIVED_START_CAST_REQUEST = "received_start_cast_request_from_client";
    public static final String ACTION_RECEIVED_STOP_CAST_REQUEST = "received_stop_cast_request_from_client";
    public static final String ACTION_SENT_OFFER_TO_CLIENT = "sent_offer_to_client";
    public static final String ACTION_SERVER_ERROR = "server_error";
    public static final String ACTION_SERVER_INVALID_NETWORK = "server_invalid_network";
    public static final String ACTION_SET_CAST_MIC_ENABLED = "set_cast_mic_enabled";
    public static final String ACTION_SET_VRCAMERA_AVAILABLE = "set_vrcamera_available";
    public static final String ACTION_START_CAST = "start_cast";
    public static final String ACTION_START_CAST_SERVER = "start_cast_server";
    public static final String ACTION_STOP_CAST_SERVER = "stop_cast_server";
    public static final String ACTION_SYSTEM_MIC_MUTE = "system_mic_mute_status_changed";
    public static final String ACTION_WEBSOCKET_EXCEPTION = "websocket_exception";
    public static final String KEY_CAST_SERVER_URL = "url";
    public static final String KEY_CLIENT_SESSION_ID = "client_session_id";
    public static final String KEY_ENABLE_CAST_MIC = "cast_mic_enabled";
    public static final String KEY_ERROR = "error";
    public static final String KEY_SERVER_SESSION_ID = "server_session_id";
    public static final String KEY_SESSION_DURATION_MS = "duration_ms";
    public static final String KEY_SHUT_DOWN_SOURCE = "shut_down_source";
    public static final String KEY_START_CAST_SOURCE = "start_cast_source";
    public static final String KEY_STOP_CAST_SOURCE = "stop_cast_source";
    public static final String KEY_SYSTEM_MIC_MUTED = "system_mic_muted";
    public static final String KEY_VRCAMERA_AVAILABLE = "vrcamera_available";
    public final EventManager mEventManager;

    public final synchronized void A01(@Nullable Boolean bool, @Nullable String str) {
        if (str == null) {
            str = "";
        }
        EventManagerImpl.FunnelDataImpl funnelDataImplA0d = C08520qb.A0d(this);
        funnelDataImplA0d.mPersistableBundle.putString(KEY_SERVER_SESSION_ID, str);
        this.mEventManager.A7E(funnelDataImplA0d, (bool == null || !bool.booleanValue()) ? FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME : FunnelContract.CAST_TO_BROWSER_SERVER_SESSION_FUNNEL_NAME, ACTION_CAST_HANDSHAKE_COMPLETED, str);
    }

    public final synchronized void A02(@Nullable Boolean bool, @Nullable String str) {
        if (str == null) {
            str = "";
        }
        EventManagerImpl.FunnelDataImpl funnelDataImplA0d = C08520qb.A0d(this);
        funnelDataImplA0d.mPersistableBundle.putString(KEY_SERVER_SESSION_ID, str);
        funnelDataImplA0d.mPersistableBundle.putString("vrcamera_available", bool == null ? "" : String.valueOf(bool));
        this.mEventManager.A7E(funnelDataImplA0d, FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME, "get_vrcamera_available", str);
    }

    public final synchronized void A03(@Nullable Boolean bool, @Nullable String str) {
        if (str == null) {
            str = "";
        }
        EventManagerImpl.FunnelDataImpl funnelDataImplA0d = C08520qb.A0d(this);
        funnelDataImplA0d.mPersistableBundle.putString(KEY_SERVER_SESSION_ID, str);
        this.mEventManager.A7E(funnelDataImplA0d, (bool == null || !bool.booleanValue()) ? FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME : FunnelContract.CAST_TO_BROWSER_SERVER_SESSION_FUNNEL_NAME, ACTION_SENT_OFFER_TO_CLIENT, str);
    }

    public final synchronized void A04(@Nullable Boolean bool, @Nullable String str) {
        if (str == null) {
            str = "";
        }
        EventManagerImpl.FunnelDataImpl funnelDataImplA0d = C08520qb.A0d(this);
        funnelDataImplA0d.mPersistableBundle.putString(KEY_SERVER_SESSION_ID, str);
        funnelDataImplA0d.mPersistableBundle.putString("vrcamera_available", bool == null ? "" : String.valueOf(bool));
        this.mEventManager.A7E(funnelDataImplA0d, FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME, "set_vrcamera_available", str);
    }

    public final synchronized void A05(@Nullable String str, String str2) {
        if (str == null) {
            str = "";
        }
        EventManagerImpl.FunnelDataImpl funnelDataImplA0d = C08520qb.A0d(this);
        funnelDataImplA0d.mPersistableBundle.putString(KEY_SERVER_SESSION_ID, str);
        if (str2 == null) {
            str2 = "";
        }
        funnelDataImplA0d.mPersistableBundle.putString("shut_down_source", str2);
        this.mEventManager.A7E(funnelDataImplA0d, FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME, "hmd_shut_down", str);
    }

    public final synchronized void A06(@Nullable String str, @Nullable String str2, @Nullable Boolean bool) {
        if (str == null) {
            str = "";
        }
        EventManagerImpl.FunnelDataImpl funnelDataImplA0d = C08520qb.A0d(this);
        funnelDataImplA0d.mPersistableBundle.putString(KEY_SERVER_SESSION_ID, str);
        if (str2 == null) {
            str2 = "";
        }
        funnelDataImplA0d.mPersistableBundle.putString(KEY_CLIENT_SESSION_ID, str2);
        this.mEventManager.A7E(funnelDataImplA0d, (bool == null || !bool.booleanValue()) ? FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME : FunnelContract.CAST_TO_BROWSER_SERVER_SESSION_FUNNEL_NAME, ACTION_RECEIVED_ANSWER_FROM_CLIENT, str);
    }

    public final synchronized void A07(@Nullable String str, @Nullable String str2, @Nullable Boolean bool) {
        if (str == null) {
            str = "";
        }
        EventManagerImpl.FunnelDataImpl funnelDataImplA0d = C08520qb.A0d(this);
        funnelDataImplA0d.mPersistableBundle.putString(KEY_SERVER_SESSION_ID, str);
        if (str2 == null) {
            str2 = "";
        }
        funnelDataImplA0d.mPersistableBundle.putString("error", str2);
        this.mEventManager.A7E(funnelDataImplA0d, (bool == null || !bool.booleanValue()) ? FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME : FunnelContract.CAST_TO_BROWSER_SERVER_SESSION_FUNNEL_NAME, "server_error", str);
    }

    public final synchronized void A00(@Nullable Boolean bool, @Nullable String str) {
        EventManagerImpl.FunnelDataImpl funnelDataImplA0d = C08520qb.A0d(this);
        funnelDataImplA0d.mPersistableBundle.putString(KEY_SERVER_SESSION_ID, str);
        funnelDataImplA0d.mPersistableBundle.putString("error", "Failed to wait for peer answer on server (timeout)");
        this.mEventManager.A7E(funnelDataImplA0d, (bool == null || !bool.booleanValue()) ? FunnelContract.CAST_SERVER_SESSION_FUNNEL_NAME : FunnelContract.CAST_TO_BROWSER_SERVER_SESSION_FUNNEL_NAME, ACTION_CAST_TO_BROWSER_ANSWER_TIMEOUT, str);
    }

    public CastAnalytics(EventManager eventManager) {
        this.mEventManager = eventManager;
    }
}
