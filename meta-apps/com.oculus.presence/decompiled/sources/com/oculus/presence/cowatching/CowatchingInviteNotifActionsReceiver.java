package com.oculus.presence.cowatching;

import X.C00170Hu;
import X.C02000zV;
import X.C0PR;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.text.TextUtils;
import com.oculus.launch.DeeplinkTargetLaunchUtils;
import com.oculus.presence.logging.ALog;
import com.oculus.presence.logging.TelemetryUtils;
import com.oculus.presence.modulemanager.ModuleManager;
import com.oculus.presence.modules.launcher.LauncherModule;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class CowatchingInviteNotifActionsReceiver extends BroadcastReceiver {
    public static final String ACCEPTED_KEY = "accepted";
    public static final String APP_ID_KEY = "app_id";
    public static final String NOTIF_EXTRA_DATA_KEY = "extra_data";
    public static final String NOTIF_PROPERTIES_KEY = "notif_properties";
    public static final String PACKAGE_NAME_KEY = "package_name";
    public Context mContext;

    public static native boolean joinSession();

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        Object[] objArr;
        String str;
        Object[] objArr2;
        String str2;
        if (intent.getParcelableExtra("notif_properties") == null) {
            objArr2 = new Object[0];
            str2 = "Missing notification properties";
        } else {
            String stringExtra = intent.getStringExtra("extra_data");
            if (!TextUtils.isEmpty(stringExtra)) {
                this.mContext = context;
                try {
                    JSONObject jSONObject = new JSONObject(stringExtra);
                    if (jSONObject.has("accepted") && jSONObject.getBoolean("accepted")) {
                        if (!jSONObject.has("package_name")) {
                            C02000zV.A1K(CowatchingInviteNotifActionsReceiver.class, "Package name is missing from notification. Fail to join session");
                            return;
                        }
                        if (!jSONObject.has("app_id")) {
                            C02000zV.A1K(CowatchingInviteNotifActionsReceiver.class, "App ID is missing from notification. Fail to join session");
                            return;
                        }
                        String string = jSONObject.getString("package_name");
                        String string2 = jSONObject.getString("app_id");
                        TelemetryUtils.qplStartMarkerCowatchingOptInNotificationAccepted();
                        LauncherModule launcherModule = (LauncherModule) ModuleManager.getModule(LauncherModule.class);
                        if (launcherModule == null) {
                            objArr = new Object[0];
                            str = "Failed to require launcher.";
                        } else {
                            try {
                                C0PR.A00(this.mContext);
                                PackageManager packageManager = this.mContext.getPackageManager();
                                C0PR.A00(packageManager);
                                packageManager.getPackageInfo(string, 0);
                                if (joinSession()) {
                                    TelemetryUtils.qplPointMarkerCowatchingOptInNotificationAccepted("launch_package");
                                    launcherModule.launchWithUrl(C00170Hu.A08("apk://", string), null);
                                    return;
                                } else {
                                    objArr = new Object[0];
                                    str = "Failed to join session.";
                                }
                            } catch (PackageManager.NameNotFoundException unused) {
                                TelemetryUtils.qplCancelMarkerCowatchingOptInNotificationAccepted("app_not_installed_reroute_to_store");
                                launcherModule.launchWithUrl("systemux://store", C00170Hu.A08(DeeplinkTargetLaunchUtils.HOME_LINK_PDP, string2));
                                return;
                            }
                        }
                        ALog.A01(CowatchingInviteNotifActionsReceiver.class, str, objArr);
                        return;
                    }
                    return;
                } catch (JSONException e) {
                    ALog.A01(CowatchingInviteNotifActionsReceiver.class, "Unable to parse JSON for extra data", e);
                    return;
                }
            }
            objArr2 = new Object[0];
            str2 = "Missing extra data for parsing";
        }
        ALog.A01(CowatchingInviteNotifActionsReceiver.class, str2, objArr2);
    }
}
