package com.oculus.panellib;

import android.os.Handler;
import android.util.Log;
import android.view.Surface;
import com.oculus.common.build.BuildConfig;

/* loaded from: classes.dex */
public class ReactVRPanelService extends CPanelService {
    private static ReactVRPanelService Instance = null;
    private static final String TAG = "ReactVRPanelService";
    protected String mFbAppId;
    protected String mFbAppName;
    protected String mJsBundleName;
    protected Handler mMainHandler;

    protected static final native void nativeOnTrimMemory(int i);

    protected void createService() {
    }

    public ReactVRPanelService(String str, String str2, String str3) {
        this.mFbAppId = str;
        this.mFbAppName = str2;
        this.mJsBundleName = str3;
        Instance = this;
        this.mMainHandler = new Handler();
    }

    public ReactVRPanelService(String str, String str2) {
        this(str, str2, BuildConfig.PROVIDER_SUFFIX);
    }

    @Override // com.oculus.panellib.CPanelService, android.app.Service
    public final void onCreate() {
        QplPointRange qplPointRange = new QplPointRange(Qpl.QPL_MARKER_INIT, "service_create");
        try {
            ReactVRApplication.initPanelApp();
            long currentTimeMillis = System.currentTimeMillis();
            super.onCreate();
            if (!this.mFbAppId.isEmpty() && !this.mFbAppName.isEmpty()) {
                CrashReporting.initialize(getApplicationContext(), this.mMainHandler, this.mJsBundleName, this.mFbAppId, this.mFbAppName);
            }
            SystraceBlock systraceBlock = new SystraceBlock(TAG, "createService");
            try {
                createService();
                systraceBlock.close();
                Log.d("PerfMarker", "Service onCreate() took " + (System.currentTimeMillis() - currentTimeMillis) + " msec.");
                qplPointRange.close();
            } catch (Throwable th) {
                try {
                    systraceBlock.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (Throwable th2) {
            try {
                qplPointRange.close();
            } catch (Throwable unused2) {
            }
            throw th2;
        }
    }

    @Override // android.app.Service, android.content.ComponentCallbacks2
    public void onTrimMemory(int i) {
        try {
            nativeOnTrimMemory(i);
        } catch (UnsatisfiedLinkError e) {
            Log.d(TAG, "No implemenation found for native onTrimMemory", e);
        }
    }

    @Override // com.oculus.panellib.CPanelService, android.app.Service
    public void onDestroy() {
        CrashReporting.shutdown();
        ReactVRApplication.onServiceDestroy();
        super.onDestroy();
    }

    @Override // com.oculus.panellib.CPanelService
    protected void createPanelApp(int i, Surface[] surfaceArr, String[] strArr, String[] strArr2) {
        PanelEnvironment.onPanelEnvironment(strArr2);
        super.createPanelApp(i, surfaceArr, strArr, strArr2);
        setCrashReportingUserId(strArr2);
    }

    private void setCrashReportingUserId(String[] strArr) {
        if (strArr != null) {
            int i = 1;
            if (strArr.length <= 1) {
                return;
            }
            String str = null;
            while (true) {
                if (i >= strArr.length) {
                    break;
                }
                if (strArr[i - 1].equals("_oc_userid")) {
                    str = strArr[i];
                    break;
                }
                i += 2;
            }
            CrashReporting.setUserId(str);
        }
    }

    public static ReactVRPanelService getInstance() {
        return Instance;
    }
}
