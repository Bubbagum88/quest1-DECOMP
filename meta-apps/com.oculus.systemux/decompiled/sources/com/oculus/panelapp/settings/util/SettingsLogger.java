package com.oculus.panelapp.settings.util;

import android.content.Context;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.oculus.assistant.service.api.panel.AssistantComponentContract;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.common.settings.SettingsItemMetaData;
import com.oculus.library.model.App;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.panelapp.settings.SettingsPanelApp;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;

/* loaded from: classes2.dex */
public class SettingsLogger {
    public static final String EXTRA_GRID_SETTINGS_EVENT = "settings_grid_event";
    private static final Set<String> LOGGING_BLOCK_LIST = new HashSet(Arrays.asList(SettingsItemMetaData.ACCESSIBILITY_AUDIO_BALANCE.getId(), SettingsItemMetaData.ACCESSIBILITY_MONO_AUDIO.getId(), SettingsItemMetaData.CAPTIONING.getId(), SettingsItemMetaData.ONDEVICE_CAPTIONING.getId(), SettingsItemMetaData.VISION_DISPLAY_CONTRAST.getId()));
    private final SettingsPanelApp mPanelApp;
    private String mSectionName = "";
    private final UnifiedTelemetryLogger mUnifiedTelemetryLogger;

    public static final class ContextualSearchEvent {
        private static final String EVENT = "event";
        public static final String EVENT_CLICK_RESULT = "click_result";
        public static final String EVENT_EMPTY_RESULT = "empty_result";
        public static final String EVENT_ENTER_SEARCH = "enter_search";
        public static final String EVENT_EXIT_SEARCH = "exit_search";
        private static final String EVENT_NAME = "oculus_vr_settings_contextual_search_event";
        public static final String EVENT_RESET_ALL_RANKS = "reset_all_ranks";
        public static final String EVENT_RESET_INDIVIDUAL_RANK = "reset_individual_rank";
        public static final String EXTRAS_EVENT_SPECIFIC_DATA = "event_specific_data";
        private static final String SETTINGS_SESSION_ID = "settings_session_id";

        public static final class EventSpecificData {
            public static final String EXTRAS_ITEM_ID = "item_id";
            public static final String EXTRAS_ITEM_SOURCE = "item_source";
            public static final String EXTRAS_KEYWORD = "keyword";
            public static final String EXTRAS_PATH = "path";
            public static final String EXTRAS_URI = "uri";
        }
    }

    public static final class EnvironmentEvent {
        private static final String EVENT_NAME = "oculus_environment_picker_event";
        private static final String EXTRA_ENVIRONMENT_ID = "environment_id";
        private static final String EXTRA_ENVIRONMENT_IS_TEST = "environment_is_test";
        private static final String EXTRA_ENVIRONMENT_PACKAGE_NAME = "environment_package_name";
        private static final String EXTRA_ENVIRONMENT_SOURCE_ID = "environment_source_id";
        private static final String EXTRA_ENVIRONMENT_VERSION_CODE = "environment_version_code";
        private static final String EXTRA_ENVIRONMENT_VERSION_NAME = "environment_version_name";
        private static final String EXTRA_EVENT_SPECIFIC_DATA = "event_specific_data";
        private static final String EXTRA_PASSTHROUGH_VALUE = "passthrough_value";
        private static final String EXTRA_SUB_EVENT = "sub_event";

        public static final class EventSpecificData {
            public static final String EXTRAS_APPLY_SOURCE = "apply_source";
            public static final String EXTRAS_APPLY_TO_HW_SUCCESS = "apply_to_hw_success";
        }

        public static final class SubEvent {
            public static final String ACTIVE_ON_SECTION_ENTER = "active_on_section_enter";
            public static final String ACTIVE_ON_SECTION_EXIT = "active_on_section_exit";
            public static final String APPLY = "apply";
            public static final String APPLY_DEFAULT_FURNITURE = "apply_default_furniture";
            public static final String CANCEL = "cancel";
            public static final String CONTEXT_MENU_OPEN = "context_menu_open";
            public static final String CUSTOMIZE = "customize";
            public static final String INSTALL = "install";
            public static final String UNINSTALL_BEGIN = "uninstall_begin";
            public static final String UNINSTALL_CANCEL = "uninstall_cancel";
            public static final String UNINSTALL_CONFIRM = "uninstall_confirm";
            public static final String VIEW_SOURCE = "view_source";
        }
    }

    public static final class SettingsActionEvent {
        private static final String EVENT_NAME = "oculus_mobile_settings_change_setting";
        private static final String EXTRA_ACTION_TYPE = "setting_action";
        static final String EXTRA_NEW_VALUE = "newValue";
        static final String EXTRA_OLD_VALUE = "oldValue";
        private static final String EXTRA_SECTION_NAME = "section_name";
        private static final String EXTRA_SETTING_NAME = "settingName";

        public static final class Type {
            private static final String BUTTON = "button";
            private static final String DESTROYED = "destroyed";
            private static final String DIALOG = "dialog";
            private static final String DROPDOWN = "dropdown";
            private static final String FOREGROUND = "foreground";
            public static final String FULL_CREATED = "full_created";
            public static final String GRID_CREATED = "grid_created";
            private static final String NAVIGATE = "navigate";
            private static final String SLIDER_START = "slider_start";
            private static final String SLIDER_STOP = "slider_stop";
            private static final String TOGGLE = "toggle";
        }
    }

    public static final class VoiceActivityEvent {
        private static final String EVENT_NAME = "oculus_assistant_privacy_voice_activity_event";
        private static final String EXTRA_LATENCY = "latency_ms";
        private static final String EXTRA_SUB_EVENT = "sub_event";

        public static final class SubEvent {
            public static final String AUDIO_END = "audio_end";
            public static final String AUDIO_PLAYED = "audio_played";
            public static final String DELETE_ALL_ATTEMPTED = "delete_all_attempted";
            public static final String DELETE_ALL_CANCELLED = "delete_all_cancelled";
            public static final String DELETE_ALL_CONFIRMED = "delete_all_confirmed";
            public static final String DELETE_ALL_REQUEST_ERROR = "delete_all_request_error";
            public static final String DELETE_ALL_REQUEST_SUCCESS = "delete_all_request_success";
            public static final String DELETE_HISTORY_REQUEST = "delete_history_request";
            public static final String DELETE_HISTORY_REQUEST_ERROR = "delete_history_request_error";
            public static final String DELETE_HISTORY_REQUEST_SUCCESS = "delete_history_request_success";
            public static final String EMPTY_VIEW = "empty_view";
            public static final String ERROR_VIEW = "error_view";
            public static final String LOAD_MORE = "loadMore";
            public static final String SETTINGS_ASSISTANT_SECTION_ENTRY = "settings_assistant_section_entry";
            public static final String SETTINGS_ASSISTANT_SECTION_EXIT = "settings_assistant_section_exit";
            public static final String SETTINGS_VOICE_ACTIVITY_SECTION_ENTRY = "settings_voice_activity_section_entry";
            public static final String SETTINGS_VOICE_ACTIVITY_SECTION_EXIT = "settings_voice_activity_section_exit";
            public static final String SETTINGS_VOICE_STORAGE_SECTION_ENTRY = "settings_voice_storage_section_entry";
            public static final String SETTINGS_VOICE_STORAGE_SECTION_EXIT = "settings_voice_storage_section_exit";
            public static final String TOGGLE_AUTO_MUTE_MICROPHONE_DISABLE = "toggle_auto_mute_microphone_disable";
            public static final String TOGGLE_AUTO_MUTE_MICROPHONE_ENABLE = "toggle_auto_mute_microphone_enable";
            public static final String TOGGLE_DESK_MODE_DISABLE = "toggle_desk_mode_disable";
            public static final String TOGGLE_DESK_MODE_ENABLE = "toggle_desk_mode_enable";
            public static final String TOGGLE_VOICE_RECORDINGS_STORAGE_DISABLE = "toggle_voice_recordings_storage_disable";
            public static final String TOGGLE_VOICE_RECORDINGS_STORAGE_ENABLE = "toggle_voice_recordings_storage_enable";
            public static final String TOGGLE_VOICE_STORAGE_DISABLE = "toggle_voice_storage_disable";
            public static final String TOGGLE_VOICE_STORAGE_ENABLE = "toggle_voice_storage_enable";
            public static final String TOGGLE_VOICE_TRANSCRIPTS_STORAGE_DISABLE = "toggle_voice_transcripts_storage_disable";
            public static final String TOGGLE_VOICE_TRANSCRIPTS_STORAGE_ENABLE = "toggle_voice_transcripts_storage_enable";
        }
    }

    public SettingsLogger(Context context, SettingsPanelApp settingsPanelApp) {
        this.mPanelApp = settingsPanelApp;
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
    }

    public void setSection(String str) {
        this.mSectionName = str;
    }

    public void logButtonClick(String str) {
        logButtonClick(str, null);
    }

    public void logButtonClick(String str, String str2) {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_settings_change_setting");
        analyticsEvent.setExtra("settingName", str);
        analyticsEvent.setExtra("section_name", this.mSectionName);
        analyticsEvent.setExtra("setting_action", AssistantComponentContract.Components.ButtonComponent.TYPE);
        if (str2 != null) {
            analyticsEvent.setExtra("newValue", str2);
        }
        reportEvent(str, analyticsEvent);
    }

    public void logToggleChange(String str, boolean z, boolean z2) {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_settings_change_setting");
        analyticsEvent.setExtra("settingName", str);
        analyticsEvent.setExtra("section_name", this.mSectionName);
        analyticsEvent.setExtra("setting_action", AssistantComponentContract.Components.ToggleComponent.TYPE);
        if (!z2) {
            analyticsEvent.setExtra("newValue", String.valueOf(z));
        }
        reportEvent(str, analyticsEvent);
    }

    public void logDialogToggleChange(String str, boolean z) {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_settings_change_setting");
        analyticsEvent.setExtra("settingName", str);
        analyticsEvent.setExtra("section_name", this.mSectionName);
        analyticsEvent.setExtra("setting_action", AssistantDialogContract.DialogTypes.ASSISTANT_SYSTEM_DIALOG);
        analyticsEvent.setExtra("newValue", String.valueOf(z));
        reportEvent(str, analyticsEvent);
    }

    public void logDropdownChange(String str, Object obj, Object obj2, boolean z) {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_settings_change_setting");
        analyticsEvent.setExtra("settingName", str);
        analyticsEvent.setExtra("section_name", this.mSectionName);
        analyticsEvent.setExtra("setting_action", "dropdown");
        if (!z) {
            analyticsEvent.setExtra("oldValue", obj == null ? "" : obj.toString());
            analyticsEvent.setExtra("newValue", obj2 != null ? obj2.toString() : "");
        }
        reportEvent(str, analyticsEvent);
    }

    public void logNavigation(String str) {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_settings_change_setting");
        analyticsEvent.setExtra("settingName", str);
        analyticsEvent.setExtra("section_name", TextUtils.isEmpty(this.mSectionName) ? "grid" : this.mSectionName);
        analyticsEvent.setExtra("setting_action", "navigate");
        reportEvent(str, analyticsEvent);
    }

    public void logSliderStartDrag(String str, int i) {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_settings_change_setting");
        analyticsEvent.setExtra("settingName", str);
        analyticsEvent.setExtra("section_name", this.mSectionName);
        analyticsEvent.setExtra("setting_action", "slider_start");
        analyticsEvent.setExtra("oldValue", Integer.valueOf(i));
        reportEvent(str, analyticsEvent);
    }

    public void logSliderStopDrag(String str, int i) {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_settings_change_setting");
        analyticsEvent.setExtra("settingName", str);
        analyticsEvent.setExtra("section_name", this.mSectionName);
        analyticsEvent.setExtra("setting_action", "slider_stop");
        analyticsEvent.setExtra("newValue", Integer.valueOf(i));
        reportEvent(str, analyticsEvent);
    }

    public void logVoiceActivityEvent(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_assistant_privacy_voice_activity_event");
        analyticsEvent.setExtra("sub_event", str);
        reportEvent(str, analyticsEvent);
    }

    public void logVoiceActivityEventWithLatency(String str, long j) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_assistant_privacy_voice_activity_event");
        analyticsEvent.setExtra("sub_event", str);
        analyticsEvent.setExtra("latency_ms", Long.valueOf(j));
        reportEvent(str, analyticsEvent);
    }

    public void logEnvironmentEvent(String str, App app) {
        logEnvironmentEventWithEventSpecificData(str, app, "");
    }

    public void logEnvironmentEventWithEventSpecificData(String str, App app, String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_environment_picker_event");
        analyticsEvent.setExtra("sub_event", str);
        analyticsEvent.setExtra("environment_id", app.id);
        analyticsEvent.setExtra("environment_is_test", Boolean.valueOf(app.isTest));
        analyticsEvent.setExtra("environment_package_name", app.packageName);
        if (app.environmentSourceId != null) {
            analyticsEvent.setExtra("environment_source_id", app.environmentSourceId);
        }
        analyticsEvent.setExtra("environment_version_code", Long.valueOf(app.versionCode));
        analyticsEvent.setExtra("environment_version_name", app.versionName != null ? app.versionName : "");
        analyticsEvent.setExtra("passthrough_value", Float.valueOf(this.mPanelApp.getGuardianModule().getGuardianConfigValue(20)));
        if (!str2.equals("")) {
            analyticsEvent.setExtra("event_specific_data", str2);
        }
        reportEvent(str, analyticsEvent);
    }

    public void logContextualSearchActivityEvent(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vr_settings_contextual_search_event");
        analyticsEvent.setExtra("event", str);
        analyticsEvent.setExtra("settings_session_id", SettingsSession.getInstance().getSessionId());
        reportEvent(str, analyticsEvent);
    }

    public void logContextualSearchActivityEventWithSpecificData(String str, String str2) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_vr_settings_contextual_search_event");
        analyticsEvent.setExtra("event", str);
        analyticsEvent.setExtra("event_specific_data", str2);
        analyticsEvent.setExtra("settings_session_id", SettingsSession.getInstance().getSessionId());
        reportEvent(str, analyticsEvent);
    }

    public void logSettingsSectionDestroyed(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_settings_change_setting");
        analyticsEvent.setExtra("section_name", str);
        analyticsEvent.setExtra("setting_action", "destroyed");
        reportEvent(str, analyticsEvent);
    }

    public void logSettingsCreation(String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_settings_change_setting");
        analyticsEvent.setExtra("setting_action", str);
        reportEvent(str, analyticsEvent);
    }

    public void logSettingsForegrounded(@Nullable String str) {
        AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_settings_change_setting");
        if (str != null) {
            analyticsEvent.setExtra("section_name", str);
        }
        analyticsEvent.setExtra("setting_action", "foreground");
        reportEvent(str, analyticsEvent);
    }

    private void reportEvent(@Nullable String str, AnalyticsEvent analyticsEvent) {
        if (str == null || !LOGGING_BLOCK_LIST.contains(str)) {
            this.mUnifiedTelemetryLogger.reportEvent(analyticsEvent, false);
        }
    }
}
