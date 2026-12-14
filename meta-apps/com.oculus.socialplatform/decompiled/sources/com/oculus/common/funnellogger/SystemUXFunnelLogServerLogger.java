package com.oculus.common.funnellogger;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.funnellogger.model.ClickEvent;
import com.oculus.common.funnellogger.model.LibraryLogInfo;
import com.oculus.common.funnellogger.model.LogInfo;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.os.AnalyticsEvent;
import java.util.HashMap;
import java.util.function.BiConsumer;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SystemUXFunnelLogServerLogger<T extends LogInfo> extends FunnelLogServerLogger<T> {
    public static final String ANALYTICS_EVENT_NAME = "oculus_engagement_events";
    public static final String AUI_ENGAGEMENT_CONTEXT = "aui_in_app";
    public static final String AUI_ORIGIN_CONTENT_ID = "aui_origin_content_id";
    public static final String AUI_POSITION_IN_SECTION = "aui_position_in_section";
    public static final String AUI_SECTION = "aui_section";
    public static final String EVENT_NAME = "event_name";
    public static final String EVENT_NAME_IMPRESSION = "oculus_impressions_tile_impressioned";
    public static final String EVENT_NAME_VPV = "oculus_impressions_tile_vpved";
    public static final String EVENT_PARAM_LIBRARY_DEVICE_FILTER = "library_device_filter";
    public static final String EVENT_PARAM_LIBRARY_FILTER = "library_filter";
    public static final String EVENT_PARAM_LIBRARY_IS_SHOWING_LAUNCH_TOGETHER = "library_is_showing_launch_together";
    public static final String EVENT_PARAM_LIBRARY_SEARCH_QUERY = "library_search_query";
    public static final String EVENT_PARAM_LIBRARY_SECTION = "library_section";
    public static final String EVENT_PARAM_LIBRARY_SORT = "library_sort";
    public static final String EVENT_TYPE = "event_type";
    public static final String TAG = LoggingUtil.tag(SystemUXFunnelLogServerLogger.class);
    public final PanelAppBase mPanelApp;

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void logClick(T t) {
        ClickEvent clickEvent = t.mEventType;
        if (clickEvent == null) {
            clickEvent = ClickEvent.CLICK;
        }
        final AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_engagement_events");
        setExtras(analyticsEvent, t);
        setExtra(analyticsEvent, "event_type", toSafeString(clickEvent));
        setExtra(analyticsEvent, "event_name", toSafeString(t.mEventName));
        HashMap<String, String> hashMap = t.mAdditionalParameters;
        if (hashMap != null) {
            hashMap.forEach(new BiConsumer() { // from class: com.oculus.common.funnellogger.SystemUXFunnelLogServerLogger$$ExternalSyntheticLambda0
                @Override // java.util.function.BiConsumer
                public final void accept(Object obj, Object obj2) {
                    SystemUXFunnelLogServerLogger.this.m92xbeb82329(analyticsEvent, (String) obj, (String) obj2);
                }
            });
        }
        this.mPanelApp.isInOverlayMode();
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void logImpression(T t) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_impressions_tile_impressioned");
        setExtras(analyticsEvent, t);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void logVpv(T t) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_impressions_tile_vpved");
        setExtras(analyticsEvent, t);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public SystemUXFunnelLogServerLogger(PanelAppBase panelAppBase, Context context) {
        super(context);
        this.mPanelApp = panelAppBase;
    }

    /* renamed from: lambda$logClick$0$com-oculus-common-funnellogger-SystemUXFunnelLogServerLogger, reason: not valid java name */
    public /* synthetic */ void m92xbeb82329(AnalyticsEvent analyticsEvent, String str, String str2) {
        setExtra(analyticsEvent, str, toSafeString(str2));
    }

    @Override // com.oculus.common.funnellogger.FunnelLogServerLogger
    public void setExtras(AnalyticsEvent analyticsEvent, T t) {
        super.setExtras(analyticsEvent, t);
        setExtra(analyticsEvent, AUI_ENGAGEMENT_CONTEXT, toSafeString(Boolean.valueOf(this.mPanelApp.isInOverlayMode())));
        if (t instanceof LibraryLogInfo) {
            LibraryLogInfo libraryLogInfo = (LibraryLogInfo) t;
            setExtra(analyticsEvent, EVENT_PARAM_LIBRARY_SORT, toSafeString(libraryLogInfo.mLibrarySort));
            setExtra(analyticsEvent, EVENT_PARAM_LIBRARY_FILTER, toSafeString(libraryLogInfo.mLibraryFilter));
            setExtra(analyticsEvent, EVENT_PARAM_LIBRARY_DEVICE_FILTER, toSafeString(libraryLogInfo.mLibraryDeviceFilter));
            setExtra(analyticsEvent, EVENT_PARAM_LIBRARY_SEARCH_QUERY, toSafeString(libraryLogInfo.mLibrarySearchQuery));
            setExtra(analyticsEvent, EVENT_PARAM_LIBRARY_IS_SHOWING_LAUNCH_TOGETHER, toSafeString(Boolean.valueOf(libraryLogInfo.mLibraryIsShowingLaunchTogether)));
            setExtra(analyticsEvent, EVENT_PARAM_LIBRARY_SECTION, toSafeString(libraryLogInfo.getLibrarySection()));
        }
    }
}
