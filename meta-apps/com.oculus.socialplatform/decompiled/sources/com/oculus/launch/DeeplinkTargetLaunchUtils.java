package com.oculus.launch;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.ApplicationInfo;
import android.content.pm.ComponentInfo;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.text.TextUtils;
import com.facebook.acra.NativeCrashDumpReporterUtil;
import com.oculus.ipc.client.CallerIdentityHandshakeClient;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import javax.annotation.Nullable;
import kotlin.AbstractC02030Ji;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass089;
import kotlin.C08A;
import kotlin.C0P1;
import kotlin.C0r0;
import kotlin.C16C;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2Fe;
import kotlin.C2Fg;
import kotlin.C2Fi;
import kotlin.C2Fj;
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
    public static Intent getLaunchIntentFromDeeplinkExtras(Context context, String str, @Nullable String str2, boolean z) {
        String intentCmdWithDetails;
        if (str2 != null) {
            try {
                if (!str2.isEmpty()) {
                    intentCmdWithDetails = getIntentCmdWithDetails(C1Ge.A0t(str2));
                    return getLaunchIntentFromDeeplinkCommand(context, str, intentCmdWithDetails, z);
                }
            } catch (JSONException e) {
                C0P1.A04(TAG, "Failed to parse arguments", e);
                return null;
            }
        }
        intentCmdWithDetails = getIntentCmd(null);
        return getLaunchIntentFromDeeplinkCommand(context, str, intentCmdWithDetails, z);
    }

    @Nullable
    public static Intent getLaunchIntentFromSystemActionRedirect(String str) {
        if (str != null && !str.isEmpty()) {
            try {
                Intent intent = new Intent();
                intent.setPackage("com.oculus.vrshell");
                intent.setAction("com.oculus.vrshell.intent.action.LAUNCH");
                JSONObject A0t = C1Ge.A0t(str);
                Iterator<String> keys = A0t.keys();
                while (keys.hasNext()) {
                    String A0d = AnonymousClass001.A0d(keys);
                    String optString = A0t.optString(A0d);
                    if (optString != null) {
                        intent.putExtra(A0d, optString);
                    }
                }
                return intent;
            } catch (JSONException unused) {
            }
        }
        return null;
    }

    @Nullable
    public static Intent buildShellAppLaunchIntent(String str, PackageManager packageManager) {
        Intent launchIntentForPackage = packageManager.getLaunchIntentForPackage("com.oculus.vrshell");
        if (launchIntentForPackage == null) {
            C0P1.A01(TAG, "Attempt to launch through Shell failed, unable to resolve launch intent!");
            return null;
        }
        try {
            ApplicationInfo applicationInfo = packageManager.getApplicationInfo("com.oculus.vrshell", 0);
            Bundle A00 = AnonymousClass002.A00();
            CallerIdentityHandshakeClient.addToBundle(A00, applicationInfo.uid);
            launchIntentForPackage.setAction("com.oculus.vrshell.intent.action.LAUNCH");
            launchIntentForPackage.setData(C1Gc.A0J("apk://", str));
            launchIntentForPackage.putExtras(A00);
            return launchIntentForPackage;
        } catch (PackageManager.NameNotFoundException e) {
            C0P1.A05(TAG, "Attempt to launch through Shell failed, package not found!", e);
            return null;
        }
    }

    /* JADX WARN: Type inference failed for: r2v1, types: [X.2Fi] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.08A] */
    public static C2Fi A00() {
        C2Fi c2Fi;
        C2Fe A00 = C2Fe.A00();
        synchronized (A00) {
            C2Fi c2Fi2 = A00.A01;
            c2Fi = c2Fi2;
            if (c2Fi2 == null) {
                C08A c08a = A00.A04;
                C08A c08a2 = c08a;
                if (c08a == null) {
                    ?? r3 = new C0r0(C2Fe.A0G, C2Fe.A0H, C2Fe.A0F) { // from class: X.08A
                        public final C069515y A00 = C069615z.A00();

                        /* JADX WARN: Incorrect types in method signature: (Landroid/content/Intent;Landroid/content/Context;Ljava/lang/String;Ljava/util/List<+Landroid/content/pm/ComponentInfo;>;)Landroid/content/Intent; */
                        /* JADX WARN: Removed duplicated region for block: B:33:0x009e A[SYNTHETIC] */
                        /* JADX WARN: Removed duplicated region for block: B:35:? A[LOOP:1: B:20:0x0047->B:35:?, LOOP_END, SYNTHETIC] */
                        @javax.annotation.Nullable
                        /*
                            Code decompiled incorrectly, please refer to instructions dump.
                            To view partially-correct add '--show-bad-code' argument
                        */
                        private android.content.Intent A00(android.content.Context r10, android.content.Intent r11, @javax.annotation.Nullable java.lang.String r12, java.util.List r13) {
                            /*
                                r9 = this;
                                X.15D r6 = r9.A01
                                kotlin.C15p.A02(r10, r11, r6, r12)
                                java.util.ArrayList r3 = kotlin.AnonymousClass001.A0o(r13)
                                java.util.Iterator r2 = r13.iterator()
                            Ld:
                                boolean r0 = r2.hasNext()
                                if (r0 == 0) goto L25
                                java.lang.Object r1 = r2.next()
                                android.content.pm.ComponentInfo r1 = (android.content.pm.ComponentInfo) r1
                                android.content.pm.ApplicationInfo r0 = r1.applicationInfo
                                boolean r0 = r9.A01(r10, r0)
                                if (r0 == 0) goto Ld
                                r3.add(r1)
                                goto Ld
                            L25:
                                boolean r0 = r3.isEmpty()
                                if (r0 == 0) goto L34
                                java.lang.String r2 = "FamilyIntentScope"
                                java.lang.String r1 = "No matching packages available."
                                r0 = 0
                                r6.report(r2, r1, r0)
                                return r0
                            L34:
                                java.lang.Integer r7 = r9.A03
                                r1 = 1
                                java.lang.Object r5 = kotlin.AnonymousClass002.A04(r3)
                                android.content.pm.ComponentInfo r5 = (android.content.pm.ComponentInfo) r5
                                int r0 = r3.size()
                                if (r0 <= r1) goto L9f
                                java.util.Iterator r8 = r3.iterator()
                            L47:
                                boolean r0 = r8.hasNext()
                                if (r0 == 0) goto L9f
                                java.lang.Object r4 = r8.next()
                                android.content.pm.ComponentInfo r4 = (android.content.pm.ComponentInfo) r4
                                java.lang.String r2 = r4.packageName     // Catch: java.lang.SecurityException -> L88
                                java.lang.String r0 = r10.getPackageName()     // Catch: java.lang.SecurityException -> L88
                                android.content.pm.PackageInfo r0 = kotlin.C069115j.A00(r10, r0)     // Catch: java.lang.SecurityException -> L88
                                android.content.pm.ApplicationInfo r1 = r0.applicationInfo     // Catch: java.lang.SecurityException -> L88
                                if (r1 == 0) goto L7e
                                android.content.pm.PackageInfo r0 = kotlin.C069115j.A00(r10, r2)     // Catch: java.lang.SecurityException -> L88
                                android.content.pm.ApplicationInfo r0 = r0.applicationInfo     // Catch: java.lang.SecurityException -> L88
                                if (r0 == 0) goto L78
                                int r1 = r1.uid     // Catch: java.lang.SecurityException -> L88
                                int r0 = r0.uid     // Catch: java.lang.SecurityException -> L88
                                boolean r0 = kotlin.C069115j.A05(r10, r1, r0)     // Catch: java.lang.SecurityException -> L88
                                r0 = r0 ^ 1
                                if (r0 == 0) goto L9a
                                java.lang.Integer r0 = kotlin.AnonymousClass004.A01
                                goto L9c
                            L78:
                                X.164 r0 = new X.164     // Catch: java.lang.SecurityException -> L88
                                r0.<init>(r2)     // Catch: java.lang.SecurityException -> L88
                                goto L87
                            L7e:
                                java.lang.String r1 = r10.getPackageName()     // Catch: java.lang.SecurityException -> L88
                                X.164 r0 = new X.164     // Catch: java.lang.SecurityException -> L88
                                r0.<init>(r1)     // Catch: java.lang.SecurityException -> L88
                            L87:
                                throw r0     // Catch: java.lang.SecurityException -> L88
                            L88:
                                r3 = move-exception
                                java.lang.String r2 = "FamilyIntentScope"
                                java.lang.String r0 = "Error verifying the signature for "
                                java.lang.String r1 = r4.packageName
                                java.lang.StringBuilder r0 = kotlin.AnonymousClass001.A0i(r0)
                                java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r1, r0)
                                r6.report(r2, r0, r3)
                            L9a:
                                java.lang.Integer r0 = kotlin.AnonymousClass004.A00
                            L9c:
                                if (r7 != r0) goto L47
                                r5 = r4
                            L9f:
                                java.lang.String r2 = r5.packageName
                                java.lang.String r1 = r5.name
                                android.content.ComponentName r0 = new android.content.ComponentName
                                r0.<init>(r2, r1)
                                r11.setComponent(r0)
                                return r11
                            */
                            throw new UnsupportedOperationException("Method not decompiled: kotlin.C08A.A00(android.content.Context, android.content.Intent, java.lang.String, java.util.List):android.content.Intent");
                        }

                        private boolean A01(Context context, ApplicationInfo applicationInfo) {
                            String str = applicationInfo.packageName;
                            C069515y c069515y = this.A00;
                            boolean z = true;
                            if (!TextUtils.isEmpty(str) && c069515y.A01.isEmpty()) {
                                Iterator<Set<String>> it = c069515y.A00.values().iterator();
                                while (true) {
                                    if (!it.hasNext()) {
                                        z = false;
                                        break;
                                    }
                                    if (it.next().contains(str)) {
                                        break;
                                    }
                                }
                            }
                            if (!z) {
                                synchronized (super.A00) {
                                }
                                return false;
                            }
                            try {
                                if (c069515y.A05(context, C069515y.A00(context, applicationInfo.uid))) {
                                    return true;
                                }
                                synchronized (super.A00) {
                                }
                                return false;
                            } catch (SecurityException e) {
                                this.A01.report("FamilyIntentScope", AnonymousClass001.A0Z(str, AnonymousClass001.A0i("Unexpected exception in checking trusted app for ")), e);
                                synchronized (super.A00) {
                                    return true;
                                }
                            }
                        }

                        @Override // kotlin.C0r0
                        public final boolean A06(Context context, PackageInfo packageInfo) {
                            return A01(context, packageInfo.applicationInfo);
                        }

                        @Override // kotlin.AnonymousClass151
                        public final List<Intent> A2P(Intent intent, Context context, @Nullable String str) {
                            ArrayList<PackageInfo> A0m;
                            List<PackageInfo> installedPackages;
                            C15D c15d = this.A01;
                            C15p.A02(context, intent, c15d, str);
                            String str2 = intent.getPackage();
                            ComponentName component = intent.getComponent();
                            if (component != null) {
                                String packageName = component.getPackageName();
                                if (!TextUtils.isEmpty(packageName)) {
                                    str2 = packageName;
                                }
                            }
                            try {
                                if (TextUtils.isEmpty(str2)) {
                                    installedPackages = context.getPackageManager().getInstalledPackages(64);
                                } else {
                                    PackageInfo packageInfo = context.getPackageManager().getPackageInfo(str2, 64);
                                    installedPackages = packageInfo != null ? Collections.singletonList(packageInfo) : Collections.emptyList();
                                }
                                A0m = AnonymousClass001.A0o(installedPackages);
                                for (PackageInfo packageInfo2 : installedPackages) {
                                    if (A06(context, packageInfo2)) {
                                        A0m.add(packageInfo2);
                                    }
                                }
                            } catch (PackageManager.NameNotFoundException | RuntimeException e) {
                                c15d.report("BaseIntentScope", "Error querying PackageManager.", e);
                                A0m = AnonymousClass001.A0m();
                            }
                            ArrayList A0o = AnonymousClass001.A0o(A0m);
                            for (PackageInfo packageInfo3 : A0m) {
                                Intent intent2 = new Intent(intent);
                                intent2.setPackage(packageInfo3.packageName);
                                A0o.add(intent2);
                            }
                            if (A0o.isEmpty()) {
                                c15d.report("FamilyIntentScope", "No matching packages available.", null);
                            }
                            return A0o;
                        }

                        @Override // kotlin.AnonymousClass151
                        @Nullable
                        public final Intent A2O(Intent intent, Context context, @Nullable String str) {
                            return A00(context, intent, str, C0r0.A03(context, intent, 65600));
                        }

                        @Override // kotlin.AnonymousClass151
                        @Nullable
                        public final Intent A2Q(Intent intent, Context context, @Nullable String str) {
                            int i = context.getApplicationInfo().uid;
                            C068915c A01 = C15p.A01(context, intent, NativeCrashDumpReporterUtil.MAX_TIME_DIFF_BETWEEN_COREDUMP_AND_MINIDUMP_MS);
                            int i2 = A01 == null ? -1 : A01.A00;
                            if (this.A00.A05(context, A01)) {
                                return intent;
                            }
                            String format = String.format("Access denied. Process %d cannot receive broadcasts from %d", AnonymousClass001.A1b(Integer.valueOf(i), i2));
                            this.A01.report("FamilyIntentScope", format, new SecurityException(format));
                            return null;
                        }

                        @Override // kotlin.AnonymousClass151
                        @Nullable
                        public final Intent A2S(Intent intent, Context context, @Nullable String str) {
                            return A00(context, intent, str, C0r0.A04(context, intent, 65600));
                        }

                        @Override // kotlin.AnonymousClass151
                        public final Integer A4I() {
                            return AnonymousClass004.A03;
                        }
                    };
                    A00.A04 = r3;
                    c08a2 = r3;
                }
                ?? r2 = new C2Fj(c08a2, A00.A0B, A00.A0A) { // from class: X.2Fi
                };
                A00.A01 = r2;
                c2Fi = r2;
            }
        }
        return c2Fi;
    }

    @Nullable
    public static Intent buildDirectAppLaunchIntent(String str, PackageManager packageManager) {
        Intent launchIntentForPackage = packageManager.getLaunchIntentForPackage(str);
        if (launchIntentForPackage == null) {
            C0P1.A01(TAG, "Attempt to launch directly failed, unable to resolve launch intent!");
            return null;
        }
        launchIntentForPackage.setAction("com.oculus.vrshell.intent.action.LAUNCH");
        return launchIntentForPackage;
    }

    public static String getIntentCmd(@Nullable String str) throws JSONException {
        JSONObject A11 = C1Gd.A11();
        A11.put("type", "DEEPLINK");
        A11.put(INTENT_KEY_LAUNCH_SOURCE, INTENT_KEY_LAUNCH_SOURCE_OTHER_APP);
        if (str == null) {
            str = "";
        }
        A11.put("deeplink_message", str);
        return getIntentCmdWithDetails(A11);
    }

    public static String getIntentCmdWithDetails(JSONObject jSONObject) throws JSONException {
        return C1Ge.A0l(jSONObject, "ovr_social_launch", C1Gd.A11());
    }

    @Nullable
    public static Intent getLaunchIntentFromDeeplinkCommand(Context context, String str, @Nullable String str2, boolean z) {
        Intent launchIntentFromPackage = getLaunchIntentFromPackage(context, str, z);
        if (launchIntentFromPackage == null) {
            C0P1.A0A(TAG, "Could not get launch intent for %s", str);
            return null;
        }
        launchIntentFromPackage.putExtra(INTENT_KEY_COMMAND, str2);
        launchIntentFromPackage.putExtra(INTENT_KEY_SKIP_DESTINATION_UI, true);
        launchIntentFromPackage.putExtra("uri", str2);
        return launchIntentFromPackage;
    }

    @Nullable
    public static Intent getLaunchIntentFromDeeplinkMessage(Context context, String str, @Nullable String str2) {
        try {
            return getLaunchIntentFromDeeplinkCommand(context, str, getIntentCmd(str2), false);
        } catch (JSONException e) {
            C0P1.A04(TAG, "Failed to parse arguments", e);
            return null;
        }
    }

    @Nullable
    public static Intent getLaunchIntentFromPackage(Context context, String str, boolean z) {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            return null;
        }
        return z ? buildDirectAppLaunchIntent(str, packageManager) : buildShellAppLaunchIntent(str, packageManager);
    }

    /* JADX WARN: Type inference failed for: r2v1, types: [X.2Fg] */
    /* JADX WARN: Type inference failed for: r3v2, types: [X.089] */
    public static boolean secureLaunchActivity(Intent intent, Context context) {
        C2Fg c2Fg;
        intent.getPackage();
        if (C16C.A00.contains(intent.getPackage())) {
            return A00().A03(intent, context);
        }
        C2Fe A00 = C2Fe.A00();
        synchronized (A00) {
            C2Fg c2Fg2 = A00.A02;
            c2Fg = c2Fg2;
            if (c2Fg2 == null) {
                AnonymousClass089 anonymousClass089 = A00.A06;
                AnonymousClass089 anonymousClass0892 = anonymousClass089;
                if (anonymousClass089 == null) {
                    ?? r3 = new AbstractC02030Ji(C2Fe.A0G, C2Fe.A0H, C2Fe.A0F) { // from class: X.089
                        public final C069515y A00 = C069615z.A00();

                        @Override // kotlin.AbstractC02030Ji
                        public final boolean A07(Context context2, ComponentInfo componentInfo) {
                            if (componentInfo.applicationInfo == null) {
                                this.A01.report("ThirdPartyIntentScope", "Null application info.", null);
                                return false;
                            }
                            try {
                                return !this.A00.A05(context2, C069515y.A00(context2, r0.uid));
                            } catch (SecurityException e) {
                                this.A01.report("ThirdPartyIntentScope", AnonymousClass001.A0Z(componentInfo.packageName, AnonymousClass001.A0i("Unexpected exception in checking trusted app for ")), e);
                                synchronized (super.A00) {
                                    return true;
                                }
                            }
                        }

                        @Override // kotlin.AnonymousClass151
                        public final Integer A4I() {
                            return AnonymousClass004.A07;
                        }
                    };
                    A00.A06 = r3;
                    anonymousClass0892 = r3;
                }
                ?? r2 = new C2Fj(anonymousClass0892, A00.A0B, A00.A0A) { // from class: X.2Fg
                };
                A00.A02 = r2;
                c2Fg = r2;
            }
        }
        return c2Fg.A03(intent, context);
    }

    public static boolean secureSendBroadcast(Intent intent, Context context) {
        intent.getPackage();
        if (intent.getPackage() == null) {
            return false;
        }
        if (C16C.A00.contains(intent.getPackage())) {
            return A00().A04(intent, context);
        }
        return false;
    }

    @Nullable
    public static Intent getLaunchIntentFromDeeplinkCommand(Context context, String str, @Nullable String str2) {
        return getLaunchIntentFromDeeplinkCommand(context, str, str2, false);
    }

    @Nullable
    public static Intent getLaunchIntentFromDeeplinkExtras(Context context, String str, @Nullable String str2) {
        return getLaunchIntentFromDeeplinkExtras(context, str, str2, false);
    }

    @Nullable
    public static Intent getLaunchIntentFromPackage(Context context, String str) {
        return getLaunchIntentFromPackage(context, str, false);
    }
}
