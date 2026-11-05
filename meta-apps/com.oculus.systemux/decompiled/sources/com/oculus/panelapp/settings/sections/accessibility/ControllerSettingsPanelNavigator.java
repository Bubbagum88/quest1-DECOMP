package com.oculus.panelapp.settings.sections.accessibility;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.settings.SettingsPanelApp;
import com.oculus.vrshell.SystemUXRoute;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ControllerSettingsPanelNavigator {
    private static final String CALIBRATION_PATH = "/calibration";
    private static final String CONTROLLER_QUERY_PARAM_NAME = "controller";
    private static final String FLOW_QUERY_PARAM_NAME = "flow";

    public static void openControllerSettings(SettingsPanelApp settingsPanelApp, String str, String str2) {
        settingsPanelApp.actionNavigate(SystemUXRoute.CONTROLLER_SETTINGS, new Uri.Builder().path(CALIBRATION_PATH).appendQueryParameter("flow", str).appendQueryParameter(CONTROLLER_QUERY_PARAM_NAME, str2).build().toString());
    }
}
