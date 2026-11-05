package com.oculus.common.funnellogger;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.LibraryLogInfo;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.os.AnalyticsEvent;
import java.util.function.BiConsumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemUXFunnelLogServerLogger<T extends LogInfo> extends FunnelLogServerLogger<T> {
    private static final String ANALYTICS_EVENT_NAME = "oculus_engagement_events";
    private static final String AUI_ENGAGEMENT_CONTEXT = "aui_in_app";
    private static final String AUI_IMMERSIVE_CONTENT_ID = "aui_immersive_content_id";
    public static final String AUI_ORIGIN_CONTENT_ID = "aui_origin_content_id";
    public static final String AUI_POSITION_IN_SECTION = "aui_position_in_section";
    public static final String AUI_SECTION = "aui_section";
    private static final String EVENT_NAME = "event_name";
    private static final String EVENT_NAME_IMPRESSION = "oculus_impressions_tile_impressioned";
    private static final String EVENT_NAME_VPV = "oculus_impressions_tile_vpved";
    private static final String EVENT_PARAM_LIBRARY_DEVICE_FILTER = "library_device_filter";
    private static final String EVENT_PARAM_LIBRARY_FILTER = "library_filter";
    private static final String EVENT_PARAM_LIBRARY_IS_SHOWING_LAUNCH_TOGETHER = "library_is_showing_launch_together";
    private static final String EVENT_PARAM_LIBRARY_SEARCH_QUERY = "library_search_query";
    private static final String EVENT_PARAM_LIBRARY_SECTION = "library_section";
    private static final String EVENT_PARAM_LIBRARY_SORT = "library_sort";
    private static final String EVENT_TYPE = "event_type";
    private static final String TAG = LoggingUtil.tag(SystemUXFunnelLogServerLogger.class);
    private final PanelAppBase mPanelApp;

    public SystemUXFunnelLogServerLogger(PanelAppBase panelAppBase, Context context) {
        super(context);
        this.mPanelApp = panelAppBase;
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    protected void setExtras(AnalyticsEvent analyticsEvent, T t) {
        super.setExtras(analyticsEvent, t);
        setExtra(analyticsEvent, AUI_ENGAGEMENT_CONTEXT, toSafeString(Boolean.valueOf(this.mPanelApp.isInOverlayMode())));
        setExtra(analyticsEvent, AUI_IMMERSIVE_CONTENT_ID, this.mPanelApp.getImmersiveAppId());
        if (t instanceof LibraryLogInfo) {
            LibraryLogInfo libraryLogInfo = (LibraryLogInfo) t;
            setExtra(analyticsEvent, EVENT_PARAM_LIBRARY_SORT, toSafeString(libraryLogInfo.getLibrarySort()));
            setExtra(analyticsEvent, EVENT_PARAM_LIBRARY_FILTER, toSafeString(libraryLogInfo.getLibraryFilter()));
            setExtra(analyticsEvent, EVENT_PARAM_LIBRARY_DEVICE_FILTER, toSafeString(libraryLogInfo.getLibraryDeviceFilter()));
            setExtra(analyticsEvent, EVENT_PARAM_LIBRARY_SEARCH_QUERY, toSafeString(libraryLogInfo.getLibrarySearchQuery()));
            setExtra(analyticsEvent, EVENT_PARAM_LIBRARY_IS_SHOWING_LAUNCH_TOGETHER, toSafeString(Boolean.valueOf(libraryLogInfo.isLibraryIsShowingLaunchTogether())));
            setExtra(analyticsEvent, EVENT_PARAM_LIBRARY_SECTION, toSafeString(libraryLogInfo.getLibrarySection()));
        }
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void logVpv(T t) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(EVENT_NAME_VPV);
        setExtras(analyticsEvent, t);
        Log.d(TAG, "VPV Event: oculus_impressions_tile_vpved " + t);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void logImpression(T t) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(EVENT_NAME_IMPRESSION);
        setExtras(analyticsEvent, t);
        Log.d(TAG, "Impression Event: oculus_impressions_tile_impressioned " + t);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void logClick(T t) {
        ClickEvent eventType = t.getEventType() != null ? t.getEventType() : ClickEvent.CLICK;
        final AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_engagement_events");
        setExtras(analyticsEvent, t);
        setExtra(analyticsEvent, "event_type", toSafeString(eventType));
        setExtra(analyticsEvent, "event_name", toSafeString(t.getEventName()));
        if (t.getAdditionalParameters() != null) {
            t.getAdditionalParameters().forEach(new BiConsumer() { // from class: com.oculus.common.funnellogger.-$$Lambda$SystemUXFunnelLogServerLogger$zdMyPTrgZO9gyvNinaEYaFHHA4g
                @Override // java.util.function.BiConsumer
                public final void accept(Object obj, Object obj2) {
                    this.f$0.lambda$logClick$0$SystemUXFunnelLogServerLogger(analyticsEvent, (String) obj, (String) obj2);
                }
            });
        }
        Log.d(TAG, "Event: oculus_engagement_events " + t + " " + AUI_ENGAGEMENT_CONTEXT + "=" + this.mPanelApp.isInOverlayMode() + " " + AUI_IMMERSIVE_CONTENT_ID + "=" + this.mPanelApp.getImmersiveAppId());
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public /* synthetic */ void lambda$logClick$0$SystemUXFunnelLogServerLogger(AnalyticsEvent analyticsEvent, String str, String str2) {
        setExtra(analyticsEvent, str, toSafeString(str2));
    }
}
