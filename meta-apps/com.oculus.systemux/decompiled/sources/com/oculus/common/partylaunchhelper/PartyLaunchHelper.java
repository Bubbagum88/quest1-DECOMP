package com.oculus.common.partylaunchhelper;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Handler;
import android.os.Looper;
import android.text.TextUtils;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.messengervrlogger.messengervrqpl.MessengerVrQplClient;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.util.NavigationSigner;
import com.oculus.horizoncontent.social.SocialPartyType;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.partiescontent.PartiesContentProviderHelper;
import com.oculus.vrshell.SystemUXRoute;
import com.oculus.vrshell.panels.AndroidPanelApp;
import java.util.Iterator;
import java.util.List;
import java.util.UUID;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class PartyLaunchHelper {
    private static final String ACTION_LAUNCH = "com.oculus.vrshell.intent.action.LAUNCH";
    private static final String DEEPLINK_LAUNCH_RECEIVER = "com.oculus.vrshell.ShellControlBroadcastReceiver";
    protected static final String EXTRA_INTENT_DATA = "intent_data";
    protected static final String EXTRA_URI = "uri";
    private static final String ID_LIST_DELIMITER = ":";
    private static final String PATH_CREATE_PARTY = "create_party";
    private static final String PATH_INVITE_PARTY = "party_invite";
    private static final String PATH_JOIN_PARTY = "join_party";
    private static final String QUERY_PARAMETER_ACTION_TRAVEL_KEY = "action_travel";
    private static final String QUERY_PARAMETER_AUDIO_ONLY_KEY = "start_audio_only";
    private static final String QUERY_PARAMETER_CORRELATION_ID_KEY = "correlation_id";
    private static final String QUERY_PARAMETER_DEEPLINK_TARGET_ID_KEY = "deeplink_target_id";
    private static final String QUERY_PARAMETER_INVITED_USERS_KEY = "invited_users";
    private static final String QUERY_PARAMETER_NONCE_KEY = "nonce";
    private static final String QUERY_PARAMETER_PARTY_ID_KEY = "party_id";
    private static final String QUERY_PARAMETER_PARTY_TYPE_KEY = "party_type";
    private static final String QUERY_PARAMETER_SOURCE_KEY = "source";
    private static final String QUERY_PARAMETER_THREAD_KEY_KEY = "thread_key";
    private static final String TAG = LoggingUtil.tag(PartyLaunchHelper.class);

    @RequiresApi(api = 26)
    public static void startParty(AndroidPanelApp androidPanelApp, @Nullable List<String> list, @Nullable String str, @Nullable String str2) {
        startParty(androidPanelApp, list, str, str2, false, true);
    }

    public static void startPartyWithoutEndingQPL(AndroidPanelApp androidPanelApp, @Nullable List<String> list, @Nullable String str, @Nullable String str2) {
        startParty(androidPanelApp, list, str, str2, false, false);
    }

    public static void startParty(AndroidPanelApp androidPanelApp, @Nullable List<String> list, @Nullable String str, @Nullable String str2, boolean z) {
        startParty(androidPanelApp, list, str, str2, z, true);
    }

    public static void startParty(AndroidPanelApp androidPanelApp, @Nullable List<String> list, @Nullable String str, @Nullable String str2, boolean z, boolean z2) {
        Log.d(TAG, "startParty");
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(androidPanelApp.getContext());
        if (z2) {
            messengerVrQplClient.markerEndAndStartWithTimeout(911227169, 120000);
        }
        messengerVrQplClient.markerPoint(911227169, "party_launch_helper_start_party");
        if (maybeCreatePartyViaAPI(androidPanelApp.getContext(), messengerVrQplClient, list, str, z)) {
            return;
        }
        messengerVrQplClient.markerEndAndStartWithTimeout(911215725, 120000);
        messengerVrQplClient.markerEndAndStartWithTimeout(911227786, 120000);
        messengerVrQplClient.markerPoint(911227786, "people_panel_upsell_create_party");
        navigate(androidPanelApp, getStartPartyParams(androidPanelApp.getContext(), messengerVrQplClient, list, str, str2, z));
    }

    @RequiresApi(api = 26)
    public static void startPartyWithoutPanel(Context context, @Nullable List<String> list, @Nullable String str, @Nullable String str2) {
        Log.d(TAG, "startParty without panel");
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(context);
        messengerVrQplClient.markerEndAndStartWithTimeout(911227169, 120000);
        messengerVrQplClient.markerPoint(911227169, "party_launch_helper_start_party");
        if (maybeCreatePartyViaAPI(context, messengerVrQplClient, list, str, false)) {
            return;
        }
        navigateViaIntent(context, getStartPartyParams(context, messengerVrQplClient, list, str, str2, false));
    }

    @RequiresApi(api = 26)
    public static void joinParty(Context context, String str, @Nullable String str2, @Nullable String str3, boolean z, boolean z2) {
        Log.d(TAG, "join party with party id: " + str);
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(context);
        if (str2 != null && Boolean.parseBoolean(str2)) {
            messengerVrQplClient.markerPoint(422451884, "party_launch_helper_join_party");
        }
        navigateViaIntent(context, getJoinPartyParams(context, str, null, null, str2, str3, z, z2));
        messengerVrQplClient.markerPoint(911227169, "join_party_success");
    }

    @RequiresApi(api = 26)
    public static void joinParty(Context context, String str, String str2, @Nullable String str3, @Nullable String str4, boolean z, boolean z2) {
        MessengerVrQplClient messengerVrQplClient = MessengerVrQplClient.getInstance(context);
        Log.d(TAG, "joinParty with deeplink target id " + str);
        navigateViaIntent(context, getJoinPartyParams(context, null, str, str2, str3, str4, z, z2));
        messengerVrQplClient.markerPoint(911227169, "join_party_success");
    }

    @RequiresApi(api = 26)
    private static boolean maybeCreatePartyViaAPI(final Context context, MessengerVrQplClient messengerVrQplClient, @Nullable final List<String> list, @Nullable final String str, final boolean z) {
        boolean z2 = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.OC_PARTIES_SKIP_COUNTDOWN) && !DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SERVICE_IN_PRESENCE_SERVICE);
        boolean z3 = DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.VR_GROUPS_M2);
        if (list == null || list.isEmpty() || !(z2 || z3)) {
            return false;
        }
        messengerVrQplClient.markerPoint(911227169, "party_create_via_api_started");
        if (!Looper.getMainLooper().isCurrentThread()) {
            final boolean z4 = z2;
            new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: com.oculus.common.partylaunchhelper.PartyLaunchHelper.1
                @Override // java.lang.Runnable
                public void run() {
                    PartyLaunchHelper.createPartyFromContentProvider(z4, !z, false, list, str, context);
                }
            });
        } else {
            createPartyFromContentProvider(z2, !z, false, list, str, context);
        }
        if (!z3) {
            openPartyPanel(context);
        }
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void createPartyFromContentProvider(boolean z, boolean z2, boolean z3, @Nullable List<String> list, @Nullable String str, Context context) {
        PartiesContentProviderHelper.createParty(z ? DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.OCULUS_HOME_IN_PARTIES) : false, z2, false, list == null ? null : TextUtils.join(ID_LIST_DELIMITER, list), str, context, new PartiesContentProviderHelper.DefaultCallback() { // from class: com.oculus.common.partylaunchhelper.PartyLaunchHelper.2
            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.DefaultCallback
            public void onSuccess() {
                Log.d(PartyLaunchHelper.TAG, "successfully created party");
            }

            @Override // com.oculus.partiescontent.PartiesContentProviderHelper.BaseCallback
            public void onError() {
                Log.e(PartyLaunchHelper.TAG, "error creating party");
            }
        });
    }

    @RequiresApi(api = 26)
    private static LaunchParams getStartPartyParams(Context context, MessengerVrQplClient messengerVrQplClient, @Nullable List<String> list, @Nullable String str, @Nullable String str2, boolean z) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SKIP_CREATE_DIALOG)) {
            if (list == null || list.isEmpty()) {
                return getStartPartyThroughDialogParams(context, messengerVrQplClient, str, str2);
            }
            return getStartPartyThroughTabletParams(context, list, str, str2, z);
        }
        if (list != null && list.size() == 1) {
            str = list.get(0);
        }
        return getStartPartyThroughDialogParams(context, messengerVrQplClient, str, str2);
    }

    @RequiresApi(api = 26)
    private static LaunchParams getStartPartyThroughTabletParams(Context context, @Nullable List<String> list, @Nullable String str, @Nullable String str2, boolean z) {
        String str3 = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("getStartPartyThroughTabletParams with invitedUserIds: ");
        sb.append(list != null ? list.toString() : "null");
        Log.d(str3, sb.toString());
        Uri.Builder builderAppendQueryParameter = Uri.parse(SystemUXRoute.AUI_PARTIES.path()).buildUpon().appendPath(PATH_CREATE_PARTY).appendQueryParameter("party_type", getDefaultPartyType(context));
        if (str != null) {
            builderAppendQueryParameter.appendQueryParameter(QUERY_PARAMETER_THREAD_KEY_KEY, str);
        }
        if (z) {
            builderAppendQueryParameter.appendQueryParameter(QUERY_PARAMETER_AUDIO_ONLY_KEY, SocialBundleConstants.FB_UPSELL_MUST_INTERACT);
        }
        if (list != null) {
            Iterator<String> it = list.iterator();
            while (it.hasNext()) {
                builderAppendQueryParameter.appendQueryParameter(QUERY_PARAMETER_INVITED_USERS_KEY, it.next());
            }
        }
        if (str2 != null) {
            builderAppendQueryParameter.appendQueryParameter("source", str2);
        }
        return new LaunchParams(SystemUXRoute.AUI_PARTIES, builderAppendQueryParameter.build());
    }

    @RequiresApi(api = 26)
    private static LaunchParams getStartPartyThroughDialogParams(Context context, MessengerVrQplClient messengerVrQplClient, @Nullable String str, @Nullable String str2) {
        Log.d(TAG, "getStartPartyThroughDialogParams with threadKey: " + String.valueOf(str));
        Uri.Builder builder = new Uri.Builder();
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_SKIP_CREATE_DIALOG)) {
            messengerVrQplClient.markerPoint(911227169, "party_create_invite_dialog_triggered");
            builder.appendPath(PATH_INVITE_PARTY);
        } else {
            builder.appendPath(PATH_CREATE_PARTY);
        }
        if (str != null) {
            builder.appendQueryParameter(QUERY_PARAMETER_THREAD_KEY_KEY, str);
        }
        if (str2 != null) {
            builder.appendQueryParameter("source", str2);
        }
        builder.appendQueryParameter("correlation_id", UUID.randomUUID().toString());
        return new LaunchParams(SystemUXRoute.SOCIAL_OVERLAY_PANEL, builder.build());
    }

    @RequiresApi(api = 26)
    private static LaunchParams getJoinPartyParams(Context context, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5, boolean z, boolean z2) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.OCULUS_PARTIES_SKIP_JOIN_DIALOG_EXPERIMENT_GK) && z && !z2) {
            return getJoinPartyThroughTabletParams(context, str, str2, str3, str4, str5);
        }
        return getJoinPartyThroughDialogParams(context, str, str2, str3, str4, str5);
    }

    @RequiresApi(api = 26)
    private static LaunchParams getJoinPartyThroughTabletParams(Context context, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5) {
        Log.d(TAG, "getJoinPartyThroughTabletParams");
        Uri.Builder builderBuildUpon = Uri.parse(SystemUXRoute.AUI_PARTIES.path()).buildUpon();
        joinPartyUriBuilder(builderBuildUpon, str, str2, str3, str4, str5);
        return new LaunchParams(SystemUXRoute.AUI_PARTIES, builderBuildUpon.build());
    }

    @RequiresApi(api = 26)
    private static LaunchParams getJoinPartyThroughDialogParams(Context context, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5) {
        Log.d(TAG, "getJoinPartyThroughDialogParams");
        Uri.Builder builder = new Uri.Builder();
        joinPartyUriBuilder(builder, str, str2, str3, str4, str5);
        return new LaunchParams(SystemUXRoute.SOCIAL_OVERLAY_PANEL, builder.build());
    }

    private static void joinPartyUriBuilder(Uri.Builder builder, @Nullable String str, @Nullable String str2, @Nullable String str3, @Nullable String str4, @Nullable String str5) {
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
        builder.appendQueryParameter("correlation_id", UUID.randomUUID().toString());
    }

    private static String getDefaultPartyType(Context context) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.PARTY_DEFAULT_PRIVACY_TO_CLOSED)) {
            return SocialPartyType.CLOSED.toString();
        }
        return SocialPartyType.JOINABLE_BY_FRIENDS.toString();
    }

    @RequiresApi(api = 26)
    private static void navigate(AndroidPanelApp androidPanelApp, LaunchParams launchParams) {
        androidPanelApp.getCommandChannel().launch(launchParams.route.path(), NavigationSigner.signQuery(androidPanelApp.getContext(), launchParams.uri.toString()));
    }

    @RequiresApi(api = 26)
    private static void navigateViaIntent(Context context, LaunchParams launchParams) {
        Uri uri = Uri.parse(NavigationSigner.signQuery(context, launchParams.uri.toString()));
        Log.d(TAG, "Navigating via intent: " + uri.toString());
        context.sendBroadcast(getStartPartyIntent(launchParams.route, uri));
    }

    private static void openPartyPanel(Context context) {
        Uri uri = Uri.parse(NavigationSigner.signQuery(context, Uri.parse(SystemUXRoute.AUI_PARTIES.path()).buildUpon().build().toString()));
        Log.d(TAG, "Navigating via intent: " + uri.toString());
        context.sendBroadcast(getStartPartyIntent(SystemUXRoute.AUI_PARTIES, uri));
    }

    private static Intent getStartPartyIntent(SystemUXRoute systemUXRoute, Uri uri) {
        Intent intent = new Intent("com.oculus.vrshell.intent.action.LAUNCH");
        intent.setPackage("com.oculus.vrshell").setComponent(new ComponentName("com.oculus.vrshell", "com.oculus.vrshell.ShellControlBroadcastReceiver")).putExtra("intent_data", systemUXRoute.path()).putExtra("uri", uri.getPath() + "?" + uri.getQuery());
        return intent;
    }

    private static class LaunchParams {
        public SystemUXRoute route;
        public Uri uri;

        LaunchParams(SystemUXRoute systemUXRoute, Uri uri) {
            this.route = systemUXRoute;
            this.uri = uri;
        }
    }
}
