package com.oculus.util;

import android.net.Uri;
import kotlin.C1Gc;

/* loaded from: classes2.dex */
public class UriUtil {
    public static Uri appendKeyValue(Uri uri, String str, String str2) {
        return C1Gc.A0H(uri.buildUpon(), str, str2);
    }

    public static Uri appendKeyValue(String str, String str2, String str3) {
        return C1Gc.A0H(Uri.parse(str).buildUpon(), str2, str3);
    }
}
