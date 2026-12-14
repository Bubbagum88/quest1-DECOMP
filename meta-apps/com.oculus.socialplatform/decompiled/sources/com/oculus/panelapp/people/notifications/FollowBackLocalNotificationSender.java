package com.oculus.panelapp.people.notifications;

import android.content.Context;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import com.oculus.vrnotifications.actions.NotificationActionConstants;
import com.oculus.vrnotifications.actions.NotificationActionType;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;
import kotlin.C03K;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2Ii;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class FollowBackLocalNotificationSender {
    public static final String NOTIF_TYPE = "local_follow_back_upsell";
    public static final String TAG = "FollowBackLocalNotificationSender";
    public Context mContext;

    @Nullable
    private String getActions() throws JSONException {
        JSONArray jSONArray = new JSONArray();
        JSONObject A11 = C1Gd.A11();
        A11.put("icon", NotificationActionConstants.DRAWABLE_FRIENDS);
        A11.put("title", this.mContext.getResources().getString(R.string.dpu_follow_back_cta));
        A11.put("action_type", NotificationActionType.RAW.toString());
        JSONObject A112 = C1Gd.A11();
        A112.put("package_name", "com.oculus.socialplatform");
        A112.put(NotificationActionConstants.COMPONENT_NAME_KEY, "com.oculus.panelapp.people.notifications.SocialNotificationsReceiver");
        A112.put(NotificationActionConstants.ACTION_NAME_KEY, SocialNotificationsReceiver.ACTION_INTENT);
        A112.put(NotificationActionConstants.PACKAGE_MINIMUM_VERSION_KEY, "153.0.0.0.0");
        A11.put(NotificationActionConstants.ACTION_HANDLER_KEY, A112);
        JSONObject A113 = C1Gd.A11();
        A113.put("social_notif_action_type", SocialNotificationsActionType.send_follow_request);
        A11.put("extra_data", A113);
        jSONArray.put(A11);
        JSONObject A114 = C1Gd.A11();
        A114.put("icon", NotificationActionConstants.DRAWABLE_INVITE_CLOSE);
        A114.put("title", this.mContext.getResources().getString(R.string.dpu_dismiss_cta));
        A114.put("action_type", NotificationActionType.DISMISS.toString());
        jSONArray.put(A114);
        return jSONArray.toString();
    }

    public void send(String str, String str2, String str3) {
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(this.mContext);
        try {
            vrNotifBuilder.fromNotifProperties(new NotificationsProperties("0", C2Ii.A01(), "local_follow_back_upsell", getCustomData(str3, str, str2), C2Ii.A01(), C03K.A05("systemux://profile/vr/", str), null, getActions(), NotificationActionConstants.ICONABLE), C1Gc.A0q(this.mContext.getResources(), str2, R.string.accept_follow_request_feedback_notif_with_follow_back_upsell_message), 0, this.mContext.getResources().getString(R.string.accept_follow_request_feedback_notif_title));
            vrNotifBuilder.mWantsToast = true;
            vrNotifBuilder.mDisplayDuration = NotificationsDisplayDuration.EXTENDED;
            vrNotifBuilder.show();
            new SocialNotificationsInlineCTALogger(this.mContext).logEvent(SocialNotificationsInlineCTALoggerEventName.FOLLOW_BACK_NOTIF_SENT_SUCCEED, "local_follow_back_upsell", "0", SocialNotificationsActionType.send_follow_request, null);
        } catch (JSONException e) {
            C0P1.A05(TAG, "error when sending follow back local notification", e);
            new SocialNotificationsInlineCTALogger(this.mContext).logEvent(SocialNotificationsInlineCTALoggerEventName.FOLLOW_BACK_NOTIF_SENT_FAILED, "local_follow_back_upsell", "0", SocialNotificationsActionType.send_follow_request, e.getMessage());
        }
    }

    public FollowBackLocalNotificationSender(Context context) {
        this.mContext = context;
    }

    private String getCustomData(String str, String str2, String str3) throws JSONException {
        JSONObject A11 = C1Gd.A11();
        A11.put("sender_photo", str);
        A11.put("sender_id", str2);
        return C1Ge.A0l(str3, "sender_alias", A11);
    }
}
