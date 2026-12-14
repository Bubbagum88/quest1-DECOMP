package com.oculus.util.version;

import android.content.pm.PackageInfo;
import org.apache.commons.cli.HelpFormatter;

/* loaded from: classes2.dex */
public class VersionUtils {
    public static boolean meetsMinimumVersion(PackageInfo packageInfo, String str) {
        int parseInt;
        String[] split = packageInfo.versionName.split(HelpFormatter.DEFAULT_OPT_PREFIX)[0].split("\\.");
        String[] split2 = str.split("\\.");
        int length = split.length;
        int length2 = split2.length;
        int max = Math.max(length, length2);
        int i = 0;
        while (i < max) {
            if (i < length) {
                try {
                    parseInt = Integer.parseInt(split[i]);
                } catch (NumberFormatException unused) {
                    return false;
                }
            } else {
                parseInt = 0;
            }
            int parseInt2 = i < length2 ? Integer.parseInt(split2[i]) : 0;
            if (parseInt >= parseInt2) {
                if (parseInt > parseInt2) {
                    break;
                }
                i++;
            } else {
                return false;
            }
        }
        return true;
    }
}
