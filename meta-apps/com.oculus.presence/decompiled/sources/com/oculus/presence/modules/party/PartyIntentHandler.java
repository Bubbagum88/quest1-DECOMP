package com.oculus.presence.modules.party;

import X.C0JA;
import X.C0r7;
import android.content.Context;
import android.content.Intent;
import com.oculus.util.constants.SocialPlatformConstants;
import com.oculus.vrnotifications.properties.NotificationsProperties;

/* loaded from: classes2.dex */
public class PartyIntentHandler {
    public static final String CURRENT_USER_PARTY_LEAVE_ACTION = "com.oculus.presence.intent.action.CURRENT_USER_PARTY_LEAVE";
    public final String NOTIF_TYPE_PARTY_USER_LEFT_TOAST = "oculus_party_user_left_toast";
    public Context mContext;

    public void triggerPartyServiceIntent() {
        Intent intent = new Intent();
        intent.setClassName("com.oculus.socialplatform", SocialPlatformConstants.PARTY_SERVICE_NAME);
        intent.setAction("StartEmpty");
        this.mContext.startService(intent);
    }

    public PartyIntentHandler(Context context) {
        this.mContext = context;
    }

    public void triggerCurrentUserLeftPartyToast() {
        NotificationsProperties notificationsProperties = new NotificationsProperties(C0JA.A00().toString());
        Intent intent = new Intent();
        intent.setAction(CURRENT_USER_PARTY_LEAVE_ACTION);
        intent.putExtra("data_payload", notificationsProperties);
        C0r7.A01(this.mContext, intent);
    }
}
