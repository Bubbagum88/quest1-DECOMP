package com.oculus.common.socialtablet.util;

import android.content.Context;
import android.content.res.Resources;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.util.FriendToFollowerUtils;
import com.oculus.notifications.NotificationSender;
import com.oculus.notifications.NotificationsDisplayDuration;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class SocialToaster {
    public Context context;

    public static void showErrorToast(Context context, String str, String str2, String str3) {
        showToast(context, str, context.getResources().getString(R.string.social_tablet_error_toast_title), str2, R.drawable.ic_notif_alert, str3);
    }

    public static void showToast(Context context, String str, String str2, String str3, int i, String str4) {
        NotificationSender.Builder builder = new NotificationSender.Builder(str, str2, str3, i);
        builder.mDisplayDuration = NotificationsDisplayDuration.SHORT;
        builder.send(context);
    }

    public void toastErrorBlockRequest(String str) {
        Context context = this.context;
        showErrorToast(context, "oculus_mobile_social_block_error", context.getResources().getString(R.string.social_tablet_send_block_request_failed), str);
    }

    public void toastErrorCancelFriendRequest(String str) {
        Context context = this.context;
        showErrorToast(context, "oculus_mobile_social_send_friend_request_error", context.getResources().getString(R.string.social_tablet_cancel_friend_request_failed), str);
    }

    public void toastErrorFriendRequest(String str) {
        Context context = this.context;
        showErrorToast(context, "oculus_mobile_social_send_friend_request_error", context.getResources().getString(R.string.social_tablet_send_friend_request_failed), str);
    }

    public void toastErrorUnFriend(String str) {
        Context context = this.context;
        showErrorToast(context, "oculus_mobile_social_unfriend_error", context.getResources().getString(R.string.social_tablet_unfriend_failed), str);
    }

    public void toastErrorUnblockRequest(String str) {
        Context context = this.context;
        showErrorToast(context, "oculus_mobile_social_unblock_error", context.getResources().getString(R.string.social_tablet_send_unblock_request_failed), str);
    }

    public void toastFollowSuccess(String str, @Nullable String str2) {
        showToast(this.context, "oculus_mobile_social_follow_success", (str2 == null || TextUtils.isEmpty(str2)) ? this.context.getResources().getString(R.string.social_tablet_follow_success) : C1Gc.A0q(this.context.getResources(), str2, R.string.social_tablet_follow_success_with_name), "", R.drawable.oc_icon_info_filled_24, str);
    }

    public void toastSentBlockRequest(String str, @Nullable String str2) {
        String string = (str2 == null || TextUtils.isEmpty(str2)) ? this.context.getResources().getString(R.string.social_tablet_send_block_request_success) : C1Gc.A0q(this.context.getResources(), str2, R.string.social_tablet_send_block_request_success_with_name);
        Context context = this.context;
        showToast(context, "oculus_mobile_social_block_success", string, context.getResources().getString(R.string.social_tablet_send_block_request_success_message), R.drawable.oc_icon_friends_block_filled_24, str);
    }

    public void toastSentCancelFriendRequest(String str, @Nullable String str2) {
        Context context = this.context;
        Resources resources = context.getResources();
        boolean isFollowModelEnabled = FriendToFollowerUtils.isFollowModelEnabled(this.context);
        int i = R.string.social_tablet_send_cancel_friend_request_success;
        if (isFollowModelEnabled) {
            i = R.string.social_tablet_send_cancel_follow_request_success;
        }
        if (str2 == null) {
            str2 = "";
        }
        showToast(context, "oculus_mobile_social_friend_request_sent", C1Gc.A0q(resources, str2, i), "", R.drawable.oc_icon_info_filled_24, str);
    }

    public void toastSentFollowRequest(String str, @Nullable String str2) {
        showToast(this.context, "oculus_mobile_social_follow_request_sent", (str2 == null || TextUtils.isEmpty(str2)) ? this.context.getResources().getString(R.string.social_tablet_send_follow_request_success) : C1Gc.A0q(this.context.getResources(), str2, R.string.social_tablet_send_follow_request_success_with_name), "", R.drawable.oc_icon_info_filled_24, str);
    }

    public void toastSentFriendRequest(String str, @Nullable String str2) {
        Context context = this.context;
        Resources resources = context.getResources();
        boolean isFollowModelEnabled = FriendToFollowerUtils.isFollowModelEnabled(this.context);
        int i = R.string.social_tablet_send_friend_request_success;
        if (isFollowModelEnabled) {
            i = R.string.social_tablet_send_follow_request_success;
        }
        if (str2 == null) {
            str2 = "";
        }
        showToast(context, "oculus_mobile_social_friend_request_sent", C1Gc.A0q(resources, str2, i), "", R.drawable.oc_icon_info_filled_24, str);
    }

    public void toastSentUnblockRequest(String str, @Nullable String str2) {
        showToast(this.context, "oculus_mobile_social_unblock_success", (str2 == null || TextUtils.isEmpty(str2)) ? this.context.getResources().getString(R.string.social_tablet_send_unblock_request_success) : C1Gc.A0q(this.context.getResources(), str2, R.string.social_tablet_send_unblock_request_success_with_name), "", R.drawable.oc_icon_friends_block_filled_24, str);
    }

    public SocialToaster(Context context) {
        this.context = context;
    }
}
