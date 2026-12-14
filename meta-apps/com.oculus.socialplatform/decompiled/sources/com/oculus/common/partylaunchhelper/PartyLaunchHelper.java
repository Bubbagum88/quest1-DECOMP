package com.oculus.common.partylaunchhelper;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.horizoncontent.social.SocialPartyType;
import com.oculus.partiescontent.PartiesContentProviderHelper;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.Iterator;
import java.util.List;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyLaunchHelper {
    public static final String ACTION_LAUNCH = "com.oculus.vrshell.intent.action.LAUNCH";
    public static final String DEEPLINK_LAUNCH_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";
    public static final String EXTRA_INTENT_DATA = "intent_data";
    public static final String EXTRA_URI = "uri";
    public static final String ID_LIST_DELIMITER = ":";
    public static final String PATH_CREATE_PARTY = "create_party";
    public static final String PATH_INVITE_PARTY = "party_invite";
    public static final String PATH_JOIN_PARTY = "join_party";
    public static final String QUERY_PARAMETER_ACTION_TRAVEL_KEY = "action_travel";
    public static final String QUERY_PARAMETER_AUDIO_ONLY_KEY = "start_audio_only";
    public static final String QUERY_PARAMETER_CORRELATION_ID_KEY = "correlation_id";
    public static final String QUERY_PARAMETER_DEEPLINK_TARGET_ID_KEY = "deeplink_target_id";
    public static final String QUERY_PARAMETER_INVITED_USERS_KEY = "invited_users";
    public static final String QUERY_PARAMETER_NONCE_KEY = "nonce";
    public static final String QUERY_PARAMETER_PARTY_ID_KEY = "party_id";
    public static final String QUERY_PARAMETER_PARTY_TYPE_KEY = "party_type";
    public static final String QUERY_PARAMETER_SOURCE_KEY = "source";
    public static final String QUERY_PARAMETER_THREAD_KEY_KEY = "thread_key";
    public static final String TAG = LoggingUtil.tag(PartyLaunchHelper.class);

    public static void createPartyFromContentProvider(boolean z, boolean z2, boolean z3, @Nullable List<String> list, @Nullable String str, Context context) {
        PartiesContentProviderHelper.createParty(z ? DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.OCULUS_HOME_IN_PARTIES) : false, z2, false, list == null ? null : TextUtils.join(":", list), str, context, new PartiesContentProviderHelper.DefaultCallback() { // from class: com.oculus.common.partylaunchhelper.PartyLaunchHelper.2
            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(PartyLaunchHelper.TAG, "error creating party");
            }

            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.DefaultCallback
            public void onSuccess() {
            }
        });
    }

    @RequiresApi(api = 26)
    public static void joinParty(Context context, String str, @Nullable String str2, @Nullable String str3, boolean z, boolean z2) {
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(context);
        if (str2 != null && Boolean.parseBoolean(str2)) {
            messengerVrQplClient.markerPoint(422451884, "party_launch_helper_join_party");
        }
        navigateViaIntent(context, getJoinPartyParams(context, str, null, null, str2, str3, z, z2));
        messengerVrQplClient.markerPoint(911227169, "join_party_success");
    }

    @RequiresApi(api = 26)
    public static void startParty(AndroidPanelApp androidPanelApp, @Nullable List<String> list, @Nullable String str, @Nullable String str2) {
        startParty(androidPanelApp, list, str, str2, false, true);
    }

    public static void startPartyWithoutEndingQPL(AndroidPanelApp androidPanelApp, @Nullable List<String> list, @Nullable String str, @Nullable String str2) {
        startParty(androidPanelApp, list, str, str2, false, false);
    }

    @RequiresApi(api = 26)
    public static void startPartyWithoutPanel(Context context, @Nullable List<String> list, @Nullable String str, @Nullable String str2) {
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(context);
        messengerVrQplClient.markerEndAndStartWithTimeout(911227169, VrNotifBuilder.TOAST_CANCELLATION_MS);
        messengerVrQplClient.markerPoint(911227169, "party_launch_helper_start_party");
        if (maybeCreatePartyViaAPI(context, messengerVrQplClient, list, str, false)) {
            return;
        }
        navigateViaIntent(context, getStartPartyParams(context, messengerVrQplClient, list, str, str2, false));
    }

    public static class LaunchParams {
        public SystemUXRoute route;
        public Uri uri;

        public LaunchParams(SystemUXRoute systemUXRoute, Uri uri) {
            this.route = systemUXRoute;
            this.uri = uri;
        }
    }

    public static String getDefaultPartyType(Context context) {
        return (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_DEFAULT_PRIVACY_TO_CLOSED) ? SocialPartyType.CLOSED : SocialPartyType.JOINABLE_BY_FRIENDS).toString();
    }

    @RequiresApi(api = 26)
    public static LaunchParams getJoinPartyParams(Context context, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, boolean z, boolean z2) {
        return (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.OCULUS_PARTIES_SKIP_JOIN_DIALOG_EXPERIMENT_GK) && z && !z2) ? getJoinPartyThroughTabletParams(context, str, str2, str3, str4, str5) : getJoinPartyThroughDialogParams(context, str, str2, str3, str4, str5);
    }

    @RequiresApi(api = 26)
    public static LaunchParams getJoinPartyThroughTabletParams(Context context, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5) {
        SystemUXRoute systemUXRoute = SystemUXRoute.AUI_PARTIES;
        Uri.Builder A0G = C1Gd.A0G(systemUXRoute.path());
        joinPartyUriBuilder(A0G, str, str2, str3, str4, str5);
        return new LaunchParams(systemUXRoute, A0G.build());
    }

    public static Intent getStartPartyIntent(SystemUXRoute systemUXRoute, Uri uri) {
        Intent A09 = C1Ge.A09("com.oculus.vrshell.intent.action.LAUNCH");
        A09.setPackage("com.oculus.vrshell").setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver")).putExtra("intent_data", systemUXRoute.path()).putExtra("uri", C03K.A0C(uri.getPath(), "?", uri.getQuery()));
        return A09;
    }

    @RequiresApi(api = 26)
    public static LaunchParams getStartPartyParams(Context context, MessengerVrQplClient messengerVrQplClient, @Nullable List<String> list, @Nullable String str, @Nullable String str2, boolean z) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SKIP_CREATE_DIALOG)) {
            if (list != null && !list.isEmpty()) {
                return getStartPartyThroughTabletParams(context, list, str, str2, z);
            }
        } else if (list != null && list.size() == 1) {
            str = (String) AnonymousClass002.A04(list);
        }
        return getStartPartyThroughDialogParams(context, messengerVrQplClient, str, str2);
    }

    @RequiresApi(api = 26)
    public static LaunchParams getStartPartyThroughTabletParams(Context context, @Nullable List<String> list, @Nullable String str, @Nullable String str2, boolean z) {
        if (list != null) {
            list.toString();
        }
        SystemUXRoute systemUXRoute = SystemUXRoute.AUI_PARTIES;
        Uri.Builder appendQueryParameter = C1Gd.A0G(systemUXRoute.path()).appendPath(PATH_CREATE_PARTY).appendQueryParameter("party_type", getDefaultPartyType(context));
        if (str != null) {
            appendQueryParameter.appendQueryParameter("thread_key", str);
        }
        if (z) {
            appendQueryParameter.appendQueryParameter("start_audio_only", "true");
        }
        if (list != null) {
            Iterator<String> it = list.iterator();
            while (it.hasNext()) {
                appendQueryParameter.appendQueryParameter("invited_users", AnonymousClass001.A0d(it));
            }
        }
        if (str2 != null) {
            appendQueryParameter.appendQueryParameter("source", str2);
        }
        return new LaunchParams(systemUXRoute, appendQueryParameter.build());
    }

    public static void joinPartyUriBuilder(Uri.Builder builder, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5) {
        builder.appendPath(PATH_JOIN_PARTY);
        if (str != null) {
            builder.appendQueryParameter("party_id", str);
        }
        if (str2 != null) {
            builder.appendQueryParameter("deeplink_target_id", str2);
        }
        if (str3 != null) {
            builder.appendQueryParameter("nonce", str3);
        }
        if (str4 != null) {
            builder.appendQueryParameter("action_travel", str4);
        }
        if (str5 != null) {
            builder.appendQueryParameter("source", str5);
        }
        builder.appendQueryParameter("correlation_id", C1Gc.A0p());
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0012, code lost:
    
        if (com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r12, com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE) != false) goto L6;
     */
    @androidx.annotation.RequiresApi(api = 26)
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static boolean maybeCreatePartyViaAPI(final android.content.Context r12, com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient r13, @androidx.annotation.Nullable final java.util.List<java.lang.String> r14, @androidx.annotation.Nullable final java.lang.String r15, final boolean r16) {
        /*
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.OC_PARTIES_SKIP_COUNTDOWN
            r9 = r12
            boolean r0 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r12, r0)
            r12 = 0
            r3 = 1
            if (r0 == 0) goto L14
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE
            boolean r0 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r9, r0)
            r5 = 1
            if (r0 == 0) goto L15
        L14:
            r5 = 0
        L15:
            com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC r0 = com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC.VR_GROUPS_M2
            boolean r2 = com.oculus.common.deviceconfig.DeviceConfigHelper.getBoolean(r9, r0)
            r7 = r14
            if (r14 == 0) goto L28
            boolean r0 = r14.isEmpty()
            if (r0 != 0) goto L28
            if (r5 != 0) goto L29
            if (r2 != 0) goto L29
        L28:
            return r12
        L29:
            r1 = 911227169(0x36503921, float:3.1027669E-6)
            java.lang.String r0 = "party_create_via_api_started"
            r13.markerPoint(r1, r0)
            android.os.Looper r0 = android.os.Looper.getMainLooper()
            boolean r0 = r0.isCurrentThread()
            r8 = r15
            r6 = r16
            if (r0 != 0) goto L51
            android.os.Handler r0 = kotlin.C1Gc.A0K()
            com.oculus.common.partylaunchhelper.PartyLaunchHelper$1 r4 = new com.oculus.common.partylaunchhelper.PartyLaunchHelper$1
            r4.<init>()
            r0.post(r4)
        L4b:
            if (r2 != 0) goto L50
            openPartyPanel(r9)
        L50:
            return r3
        L51:
            r11 = r16 ^ 1
            r10 = r5
            r13 = r14
            r14 = r15
            r15 = r9
            createPartyFromContentProvider(r10, r11, r12, r13, r14, r15)
            goto L4b
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.partylaunchhelper.PartyLaunchHelper.maybeCreatePartyViaAPI(android.content.Context, com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient, java.util.List, java.lang.String, boolean):boolean");
    }

    @RequiresApi(api = 26)
    public static void navigate(AndroidPanelApp androidPanelApp, LaunchParams launchParams) {
        androidPanelApp.mFrameCommandChannel.launch(launchParams.route.path(), C1Ge.A0f(androidPanelApp.getContext(), launchParams.uri.toString()));
    }

    @RequiresApi(api = 26)
    public static void navigateViaIntent(Context context, LaunchParams launchParams) {
        Uri parse = Uri.parse(C1Ge.A0f(context, launchParams.uri.toString()));
        parse.toString();
        context.sendBroadcast(getStartPartyIntent(launchParams.route, parse));
    }

    public static void openPartyPanel(Context context) {
        SystemUXRoute systemUXRoute = SystemUXRoute.AUI_PARTIES;
        Uri parse = Uri.parse(C1Ge.A0f(context, C1Gc.A0s(C1Gd.A0G(systemUXRoute.path()))));
        parse.toString();
        context.sendBroadcast(getStartPartyIntent(systemUXRoute, parse));
    }

    @RequiresApi(api = 26)
    public static LaunchParams getJoinPartyThroughDialogParams(Context context, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5) {
        Uri.Builder A0C = C1Ge.A0C();
        joinPartyUriBuilder(A0C, str, str2, str3, str4, str5);
        return new LaunchParams(SystemUXRoute.SOCIAL_OVERLAY_PANEL, A0C.build());
    }

    @RequiresApi(api = 26)
    public static LaunchParams getStartPartyThroughDialogParams(Context context, MessengerVrQplClient messengerVrQplClient, @Nullable String str, @Nullable String str2) {
        String str3;
        String.valueOf(str);
        Uri.Builder A0C = C1Ge.A0C();
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SKIP_CREATE_DIALOG)) {
            messengerVrQplClient.markerPoint(911227169, "party_create_invite_dialog_triggered");
            str3 = PATH_INVITE_PARTY;
        } else {
            str3 = PATH_CREATE_PARTY;
        }
        A0C.appendPath(str3);
        if (str != null) {
            A0C.appendQueryParameter("thread_key", str);
        }
        if (str2 != null) {
            A0C.appendQueryParameter("source", str2);
        }
        A0C.appendQueryParameter("correlation_id", C1Gc.A0p());
        return new LaunchParams(SystemUXRoute.SOCIAL_OVERLAY_PANEL, A0C.build());
    }

    @RequiresApi(api = 26)
    public static void joinParty(Context context, String str, String str2, @Nullable String str3, @Nullable String str4, boolean z, boolean z2) {
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(context);
        navigateViaIntent(context, getJoinPartyParams(context, null, str, str2, str3, str4, z, z2));
        messengerVrQplClient.markerPoint(911227169, "join_party_success");
    }

    public static void startParty(AndroidPanelApp androidPanelApp, @Nullable List<String> list, @Nullable String str, @Nullable String str2, boolean z, boolean z2) {
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(androidPanelApp.getContext());
        if (z2) {
            messengerVrQplClient.markerEndAndStartWithTimeout(911227169, VrNotifBuilder.TOAST_CANCELLATION_MS);
        }
        messengerVrQplClient.markerPoint(911227169, "party_launch_helper_start_party");
        if (!maybeCreatePartyViaAPI(androidPanelApp.getContext(), messengerVrQplClient, list, str, z)) {
            messengerVrQplClient.markerEndAndStartWithTimeout(911215725, VrNotifBuilder.TOAST_CANCELLATION_MS);
            messengerVrQplClient.markerEndAndStartWithTimeout(911227786, VrNotifBuilder.TOAST_CANCELLATION_MS);
            messengerVrQplClient.markerPoint(911227786, "people_panel_upsell_create_party");
            navigate(androidPanelApp, getStartPartyParams(androidPanelApp.getContext(), messengerVrQplClient, list, str, str2, z));
        }
    }

    public static void startParty(AndroidPanelApp androidPanelApp, @Nullable List<String> list, @Nullable String str, @Nullable String str2, boolean z) {
        startParty(androidPanelApp, list, str, str2, z, true);
    }
}
