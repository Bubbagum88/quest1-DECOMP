package com.oculus.presence.notifreceivers;

import X.C0r7;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.text.TextUtils;
import com.oculus.presence.logging.ALog;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class ApplicationInviteNotifActionsReceiver extends BroadcastReceiver {
    public static final String APP_INVITE_NOTIF_TYPE = "oculus_application_invite";
    public static final String DATA_INPUT_INVITE_ID = "invite_id";
    public static final String DATA_INPUT_STATUS = "status";
    public static final String EXTRA_CUSTOM_DATA = "extra_custom_data";
    public static final String EXTRA_DATA_KEY = "extra_data";
    public static final String INVITE_ACTION_TYPE_KEY = "invite_action";
    public static final String MUTATION_ACCEPTED = "ACCEPTED";
    public static final String MUTATION_REJECTED = "REJECTED";
    public static final String NOTIF_PROPERTIES_KEY = "notif_properties";
    public static final CharSequence TOAST_ACTION_ACCEPT = "accept";
    public static final CharSequence TOAST_ACTION_REJECT = "reject";

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        Object[] objArr;
        String str;
        JSONObject jSONObject;
        String str2;
        NotificationsProperties notificationsProperties = (NotificationsProperties) intent.getParcelableExtra("notif_properties");
        String stringExtra = intent.getStringExtra("extra_data");
        if (notificationsProperties == null || TextUtils.isEmpty(stringExtra)) {
            objArr = new Object[]{notificationsProperties, stringExtra};
            str = "Criteria for notification actions not met, ending early. Properties: %s, extraData: %s";
        } else {
            try {
                String string = new JSONObject(stringExtra).getString(INVITE_ACTION_TYPE_KEY);
                if (!TextUtils.isEmpty(string)) {
                    if (APP_INVITE_NOTIF_TYPE.equals(notificationsProperties.mType)) {
                        try {
                            jSONObject = new JSONObject(notificationsProperties.mCustomDataString);
                        } catch (JSONException unused) {
                            jSONObject = new JSONObject();
                        }
                        String valueOf = String.valueOf(jSONObject.optLong("invite_id"));
                        Intent intent2 = new Intent(context, (Class<?>) ApplicationInviteService.class);
                        intent2.putExtra("invite_id", valueOf);
                        if (!TOAST_ACTION_ACCEPT.equals(string)) {
                            if (TOAST_ACTION_REJECT.equals(string)) {
                                str2 = MUTATION_REJECTED;
                            }
                            C0r7.A00(context, intent2);
                            return;
                        }
                        str2 = MUTATION_ACCEPTED;
                        intent2.putExtra("status", str2);
                        C0r7.A00(context, intent2);
                        return;
                    }
                    return;
                }
                objArr = new Object[0];
                str = "Criteria for notification actions not met, ending early. invite action type is not provided.";
            } catch (JSONException e) {
                ALog.A01(ApplicationInviteNotifActionsReceiver.class, "Unable to parse JSON for extra data", e);
                return;
            }
        }
        ALog.A01(ApplicationInviteNotifActionsReceiver.class, str, objArr);
    }
}
