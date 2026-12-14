package com.oculus.presence.notifreceivers;

import X.AbstractC00330Ti;
import X.C02000zV;
import X.C0PR;
import X.C0r7;
import X.InterfaceC01170rc;
import android.content.Context;
import android.content.Intent;
import android.text.TextUtils;
import com.oculus.presence.logging.ALog;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public class CowatchingInviteNotifActionsReceiver extends AbstractC00330Ti {
    public static final String ACCEPTED_KEY = "accepted";
    public static final String ACTION_COWATCHING_INVITE_ACCEPT = "com.oculus.presence.intent.action.COWATCHING_INVITE_ACCEPT";
    public static final String APP_ID_KEY = "app_id";
    public static final String NOTIF_EXTRA_DATA_KEY = "extra_data";
    public static final String NOTIF_PROPERTIES_KEY = "notif_properties";
    public static final String PACKAGE_NAME_KEY = "package_name";
    public Context mContext;

    @Override // X.C0WV
    public final void A00(Context context, Intent intent, InterfaceC01170rc interfaceC01170rc) {
        Object[] objArr;
        String str;
        if (intent.getParcelableExtra("notif_properties", NotificationsProperties.class) == null) {
            objArr = new Object[0];
            str = "Missing notification properties";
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
                        Intent intent2 = new Intent();
                        intent2.setClassName("com.oculus.presence", "com.oculus.presence.services.presence.PresenceService");
                        intent2.setAction(ACTION_COWATCHING_INVITE_ACCEPT);
                        intent2.putExtra("package_name", string);
                        intent2.putExtra("app_id", string2);
                        Context context2 = this.mContext;
                        C0PR.A00(context2);
                        C0r7.A00(context2, intent2);
                        return;
                    }
                    return;
                } catch (JSONException e) {
                    ALog.A01(CowatchingInviteNotifActionsReceiver.class, "Unable to parse JSON for extra data", e);
                    return;
                }
            }
            objArr = new Object[0];
            str = "Missing extra data for parsing";
        }
        ALog.A01(CowatchingInviteNotifActionsReceiver.class, str, objArr);
    }
}
