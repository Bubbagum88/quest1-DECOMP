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
import java.util.Map;

/* loaded from: classes.dex */
public class MessengerVrQplClient {
    private static final String KEY_CORRELATION_ID = "correlation_id";
    private static final String KEY_FAIL_REASON = "fail_reason";
    private static final String KEY_PRESENCE_SERVICE_VERSION = "presence_version_name";
    private static final String KEY_PRESENCE_SERVICE_VERSION_CODE = "presence_version_code";
    private static final String KEY_SOCIAL_PLATFORM_VERSION = "social_platform_version";
    private static final String KEY_SOCIAL_PLATFORM_VERSION_CODE = "social_platform_version_code";
    private static final String PRESENCE_SERVICE_PACKAGE = "com.oculus.presence";
    private static final String SOCIAL_PLATFORM_PACKAGE = "com.oculus.socialplatform";
    private static final String TAG = LoggingUtil.tag(MessengerVrQplClient.class);

    @Nullable
    private static MessengerVrQplClient sInstance;

    @Nullable
    private Long mPresenceServiceVersionCode;
    private String mPresenceServiceVersionName;

    @Nullable
    private Long mSocialPlatformVersionCode;
    private String mSocialPlatformVersionName;

    private MessengerVrQplClient(Context context) {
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

    public static MessengerVrQplClient getInstance(Context context) {
        if (sInstance == null) {
            sInstance = new MessengerVrQplClient(context);
        }
        return sInstance;
    }

    public QplClient getQplInstance() {
        return QplClient.getInstance();
    }

    public void markerStart(int i) {
        getQplInstance().markerStart(i);
        markerAnnotationVersions(i);
    }

    public void markerStartWithTimeout(int i, int i2) {
        getQplInstance().markerStartWithTimeout(i, i2);
        markerAnnotationVersions(i);
    }

    public void markerEndAndStartWithTimeout(int i, int i2) {
        markerEndAndStartWithTimeout(i, i2, Collections.emptyMap());
    }

    public void markerEndAndStartWithTimeout(int i, int i2, Map<String, String> map) {
        markerEndCancel(i);
        markerStartWithTimeout(i, i2);
        markerAnnotation(i, map);
    }

    public void markerEndCancel(int i) {
        getQplInstance().markerEnd(i, (short) 4);
    }

    public void markerEndFail(int i) {
        getQplInstance().markerEnd(i, (short) 3);
    }

    public void markerEndFail(int i, @Nullable String str) {
        if (str != null) {
            markerAnnotation(i, Collections.singletonMap(KEY_FAIL_REASON, str));
        }
        getQplInstance().markerEnd(i, (short) 3);
    }

    public void markerEndSuccess(int i) {
        getQplInstance().markerEnd(i, (short) 2);
    }

    public void markerEndCorrelate(int i, String str) {
        markerCorrelate(i, str);
        markerEndSuccess(i);
    }

    public void markerCorrelate(int i, String str) {
        HashMap map = new HashMap();
        map.put("correlation_id", str);
        markerAnnotation(i, map);
    }

    public void markerAnnotation(int i, Map<String, String> map) {
        for (Map.Entry<String, String> entry : map.entrySet()) {
            getQplInstance().markerAnnotation(i, entry.getKey(), entry.getValue());
        }
    }

    public void markerAnnotationVersions(int i) {
        getQplInstance().markerAnnotation(i, KEY_SOCIAL_PLATFORM_VERSION, this.mSocialPlatformVersionName);
        getQplInstance().markerAnnotation(i, KEY_PRESENCE_SERVICE_VERSION, this.mPresenceServiceVersionName);
        if (this.mSocialPlatformVersionCode != null) {
            getQplInstance().markerAnnotation(i, KEY_SOCIAL_PLATFORM_VERSION_CODE, this.mSocialPlatformVersionCode.toString());
        }
        if (this.mPresenceServiceVersionCode != null) {
            getQplInstance().markerAnnotation(i, KEY_PRESENCE_SERVICE_VERSION_CODE, this.mPresenceServiceVersionCode.toString());
        }
    }

    public void markerPoint(int i, String str) {
        getQplInstance().markerPoint(i, str);
    }

    public void markerStartGated(Context context, int i) {
        if (DeviceConfigHelper.getBoolean(context, DeviceConfigSocialPlatformMC.MIVR_TTI_MEASUREMENT)) {
            markerStart(i);
        }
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
}
