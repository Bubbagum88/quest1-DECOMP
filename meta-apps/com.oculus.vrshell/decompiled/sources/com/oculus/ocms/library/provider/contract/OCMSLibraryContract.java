package com.oculus.ocms.library.provider.contract;

import android.net.Uri;
import android.text.TextUtils;

/* loaded from: classes.dex */
public final class OCMSLibraryContract {
    public static Uri uriForPackage(String str) {
        if (TextUtils.isEmpty(str)) {
            throw new IllegalArgumentException("packageName cannot be null/empty");
        }
        return new Uri.Builder().scheme("content").authority("com.oculus.ocms.library").path("apps").appendPath(str).build();
    }
}
