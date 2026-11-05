package com.oculus.common.messengervrlogger.messengervrqpl;

import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.util.Log;
import androidx.annotation.Nullable;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.qplclient.QplClient;
import com.oculus.qplclient.facade.QuickPerformanceLoggerFacade;
import kotlin.C003303x;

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
    public static final String TAG = C003303x.A02(LoggingUtil.TAG_PREFIX, MessengerVrQplClient.class.getSimpleName());

    @Nullable
    public static MessengerVrQplClient sInstance;

    @Nullable
    public Long mPresenceServiceVersionCode;
    public String mPresenceServiceVersionName;

    @Nullable
    public Long mSocialPlatformVersionCode;
    public String mSocialPlatformVersionName;

    public MessengerVrQplClient(Context context) {
        PackageManager packageManager;
        PackageManager packageManager2;
        this.mSocialPlatformVersionName = "";
        this.mPresenceServiceVersionName = "";
        try {
            QplClient.getInstance();
        } catch (RuntimeException unused) {
            QplClient.init(context);
        }
        QplClient qplClient = QplClient.getInstance();
        if (QuickPerformanceLoggerFacade.sFacade == null) {
            synchronized (QuickPerformanceLoggerFacade.class) {
                if (QuickPerformanceLoggerFacade.sFacade == null) {
                    QuickPerformanceLoggerFacade.sFacade = new QuickPerformanceLoggerFacade(qplClient);
                    QuickPerformanceLoggerProvider.A00 = QuickPerformanceLoggerFacade.sFacade;
                }
            }
        }
        try {
            packageManager2 = context.getPackageManager();
        } catch (PackageManager.NameNotFoundException e) {
            Log.e(TAG, "Unable to get social platform version name", e);
        }
        PackageInfo packageInfo = packageManager2 != null ? packageManager2.getPackageInfo("com.oculus.socialplatform", 0) : null;
        try {
            packageManager = context.getPackageManager();
        } catch (PackageManager.NameNotFoundException e2) {
            Log.e(TAG, "Unable to get social platform version name", e2);
        }
        PackageInfo packageInfo2 = packageManager != null ? packageManager.getPackageInfo("com.oculus.presence", 0) : null;
        if (packageInfo != null) {
            this.mSocialPlatformVersionName = packageInfo.versionName;
            this.mSocialPlatformVersionCode = Long.valueOf(packageInfo.getLongVersionCode());
        }
        if (packageInfo2 != null) {
            this.mPresenceServiceVersionName = packageInfo2.versionName;
            this.mPresenceServiceVersionCode = Long.valueOf(packageInfo2.getLongVersionCode());
        }
    }
}
