package com.oculus.common.socialactions.util;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.notifications.NotificationSender;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ToasterHelper {
    public static void sendToast(Context context, String str, int i) {
        new NotificationSender.Builder(str, C1Gd.A0m(context, i), null, R.drawable.oc_icon_info_filled_24_d2d2d2).send(context);
    }

    public static void sendToastWithName(Context context, String str, int i, String str2) {
        new NotificationSender.Builder(str, C1Gc.A0q(context.getResources(), str2, i), null, R.drawable.oc_icon_info_filled_24_d2d2d2).send(context);
    }
}
