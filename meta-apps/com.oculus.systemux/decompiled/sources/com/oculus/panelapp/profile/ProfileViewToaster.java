package com.oculus.panelapp.profile;

import android.content.Context;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrnotificationslib.VrNotifBuilder;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class ProfileViewToaster {
    public static void showToast(Context context, String str, String str2, String str3, int i, String str4) {
        Log.d(str4, str2 + "-" + str3);
        new VrNotifBuilder(context).withTag(str).withTitle(str2).withMessage(str3).withSystemIconResourceId(i).withToast().withSound().withNoFeed().show();
    }
}
