package com.oculus.panelapp.anytimeui.bar.apps.utils;

import android.net.Uri;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.vrshell.util.FakeAppUtil;
import com.oculus.vrshell.util.PackageUtil;
import org.jetbrains.annotations.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class DestinationUIAppsUtil {
    public static final String APP_QUERY_PARAM = "app";
    public static final String HOME_QUERY_PARAM = "home";

    @Nullable
    public static String getDestinationUIAppPackageName(@Nullable String str, @Nullable String str2) {
        Uri uri;
        if (str2 != null && (uri = Uri.parse(str2)) != null) {
            if (!TextUtils.isEmpty(uri.getQueryParameter("app"))) {
                return FakeAppUtil.PRELAUNCH_APP_PACKAGE_NAME;
            }
            if (!TextUtils.isEmpty(uri.getQueryParameter(HOME_QUERY_PARAM))) {
                return FakeAppUtil.HOME_PACKAGE_NAME;
            }
        }
        if (str == null || PackageUtil.isShellApp(str)) {
            return null;
        }
        return str;
    }
}
