package kotlin;

import android.app.Activity;
import android.text.TextUtils;
import androidx.annotation.IntRange;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.Arrays;

/* renamed from: X.0wu, reason: invalid class name */
/* loaded from: classes.dex */
public class C0wu extends C05W {
    public static InterfaceC002603w sDelegate;

    public static void requestPermissions(@NonNull Activity activity, @NonNull String[] strArr, @IntRange(from = 0) int i) {
        for (String str : strArr) {
            if (TextUtils.isEmpty(str)) {
                throw AnonymousClass001.A0M(C03K.A0C("Permission request for permissions ", Arrays.toString(strArr), " must not contain null or empty values"));
            }
        }
        activity.requestPermissions(strArr, i);
    }

    public static void setEnterSharedElementCallback(@NonNull Activity activity, @Nullable C05G c05g) {
        activity.setEnterSharedElementCallback(c05g != null ? new SharedElementCallbackC002803y(c05g) : null);
    }

    public static void setExitSharedElementCallback(@NonNull Activity activity, @Nullable C05G c05g) {
        activity.setExitSharedElementCallback(c05g != null ? new SharedElementCallbackC002803y(c05g) : null);
    }
}
