package com.oculus.common.follow.util;

import android.content.Context;
import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.follow.views.FollowTabType;
import com.oculus.notifications.NotificationSender;
import com.oculus.socialplatform.R;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FollowTabletUtil {
    public static final String DEFAULT_PROFILE_PIC_SIZE = "240x240";
    public static final long HI_PRI_DATA_UPDATE_RATE_MILLIS = 11000;
    public static final FollowTabType DEFAULT_TAB_TYPE = FollowTabType.FOLLOWING;
    public static final Integer DEFAULT_NUMBER_OF_USERS = 10;

    public static void sendToastWithName(Context context, String str, int i, String str2) {
        sendToastWithName(context, str, i, str2, -1);
    }

    public static String getProfileUri(String str) {
        return new Uri.Builder().encodedPath("/vr").appendPath(str).build().toString();
    }

    public static void sendToast(Context context, String str, int i) {
        NotificationSender.build(str, context.getResources().getString(i), null, R.drawable.oc_icon_info_filled_24_d2d2d2).send(context);
    }

    public static void sendToastWithName(Context context, String str, int i, String str2, int i2) {
        String string;
        String string2 = context.getResources().getString(i, str2);
        if (i2 == -1) {
            string = null;
        } else {
            string = context.getResources().getString(i2);
        }
        NotificationSender.build(str, string2, string, R.drawable.oc_icon_info_filled_24_d2d2d2).send(context);
    }
}
