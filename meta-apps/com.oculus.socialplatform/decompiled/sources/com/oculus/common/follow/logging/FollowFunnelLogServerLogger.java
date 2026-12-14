package com.oculus.common.follow.logging;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.FunnelLogServerLogger;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.AnalyticsEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowFunnelLogServerLogger<T extends LogInfo> extends FunnelLogServerLogger<T> {
    public static final String EVENT_PARAM_EVENT_NAME = "event_name";
    public static final String EVENT_PARAM_EVENT_TYPE = "event_type";
    public static final String EVENT_PARAM_LIST_TYPE = "name";
    public static final String EVENT_PARAM_OC_USER_ID = "oc_userid";
    public static final String EVENT_PARAM_PROFILE_USER_ID = "profile_user_id";
    public static final String FALCO_EVENT_NAME_CLICK = "oculus_engagement_events";
    public static final String FALCO_EVENT_PANEL_IMPRESSION = "oculus_impressions_panel_impressioned";
    public static final String FALCO_EVENT_TILE_IMPRESSION = "oculus_impressions_tile_impressioned";
    public static final String FALCO_EVENT_TILE_VPV_IMPRESSION = "oculus_impressions_tile_vpved";
    public static final String TAG = LoggingUtil.tag(FollowFunnelLogServerLogger.class);

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void logClick(T t) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_engagement_events");
        setExtras(analyticsEvent, t);
        setExtra(analyticsEvent, "event_type", toSafeString(t.mEventType));
        setExtra(analyticsEvent, "event_name", toSafeString(t.mEventName));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void logImpression(T t) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_impressions_tile_impressioned");
        setExtras(analyticsEvent, t);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logPanelImpression(T t) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(FALCO_EVENT_PANEL_IMPRESSION);
        setExtras(analyticsEvent, t);
        setExtra(analyticsEvent, "name", toSafeString(((FollowLogInfo) t).mListType));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void logVpv(T t) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_impressions_tile_vpved");
        setExtras(analyticsEvent, t);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void setExtras(AnalyticsEvent analyticsEvent, T t) {
        super.setExtras(analyticsEvent, t);
        if (t instanceof FollowLogInfo) {
            FollowLogInfo followLogInfo = (FollowLogInfo) t;
            setExtra(analyticsEvent, EVENT_PARAM_OC_USER_ID, toSafeString(followLogInfo.mOCUserId));
            setExtra(analyticsEvent, EVENT_PARAM_PROFILE_USER_ID, toSafeString(followLogInfo.mProfileId));
        }
    }

    public FollowFunnelLogServerLogger(Context context) {
        super(context);
    }
}
