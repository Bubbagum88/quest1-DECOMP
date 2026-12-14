package com.oculus.panelapp.socialandroidbackpanel.notifications.receivers;

import android.content.Context;
import android.content.Intent;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import java.util.Map;
import kotlin.C08842Pw;
import kotlin.C08852Px;
import kotlin.C0P1;
import kotlin.C15K;
import kotlin.C2cO;
import kotlin.C2cP;
import kotlin.C2mJ;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class RequestToJoinNotifActionsReceiver extends OculusPublicBroadcastReceiver {
    public static final String ACTION_INTENT = "com.oculus.vrnotifications.intent.actions.REQUEST_TO_JOIN_ACTION_CLICK";
    public static final String DATA_INPUT_REQUESTER_ID = "requester_id";
    public static final String NOTIF_PROPERTIES_KEY = "notif_properties";
    public static final String TAG = "RequestToJoinNotifActionsReceiver";

    public RequestToJoinNotifActionsReceiver() {
        super(ACTION_INTENT);
    }

    @Nullable
    private C2cP configureWorkRequest(long j) {
        if (j <= 0) {
            return null;
        }
        C2cO c2cO = new C2cO(RequestToJoinNotificationMutationWorker.class);
        Map<String, Object> map = new C08852Px().A00;
        map.put("requester_id", Long.valueOf(j));
        C08842Pw c08842Pw = new C08842Pw((Map<String, ?>) map);
        C08842Pw.A01(c08842Pw);
        c2cO.A01.A09 = c08842Pw;
        return c2cO.A01();
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void onReceive(Context context, Intent intent, C15K c15k) {
        String str = TAG;
        NotificationsProperties notificationsProperties = (NotificationsProperties) intent.getParcelableExtra("notif_properties");
        if (notificationsProperties == null) {
            C0P1.A0A(str, "Missing notification properties: %s", notificationsProperties);
        } else {
            handleAcceptAction(notificationsProperties, context);
        }
    }

    private void handleAcceptAction(NotificationsProperties notificationsProperties, Context context) {
        C2cP configureWorkRequest = configureWorkRequest(notificationsProperties.getCustomDataJson().optLong("requester_id"));
        if (configureWorkRequest != null) {
            C2mJ.A00(context).A04(configureWorkRequest);
        }
    }
}
