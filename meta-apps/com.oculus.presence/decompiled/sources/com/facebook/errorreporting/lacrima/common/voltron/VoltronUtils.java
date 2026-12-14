package com.facebook.errorreporting.lacrima.common.voltron;

import X.AnonymousClass000;
import X.AnonymousClass003;
import android.app.Application;
import android.content.pm.PackageInfo;

/* loaded from: classes.dex */
public class VoltronUtils {
    public static String getInstalledVoltronModuleInfo(Application application, PackageInfo packageInfo) {
        int length;
        if (packageInfo == null) {
            return null;
        }
        String[] strArr = packageInfo.splitNames;
        int[] iArr = packageInfo.splitRevisionCodes;
        if (strArr == null || iArr == null || (length = strArr.length) != iArr.length) {
            return null;
        }
        StringBuilder A0o = AnonymousClass000.A0o("{");
        for (int i = 0; i < length; i++) {
            A0o.append("'");
            A0o.append(strArr[i]);
            A0o.append("':'");
            A0o.append(iArr[i]);
            A0o.append("'");
            if (i < length - 1) {
                AnonymousClass003.A0m(A0o);
            }
        }
        return AnonymousClass000.A0k("}", A0o);
    }
}
