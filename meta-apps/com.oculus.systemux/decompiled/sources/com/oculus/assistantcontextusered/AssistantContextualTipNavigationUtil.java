package com.oculus.assistantcontextusered;

import android.content.Context;
import android.content.pm.PackageManager;
import com.facebook.debug.log.BLog;
import com.facebook.proguard.annotations.DoNotStripAny;
import java.util.Arrays;
import java.util.List;
import javax.annotation.Nullable;

@DoNotStripAny
/* loaded from: classes.dex */
public final class AssistantContextualTipNavigationUtil {
    private static final String SYSTEM_UX_PACKAGE_NAME = "com.oculus.systemux";
    public static final String TAG = "AssistantContextualTipNavigationUtil";

    public static void activeAppChanged(Context context, @Nullable String str) {
        String appName;
        if (isPackageSystemShell(str)) {
            BLog.e(TAG, "Will not send an event because it's shell");
        } else {
            if (str == null || (appName = getAppName(str, context)) == null) {
                return;
            }
            AssistantContextualTipUtil.sendAction(ContextualTipsAction.APP_OPEN, context, appName);
        }
    }

    @Nullable
    public static String getAppName(String str, Context context) {
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager == null) {
                return null;
            }
            return packageManager.getApplicationLabel(packageManager.getApplicationInfo(str, 0)).toString();
        } catch (PackageManager.NameNotFoundException e) {
            BLog.e(TAG, e, "could not get the app name: %s", str);
            return null;
        }
    }

    public static void activePanelAppsChanged(Context context, String str) {
        String recentAppId = getRecentAppId(str);
        if (recentAppId == null || isPackageNameSystemUx(recentAppId)) {
            return;
        }
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.PANEL_OPEN, context, recentAppId);
    }

    public static void screenRecordingStopped(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.SCREEN_RECORDING_STOPPED, context);
    }

    public static void screenshotTakenAction(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.SCREENSHOT_TAKEN, context);
    }

    public static void socialPanelOpen(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.PARTIES_OPENED, context);
    }

    public static void socialPanelClosed(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.PARTIES_CLOSED, context);
    }

    public static void quickSettingsPanelOpen(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.QUICK_SETTINGS_OPENED, context);
    }

    public static void quickSettingsPanelClosed(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.QUICK_SETTINGS_CLOSED, context);
    }

    public static void sharePanelOpened(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.SHARE_PANEL_OPENED, context);
    }

    public static void sharePanelClosed(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.SHARE_PANEL_CLOSED, context);
    }

    public static void appLibraryOpened(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.APP_LIBRARY_OPENED, context);
    }

    public static void appLibraryClosed(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.APP_LIBRARY_CLOSED, context);
    }

    public static void notificationPanelOpened(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.NOTIFICATION_PANEL_OPENED, context);
    }

    public static void notificationPanelClosed(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.NOTIFICATION_PANEL_CLOSED, context);
    }

    public static void homePanelOpened(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.HOME_PANEL_OPENED, context);
    }

    public static void homePanelClosed(Context context) {
        AssistantContextualTipUtil.sendAction(ContextualTipsAction.HOME_PANEL_CLOSED, context);
    }

    private static boolean isPackageSystemShell(@Nullable String str) {
        if (str == null || str.isEmpty()) {
            return false;
        }
        return Arrays.asList("com.oculus.shellenv", "com.oculus.vrshell.home", "com.oculus.vrshell").contains(str);
    }

    private static boolean isPackageNameSystemUx(@Nullable String str) {
        return str != null && str.contains("com.oculus.systemux");
    }

    @Nullable
    private static String getRecentAppId(String str) {
        if (str.isEmpty()) {
            return null;
        }
        List listAsList = Arrays.asList(str.split("\\,"));
        if (listAsList.isEmpty()) {
            return null;
        }
        return (String) listAsList.get(Math.max(0, listAsList.size() - 1));
    }
}
