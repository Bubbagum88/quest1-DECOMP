package com.oculus.common.follow.logging;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.FunnelLogServerLogger;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.AnalyticsEvent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowFunnelLogServerLogger<T extends LogInfo> extends FunnelLogServerLogger<T> {
    private static final String EVENT_PARAM_EVENT_NAME = "event_name";
    private static final String EVENT_PARAM_EVENT_TYPE = "event_type";
    private static final String EVENT_PARAM_LIST_TYPE = "name";
    private static final String EVENT_PARAM_OC_USER_ID = "oc_userid";
    private static final String EVENT_PARAM_PROFILE_USER_ID = "profile_user_id";
    private static final String FALCO_EVENT_NAME_CLICK = "oculus_engagement_events";
    private static final String FALCO_EVENT_PANEL_IMPRESSION = "oculus_impressions_panel_impressioned";
    private static final String FALCO_EVENT_TILE_IMPRESSION = "oculus_impressions_tile_impressioned";
    private static final String FALCO_EVENT_TILE_VPV_IMPRESSION = "oculus_impressions_tile_vpved";
    private static final String TAG = LoggingUtil.tag(FollowFunnelLogServerLogger.class);

    public FollowFunnelLogServerLogger(Context context) {
        super(context);
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    protected void setExtras(AnalyticsEvent analyticsEvent, T t) {
        super.setExtras(analyticsEvent, t);
        if (t instanceof FollowLogInfo) {
            FollowLogInfo followLogInfo = (FollowLogInfo) t;
            setExtra(analyticsEvent, EVENT_PARAM_OC_USER_ID, toSafeString(followLogInfo.getOCUserId()));
            setExtra(analyticsEvent, EVENT_PARAM_PROFILE_USER_ID, toSafeString(followLogInfo.getProfileId()));
        }
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void logVpv(T t) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(FALCO_EVENT_TILE_VPV_IMPRESSION);
        setExtras(analyticsEvent, t);
        Log.d(TAG, "VPV Event: oculus_impressions_tile_vpved " + t);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void logImpression(T t) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(FALCO_EVENT_TILE_IMPRESSION);
        setExtras(analyticsEvent, t);
        Log.d(TAG, "Impression Event: oculus_impressions_tile_impressioned " + t);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logPanelImpression(T t) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(FALCO_EVENT_PANEL_IMPRESSION);
        setExtras(analyticsEvent, t);
        setExtra(analyticsEvent, "name", toSafeString(((FollowLogInfo) t).getListType()));
        Log.d(TAG, "Impression Event: oculus_impressions_panel_impressioned " + t);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void logClick(T t) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_engagement_events");
        setExtras(analyticsEvent, t);
        setExtra(analyticsEvent, "event_type", toSafeString(t.getEventType()));
        setExtra(analyticsEvent, "event_name", toSafeString(((FollowLogInfo) t).getEventName()));
        Log.d(TAG, "Impression Click Event: oculus_engagement_events " + t);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }
}
