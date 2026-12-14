package com.oculus.appsafety;

import android.app.Application;
import android.content.SharedPreferences;

/* loaded from: classes.dex */
public final class AppSafetyApplication extends Application {
    public static final String APPSAFETY_HW_CLIENT_TOKEN = "OC|347785309477760|d68cd89f218a9e63ec6dccb70cfeaf57";
    public static final int ATTESTATION_CERT_PROVISION_JOB_ID = 347;
    public static final int BINARY_CHECK_JOB_ID = 123;
    public static final int MISSING_PACKAGE_INFO_JOB_ID = 125;
    public static final int PACKAGE_INTEGRITY_ON_DEMAND_JOB_ID = 346;
    public static final int PACKAGE_INTEGRITY_PERIODIC_JOB_ID = 345;
    public static final int PACKAGE_PARTS_UPLOAD_JOB_ID = 124;
    public static final int REMOTE_REMOVAL_JOB_ID = 127;
    public static final int SAFETY_SIGNAL_COLLECTOR_JOB_ID = 126;
    public static final int SAFETY_SIGNAL_CONFIGURATION_UPDATER_JOB_ID = 128;
    public static final String SHARED_PREFERENCES_FILE = "app_safety_preferences";
    private static AppSafetyApplication sInstance;

    @Override // android.app.Application
    public void onCreate() {
        super.onCreate();
        sInstance = this;
    }

    public static SharedPreferences getSharedPreferences() {
        return sInstance.createDeviceProtectedStorageContext().getSharedPreferences(SHARED_PREFERENCES_FILE, 0);
    }
}
