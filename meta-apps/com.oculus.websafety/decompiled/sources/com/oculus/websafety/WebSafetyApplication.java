package com.oculus.websafety;

import android.app.Application;
import android.util.Log;
import com.oculus.websafety.jobs.BlackholeHashUpdaterJobService;
import com.oculus.websafety.jobs.GsbUpdaterJobService;

/* loaded from: classes.dex */
public final class WebSafetyApplication extends Application {
    public static final String WEBSAFETY_HW_CLIENT_TOKEN = "OC|521943212324415|a70788a961c02f194165e3868b307bb7";
    private static WebSafetyApplication instance;
    private static final String TAG = "WebSafetyApplication";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    public static WebSafetyApplication get() {
        return instance;
    }

    @Override // android.app.Application
    public void onCreate() {
        super.onCreate();
        if (DEBUG) {
            Log.d(TAG, "WebSafetyApplication scheduleJob");
        }
        BlackholeHashUpdaterJobService.scheduleJob(this);
        GsbUpdaterJobService.scheduleJob(this);
        if (DEBUG) {
            Log.d(TAG, "WebSafetyApplication scheduleJob - done");
        }
        instance = this;
    }
}
