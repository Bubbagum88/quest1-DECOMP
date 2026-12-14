package com.oculus.common.socialtablet.notif;

import android.content.Context;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrnotifications.builder.AbstractVrNotifBuilder;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import kotlin.C03K;
import kotlin.C1Gd;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialNotificationSender {
    public static final int NOTIFICATION_SMALL_ICON = 2131231306;
    public static final String TAG = "SocialNotificationSender";

    @Nullable
    public static VrNotifBuilder sVrNotifBuilder;

    public static void sendMessagingUpdateUnreadThreadsCountNotification(Context context, String str, int i) {
        AbstractVrNotifBuilder.ClientTrackingId clientTrackingId;
        VrNotifBuilder vrNotifBuilder = sVrNotifBuilder;
        sVrNotifBuilder = null;
        if (vrNotifBuilder == null) {
            vrNotifBuilder = new VrNotifBuilder(context);
        }
        if (SocialNotificationUtils.MESSENGER_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE.equals(str)) {
            clientTrackingId = AbstractVrNotifBuilder.ClientTrackingId.MESSENGER_UPDATE_UNREAD_THREADS_COUNT;
        } else {
            if (!SocialNotificationUtils.OCULUS_CHATS_UPDATE_UNREAD_THREADS_COUNT_NOTIFICATION_TYPE.equals(str)) {
                Log.w(TAG, C03K.A05("Should not call sendMessagingUpdateUnreadThreadsCountNotification for incorrect type: ", str));
                return;
            }
            clientTrackingId = AbstractVrNotifBuilder.ClientTrackingId.OCULUS_CHAT_UPDATE_UNREAD_THREADS_COUNT;
        }
        JSONObject A11 = C1Gd.A11();
        try {
            A11.put(SocialNotificationUtils.EXTRA_NOTIFICATION_UNREAD_THREADS_COUNT, i);
        } catch (JSONException unused) {
        }
        vrNotifBuilder.mId = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
        vrNotifBuilder.mNotifType = str;
        vrNotifBuilder.mNotifTag = str;
        vrNotifBuilder.isFirstParty(clientTrackingId);
        vrNotifBuilder.mWantsToast = false;
        vrNotifBuilder.mWantsFeed = false;
        vrNotifBuilder.mWantsSound = false;
        vrNotifBuilder.mSystemIconId = NOTIFICATION_SMALL_ICON;
        vrNotifBuilder.mExtraData = A11;
        vrNotifBuilder.show();
    }

    @VisibleForTesting
    public static void setVrNotifBuilder(VrNotifBuilder vrNotifBuilder) {
        sVrNotifBuilder = vrNotifBuilder;
    }
}
