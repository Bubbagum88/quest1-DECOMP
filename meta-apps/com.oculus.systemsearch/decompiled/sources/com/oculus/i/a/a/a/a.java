package com.oculus.i.a.a.a;

import android.net.Uri;
import android.text.TextUtils;

/* loaded from: classes.dex */
public final class a {
    public static Uri a() {
        return new Uri.Builder().scheme("content").authority("com.oculus.ocms.library").path("apps").build();
    }

    public static Uri a(String str) {
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("packageName cannot be null/empty");
        }
        return new Uri.Builder().scheme("content").authority("com.oculus.ocms.library").path("apps").appendPath(str).build();
    }
}
