package X;

import android.net.Uri;
import android.text.TextUtils;

@Deprecated
/* renamed from: X.1U6, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1U6 {
    public static Uri A00(String str) {
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("packageName cannot be null/empty");
        }
        return new Uri.Builder().scheme("content").authority("com.oculus.ocms.library").path("apps").appendPath(str).build();
    }
}
