package com.oculus.ocms.library.provider.contract;

import android.net.Uri;
import android.text.TextUtils;

/* loaded from: classes.dex */
public class OCMSLibraryContract {
    public static Uri uriForPackage(String str) {
        if (!TextUtils.isEmpty(str)) {
            return new Uri.Builder().scheme("content").authority("com.oculus.ocms.library").path("apps").appendPath(str).build();
        }
        throw new IllegalArgumentException("packageName cannot be null/empty");
    }
}
