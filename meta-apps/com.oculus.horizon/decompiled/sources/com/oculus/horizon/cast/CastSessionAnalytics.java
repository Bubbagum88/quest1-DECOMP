package com.oculus.horizon.cast;

import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.inject.Assisted;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.google.common.collect.ImmutableMap;
import com.oculus.horizon.cast.CastServerManager;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Q5;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class CastSessionAnalytics {

    @VisibleForTesting
    public static final String ACTION_CHANGE_WWW_SIGNALING_STATUS = "change_www_signaling_status";

    @VisibleForTesting
    public static final String ACTION_DATA_CHANNEL_MESSAGE_RECEIVED = "data_channel_message_received";

    @VisibleForTesting
    public static final String ACTION_GET_VRCAMERA_AVAILABLE = "get_vrcamera_available";

    @VisibleForTesting
    public static final String ACTION_HELLO_MESSAGE_RECEIVED = "hello_message_received";

    @VisibleForTesting
    public static final String ACTION_HMD_SHUT_DOWN = "hmd_shut_down";

    @VisibleForTesting
    public static final String ACTION_RECEIVED_CLIENT_ERROR = "received_client_error";
    public static final String ACTION_SEND_DATA_CHANNEL_MESSAGE = "send_data_channel_message";
    public static final String ACTION_SEND_DATA_CHANNEL_MESSAGE_WHEN_NOT_READY = "send_data_channel_message_when_not_ready";

    @VisibleForTesting
    public static final String ACTION_SERVER_ERROR = "server_error";

    @VisibleForTesting
    public static final String ACTION_SERVER_INVALID_NETWORK = "server_invalid_network";

    @VisibleForTesting
    public static final String ACTION_SET_VRCAMERA_AVAILABLE = "set_vrcamera_available";

    @VisibleForTesting
    public static final String ACTION_START_CAST = "start_cast";

    @VisibleForTesting
    public static final String ACTION_STOP_CAST_SERVER = "stop_cast_server";
    public static final String KEY_DATA_CHANNEL_MESSAGE_PAYLOAD = "data_channel_message_payload";
    public static final String KEY_DATA_CHANNEL_MESSAGE_PROTOCOL_ID = "data_channel_message_protocol_id";
    public static final String KEY_JSON_DATA_STRING = "json_data_string";
    public static final String KEY_SESSION_DURATION_MS = "duration_ms";
    public static final String KEY_SHUT_DOWN_SOURCE = "shut_down_source";
    public static final String KEY_START_CAST_SOURCE = "start_cast_source";
    public static final String KEY_STOP_CAST_SOURCE = "stop_cast_source";
    public static final String KEY_VRCAMERA_AVAILABLE = "vrcamera_available";
    public static final String KEY_WWW_SIGNALING_NEW_STATUS = "www_signaling_new_status";
    public static final String KEY_WWW_SIGNALING_OLD_STATUS = "www_signaling_old_status";
    public static final ImmutableMap<CastServerManager.CastClientType, Integer> markerIdMap = ImmutableMap.A02(CastServerManager.CastClientType.MOBILE_DEVICE, 1045637148, CastServerManager.CastClientType.BROWSER, 1045628690);
    public C0Tp _UL_mInjectionContext;
    public CastingUserFlowLogger mCastingUserFlowLogger;
    public final int mMarkerId;
    public final InterfaceC04230eN<C0Q5> mMonotonicClock;
    public final String mSessionId;
    public long mStartTimeMs = 0;

    public final synchronized void A00(String str) {
        CastingUserFlowLogger castingUserFlowLogger = this.mCastingUserFlowLogger;
        long j = castingUserFlowLogger.mUserFlowId;
        if (j != 0) {
            castingUserFlowLogger.mUserFlowLogger.flowMarkError(j, "server_error", str);
        }
    }

    public final synchronized void A01(String str) {
        this.mCastingUserFlowLogger.A00("hmd_shut_down", ImmutableMap.A01("shut_down_source", str));
    }

    @Inject
    public CastSessionAnalytics(InterfaceC04240eO interfaceC04240eO, @Assisted CastServerManager.CastClientType castClientType, @Assisted CastingUserFlowLogger castingUserFlowLogger, @Assisted String str) {
        this.mMonotonicClock = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4W);
        this._UL_mInjectionContext = new C0Tp(interfaceC04240eO, 0);
        this.mSessionId = str;
        this.mCastingUserFlowLogger = castingUserFlowLogger;
        Integer orDefault = markerIdMap.getOrDefault(castClientType, 0);
        this.mMarkerId = orDefault != null ? orDefault.intValue() : 0;
    }
}
