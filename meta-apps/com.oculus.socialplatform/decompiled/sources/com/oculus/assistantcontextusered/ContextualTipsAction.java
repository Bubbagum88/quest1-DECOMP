package com.oculus.assistantcontextusered;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.parties.views.PartiesPreRingViewModel;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public enum ContextualTipsAction {
    PANEL_OPEN("panel_resource", PartiesPreRingViewModel.LOGGER_APP_NAME_KEY),
    APP_OPEN("app_resource", PartiesPreRingViewModel.LOGGER_APP_NAME_KEY),
    START_SCREEN_CAPTURE("start_screen_capture", null),
    SCREENSHOT_TAKEN("screenshot_taken", null),
    SCREEN_RECORDING_STOPPED("screen_recording_stopped", null),
    QUICK_SETTINGS_CLOSED("quick_settings_closed", null),
    QUICK_SETTINGS_OPENED("quick_settings_opened", null),
    SHARE_PANEL_OPENED("share_panel_open", null),
    SHARE_PANEL_CLOSED("share_panel_Closed", null),
    PARTIES_OPENED("parties_opened", null),
    PARTIES_CLOSED("parties_closed", null),
    APP_LIBRARY_OPENED("app_library_opened", null),
    APP_LIBRARY_CLOSED("app_library_closed", null),
    NOTIFICATION_PANEL_OPENED("notification_panel_opened", null),
    NOTIFICATION_PANEL_CLOSED("notification_panel_closed", null),
    HOME_PANEL_OPENED("home_panel_opened", null),
    HOME_PANEL_CLOSED("home_panel_closed", null),
    PARTIES_TOOL_TIP_REQUIRES_RESPONSE("parties_tooltip_requires_response", null),
    SHOW_NUXLIGHT_POPOVER_TIP("show_nuxlight_popover_tip", null),
    SHOW_NUXLITE_QUICK_SETUP_DIALOG("show_nuxlite_quicksetup_dialog", null);


    @Nullable
    public final String eventName;
    public final String id;

    @Nullable
    public String getEventName() {
        return this.eventName;
    }

    public String getId() {
        return this.id;
    }

    ContextualTipsAction(String str, @Nullable String str2) {
        this.id = str;
        this.eventName = str2;
    }
}
