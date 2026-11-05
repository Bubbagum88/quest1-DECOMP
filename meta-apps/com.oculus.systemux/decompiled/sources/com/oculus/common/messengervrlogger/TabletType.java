package com.oculus.common.messengervrlogger;

/* loaded from: classes.dex */
public enum TabletType {
    PARTIES("PARTIES_TABLET"),
    SOCIAL_PARTIES("SOCIAL_PARTIES_TABLET"),
    BLENDED_PEOPLE("BLENDED_PEOPLE_TABLET"),
    FB_PEOPLE("FB_PEOPLE_TABLET"),
    OC_PEOPLE("OC_PEOPLE_TABLET"),
    FB_MESSENGER("FB_MESSENGER_TABLET"),
    OC_MESSENGER("OC_MESSENGER_TABLET"),
    OC_COMMUNICATOR("OC_COMMUNICATOR_TABLET"),
    MESSENGER_CALL("MESSENGER_CALL"),
    OC_COMMUNICATOR_CALL("OC_COMMUNICATOR_CALL"),
    REAUTH("REAUTH_TABLET"),
    SETTINGS("SETTINGS_TABLET"),
    DIALOG("DIALOG"),
    OVERLAY_PANEL("OVERLAY_PANEL"),
    ACTIVE_CALL_BAR("ACTIVE_CALL_BAR");

    private final String mTabletType;

    TabletType(String str) {
        this.mTabletType = str;
    }

    public String getTelemetryTabletType() {
        return this.mTabletType;
    }
}
