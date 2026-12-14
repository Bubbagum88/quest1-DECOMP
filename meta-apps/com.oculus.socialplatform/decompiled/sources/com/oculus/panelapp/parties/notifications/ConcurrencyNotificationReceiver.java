package com.oculus.panelapp.parties.notifications;

import android.content.Context;
import android.content.Intent;
import androidx.annotation.RequiresApi;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.partylaunchhelper.PartyLaunchHelper;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.common.socialtablet.parties.PartyNotificationHelper;
import com.oculus.panelapp.parties.utils.PartyUtils;
import com.oculus.panelapp.parties.views.actions.PartyActionHandler;
import com.oculus.security.basecomponent.OculusIntentLogger;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrshell.panels.telemetry.SourceConstants;
import kotlin.C0P1;
import kotlin.C15K;
import kotlin.C2PO;
import kotlin.C2cK;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;
import org.json.JSONException;

@Metadata(d1 = {"\u0000&\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u0000 \u000b2\u00020\u0001:\u0001\u000bB\u0005¢\u0006\u0002\u0010\u0002J&\u0010\u0003\u001a\u00020\u00042\b\u0010\u0005\u001a\u0004\u0018\u00010\u00062\b\u0010\u0007\u001a\u0004\u0018\u00010\b2\b\u0010\t\u001a\u0004\u0018\u00010\nH\u0015¨\u0006\f"}, d2 = {"Lcom/oculus/panelapp/parties/notifications/ConcurrencyNotificationReceiver;", "Lcom/oculus/security/basecomponent/OculusPublicBroadcastReceiver;", "()V", "onReceive", "", "context", "Landroid/content/Context;", OculusIntentLogger.KEY_INTENT, "Landroid/content/Intent;", "receiver", "Lcom/facebook/secure/receiver/BroadcastReceiverLike;", "Companion", "arvr.apps.SystemUX.PanelApps.Parties.parties_databinding_combine_srcs_with_gen_classes"}, k = 1, mv = {1, 7, 1}, xi = 48)
/* loaded from: classes2.dex */
public final class ConcurrencyNotificationReceiver extends OculusPublicBroadcastReceiver {

    @NotNull
    public static final String ACTION_INTENT = "com.oculus.panelapp.parties.intent.actions.CAME_ONLINE_PARTY_NOTIF_CLICK";

    @NotNull
    public static final String DATA_INPUT_PARTY_ID = "current_party_id";

    @NotNull
    public static final String DATA_INPUT_SENDER_ID = "sender_id";

    @NotNull
    public static final String DATA_INPUT_SENDER_NAME = "sender_name";

    @NotNull
    public static final String NOTIF_PROPERTIES_KEY = "notif_properties";
    public static final String TAG = LoggingUtil.tag(ConcurrencyNotificationReceiver.class);

    /* JADX WARN: Type inference failed for: r0v7, types: [T, java.lang.Object, java.lang.String] */
    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    @RequiresApi(26)
    public void onReceive(@Nullable final Context context, @Nullable Intent intent, @Nullable C15K c15k) {
        NotificationsProperties notificationsProperties;
        String str;
        String str2;
        String string;
        if (intent == null || (notificationsProperties = (NotificationsProperties) intent.getParcelableExtra("notif_properties")) == null) {
            return;
        }
        final C2cK c2cK = new C2cK();
        c2cK.element = "";
        try {
            string = notificationsProperties.getCustomDataJson().getString("sender_id");
            C2PO.A0E(string);
            try {
                ?? string2 = notificationsProperties.getCustomDataJson().getString("sender_name");
                C2PO.A0E(string2);
                c2cK.element = string2;
            } catch (JSONException e) {
                e = e;
                str = TAG;
                str2 = "Unable to parse sender name";
            }
        } catch (JSONException e2) {
            e = e2;
            str = TAG;
            str2 = "Unable to parse sender id";
        }
        try {
            int i = notificationsProperties.getCustomDataJson().getInt("current_party_id");
            if (context != null) {
                if (i > 0) {
                    PartyUtils.inviteUsersToParty(context, null, C2PO.A08(string), String.valueOf(i), new PartyActionHandler() { // from class: com.oculus.panelapp.parties.notifications.ConcurrencyNotificationReceiver$onReceive$1$1
                        @Override // com.oculus.panelapp.parties.views.actions.PartyActionHandler
                        public void onError() {
                        }

                        @Override // com.oculus.panelapp.parties.views.actions.PartyActionHandler
                        public void onSuccess() {
                            if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MIGRATE_PARTY_UPDATE_NOTIF_TO_SP)) {
                                return;
                            }
                            PartyNotificationHelper singleton = PartyNotificationHelper.getSingleton();
                            Context context2 = context;
                            String str3 = c2cK.element;
                            if (str3 == null) {
                                str3 = "";
                            }
                            singleton.sendOCInviteSentConfirmationToast(context2, "oc_party_invite_sent", str3);
                        }
                    });
                } else {
                    PartyLaunchHelper.startPartyWithoutPanel(context, C2PO.A08(string), null, SourceConstants.USER_CAME_ONLINE_NOTIF);
                }
            }
        } catch (JSONException e3) {
            e = e3;
            str = TAG;
            str2 = "Unable to parse party id";
            C0P1.A04(str, str2, e);
        }
    }

    public ConcurrencyNotificationReceiver() {
        super(ACTION_INTENT);
    }
}
