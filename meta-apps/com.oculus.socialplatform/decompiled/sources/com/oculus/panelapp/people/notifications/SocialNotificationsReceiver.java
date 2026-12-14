package com.oculus.panelapp.people.notifications;

import android.content.Context;
import android.content.Intent;
import android.text.TextUtils;
import androidx.annotation.VisibleForTesting;
import com.oculus.notifications.NotificationDataSetService;
import com.oculus.security.basecomponent.OculusPublicBroadcastReceiver;
import com.oculus.vrnotifications.properties.NotificationsProperties;
import java.util.HashMap;
import kotlin.AnonymousClass001;
import kotlin.C0P1;
import kotlin.C15K;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2cO;
import kotlin.C2cP;
import kotlin.C2cV;
import kotlin.C2mJ;
import org.json.JSONException;

/* loaded from: classes2.dex */
public class SocialNotificationsReceiver extends OculusPublicBroadcastReceiver {
    public static final String ACTION_INTENT = "com.oculus.panelapp.people.intent.actions.SOCIAL_NOTIF_CLICK";
    public static final String TAG = "SocialNotificationsReceiver";

    /* renamed from: com.oculus.panelapp.people.notifications.SocialNotificationsReceiver$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$panelapp$people$notifications$SocialNotificationsActionType;

        static {
            int[] iArr = new int[SocialNotificationsActionType.values().length];
            $SwitchMap$com$oculus$panelapp$people$notifications$SocialNotificationsActionType = iArr;
            try {
                iArr[SocialNotificationsActionType.accept_follow_request.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[SocialNotificationsActionType.reject_follow_request.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[SocialNotificationsActionType.send_follow_request.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public SocialNotificationsReceiver() {
        super(ACTION_INTENT);
    }

    @Override // com.oculus.security.basecomponent.OculusSecureBroadcastReceiverBase
    public void onReceive(Context context, Intent intent, C15K c15k) {
        C2mJ A00;
        C2cP sendFollowRequestActionRequest;
        String str = TAG;
        NotificationsProperties notificationsProperties = (NotificationsProperties) intent.getParcelableExtra("notif_properties");
        String stringExtra = intent.getStringExtra("extra_data");
        int intExtra = intent.getIntExtra("notif_id", -1);
        if (notificationsProperties == null || TextUtils.isEmpty(stringExtra)) {
            C0P1.A0A(str, "Criteria for notification actions not met, ending early. Properties: %s, extraData: %s", notificationsProperties, stringExtra);
            return;
        }
        try {
            try {
                SocialNotificationsActionType valueOf = SocialNotificationsActionType.valueOf(C1Ge.A0t(stringExtra).getString("social_notif_action_type"));
                new SocialNotificationsInlineCTALogger(context).logEvent(SocialNotificationsInlineCTALoggerEventName.CTA_HANDLE, notificationsProperties.mType, notificationsProperties.mFBid, valueOf, null);
                NotificationDataSetService.Loader.getInstance().connectToProvider(context);
                switch (valueOf) {
                    case accept_follow_request:
                        A00 = C2mJ.A00(context);
                        sendFollowRequestActionRequest = getAcceptFollowRequestActionRequest(notificationsProperties, context, intExtra);
                        break;
                    case reject_follow_request:
                        A00 = C2mJ.A00(context);
                        sendFollowRequestActionRequest = getRejectFollowRequestActionRequest(notificationsProperties, context, intExtra);
                        break;
                    case send_follow_request:
                        A00 = C2mJ.A00(context);
                        sendFollowRequestActionRequest = getSendFollowRequestActionRequest(notificationsProperties, context, intExtra);
                        break;
                    default:
                        return;
                }
                A00.A04(sendFollowRequestActionRequest);
            } catch (IllegalArgumentException e) {
                C0P1.A04(str, "Unsupported social action type", e);
            }
        } catch (JSONException e2) {
            C0P1.A04(str, "Unable to parse JSON for extra data", e2);
        }
    }

    @VisibleForTesting
    public static C2cP getAcceptFollowRequestActionRequest(NotificationsProperties notificationsProperties, Context context, int i) {
        String optString = notificationsProperties.getCustomDataJson().optString("sender_id");
        String optString2 = notificationsProperties.getCustomDataJson().optString("sender_alias");
        String optString3 = notificationsProperties.getCustomDataJson().optString("sender_photo");
        String str = notificationsProperties.mType;
        String str2 = notificationsProperties.mFBid;
        C2cO c2cO = new C2cO(AcceptFollowRequestMutationWorker.class);
        HashMap A0p = AnonymousClass001.A0p();
        C1Gd.A1M(optString, optString2, str, str2, A0p);
        A0p.put("tag", notificationsProperties.mType);
        return C2cV.A00(c2cO, SocialNotificationsConstants.DATA_INPUT_TARGET_USER_PROFILE_PIC_URI_KEY, optString3, A0p, i);
    }

    @VisibleForTesting
    public static C2cP getRejectFollowRequestActionRequest(NotificationsProperties notificationsProperties, Context context, int i) {
        String optString = notificationsProperties.getCustomDataJson().optString("sender_id");
        String optString2 = notificationsProperties.getCustomDataJson().optString("sender_alias");
        String str = notificationsProperties.mType;
        String str2 = notificationsProperties.mFBid;
        C2cO c2cO = new C2cO(RejectFollowRequestMutationWorker.class);
        HashMap A0p = AnonymousClass001.A0p();
        C1Gd.A1M(optString, optString2, str, str2, A0p);
        return C2cV.A00(c2cO, "tag", notificationsProperties.mType, A0p, i);
    }

    @VisibleForTesting
    public static C2cP getSendFollowRequestActionRequest(NotificationsProperties notificationsProperties, Context context, int i) {
        String optString = notificationsProperties.getCustomDataJson().optString("sender_id");
        String optString2 = notificationsProperties.getCustomDataJson().optString("sender_alias");
        String str = notificationsProperties.mType;
        String str2 = notificationsProperties.mFBid;
        C2cO c2cO = new C2cO(SendFollowRequestMutationWorker.class);
        HashMap A0p = AnonymousClass001.A0p();
        C1Gd.A1M(optString, optString2, str, str2, A0p);
        return C2cV.A00(c2cO, "tag", notificationsProperties.mType, A0p, i);
    }
}
