package com.oculus.vrshell.util;

import android.app.Notification;
import android.app.PendingIntent;
import android.graphics.drawable.Icon;
import android.os.Bundle;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.unifiednux.UnifiedNuxDialogManager;
import com.oculus.panelapp.messengercall.util.CallNotificationHelper;
import com.oculus.qplclient.Utils;
import com.oculus.socialdialogs.SocialPartyDialogs;
import kotlin.AnonymousClass001;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NotificationsActionsUtil {
    public static final String EXTRA_ANDROID_BIGTEXT = "android.bigText";
    public static final String EXTRA_ANDROID_TEXT = "android.text";
    public static final String EXTRA_ANDROID_TEXTLINES = "android.textLines";
    public static final String EXTRA_ANDROID_TITLE = "android.title";
    public static final String EXTRA_DOWNLOAD_IN_PROGRESS = "download_in_progress";
    public static final String EXTRA_PROGRESS_BAR_RATIO = "progress_bar_ratio";
    public static final String EXTRA_USE_TITLE_AS_DESCRIPTION = "title_as_description_in_toast";
    public static final String TAG = LoggingUtil.tag(NotificationsActionsUtil.class);
    public static final String[] ACCEPT_ACTION_TITLES = {"accept", "ok", "allow"};
    public static final String[] DENY_ACTION_TITLES = {"deny", "ignore", UnifiedNuxDialogManager.ACTION_DISMISS};
    public static final String[] INVITE_CALL_ACTION_TITLES = {SocialPartyDialogs.INVITE_ACTION, "call"};
    public static final String[] SEE_MORE_ACTION_TITLES = {CallNotificationHelper.MISSED_CALL_ACTION_TITLE};
    public static final String[] CANCEL_DOWNLOAD_ACTION_TITLES = {"cancel download"};
    public static final String[] LAUNCH_APP_ACTION_TITLES = {"launch"};
    public static final String[] RETRY_DOWNLOAD_ACTION_TITLES = {"retry"};
    public static final String[] ACCEPT_PARTY_INVITE_ACTION_TITLES = {"accept_party_invite", "join"};
    public static final String[] LAUNCH_CAMERA_ROLL_ACTION_TITLES = {"accept_cameraroll"};

    public static boolean isActionTitle(String[] strArr, Notification.Action action) {
        for (String str : strArr) {
            CharSequence charSequence = action.title;
            if (charSequence != null && str.equalsIgnoreCase(charSequence.toString())) {
                return true;
            }
        }
        return false;
    }

    public static boolean dismissAfterClick(Notification.Action action) {
        return (isActionTitle(RETRY_DOWNLOAD_ACTION_TITLES, action) || isActionTitle(CANCEL_DOWNLOAD_ACTION_TITLES, action) || isActionTitle(SEE_MORE_ACTION_TITLES, action) || isActionTitle(LAUNCH_CAMERA_ROLL_ACTION_TITLES, action)) ? false : true;
    }

    public static String getNotificationDescription(Notification notification, boolean z) {
        CharSequence[] charSequenceArray;
        Bundle bundle = notification.extras;
        if (bundle == null) {
            return "";
        }
        if (!z && bundle.getString("android.text") == null) {
            return notification.extras.getString("android.title", "");
        }
        int i = 0;
        String string = (z && notification.extras.getBoolean(EXTRA_USE_TITLE_AS_DESCRIPTION, false)) ? notification.extras.getString("android.title", "") : notification.extras.getString("android.text", "");
        if (string.isEmpty()) {
            string = notification.extras.getString(EXTRA_ANDROID_BIGTEXT, "");
        }
        if (!string.isEmpty() || (charSequenceArray = notification.extras.getCharSequenceArray(EXTRA_ANDROID_TEXTLINES)) == null) {
            return string;
        }
        StringBuilder A0g = AnonymousClass001.A0g();
        while (true) {
            int length = charSequenceArray.length;
            if (i >= length) {
                return A0g.toString();
            }
            A0g.append(charSequenceArray[i]);
            if (i < length - 1) {
                A0g.append(System.lineSeparator());
            }
            i++;
        }
    }

    public static boolean getNotificationIsDownloadInProgress(Notification notification) {
        Bundle bundle = notification.extras;
        if (bundle == null) {
            return false;
        }
        return bundle.getBoolean(EXTRA_DOWNLOAD_IN_PROGRESS, false);
    }

    public static float getNotificationProgress(Notification notification) {
        Bundle bundle = notification.extras;
        return bundle == null ? Utils.MEMORY_PRESSURE_0 : bundle.getFloat(EXTRA_PROGRESS_BAR_RATIO, Utils.MEMORY_PRESSURE_0);
    }

    public static String getNotificationTitle(Notification notification) {
        Bundle bundle = notification.extras;
        return bundle == null ? "" : bundle.getString("android.title", "");
    }

    public static void invokeNotificationAction(@Nullable PendingIntent pendingIntent) {
        if (pendingIntent != null) {
            try {
                pendingIntent.send();
            } catch (PendingIntent.CanceledException e) {
                Log.e(TAG, "Could not perform CTA:  ", e);
            }
        }
    }

    public static boolean isAcceptActionItem(Notification.Action action) {
        return isActionTitle(ACCEPT_ACTION_TITLES, action);
    }

    public static boolean isAcceptPartyInviteActionItem(Notification.Action action) {
        return isActionTitle(ACCEPT_PARTY_INVITE_ACTION_TITLES, action);
    }

    public static boolean isCancelDownloadActionItem(Notification.Action action) {
        return isActionTitle(CANCEL_DOWNLOAD_ACTION_TITLES, action);
    }

    public static boolean isDenyActionItem(Notification.Action action) {
        return isActionTitle(DENY_ACTION_TITLES, action);
    }

    public static boolean isInviteActionItem(Notification.Action action) {
        return isActionTitle(INVITE_CALL_ACTION_TITLES, action);
    }

    public static boolean isLaunchCamerarollActionItem(Notification.Action action) {
        return isActionTitle(LAUNCH_CAMERA_ROLL_ACTION_TITLES, action);
    }

    public static boolean isLaunchContentActionItem(Notification.Action action) {
        return isActionTitle(LAUNCH_APP_ACTION_TITLES, action);
    }

    public static boolean isRetryDownloadActionItem(Notification.Action action) {
        return isActionTitle(RETRY_DOWNLOAD_ACTION_TITLES, action);
    }

    public static boolean isSeeMoreActionItem(Notification.Action action) {
        return isActionTitle(SEE_MORE_ACTION_TITLES, action);
    }

    public static boolean shouldHideDismiss(Notification notification) {
        Bundle bundle = notification.extras;
        if (bundle == null) {
            return false;
        }
        return bundle.getBoolean("hide_dismiss", false);
    }

    @Nullable
    public static Icon getNotificationIcon(Notification notification) {
        Icon largeIcon = notification.getLargeIcon();
        return largeIcon == null ? notification.getSmallIcon() : largeIcon;
    }

    public static String getNotificationDescription(Notification notification) {
        return getNotificationDescription(notification, false);
    }
}
