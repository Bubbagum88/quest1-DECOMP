package com.oculus.tablet.logging;

import com.oculus.panelapp.messenger.MessengerBasePanelAppInitializer;

/* loaded from: classes2.dex */
public enum SectionTrackerEvent {
    APPS_TABLET("apps_tablet"),
    INTERNAL_SETTINGS_GENERAL_TABLET("internal_settings_general_tablet"),
    MESSENGER_TABLET(MessengerBasePanelAppInitializer.MESSENGER_SURFACE),
    NOTIFICATIONS_TABLET("notifications_tablet"),
    PAUSE_TABLET("pause_tablet"),
    PROFILE_TABLET("profile_tablet"),
    SETTINGS_TABLET("settings_tablet"),
    SHARING_TABLET("sharing_tablet"),
    SOCIAL_TABLET("social_tablet");

    public final String mTelemetrySectionId;

    public String getTelemetrySectionId() {
        return this.mTelemetrySectionId;
    }

    SectionTrackerEvent(String str) {
        this.mTelemetrySectionId = str;
    }
}
