package com.oculus.panelapp.notifications;

import android.app.Notification;
import android.content.Context;
import android.text.TextUtils;
import android.util.Log;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintSet;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.ocui.OCButton;
import java.util.Arrays;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialNotificationsPrimaryQuickActionInFeedUtil {
    private static final String TAG = "SocialNotificationsPrimaryQuickActionInFeedUtil";

    public static boolean isSocialNotifInlineCTAEnabled(Context context) {
        return DeviceConfigHelper.getBoolean(context, SystemUXDeviceConfig.IS_SOCIAL_NOTIF_INLINE_CTA_ENABLED);
    }

    private static boolean isSocialNotifToAddInlineCTA(NativeNotification nativeNotification) {
        if (TextUtils.isEmpty(nativeNotification.getNotificationType())) {
            return false;
        }
        return Arrays.asList("oculus_follow_request", "oc_pending_follow_request_reminder").contains(nativeNotification.getNotificationType());
    }

    @Nullable
    public static Notification.Action getSocialNotifFirstAction(Context context, NativeNotification nativeNotification) {
        if (!isSocialNotifInlineCTAEnabled(context)) {
            Log.d(TAG, "IS_SOCIAL_NOTIF_INLINE_CTA_ENABLED GK is failing.");
            return null;
        }
        if (!isSocialNotifToAddInlineCTA(nativeNotification)) {
            Log.d(TAG, "Not a social notif to add inline CTA.");
            return null;
        }
        Notification.Action[] actionArr = nativeNotification.getRaw().getNotification().actions;
        if (actionArr == null || actionArr.length != 2) {
            Log.d(TAG, "Expecting to have exactly 2 quick actions to add inline CTA.");
            return null;
        }
        return actionArr[0];
    }

    public static OCButton addPrimaryActionButton(Context context, NotificationsConstraintLayout notificationsConstraintLayout) {
        Log.d(TAG, "Initializing primary quick action button.");
        OCButton oCButton = (OCButton) notificationsConstraintLayout.findViewWithTag("primary_action_button_social_notif");
        if (oCButton == null) {
            oCButton = new OCButton(context, null);
            oCButton.setMode(OCButton.Mode.SECONDARY);
            oCButton.setLayoutParams(new LinearLayout.LayoutParams(-2, context.getResources().getDimensionPixelSize(R.dimen.notification_feed_item_action_button_height)));
            oCButton.setCompoundDrawablePadding(context.getResources().getDimensionPixelSize(R.dimen.notification_feed_item_action_button_drawable_padding));
            oCButton.setId(View.generateViewId());
            oCButton.setVisibility(8);
            oCButton.setTag("primary_action_button_social_notif");
            notificationsConstraintLayout.addView(oCButton);
        }
        ConstraintSet constraintSet = new ConstraintSet();
        constraintSet.clone(notificationsConstraintLayout);
        constraintSet.connect(R.id.notification_description, 7, oCButton.getId(), 6, context.getResources().getDimensionPixelSize(R.dimen.notification_feed_item_action_button_horizontal_margin));
        constraintSet.connect(oCButton.getId(), 7, R.id.more_button, 6, context.getResources().getDimensionPixelSize(R.dimen.notification_feed_item_action_button_horizontal_margin));
        constraintSet.connect(oCButton.getId(), 3, R.id.more_button, 3);
        constraintSet.applyTo(notificationsConstraintLayout);
        return oCButton;
    }
}
