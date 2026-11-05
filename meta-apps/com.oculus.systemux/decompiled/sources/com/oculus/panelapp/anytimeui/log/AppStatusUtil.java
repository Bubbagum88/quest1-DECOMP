package com.oculus.panelapp.anytimeui.log;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.panelapp.anytimeui.AnytimeUIAndroidPanelApp;
import com.oculus.panelapp.anytimeui.bar.apps.AppPanelData;
import com.oculus.panelapp.anytimeui.nux.TutorialDialogs.AdaptabilityTutorial;
import com.oculus.panelapp.anytimeui.utils.DynamicAppsUtil;
import java.util.ArrayList;
import java.util.HashMap;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AppStatusUtil {
    private static final String IPC_APP_PANEL_ID = "panelId";
    private static final String IPC_APP_STATUS_BACKGROUND = "Background";
    private static final String IPC_APP_STATUS_FOCUSED = "Focused";
    private static final String IPC_APP_STATUS_FOREGROUND = "Foreground";
    private static final String IPC_APP_STATUS_IMMERSIVE = "Immersive";
    private static final String IPC_APP_STATUS_NAME = "name";
    private static final String IPC_APP_STATUS_PANELS = "panels";
    private static final String IPC_APP_STATUS_STATE = "state";
    private static final String IPC_APP_STATUS_THEATERSCREEN = "TheaterScreen";
    private static final String IPC_APP_STATUS_URI = "uri";
    private static final String OCULUS_PWA_PACKAGE_PREFIX = "oculuspwa";

    public HashMap<String, AppPanelData> buildRunningApps(AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp, @Nullable String str, JSONArray jSONArray) throws JSONException {
        String str2 = str;
        HashMap<String, AppPanelData> map = new HashMap<>();
        DynamicAppsUtil dynamicAppsUtil = anytimeUIAndroidPanelApp.getDynamicAppsUtil();
        int i = 0;
        while (i < jSONArray.length()) {
            JSONObject jSONObject = jSONArray.getJSONObject(i);
            JSONArray jSONArray2 = (JSONArray) jSONObject.get(IPC_APP_STATUS_PANELS);
            ArrayList arrayList = new ArrayList();
            AppPanelData.Builder builder = new AppPanelData.Builder();
            String str3 = (String) jSONObject.get("name");
            String str4 = null;
            String appPackageName = dynamicAppsUtil.getAppPackageName(str3, str2);
            int i2 = 0;
            while (i2 < jSONArray2.length()) {
                JSONObject jSONObject2 = jSONArray2.getJSONObject(i2);
                if (jSONObject2.has("uri")) {
                    String string = jSONObject2.getString("uri");
                    str4 = string;
                    appPackageName = dynamicAppsUtil.getAppPackageName(str3, str2, string);
                }
                if (jSONObject2.get("state").equals(IPC_APP_STATUS_FOCUSED)) {
                    builder.hasFocusedPanels(true).hasForegroundedPanels(true);
                    maybeInitializeAdaptabilityTutorial(appPackageName, anytimeUIAndroidPanelApp);
                } else if (jSONObject2.get("state").equals(IPC_APP_STATUS_FOREGROUND)) {
                    builder.hasForegroundedPanels(true);
                } else if (jSONObject2.get("state").equals(IPC_APP_STATUS_BACKGROUND)) {
                    builder.hasBackgroundedPanels(true);
                } else if (jSONObject2.get("state").equals(IPC_APP_STATUS_IMMERSIVE)) {
                    builder.hasImmersivePanels(true);
                } else if (jSONObject2.get("state").equals(IPC_APP_STATUS_THEATERSCREEN)) {
                    builder.hasTheaterScreenPanels(true);
                }
                arrayList.add(Integer.valueOf(jSONObject2.getInt("panelId")));
                i2++;
                str2 = str;
            }
            if (appPackageName != null) {
                boolean z = !map.containsKey(appPackageName);
                boolean z2 = map.containsKey(appPackageName) && builder.getHasForegroundedPanels();
                if (z || z2) {
                    builder.panelIds(arrayList);
                    if (str4 == null) {
                        str4 = "";
                    }
                    builder.uri(str4);
                    map.put(appPackageName, builder.build());
                }
            }
            i++;
            str2 = str;
        }
        return map;
    }

    private void maybeInitializeAdaptabilityTutorial(@Nullable String str, AnytimeUIAndroidPanelApp anytimeUIAndroidPanelApp) {
        if (str != null) {
            if (str.split("\\.")[0].equals(OCULUS_PWA_PACKAGE_PREFIX) || str.equals("com.oculus.browser") || str.equals("com.oculus.tv")) {
                AdaptabilityTutorial.maybeInitializePanelAdaptabilityDialogs(anytimeUIAndroidPanelApp);
            }
        }
    }
}
