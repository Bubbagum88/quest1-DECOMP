package com.oculus.vrshell.systemdialog.definitions.launchcheck;

import android.content.Context;
import android.net.UrlQuerySanitizer;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.util.LibraryApiUtil;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class LaunchCheckUtils {
    public static String getAppPackageName(String str) {
        String value;
        int iIndexOf;
        UrlQuerySanitizer urlQuerySanitizer = new UrlQuerySanitizer(str);
        String str2 = (String) Assertions.assertNotNull(urlQuerySanitizer.getValue("package_name"));
        return (!str2.equals("com.oculus.vrshell.desktop") || (value = urlQuerySanitizer.getValue("uri")) == null || (iIndexOf = value.indexOf(47)) == -1) ? str2 : value.substring(0, iIndexOf);
    }

    public static String getAppDisplayName(Context context, String str) {
        return LibraryApiUtil.getSafeApplicationName(context, getAppPackageName(str));
    }
}
