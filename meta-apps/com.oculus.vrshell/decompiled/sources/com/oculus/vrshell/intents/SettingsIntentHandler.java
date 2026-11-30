package com.oculus.vrshell.intents;

import java.util.HashMap;

/* loaded from: classes.dex */
public final class SettingsIntentHandler {
    static final ActionRouteData DEFAULT_SETTINGS_ROUTE_DATA = new ActionRouteData("systemux://settings", "/settings_grid");
    static final HashMap<String, ActionRouteData> SUPPORTED_SETTING_ACTIONS = new HashMap<String, ActionRouteData>() { // from class: com.oculus.vrshell.intents.SettingsIntentHandler.1
        {
            put("android.settings.SETTINGS", SettingsIntentHandler.DEFAULT_SETTINGS_ROUTE_DATA);
            put("android.settings.DATE_SETTINGS", new ActionRouteData("systemux://datetime"));
            put("android.settings.WIFI_SETTINGS", new ActionRouteData("systemux://wifi"));
            put("android.settings.BLUETOOTH_SETTINGS", new ActionRouteData("systemux://bluetooth"));
            put("android.settings.INTERNAL_STORAGE_SETTINGS", new ActionRouteData("systemux://storage_manager"));
            put("android.settings.MEMORY_CARD_SETTINGS", new ActionRouteData("systemux://storage_manager"));
            put("android.settings.INPUT_METHOD_SETTINGS", new ActionRouteData("systemux://settings", "/hands"));
            put("android.settings.DISPLAY_SETTINGS", new ActionRouteData("systemux://settings", "/display"));
            put("android.settings.LOCALE_SETTINGS", new ActionRouteData("systemux://settings", "/language_and_region"));
            put("android.settings.SECURITY_SETTINGS", new ActionRouteData("systemux://settings", "/security"));
        }
    };
}
