package com.oculus.common.socialactions.util;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;
import com.oculus.notifications.NotificationSender;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ToasterHelper {
    public static void sendToast(Context context, String str, int i) {
        NotificationSender.build(str, context.getResources().getString(i), null, R.drawable.oc_icon_info_filled_24_d2d2d2).send(context);
    }

    public static void sendToastWithName(Context context, String str, int i, String str2) {
        NotificationSender.build(str, context.getResources().getString(i, str2), null, R.drawable.oc_icon_info_filled_24_d2d2d2).send(context);
    }
}
