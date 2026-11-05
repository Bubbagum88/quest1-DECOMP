package com.oculus.headlesshorizon.notifications.receivers;

import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.EventManager;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class NotificationsLogger {
    public static final String EVENT_TYPE = "event_type";
    public static final String NOTIFICATION_APP_GROUP_ID = "notification_app_group_id";
    public static final String NOTIFICATION_ENABLED = "notification_enabled";
    public static final String NOTIFICATION_ID = "notification_id";
    public static final String NOTIFICATION_NDID = "notification_ndid";
    public static final String NOTIFICATION_NOTIF_REQUEST_ID = "notification_request_id";
    public static final String NOTIFICATION_RECEIVED = "oculus_notification_received";
    public static final String NOTIFICATION_TYPE = "notification_type";
    public static final String NOTIFICATION_UUID = "notification_uuid";
    public static final String REFERRER = "referrer";
    public static final String SDK_NOTIFICATION_RECEIVED = "oculus_notification_received";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;
    public final InterfaceC04230eN<EventManager> mEventManager;

    public static class REFERRERS {
        public static final String NOTIF_EVENT_START = "notif_event_start";
    }

    @Inject
    public NotificationsLogger(InterfaceC04240eO interfaceC04240eO) {
        this.mEventManager = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A5R);
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A3Z);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
