package com.oculus.launch;

import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.os.Bundle;
import com.facebook.secure.intent.plugins.IntentLaunchObservingPlugin;
import com.facebook.secure.intent.plugins.IntentLaunchingPlugin;
import com.oculus.ipc.client.CallerIdentityHandshakeClient;
import com.oculus.ipc.common.Constants;
import java.util.List;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C003303x;
import kotlin.C005205q;
import kotlin.C05m;
import kotlin.C06180lJ;
import kotlin.C06590m4;
import kotlin.C06680mH;
import kotlin.C06710mL;
import kotlin.C06720mM;
import kotlin.C08C;
import kotlin.C08G;
import kotlin.C0Qr;
import kotlin.C0Qt;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class DeeplinkTargetLaunchUtils {
    public static final String ACTION_LAUNCH = "com.oculus.vrshell.intent.action.LAUNCH";
    public static final String DESTINATION_API_NAME = "destination_api_name";
    public static final String HOME_LINK_PDP = "/item/";
    public static final String INTENT_KEY_COMMAND = "intent_cmd";
    public static final String INTENT_KEY_DEEPLINK_MESSAGE = "deeplink_message";
    public static final String INTENT_KEY_LAUNCH_SOURCE = "launch_source";
    public static final String INTENT_KEY_LAUNCH_SOURCE_OTHER_APP = "OTHER_APP";
    public static final String INTENT_KEY_SKIP_DESTINATION_UI = "skipDestinationUi";
    public static final String INTENT_KEY_SKIP_LAUNCH_CHECKS = "skipLaunchChecks";
    public static final String INTENT_KEY_SOCIAL_LAUNCH = "ovr_social_launch";
    public static final String INTENT_KEY_TYPE = "type";
    public static final String INTENT_KEY_TYPE_DEEPLINK = "DEEPLINK";
    public static final String LOBBY_SESSION_ID = "lobby_session_id";
    public static final String MATCH_SESSION_ID = "match_session_id";
    public static final String PARAM_APP_ID = "target_app_id";
    public static final String PARAM_DEEPLINK_MESSAGE = "deeplink_message";
    public static final String PARAM_DEEPLINK_OPTIONS = "deeplink_options";
    public static final String PARAM_INTENT_DATA = "intent_data";
    public static final String PARAM_URI = "uri";
    public static final String ROOM_ID = "room_id";
    public static final String SHELL_PACKAGE = "com.oculus.vrshell";
    public static final String TAG = "DeeplinkTargetLaunchUtils";
    public static final String URL_QUERY_INTENT_CMD = "intent_cmd=";

    @Nullable
    public static Intent A00(Context context, String str, @Nullable String str2, boolean z) throws PackageManager.NameNotFoundException {
        Intent launchIntentForPackage;
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            launchIntentForPackage = null;
        } else if (z) {
            launchIntentForPackage = packageManager.getLaunchIntentForPackage(str);
            if (launchIntentForPackage == null) {
                C0Qr.A0D(TAG, "Attempt to launch directly failed, unable to resolve launch intent!");
                launchIntentForPackage = null;
            } else {
                launchIntentForPackage.setAction("com.oculus.vrshell.intent.action.LAUNCH");
            }
        } else {
            Intent launchIntentForPackage2 = packageManager.getLaunchIntentForPackage("com.oculus.vrshell");
            launchIntentForPackage = null;
            if (launchIntentForPackage2 == null) {
                C0Qr.A0D(TAG, "Attempt to launch through Shell failed, unable to resolve launch intent!");
            } else {
                try {
                    ApplicationInfo applicationInfo = packageManager.getApplicationInfo("com.oculus.vrshell", 0);
                    Bundle bundleA06 = AnonymousClass000.A06();
                    bundleA06.putBinder(Constants.EXTRA_KEY_HANDSHAKE_BINDER, new CallerIdentityHandshakeClient.CustomBinder(applicationInfo.uid));
                    launchIntentForPackage2.setAction("com.oculus.vrshell.intent.action.LAUNCH");
                    launchIntentForPackage2.setData(Uri.parse(C003303x.A02("apk://", str)));
                    launchIntentForPackage2.putExtras(bundleA06);
                    launchIntentForPackage = launchIntentForPackage2;
                } catch (PackageManager.NameNotFoundException e) {
                    C0Qr.A0I(TAG, "Attempt to launch through Shell failed, package not found!", e);
                }
            }
        }
        if (launchIntentForPackage == null) {
            C0Qr.A0Q(TAG, "Could not get launch intent for %s", str);
            return null;
        }
        launchIntentForPackage.putExtra("intent_cmd", str2);
        launchIntentForPackage.putExtra(INTENT_KEY_SKIP_DESTINATION_UI, true);
        launchIntentForPackage.putExtra("uri", str2);
        launchIntentForPackage.putExtra(INTENT_KEY_SKIP_LAUNCH_CHECKS, false);
        return launchIntentForPackage;
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x001b A[Catch: JSONException -> 0x0024, TryCatch #0 {JSONException -> 0x0024, blocks: (B:4:0x0003, B:6:0x0009, B:8:0x001f, B:7:0x001b), top: B:13:0x0003 }] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.content.Intent A01(android.content.Context r4, java.lang.String r5, @javax.annotation.Nullable java.lang.String r6, boolean r7) {
        /*
            r3 = 0
            if (r6 == 0) goto L1b
            boolean r0 = r6.isEmpty()     // Catch: org.json.JSONException -> L24
            if (r0 != 0) goto L1b
            org.json.JSONObject r2 = kotlin.C08540qd.A12(r6)     // Catch: org.json.JSONException -> L24
            org.json.JSONObject r1 = kotlin.AnonymousClass001.A05()     // Catch: org.json.JSONException -> L24
            java.lang.String r0 = "ovr_social_launch"
            r1.put(r0, r2)     // Catch: org.json.JSONException -> L24
            java.lang.String r0 = r1.toString()     // Catch: org.json.JSONException -> L24
            goto L1f
        L1b:
            java.lang.String r0 = A02(r3)     // Catch: org.json.JSONException -> L24
        L1f:
            android.content.Intent r3 = A00(r4, r5, r0, r7)     // Catch: org.json.JSONException -> L24
            return r3
        L24:
            r2 = move-exception
            java.lang.String r1 = com.oculus.launch.DeeplinkTargetLaunchUtils.TAG
            java.lang.String r0 = "Failed to parse arguments"
            kotlin.C0Qr.A0H(r1, r0, r2)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.launch.DeeplinkTargetLaunchUtils.A01(android.content.Context, java.lang.String, java.lang.String, boolean):android.content.Intent");
    }

    public static String A02(@Nullable String str) throws JSONException {
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        jSONObjectA05.put("type", INTENT_KEY_TYPE_DEEPLINK);
        jSONObjectA05.put(INTENT_KEY_LAUNCH_SOURCE, INTENT_KEY_LAUNCH_SOURCE_OTHER_APP);
        if (str == null) {
            str = "";
        }
        jSONObjectA05.put("deeplink_message", str);
        JSONObject jSONObjectA052 = AnonymousClass001.A05();
        jSONObjectA052.put("ovr_social_launch", jSONObjectA05);
        return jSONObjectA052.toString();
    }

    /* JADX WARN: Type inference failed for: r2v1, types: [X.05q] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.05m] */
    public static boolean A03(Context context, Intent intent) {
        C005205q c005205q;
        intent.getPackage();
        boolean zContains = C06180lJ.A00.contains(intent.getPackage());
        String str = TAG;
        if (zContains) {
            C0Qr.A0E(str, "Secure launching family intent.");
            return C06720mM.A00().A03(context, intent);
        }
        C0Qr.A0E(str, "Secure launching third party intent.");
        C06710mL c06710mLA00 = C06710mL.A00();
        synchronized (c06710mLA00) {
            C005205q c005205q2 = c06710mLA00.A02;
            c005205q = c005205q2;
            if (c005205q2 == null) {
                C05m c05m = c06710mLA00.A07;
                final C05m c05m2 = c05m;
                if (c05m == null) {
                    final C06680mH c06680mH = C06710mL.A0H;
                    final C0Qt c0Qt = C06710mL.A0G;
                    final C06590m4 c06590m4 = C06710mL.A0I;
                    ?? r3 = new C08C(c06680mH, c06590m4, c0Qt) { // from class: X.05m
                        public final C06290lW A00 = C06280lV.A00();

                        @Override // kotlin.C08C
                        public final boolean A07(Context context2, ComponentInfo componentInfo) {
                            if (componentInfo.applicationInfo == null) {
                                this.A01.report("ThirdPartyIntentScope", "Null application info.", null);
                                return false;
                            }
                            try {
                                return !this.A00.A05(context2, C06290lW.A01(context2, r0.uid));
                            } catch (SecurityException e) {
                                this.A01.report("ThirdPartyIntentScope", AnonymousClass000.A0U(componentInfo.packageName, AnonymousClass000.A0e("Unexpected exception in checking trusted app for ")), e);
                                synchronized (super.A00) {
                                    return true;
                                }
                            }
                        }

                        @Override // kotlin.InterfaceC06630mA
                        public final Integer A3W() {
                            return AnonymousClass004.A0B;
                        }
                    };
                    c06710mLA00.A07 = r3;
                    c05m2 = r3;
                }
                final List<IntentLaunchingPlugin> list = c06710mLA00.A0C;
                final List<IntentLaunchObservingPlugin> list2 = c06710mLA00.A0B;
                ?? r2 = new C08G(c05m2, list, list2) { // from class: X.05q
                };
                c06710mLA00.A02 = r2;
                c005205q = r2;
            }
        }
        return c005205q.A03(context, intent);
    }
}
