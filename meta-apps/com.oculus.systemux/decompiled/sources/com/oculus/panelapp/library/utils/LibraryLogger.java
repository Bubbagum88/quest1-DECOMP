package com.oculus.panelapp.library.utils;

import android.content.Context;
import android.os.StrictMode;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.library.model.App;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.library.LibraryViewModel;
import com.oculus.tablet.logging.SectionTrackerEvent;
import java.util.UUID;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibraryLogger {
    public static final String APP_BANNER_ID_PARAM = "app_banner_id";
    public static final String APP_FOOTER_ID_PARAM = "app_footer_id";
    private static final String APP_ID_PARAM = "app_id";
    private static final String APP_NAME_PARAM = "app_name";
    private static final String AUIV2_ENABLED_PARAM = "auiv2_enabled";
    private static final String AUIV2_ENABLED_VALUE = "true";
    public static final String DROPDOWN_FILTER = "filter";
    private static final String DROPDOWN_OPTION_PARAM = "option";
    private static final String DROPDOWN_PARAM = "dropdown";
    public static final String DROPDOWN_PLATFORM = "platform";
    private static final String DROPDOWN_PREVIOUS_OPTION_PARAM = "previous_option";
    public static final String DROPDOWN_SORTER = "sorter";
    private static final String ELAPSED_TIME_PARAM = "elapsed_time";
    private static final String ENTITLEMENT_STATUS_PARAM = "entitlement_status";
    private static final String ERROR_MSG_PARAM = "error_msg";
    public static final String EVENT_NAME_PARAM = "event_name";
    private static final String FILTER_STATE_PARAM = "filter_state";
    public static final String HEIGHT_PARAM = "height";
    public static final String LIBRARY_ANALYTICS_EVENT = "oculus_sysux_nav_library_analytics_events";
    private static final String LIBRARY_APP_BANNER_AUTO_DISMISSED_EVENT = "oculus_library_app_banner_auto_dismissed";
    private static final String LIBRARY_APP_BANNER_CTA_EVENT = "oculus_library_app_banner_cta";
    private static final String LIBRARY_APP_BANNER_DISMISS_EVENT = "oculus_library_app_banner_dismiss";
    private static final String LIBRARY_APP_BANNER_IMPRESSION_EVENT = "oculus_library_app_banner_impression";
    private static final String LIBRARY_APP_DROPDOWN_CLICK_EVENT = "oculus_library_app_drop_down_click";
    private static final String LIBRARY_APP_DROPDOWN_MENU_CLICK_EVENT = "oculus_library_app_drop_down_menu_click";
    private static final String LIBRARY_APP_FOOTER_CTA_EVENT = "oculus_library_app_footer_cta";
    private static final String LIBRARY_APP_FOOTER_IMPRESSION_EVENT = "oculus_library_app_footer_impression";
    private static final String LIBRARY_APP_INSTALL_EVENT = "oculus_library_app_install";
    private static final String LIBRARY_APP_SURVEY_CTA_EVENT = "oculus_library_app_survey_cta";
    private static final String LIBRARY_APP_SURVEY_DISMISS_EVENT = "oculus_library_app_survey_dismiss";
    private static final String LIBRARY_APP_SURVEY_IMPRESSION_EVENT = "oculus_library_app_survey_impression";
    private static final String LIBRARY_DROPDOWN_CLICK_EVENT = "oculus_library_dropdown_click";
    private static final String LIBRARY_DROPDOWN_OPTION_CLICK_EVENT = "oculus_library_dropdown_option_click";
    private static final String LIBRARY_FETCH_FAIL_EVENT = "oculus_library_fetch_fail";
    private static final String LIBRARY_FETCH_SUCCESS_EVENT = "oculus_library_fetch_success";
    private static final String LIBRARY_INITIAL_APPS_EVENT = "oculus_library_initial_apps";
    public static final String LIBRARY_MONITORING_EVENT = "oculus_sysux_nav_library_monitoring_events";
    private static final String LIBRARY_RESIZE = "oculus_library_resize";
    private static final String LIBRARY_SCROLL_EVENT = "oculus_library_scroll";
    private static final String LIBRARY_SECTION_ENTRY_EVENT = "oculus_library_section_entry";
    private static final String LIBRARY_SECTION_EXIT_EVENT = "oculus_library_section_exit";
    private static final String LIBRARY_TILE_CLICK_EVENT = "oculus_library_tile_click";
    public static final String LIBRARY_TILE_VISIBILITY_EVENT = "oculus_library_tile_visibility";
    private static final String LIBRARY_UNKNOWN_SOURCES_FETCH_SUCCESS_EVENT = "oculus_unknown_sources_library_fetch_success";
    private static final String MENU_ITEM_PARAM = "menu_item";
    private static final String ORIGIN_PARAM = "origin";
    private static final String ORIGIN_VALUE = "android_library";
    private static final String PLATFORM_STATE_PARAM = "platform_state";
    private static final String POSITION_PARAM = "position";
    private static final String PURCHASED_APPS_PARAM = "purchased_apps";
    private static final String SECTION_ID_PARAM = "section_id";
    private static final String SESSION_ID_PARAM = "library_session_id";
    private static final String SORTER_STATE_PARAM = "sorter_state";
    private static final String STATE_RESET_EVENT = "oculus_mobile_library_state_auto_reset";
    public static final String STATE_RESET_REASON_AUI_OFF_FOCUS = "aui_off_focus";
    public static final String STATE_RESET_REASON_HMD_INACTIVITY = "hmd_inactivity";
    public static final String STATE_RESET_REASON_HMD_REBOOT = "hmd_reboot";
    public static final String STATE_RESET_REASON_IMMERSIVE_APP_LAUNCH_OR_QUIT = "immersive_app_launch_or_quit";
    private static final String STATE_RESET_REASON_PARAM = "reason";
    private static final String TAG = LoggingUtil.tag(LibraryLogger.class);
    private static final String TARGET_PARAM = "target";
    private static final String TOTAL_APPS_PARAM = "total_apps";
    public static final String WIDTH_PARAM = "width";
    private final Context mContext;
    private String mLibrarySessionId;

    @Nullable
    private final LibraryViewModel mLibraryViewModel;
    private boolean mShouldRefreshSessionId = false;
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public LibraryLogger(Context context, @Nullable LibraryViewModel libraryViewModel) {
        this.mLibraryViewModel = libraryViewModel;
        this.mContext = context;
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        initializeLibrarySessionId();
    }

    @Initializer
    private void initializeLibrarySessionId() {
        this.mLibrarySessionId = generateLibrarySessionId();
        Log.d(TAG, String.format("Library Session ID Generated: %s", this.mLibrarySessionId));
    }

    public void destroyLibrarySessionId() {
        this.mShouldRefreshSessionId = true;
        Log.d(TAG, "Library Session ID destroyed");
    }

    public void logLibrarySectionEntry() {
        logLibrarySectionVisibility(LIBRARY_SECTION_ENTRY_EVENT);
    }

    public void logLibrarySectionExit() {
        logLibrarySectionVisibility(LIBRARY_SECTION_EXIT_EVENT);
    }

    protected void logLibrarySectionVisibility(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", str);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(SECTION_ID_PARAM, SectionTrackerEvent.APPS_TABLET.getTelemetrySectionId());
        if (this.mLibraryViewModel != null) {
            analyticsEvent.setExtra(PLATFORM_STATE_PARAM, "" + this.mLibraryViewModel.getCurrentPlatform());
            analyticsEvent.setExtra(SORTER_STATE_PARAM, "" + this.mLibraryViewModel.getCurrentSorter());
            analyticsEvent.setExtra("filter_state", "" + this.mLibraryViewModel.getCurrentFilter());
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logLibraryResize(int i, int i2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_RESIZE);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(SECTION_ID_PARAM, SectionTrackerEvent.APPS_TABLET.getTelemetrySectionId());
        analyticsEvent.setExtra("width", Integer.valueOf(i));
        analyticsEvent.setExtra("height", Integer.valueOf(i2));
        if (this.mLibraryViewModel != null) {
            analyticsEvent.setExtra(PLATFORM_STATE_PARAM, "" + this.mLibraryViewModel.getCurrentPlatform());
            analyticsEvent.setExtra(SORTER_STATE_PARAM, "" + this.mLibraryViewModel.getCurrentSorter());
            analyticsEvent.setExtra("filter_state", "" + this.mLibraryViewModel.getCurrentFilter());
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logLibraryUnknownSourcesFetchSuccess(long j) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_UNKNOWN_SOURCES_FETCH_SUCCESS_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(ELAPSED_TIME_PARAM, Long.valueOf(j));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logLibraryFetchSuccess(long j) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_FETCH_SUCCESS_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(ELAPSED_TIME_PARAM, Long.valueOf(j));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logLibraryFetchFail(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_FETCH_FAIL_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(ERROR_MSG_PARAM, str);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logLibraryInitialApps(int i, int i2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_MONITORING_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_INITIAL_APPS_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(TOTAL_APPS_PARAM, Integer.valueOf(i));
        analyticsEvent.setExtra(PURCHASED_APPS_PARAM, Integer.valueOf(i2));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logLibraryStateReset(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_MONITORING_EVENT);
        analyticsEvent.setExtra("event_name", STATE_RESET_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(STATE_RESET_REASON_PARAM, str);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logDropdownClick(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_DROPDOWN_CLICK_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(DROPDOWN_PARAM, str);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logDropdownOptionClick(String str, String str2, String str3) {
        Log.d(TAG, String.format("Logging dropdown option click, dropdown: %s, previous: %s, new: %s", str, str2, str3));
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_DROPDOWN_OPTION_CLICK_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(DROPDOWN_PARAM, str);
        analyticsEvent.setExtra(DROPDOWN_PREVIOUS_OPTION_PARAM, str2);
        analyticsEvent.setExtra(DROPDOWN_OPTION_PARAM, str3);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logLibraryScroll(int i) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_SCROLL_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra("position", Integer.valueOf(i));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logAppVisibility(@Nullable App app, int i) {
        if (app == null || app.packageName == null) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_MONITORING_EVENT, (float) DeviceConfigHelper.getDouble(this.mContext, SystemUXDeviceConfig.NT_EVENT_SAMPLING_RATES));
        analyticsEvent.setExtra("event_name", LIBRARY_TILE_VISIBILITY_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra("target", app.packageName);
        String str = "null";
        analyticsEvent.setExtra(ENTITLEMENT_STATUS_PARAM, (app.status == null || app.status.toString().length() <= 0) ? "null" : app.status.toString());
        if (app.displayName != null && app.displayName.length() > 0) {
            str = app.displayName;
        }
        analyticsEvent.setExtra(APP_NAME_PARAM, str);
        analyticsEvent.setExtra("position", Integer.valueOf(i));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logAppClick(App app, int i) {
        if (app.packageName == null) {
            return;
        }
        logAppClick(app.packageName, app.status.toString(), app.id, app.displayName, i);
    }

    public void logAppClick(@Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, int i) {
        if (str == null) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_TILE_CLICK_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(AUIV2_ENABLED_PARAM, "true");
        analyticsEvent.setExtra(ORIGIN_PARAM, ORIGIN_VALUE);
        analyticsEvent.setExtra("target", str);
        String str5 = "null";
        if (str2 == null || str2.length() <= 0) {
            str2 = "null";
        }
        analyticsEvent.setExtra(ENTITLEMENT_STATUS_PARAM, str2);
        if (str3 == null || str3.length() <= 0) {
            str3 = "null";
        }
        analyticsEvent.setExtra("app_id", str3);
        if (str4 != null && str4.length() > 0) {
            str5 = str4;
        }
        analyticsEvent.setExtra(APP_NAME_PARAM, str5);
        analyticsEvent.setExtra("position", Integer.valueOf(i));
        if (this.mLibraryViewModel != null) {
            analyticsEvent.setExtra(PLATFORM_STATE_PARAM, "" + this.mLibraryViewModel.getCurrentPlatform());
            analyticsEvent.setExtra(SORTER_STATE_PARAM, "" + this.mLibraryViewModel.getCurrentSorter());
            analyticsEvent.setExtra("filter_state", "" + this.mLibraryViewModel.getCurrentFilter());
        }
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logContextMenuClick(App app, int i) {
        if (app.packageName == null) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_APP_DROPDOWN_CLICK_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(AUIV2_ENABLED_PARAM, "true");
        analyticsEvent.setExtra(ORIGIN_PARAM, ORIGIN_VALUE);
        analyticsEvent.setExtra("target", app.packageName);
        analyticsEvent.setExtra(APP_NAME_PARAM, app.displayName.isEmpty() ? "null" : app.displayName);
        analyticsEvent.setExtra("position", Integer.valueOf(i));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logContextMenuOptionClick(App app, @Nullable String str, int i) {
        if (app.packageName == null || str == null) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_APP_DROPDOWN_MENU_CLICK_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(AUIV2_ENABLED_PARAM, "true");
        analyticsEvent.setExtra(ORIGIN_PARAM, ORIGIN_VALUE);
        analyticsEvent.setExtra(MENU_ITEM_PARAM, str);
        analyticsEvent.setExtra("target", app.packageName);
        analyticsEvent.setExtra(APP_NAME_PARAM, app.displayName.length() > 0 ? app.displayName : "null");
        analyticsEvent.setExtra("position", Integer.valueOf(i));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logAppInstall(App app, int i) {
        if (app.packageName == null) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_APP_INSTALL_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra("target", app.packageName);
        analyticsEvent.setExtra(ENTITLEMENT_STATUS_PARAM, app.status.toString().length() > 0 ? app.status.toString() : "null");
        analyticsEvent.setExtra(APP_NAME_PARAM, app.displayName.length() > 0 ? app.displayName : "null");
        analyticsEvent.setExtra("position", Integer.valueOf(i));
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logAppFooterImpression(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_APP_FOOTER_IMPRESSION_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(APP_FOOTER_ID_PARAM, str);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logAppFooterCta(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_APP_FOOTER_CTA_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(APP_FOOTER_ID_PARAM, str);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logAppBannerImpression(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_APP_BANNER_IMPRESSION_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(APP_BANNER_ID_PARAM, str);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logAppBannerDismiss(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_APP_BANNER_DISMISS_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(APP_BANNER_ID_PARAM, str);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logAppBannerAutoDismiss(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_APP_BANNER_AUTO_DISMISSED_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(APP_BANNER_ID_PARAM, str);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logAppBannerCta(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_APP_BANNER_CTA_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        analyticsEvent.setExtra(APP_BANNER_ID_PARAM, str);
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logAppSurveyImpression() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_APP_SURVEY_IMPRESSION_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logAppSurveyCta() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_APP_SURVEY_CTA_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    public void logAppSurveyDismiss() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(LIBRARY_ANALYTICS_EVENT);
        analyticsEvent.setExtra("event_name", LIBRARY_APP_SURVEY_DISMISS_EVENT);
        analyticsEvent.setExtra(SESSION_ID_PARAM, getLibrarySessionId());
        this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    private String getLibrarySessionId() {
        if (this.mShouldRefreshSessionId) {
            initializeLibrarySessionId();
        }
        return this.mLibrarySessionId;
    }

    private static String generateLibrarySessionId() {
        StrictMode.ThreadPolicy threadPolicyAllowThreadDiskReads = StrictMode.allowThreadDiskReads();
        try {
            return UUID.randomUUID().toString();
        } finally {
            StrictMode.setThreadPolicy(threadPolicyAllowThreadDiskReads);
        }
    }
}
