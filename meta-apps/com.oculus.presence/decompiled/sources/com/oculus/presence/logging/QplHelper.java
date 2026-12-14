package com.oculus.presence.logging;

import com.oculus.presence.logging.VersionHelper;
import com.oculus.qplclient.QplClient;
import java.util.Map;

/* loaded from: classes.dex */
public class QplHelper {
    public static final String PRESENCE_VERSION_CODE_KEY = "presence_version_code";
    public static final String PRESENCE_VERSION_NAME_KEY = "presence_version_name";
    public static final String SOCIAL_PLATFORM_VERSION_CODE_KEY = "social_platform_version_code";
    public static final String SOCIAL_PLATFORM_VERSION_NAME_KEY = "social_platform_version";

    public static void A00(int i) {
        QplClient.getInstance().markerStartWithTimeout(i, 0, 0);
        A01(i);
    }

    public static void A01(int i) {
        String str;
        VersionHelper.A01("com.oculus.presence");
        Map map = VersionHelper.mPackageVersions;
        VersionHelper.VersionInfo versionInfo = (VersionHelper.VersionInfo) map.get("com.oculus.presence");
        Long l = versionInfo != null ? versionInfo.mVersionCode : null;
        VersionHelper.A01("com.oculus.presence");
        VersionHelper.VersionInfo versionInfo2 = (VersionHelper.VersionInfo) map.get("com.oculus.presence");
        String str2 = versionInfo2 != null ? versionInfo2.mVersionName : null;
        if (l != null) {
            QplClient.getInstance().markerAnnotation(i, PRESENCE_VERSION_CODE_KEY, l.toString(), 0);
        }
        if (str2 != null) {
            QplClient.getInstance().markerAnnotation(i, PRESENCE_VERSION_NAME_KEY, str2, 0);
        }
        VersionHelper.A01("com.oculus.socialplatform");
        VersionHelper.VersionInfo versionInfo3 = (VersionHelper.VersionInfo) map.get("com.oculus.socialplatform");
        Long l2 = versionInfo3 != null ? versionInfo3.mVersionCode : null;
        VersionHelper.A01("com.oculus.socialplatform");
        VersionHelper.VersionInfo versionInfo4 = (VersionHelper.VersionInfo) map.get("com.oculus.socialplatform");
        if (versionInfo4 != null && (str = versionInfo4.mVersionName) != null) {
            QplClient.getInstance().markerAnnotation(i, SOCIAL_PLATFORM_VERSION_NAME_KEY, str, 0);
        }
        if (l2 != null) {
            QplClient.getInstance().markerAnnotation(i, SOCIAL_PLATFORM_VERSION_CODE_KEY, l2.toString(), 0);
        }
    }

    public static void A02(int i, String str) {
        QplClient.getInstance().markerPoint(i, str, 0);
    }

    public static void A03(int i, String str, String str2) {
        QplClient.getInstance().markerAnnotation(i, str, str2, 0);
    }

    public static void A04(int i, short s) {
        QplClient.getInstance().markerEnd(i, s, 0);
    }
}
