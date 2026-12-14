package com.facebook.videolite.util;

import android.webkit.MimeTypeMap;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MimeTypeUtil {
    public static String getMimeType(@Nullable String str, String str2) {
        int lastIndexOf;
        if (str == null) {
            return str2;
        }
        String str3 = null;
        String fileExtensionFromUrl = MimeTypeMap.getFileExtensionFromUrl(str);
        if (fileExtensionFromUrl != null) {
            if (fileExtensionFromUrl.isEmpty() && (lastIndexOf = str.lastIndexOf(46)) >= 0) {
                fileExtensionFromUrl = str.substring(lastIndexOf + 1);
            }
            str3 = MimeTypeMap.getSingleton().getMimeTypeFromExtension(fileExtensionFromUrl);
        }
        return str3 != null ? str3 : str2;
    }
}
