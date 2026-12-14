package com.oculus.messengervr.fb;

import android.annotation.TargetApi;
import android.app.Activity;
import com.facebook.infer.annotation.Nullsafe;
import kotlin.C05W;
import kotlin.C0wu;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MessengerAttachmentHelper {
    public static final String[] PERMISSIONS_STORAGE = {"android.permission.READ_EXTERNAL_STORAGE", "android.permission.WRITE_EXTERNAL_STORAGE"};
    public static final int REQUEST_EXTERNAL_STORAGE = 1;

    public static void verifyStoragePermissions(Activity activity) {
        if (C05W.checkSelfPermission(activity, "android.permission.READ_EXTERNAL_STORAGE") != 0) {
            C0wu.requestPermissions(activity, PERMISSIONS_STORAGE, 1);
        }
    }
}
