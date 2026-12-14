package com.oculus.common.messengervrlogger.messengervrqpl;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.util.Log;
import androidx.annotation.Nullable;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.socialtablet.deviceconfig.DeviceConfigSocialPlatformMC;
import com.oculus.qplclient.QplClient;
import com.oculus.qplclient.facade.QuickPerformanceLoggerFacade;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import kotlin.AnonymousClass001;
import kotlin.C1Ge;

/* loaded from: classes2.dex */
public class MessengerVrQplClient {
    public static final String KEY_CORRELATION_ID = "correlation_id";
    public static final String KEY_FAIL_REASON = "fail_reason";
    public static final String KEY_PRESENCE_SERVICE_VERSION = "presence_version_name";
    public static final String KEY_PRESENCE_SERVICE_VERSION_CODE = "presence_version_code";
    public static final String KEY_SOCIAL_PLATFORM_VERSION = "social_platform_version";
    public static final String KEY_SOCIAL_PLATFORM_VERSION_CODE = "social_platform_version_code";
    public static final String PRESENCE_SERVICE_PACKAGE = "com.oculus.presence";
    public static final String SOCIAL_PLATFORM_PACKAGE = "com.oculus.socialplatform";
    public static final String TAG = LoggingUtil.tag(MessengerVrQplClient.class);

    @Nullable
    public static MessengerVrQplClient sInstance;

    @Nullable
    public Long mPresenceServiceVersionCode;
    public String mPresenceServiceVersionName;

    @Nullable
    public Long mSocialPlatformVersionCode;
    public String mSocialPlatformVersionName;

    public static MessengerVrQplClient getInstance(Context context) {
        MessengerVrQplClient messengerVrQplClient = sInstance;
        if (messengerVrQplClient != null) {
            return messengerVrQplClient;
        }
        MessengerVrQplClient messengerVrQplClient2 = new MessengerVrQplClient(context);
        sInstance = messengerVrQplClient2;
        return messengerVrQplClient2;
    }

    public void markerEndFail(int i, @Nullable String str) {
        if (str != null) {
            markerAnnotation(i, Collections.singletonMap("fail_reason", str));
        }
        QplClient.getInstance().markerEnd(i, (short) 3);
    }

    public void markerEndFailGated(Context context, int i) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MIVR_TTI_MEASUREMENT)) {
            markerEndFail(i);
        }
    }

    public void markerEndSuccessGated(Context context, int i) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MIVR_TTI_MEASUREMENT)) {
            markerEndSuccess(i);
        }
    }

    public void markerPointGated(Context context, int i, String str) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MIVR_TTI_MEASUREMENT)) {
            markerPoint(i, str);
        }
    }

    public void markerStartGated(Context context, int i) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MIVR_TTI_MEASUREMENT)) {
            markerStart(i);
        }
    }

    public MessengerVrQplClient(Context context) {
        this.mSocialPlatformVersionName = "";
        this.mPresenceServiceVersionName = "";
        try {
            QplClient.getInstance();
        } catch (RuntimeException unused) {
            QplClient.init(context);
        }
        QuickPerformanceLoggerFacade.init(QplClient.getInstance());
        PackageInfo packageInfo = getPackageInfo(context, "com.oculus.socialplatform");
        PackageInfo packageInfo2 = getPackageInfo(context, "com.oculus.presence");
        if (packageInfo != null) {
            this.mSocialPlatformVersionName = packageInfo.versionName;
            this.mSocialPlatformVersionCode = Long.valueOf(packageInfo.getLongVersionCode());
        }
        if (packageInfo2 != null) {
            this.mPresenceServiceVersionName = packageInfo2.versionName;
            this.mPresenceServiceVersionCode = Long.valueOf(packageInfo2.getLongVersionCode());
        }
    }

    @Nullable
    private PackageInfo getPackageInfo(Context context, String str) {
        try {
            PackageManager packageManager = context.getPackageManager();
            if (packageManager != null) {
                return packageManager.getPackageInfo(str, 0);
            }
            return null;
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Unable to get social platform version name", e);
            return null;
        }
    }

    public QplClient getQplInstance() {
        return QplClient.getInstance();
    }

    public void markerAnnotation(int i, Map<String, String> map) {
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            QplClient.getInstance().markerAnnotation(i, AnonymousClass001.A0f(A0w), C1Ge.A0o(A0w));
        }
    }

    public void markerAnnotationVersions(int i) {
        QplClient.getInstance().markerAnnotation(i, KEY_SOCIAL_PLATFORM_VERSION, this.mSocialPlatformVersionName);
        QplClient.getInstance().markerAnnotation(i, KEY_PRESENCE_SERVICE_VERSION, this.mPresenceServiceVersionName);
        Long l = this.mSocialPlatformVersionCode;
        if (l != null) {
            QplClient.getInstance().markerAnnotation(i, KEY_SOCIAL_PLATFORM_VERSION_CODE, l.toString());
        }
        Long l2 = this.mPresenceServiceVersionCode;
        if (l2 != null) {
            QplClient.getInstance().markerAnnotation(i, KEY_PRESENCE_SERVICE_VERSION_CODE, l2.toString());
        }
    }

    public void markerCorrelate(int i, String str) {
        HashMap A0p = AnonymousClass001.A0p();
        A0p.put("correlation_id", str);
        markerAnnotation(i, A0p);
    }

    public void markerEndAndStartWithTimeout(int i, int i2, Map<String, String> map) {
        markerEndCancel(i);
        markerStartWithTimeout(i, i2);
        markerAnnotation(i, map);
    }

    public void markerEndCancel(int i) {
        QplClient.getInstance().markerEnd(i, (short) 4);
    }

    public void markerEndCorrelate(int i, String str) {
        markerCorrelate(i, str);
        markerEndSuccess(i);
    }

    public void markerEndSuccess(int i) {
        QplClient.getInstance().markerEnd(i, (short) 2);
    }

    public void markerPoint(int i, String str) {
        QplClient.getInstance().markerPoint(i, str);
    }

    public void markerStart(int i) {
        QplClient.getInstance().markerStart(i, 0);
        markerAnnotationVersions(i);
    }

    public void markerStartWithTimeout(int i, int i2) {
        QplClient.getInstance().markerStartWithTimeout(i, i2);
        markerAnnotationVersions(i);
    }

    public void markerEndAndStartWithTimeout(int i, int i2) {
        markerEndAndStartWithTimeout(i, i2, Collections.emptyMap());
    }

    public void markerEndFail(int i) {
        QplClient.getInstance().markerEnd(i, (short) 3);
    }
}
