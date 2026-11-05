package com.oculus.horizon.remotelaunchlogger;

import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class RemoteLaunchLogger {
    public static final String ENGAGEMENT_EVENT = "oculus_engagement_events";
    public static final String ERROR_REASON_DUPLICATE_LAUNCH = "DUPLICATE_LAUNCH";
    public static final String ERROR_REASON_DUPLICATE_SUCCESS_LAUNCH = "DUPLICATE_SUCCESS_LAUNCH";
    public static final String ERROR_REASON_EMPTY_SYSTEM_ROUTE = "EMPTY_SYSTEM_ROUTE";
    public static final String ERROR_REASON_GRAPHQL_ERROR = "GRAPHQL_ERROR";
    public static final String ERROR_REASON_LAUNCH_FAILED = "LAUNCH_FAILED";
    public static final String ERROR_REASON_POSSIBLY_EXPIRED_LAUNCH = "POSSIBLY_EXPIRED_LAUNCH";
    public static final String ERROR_REASON_TWILIGHT_LAUNCH_INTENT_ERROR = "TWILIGHT_LAUNCH_INTENT_ERROR";
    public static final String EVENT_LAUNCH_FAILURE = "oculus_metaport_headset_launch_failure";
    public static final String EVENT_LAUNCH_SUCCESS = "oculus_metaport_headset_launch_success";
    public static final String KEY_APP_ID_LAUNCHED = "app_id_launched";
    public static final String KEY_DEEPLINK_MESSAGE = "deeplink_message";
    public static final String KEY_DEVICE_SERIAL = "device_serial";
    public static final String KEY_ERROR_MESSAGE = "error_message";
    public static final String KEY_ERROR_REASON = "error_reason";
    public static final String KEY_HAS_DEEPLINK_MESSAGE = "has_deeplink_message";
    public static final String KEY_PARTY_ID = "party_id";
    public static final String KEY_PROCESSED_QUEUED_REMOTE_LAUNCH_ID = "processed_queued_remote_launch_id";
    public static final String KEY_QUEUED_REMOTE_LAUNCH_ID_FROM_NOTIF = "queued_remote_launch_id_from_notif";
    public static final String KEY_SOURCE = "source";
    public static final String TAG = "RemoteLaunchLogger";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<EventManager> mEventManager;

    public static class Builder {

        @Nullable
        public String appId;

        @Nullable
        public String deeplinkMessage;

        @Nullable
        public String deviceSerial;

        @Nullable
        public String errorMessage;

        @Nullable
        public String errorReason;

        @Nullable
        public String partyId;

        @Nullable
        public String processedQueuedRemoteLaunchId;

        @Nullable
        public String queuedRemoteLaunchIdFromNotif;

        @Nullable
        public String source;
    }

    public static Event A00(Builder builder, RemoteLaunchLogger remoteLaunchLogger, String str) {
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(remoteLaunchLogger.mEventManager), str);
        String str2 = builder.source;
        if (str2 == null) {
            str2 = "";
        }
        eventImplA0c.A17("source", str2);
        String str3 = builder.deviceSerial;
        if (str3 == null) {
            str3 = "";
        }
        eventImplA0c.A17("device_serial", str3);
        String str4 = builder.appId;
        if (str4 == null) {
            str4 = "";
        }
        eventImplA0c.A17(KEY_APP_ID_LAUNCHED, str4);
        String str5 = builder.deeplinkMessage;
        if (str5 == null) {
            str5 = "";
        }
        eventImplA0c.A17("deeplink_message", str5);
        String str6 = builder.queuedRemoteLaunchIdFromNotif;
        if (str6 == null) {
            str6 = "";
        }
        eventImplA0c.A17(KEY_QUEUED_REMOTE_LAUNCH_ID_FROM_NOTIF, str6);
        String str7 = builder.processedQueuedRemoteLaunchId;
        if (str7 == null) {
            str7 = "";
        }
        eventImplA0c.A17(KEY_PROCESSED_QUEUED_REMOTE_LAUNCH_ID, str7);
        String str8 = builder.partyId;
        if (str8 == null) {
            str8 = "";
        }
        eventImplA0c.A17("party_id", str8);
        return eventImplA0c;
    }

    public final void A01(String str, String str2, String str3, boolean z) {
        EventManagerImpl.EventImpl eventImplA0c = C08520qb.A0c(C08520qb.A0b(this.mEventManager), EVENT_LAUNCH_FAILURE);
        eventImplA0c.A17("source", str);
        eventImplA0c.A17(KEY_APP_ID_LAUNCHED, str2);
        eventImplA0c.A18(KEY_HAS_DEEPLINK_MESSAGE, z);
        eventImplA0c.A17("error_message", str3);
        eventImplA0c.A4g();
    }

    @Inject
    public RemoteLaunchLogger(InterfaceC04240eO interfaceC04240eO) {
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
