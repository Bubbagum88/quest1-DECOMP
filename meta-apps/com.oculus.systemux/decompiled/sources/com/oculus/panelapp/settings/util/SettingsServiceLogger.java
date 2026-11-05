package com.oculus.panelapp.settings.util;

import android.content.Context;
import android.util.Log;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import kotlin.Metadata;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

/* compiled from: SettingsServiceLogger.kt */
@Metadata
/* loaded from: classes.dex */
public final class SettingsServiceLogger {

    @NotNull
    private static final String EVENT = "event";

    @NotNull
    private static final String EVENT_GET_ALL_VISIBLE_SETTINGS_ITEMS = "event_get_all_visible_settings_items";

    @NotNull
    private static final String EVENT_GET_BASE_SETTINGS_ITEM = "event_get_base_settings_item";

    @NotNull
    private static final String EVENT_GET_VALUE = "event_get_value";

    @NotNull
    private static final String EVENT_INVALID_CALLER = "event_invalid_caller";

    @NotNull
    private static final String EVENT_IS_VISIBLE = "event_is_visible";

    @NotNull
    private static final String EVENT_SET_VALUE = "event_set_value";

    @NotNull
    private static final String EVENT_THROWS_EXCEPTION = "event_throws_exception";

    @NotNull
    public static final String EXTRAS_EVENT_SPECIFIC_DATA = "event_specific_data";

    @Nullable
    private final String appIdentityName;

    @NotNull
    private final String eventName;

    @NotNull
    private final UnifiedTelemetryLogger unifiedTelemetryLogger;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(SettingsServiceLogger.class);

    public SettingsServiceLogger(@Nullable Context context, @NotNull String eventName, @Nullable String str) {
        Intrinsics.checkNotNullParameter(eventName, "eventName");
        this.eventName = eventName;
        this.appIdentityName = str;
        UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
        Intrinsics.checkNotNullExpressionValue(unifiedTelemetryLogger, "getInstance(context)");
        this.unifiedTelemetryLogger = unifiedTelemetryLogger;
    }

    public final void logGetBaseSettingsItem(@Nullable String str, boolean z) {
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(this.eventName);
            analyticsEvent.setExtra(EVENT, EVENT_GET_BASE_SETTINGS_ITEM);
            analyticsEvent.setExtra("event_specific_data", getExtras().put("item_id", str).put(EventSpecificData.EXTRAS_VISIBILITY, z).toString());
            this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        } catch (JSONException e) {
            Log.e(TAG, "Unable to build json extras", e);
        }
    }

    public final void logIsVisible(@Nullable String str, boolean z) {
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(this.eventName);
            analyticsEvent.setExtra(EVENT, EVENT_IS_VISIBLE);
            analyticsEvent.setExtra("event_specific_data", getExtras().put("item_id", str).put(EventSpecificData.EXTRAS_VISIBILITY, z).toString());
            this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        } catch (JSONException e) {
            Log.e(TAG, "Unable to build json extras", e);
        }
    }

    public final void logSetValue(@Nullable String str, @Nullable String str2) {
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(this.eventName);
            analyticsEvent.setExtra(EVENT, EVENT_SET_VALUE);
            analyticsEvent.setExtra("event_specific_data", getExtras().put("item_id", str).put("value", str2).toString());
            this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        } catch (JSONException e) {
            Log.e(TAG, "Unable to build json extras", e);
        }
    }

    public final void logGetValue(@Nullable String str, @Nullable String str2) {
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(this.eventName);
            analyticsEvent.setExtra(EVENT, EVENT_GET_VALUE);
            analyticsEvent.setExtra("event_specific_data", getExtras().put("item_id", str).put("value", str2).toString());
            this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        } catch (JSONException e) {
            Log.e(TAG, "Unable to build json extras", e);
        }
    }

    public final void logGetAllVisibleSettingsItems(int i) {
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(this.eventName);
            analyticsEvent.setExtra(EVENT, EVENT_GET_ALL_VISIBLE_SETTINGS_ITEMS);
            analyticsEvent.setExtra("event_specific_data", getExtras().put(EventSpecificData.EXTRAS_SEARCH_RESULT_NUMBER, i).toString());
            this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        } catch (JSONException e) {
            Log.e(TAG, "Unable to build json extras", e);
        }
    }

    public final void logSettingsServiceException(@NotNull String exception) {
        Intrinsics.checkNotNullParameter(exception, "exception");
        try {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent(this.eventName);
            analyticsEvent.setExtra(EVENT, EVENT_THROWS_EXCEPTION);
            analyticsEvent.setExtra("event_specific_data", getExtras().put(EventSpecificData.EXTRAS_EXCEPTION, exception).toString());
            this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        } catch (JSONException e) {
            Log.e(TAG, "Unable to build json extras", e);
        }
    }

    public final void logInvalidCaller() {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent(this.eventName);
        analyticsEvent.setExtra(EVENT, EVENT_INVALID_CALLER);
        this.unifiedTelemetryLogger.reportEvent(analyticsEvent, false);
    }

    private final JSONObject getExtras() throws JSONException {
        JSONObject jSONObjectPut = new JSONObject().put(EventSpecificData.EXTRAS_APP_IDENTITY_NAME, this.appIdentityName);
        Intrinsics.checkNotNullExpressionValue(jSONObjectPut, "JSONObject().put(EventSp…TY_NAME, appIdentityName)");
        return jSONObjectPut;
    }

    /* compiled from: SettingsServiceLogger.kt */
    @Metadata
    public static final class SettingsLoggerEventName {

        @NotNull
        public static final SettingsLoggerEventName INSTANCE = new SettingsLoggerEventName();

        @NotNull
        public static final String SETTINGS_PROVIDER_EVENT_NAME = "oculus_vr_settings_provider_event";

        @NotNull
        public static final String SETTINGS_SERVICE_EVENT_NAME = "oculus_vr_settings_service_event";

        private SettingsLoggerEventName() {
        }
    }

    /* compiled from: SettingsServiceLogger.kt */
    @Metadata
    private static final class EventSpecificData {

        @NotNull
        public static final String EXTRAS_APP_IDENTITY_NAME = "app_identity_name";

        @NotNull
        public static final String EXTRAS_EXCEPTION = "exception";

        @NotNull
        public static final String EXTRAS_ITEM_ID = "item_id";

        @NotNull
        public static final String EXTRAS_SEARCH_RESULT_NUMBER = "search_result_number";

        @NotNull
        public static final String EXTRAS_VALUE = "value";

        @NotNull
        public static final String EXTRAS_VISIBILITY = "visibility";

        @NotNull
        public static final EventSpecificData INSTANCE = new EventSpecificData();

        private EventSpecificData() {
        }
    }

    /* compiled from: SettingsServiceLogger.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        private Companion() {
        }
    }
}
