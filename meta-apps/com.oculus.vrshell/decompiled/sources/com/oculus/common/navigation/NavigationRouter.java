package com.oculus.common.navigation;

import android.content.ActivityNotFoundException;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.ActivityInfo;
import android.content.pm.PackageManager;
import android.content.pm.ResolveInfo;
import android.net.Uri;
import android.os.Bundle;
import android.os.RemoteException;
import android.os.Trace;
import android.util.Log;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.google.common.base.Preconditions;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.os.VrFocusManager;
import com.oculus.vrshell.SystemUXRoute;
import java.util.Arrays;
import java.util.EnumSet;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Optional;
import java.util.Set;
import java.util.function.Consumer;
import java.util.function.Function;
import jp.co.omronsoft.iwnnime.ml.iwnn.iWnnEngine;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class NavigationRouter {
    private static Map<String, Set<String>> supportedReceiverActions;
    public boolean mCurrentAppHasFocus = false;
    private final VrFocusManager mVrFocusManager = new VrFocusManager();
    private static final String TAG = LoggingUtil.tag(NavigationRouter.class);
    private static final EnumSet<SystemUXRoute> systemUXRoutesSupportedInOverlay = EnumSet.of(SystemUXRoute.AUI_CHATS, SystemUXRoute.AUI_MESSENGER, SystemUXRoute.AUI_MESSENGER_CALL, SystemUXRoute.AUI_PARTIES, SystemUXRoute.AUI_PEOPLE, SystemUXRoute.AUI_PEOPLE_FB, SystemUXRoute.AUI_PROFILE, SystemUXRoute.AUI_SOCIAL, SystemUXRoute.AUI_SOCIAL_PARTIES, SystemUXRoute.AUI_SOCIAL_REAUTH, SystemUXRoute.AUI_SOCIAL_SETTINGS, SystemUXRoute.AUI_SOCIAL_V2, SystemUXRoute.AVATAR_EDITOR, SystemUXRoute.BUG_REPORT, SystemUXRoute.DATE_TIME_SETTINGS, SystemUXRoute.DEFAULT_BROWSER, SystemUXRoute.DOGFOOD_HUB, SystemUXRoute.EVENTS, SystemUXRoute.FBCONNECT, SystemUXRoute.FILE_MANAGER, SystemUXRoute.FRIENDS, SystemUXRoute.GAMING_ACTIVITY, SystemUXRoute.GUARDIAN_SETUP, SystemUXRoute.GUARDIAN_SETUP_ROOMSCALE, SystemUXRoute.GUARDIAN_SETUP_STATIONARY, SystemUXRoute.HAND_TRACKING_NUX, SystemUXRoute.INVITE_FRIENDS, SystemUXRoute.KEYBOARD, SystemUXRoute.LAUNCH_IAP, SystemUXRoute.LOCKPATTERN, SystemUXRoute.MEDIA_PREVIEW, SystemUXRoute.MESSAGES, SystemUXRoute.NOTIFICATIONS, SystemUXRoute.OVERLAY_AVATAR_EDITOR, SystemUXRoute.REMOTE_DESKTOP, SystemUXRoute.SETTINGS, SystemUXRoute.SHARE_MEDIA, SystemUXRoute.SHARE_SHEET_V2, SystemUXRoute.SOCIAL_OVERLAY_PANEL, SystemUXRoute.SOCIAL_REQUESTS, SystemUXRoute.SOCIAL, SystemUXRoute.STORAGE_MANAGER, SystemUXRoute.STORE, SystemUXRoute.TV, SystemUXRoute.USER_BLOCK, SystemUXRoute.USER_FRIEND_REQUEST, SystemUXRoute.USER_REPORT, SystemUXRoute.USER_UNBLOCK);
    private static final EnumSet<SystemUXRoute> shellEnvBlocklistOfOverlaySupportedSystemUXRoutes = EnumSet.of(SystemUXRoute.KEYBOARD);
    private static final Set<String> reprojectedOSDialogActivitiesSupportedInOverlay = new HashSet(Arrays.asList("android/com.android.server.power.ShutdownConfirmActivity", "com.android.permissioncontroller/com.android.permissioncontroller.permission.ui.GrantPermissionsActivity", "com.oculus.os.vrusb/com.oculus.os.vrusb.MtpAlertActivity"));

    public static native void nativeInitNavigationContextServer(Context context);

    public NavigationRouter() {
        NavigationRouterContentProvider.mNavigationRouter = this;
    }

    public static boolean isAccessTokenChangedAction(Intent intent) {
        return "com.oculus.horizon.ACCESS_TOKEN_CHANGED".equals(intent.getAction());
    }

    public static boolean isLaunchAction(Intent intent) {
        String action = intent.getAction();
        return "com.oculus.vrshell.intent.action.LAUNCH".equals(action) || "com.oculus.assistant.LAUNCH".equals(action) || "com.oculus.vrshell.intent.action.CONTINUE_ABUSE_REPORT".equals(action);
    }

    public final void submitAsLaunchIntent(Context context, Intent intent) {
        Trace.beginSection("NavigationRouter.submitAsLaunchIntent");
        if (!isLaunchAction(intent)) {
            intent.setAction("com.oculus.vrshell.intent.action.LAUNCH");
        }
        if (shouldLaunchAsOverlay(intent)) {
            startOverlayIntent(context, intent);
        } else {
            launchShellEnvActivity(context, context.getPackageManager(), intent, false);
        }
        Trace.endSection();
    }

    public final boolean needsUpgradeToLaunchIntent(long j) {
        return j == 0 || !isShellInForeground();
    }

    public static void startOverlayIntent(Context context, Intent intent) {
        intent.setComponent(new ComponentName(context.getPackageName(), "com.oculus.shellenv".equals(intent.getStringExtra("intent_pkg")) ? "com.oculus.vrshell.ShellEnvOverlayService" : "com.oculus.vrshell.ShellOverlayService"));
        context.startService(intent);
    }

    public final void launchShellEnvActivity(Context context, PackageManager packageManager, Intent intent, boolean z) {
        if ("com.oculus.shellenv.SHELL_ENV_CMD".equals(intent.getAction())) {
            return;
        }
        Assertions.assertNotNull(packageManager);
        Intent intent2 = (Intent) Preconditions.checkNotNull(packageManager.getLaunchIntentForPackage("com.oculus.shellenv"));
        if (!isShellInForeground()) {
            intent2.addFlags(iWnnEngine.WNNWORD_ATTRIBUTE_CORRECTION_WORD);
            intent2.addFlags(67108864);
        }
        intent2.setData(intent.getData());
        intent2.putExtras(intent);
        intent2.putExtra("forwarded_intent_original_action", intent.getAction());
        if (!z && shouldShellEnvUseMinOverlay(extractSystemUXRouteStringFromIntent(intent))) {
            intent2.putExtra("start_in_min_overlay", true);
        }
        try {
            context.startActivity(intent2);
        } catch (ActivityNotFoundException e) {
            Log.wtf(TAG, "Launching into ShellEnv was attempted and failed, even though it passed the initial PackageManager check.", e);
        }
    }

    public final boolean shouldLaunchAsOverlay(Intent intent) {
        Log.d(TAG, "shouldLaunchAsOverlay");
        if (intent.getBooleanExtra("launch_in_home", false)) {
            Log.d(TAG, "shouldLaunchAsOverlay == false (launch in home extra)");
            return false;
        }
        if (isShellInForeground()) {
            Log.d(TAG, "shouldLaunchAsOverlay == false (shell foreground)");
            return false;
        }
        if (isReprojectedOSDialogLaunchIntent(intent)) {
            Log.d(TAG, "shouldLaunchAsOverlay == true (is reprojected os dialog)");
            return true;
        }
        if (isSystemUxRouteFocusAware(extractSystemUXRouteStringFromIntent(intent))) {
            Log.d(TAG, "shouldLaunchAsOverlay == true (focus aware and valid route");
            return true;
        }
        Log.d(TAG, "shouldLaunchAsOverlay == false");
        return false;
    }

    public static SystemUXRoute extractSystemUXRouteFromIntent(Intent intent) {
        String strExtractSystemUXRouteStringFromIntent = extractSystemUXRouteStringFromIntent(intent);
        Log.d(TAG, "systemUxRouteString = " + strExtractSystemUXRouteStringFromIntent);
        SystemUXRoute systemUXRouteFromPath = SystemUXRoute.fromPath(strExtractSystemUXRouteStringFromIntent);
        if (systemUXRouteFromPath != null) {
            Log.d(TAG, "systemUXRoute = " + systemUXRouteFromPath.toString());
        } else {
            Log.d(TAG, "Invalid SystemUxRoute");
        }
        return systemUXRouteFromPath;
    }

    private boolean shouldShellEnvUseMinOverlay(String str) {
        if (str == null) {
            return false;
        }
        SystemUXRoute systemUXRouteFromPath = SystemUXRoute.fromPath(str);
        if (systemUXRouteFromPath == null || !shellEnvBlocklistOfOverlaySupportedSystemUXRoutes.contains(systemUXRouteFromPath)) {
            return isSystemUxRouteFocusAware(str);
        }
        return false;
    }

    private static boolean isSystemUxRouteFocusAware(String str) {
        if (str == null) {
            return false;
        }
        if (str.startsWith("systemux://dialog") && !str.startsWith("systemux://dialog/oculus_link_disconnected")) {
            return true;
        }
        SystemUXRoute systemUXRouteFromPath = SystemUXRoute.fromPath(str);
        return systemUXRouteFromPath != null && systemUXRoutesSupportedInOverlay.contains(systemUXRouteFromPath);
    }

    public static boolean isJourneyOfTheGodDemoStoreLaunch(Intent intent) {
        Bundle extras = intent.getExtras();
        return extras != null && "gg.trs.grappa_demo".equals(extras.get("intent_pkg")) && "com.oculus.vrshell.home".equals(getIntentDataString(intent));
    }

    public static String getIntentDataString(Intent intent) {
        Uri data = intent.getData();
        if (data == null) {
            return null;
        }
        if ("apk".equals(data.getScheme())) {
            return data.getAuthority();
        }
        return data.toString();
    }

    private static String extractSystemUXRouteStringFromIntent(Intent intent) {
        Bundle extras;
        Object obj;
        String intentDataString = getIntentDataString(intent);
        if (isJourneyOfTheGodDemoStoreLaunch(intent)) {
            return SystemUXRoute.STORE.path();
        }
        if (intentDataString != null || (extras = intent.getExtras()) == null || (obj = extras.get("intent_data")) == null) {
            return intentDataString;
        }
        String strValueOf = String.valueOf(obj);
        Log.d(TAG, "Data URI is " + strValueOf);
        return strValueOf;
    }

    public static boolean isVrDesktopLaunchIntent(Intent intent) {
        return "com.oculus.vrshell.desktop".equals(extractSystemUXRouteStringFromIntent(intent));
    }

    private static boolean isReprojectedOSDialogLaunchIntent(Intent intent) {
        Bundle extras;
        String string;
        Uri uri;
        String intentDataString = getIntentDataString(intent);
        if (intentDataString == null || !"com.oculus.vrshell.desktop".equals(intentDataString) || (extras = intent.getExtras()) == null || (string = extras.getString("uri")) == null || (uri = Uri.parse(string)) == null || !"vrdesktop".equals(uri.getScheme())) {
            return false;
        }
        Set<String> set = reprojectedOSDialogActivitiesSupportedInOverlay;
        StringBuilder sb = new StringBuilder();
        sb.append(uri.getEncodedAuthority());
        sb.append(uri.getEncodedPath());
        return set.contains(sb.toString());
    }

    public final Optional<PrimaryPackage> getPrimaryPackage() {
        return getImmersiveApp().map(new Function() { // from class: com.oculus.common.navigation.-$$Lambda$867fnmULsAw2dIj1RqhytSI-XJM
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return new PrimaryPackage((String) obj);
            }
        });
    }

    public final Optional<String> getImmersiveApp() {
        try {
            VrFocusManager.ImmersiveApp immersiveApp = this.mVrFocusManager.getImmersiveApp();
            if (immersiveApp != null) {
                return Optional.of(immersiveApp.packageName);
            }
        } catch (RemoteException e) {
            Log.e(TAG, "Could not get immersive app from VrFocus", e);
        }
        return Optional.empty();
    }

    public final boolean isShellInForeground() {
        Optional<String> immersiveApp = getImmersiveApp();
        return immersiveApp.isPresent() && immersiveApp.get().equals("com.oculus.shellenv");
    }

    public static boolean isIntentForReceiver(Context context, Intent intent, String str) {
        if (supportedReceiverActions == null) {
            supportedReceiverActions = new HashMap();
            PackageManager packageManager = context.getApplicationContext().getPackageManager();
            if (packageManager != null) {
                Intent intent2 = new Intent();
                intent2.setPackage(context.getPackageName());
                for (ResolveInfo resolveInfo : packageManager.queryBroadcastReceivers(intent2, 64)) {
                    final HashSet hashSet = new HashSet();
                    Optional.ofNullable(resolveInfo).map(new Function() { // from class: com.oculus.common.navigation.-$$Lambda$NavigationRouter$NdS93y9AwN3vrMnCI0hCWF2f6GU
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((ResolveInfo) obj).filter;
                        }
                    }).map(new Function() { // from class: com.oculus.common.navigation.-$$Lambda$NavigationRouter$yYtV0SK6h6npmc4Ii_MhYjPgRsA
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((IntentFilter) obj).actionsIterator();
                        }
                    }).ifPresent(new Consumer() { // from class: com.oculus.common.navigation.-$$Lambda$NavigationRouter$pPdyAx5Oy7moUmq8n7hVEJQ6wMY
                        @Override // java.util.function.Consumer
                        public final void accept(Object obj) {
                            ((Iterator) obj).forEachRemaining(new Consumer() { // from class: com.oculus.common.navigation.-$$Lambda$NavigationRouter$PB2Xt0ciWcDKQKc6anbTpl91qEY
                                @Override // java.util.function.Consumer
                                public final void accept(Object obj2) {
                                    set.add((String) obj2);
                                }
                            });
                        }
                    });
                    Optional.ofNullable(resolveInfo).map(new Function() { // from class: com.oculus.common.navigation.-$$Lambda$NavigationRouter$-FvzA0UkYdyyeQImM2D3cHDZIQA
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((ResolveInfo) obj).activityInfo;
                        }
                    }).map(new Function() { // from class: com.oculus.common.navigation.-$$Lambda$NavigationRouter$tI2Z49mrYWyErkw-OMRnIpFO348
                        @Override // java.util.function.Function
                        public final Object apply(Object obj) {
                            return ((ActivityInfo) obj).name;
                        }
                    }).ifPresent(new Consumer() { // from class: com.oculus.common.navigation.-$$Lambda$NavigationRouter$mkLtyO_gnpaR4gdHVKYjFvG4JgQ
                        @Override // java.util.function.Consumer
                        public final void accept(Object obj) {
                            NavigationRouter.supportedReceiverActions.put((String) obj, hashSet);
                        }
                    });
                }
            }
        }
        Set<String> set = supportedReceiverActions.get(str);
        if (set != null && set.contains(intent.getAction())) {
            return true;
        }
        Log.w(TAG, String.format("Unexpected action %s sent to receiver %s", intent.getAction(), str));
        return false;
    }
}
