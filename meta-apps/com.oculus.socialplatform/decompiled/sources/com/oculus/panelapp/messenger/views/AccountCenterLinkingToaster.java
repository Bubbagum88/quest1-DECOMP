package com.oculus.panelapp.messenger.views;

import android.content.Context;
import android.graphics.drawable.Icon;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.socialplatform.R;
import com.oculus.vrnotifications.builderimpl.VrNotifBuilder;
import com.oculus.vrnotifications.util.NotificationIDIncrementers;
import com.oculus.vrnotifications.util.NotificationsDisplayDuration;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class AccountCenterLinkingToaster {
    public static final String LINKING_ERROR_NOTIFICATION = "account_center_linking_error_notification";
    public static final String LINKING_SUCCESS_NOTIFICATION = "account_center_linking_success_notification";

    public static void showErrorToast(Context context) {
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(context);
        vrNotifBuilder.mId = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
        vrNotifBuilder.mNotifTag = LINKING_ERROR_NOTIFICATION;
        vrNotifBuilder.mWantsToast = true;
        vrNotifBuilder.mDisplayDuration = NotificationsDisplayDuration.SHORT;
        vrNotifBuilder.mWantsFeed = false;
        vrNotifBuilder.mMessage = context.getResources().getString(R.string.anytime_tablet_messenger_account_center_linking_error_notification);
        vrNotifBuilder.mAppIcon = Icon.createWithResource(context, R.drawable.ic_meta_toast_with_background);
        vrNotifBuilder.mWantsSound = true;
        vrNotifBuilder.show();
    }

    public static void showSuccessToast(Context context) {
        VrNotifBuilder vrNotifBuilder = new VrNotifBuilder(context);
        vrNotifBuilder.mId = NotificationIDIncrementers.mNotificationIncrementer.incrementAndGet();
        vrNotifBuilder.mNotifTag = LINKING_SUCCESS_NOTIFICATION;
        vrNotifBuilder.mWantsToast = true;
        vrNotifBuilder.mDisplayDuration = NotificationsDisplayDuration.SHORT;
        vrNotifBuilder.mWantsFeed = false;
        vrNotifBuilder.mMessage = context.getResources().getString(R.string.anytime_tablet_messenger_account_center_linking_success_notification);
        vrNotifBuilder.mAppIcon = Icon.createWithResource(context, R.drawable.ic_meta_toast_with_background);
        vrNotifBuilder.mWantsSound = true;
        vrNotifBuilder.show();
    }
}
