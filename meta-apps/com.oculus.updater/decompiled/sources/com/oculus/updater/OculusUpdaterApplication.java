package com.oculus.updater;

import android.app.Application;
import android.content.ComponentName;
import android.content.Intent;
import com.facebook.debug.log.BLog;
import com.facebook.inject.FbInjector;
import com.facebook.inject.Ultralight;
import com.facebook.soloader.nativeloader.NativeLoader;
import com.facebook.soloader.nativeloader.SystemDelegate;
import com.facebook.ultralight.UL;
import com.oculus.common.build.BuildConstants;
import com.oculus.common.init.AppInitLock;
import com.oculus.errorreporting.ErrorReporter;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.updater.init.AppInitializer;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public class OculusUpdaterApplication extends Application {

    @Nullable
    private AppInitLock mAppInitLock;

    @Nullable
    private AppInitializer mAppInitializer;

    @Override // android.app.Application
    public void onCreate() {
        super.onCreate();
        FbInjector.setApplication(this);
        this.mAppInitializer = (AppInitializer) Ultralight.getEager(UL.id._UL__ULSEP_com_oculus_updater_init_AppInitializer_ULSEP_BINDING_ID, this);
        this.mAppInitLock = (AppInitLock) Ultralight.getEager(UL.id._UL__ULSEP_com_oculus_common_init_AppInitLock_ULSEP_BINDING_ID, this);
        NativeLoader.init(new SystemDelegate());
        if (BuildConstants.DEBUG) {
            BLog.setLogLevel(2);
        } else {
            BLog.setLogLevel(4);
        }
        ErrorReporter.initCrashReporting(createDeviceProtectedStorageContext(), "1961163130779579", "Oculus Updater");
        this.mAppInitializer.run();
        this.mAppInitLock.notifyAppInitializationComplete();
        UnifiedTelemetryLogger.getInstance().init(getApplicationContext());
        startService(new Intent(this, (Class<?>) OculusUpdaterDumpService.class));
        Intent intent = new Intent("process_started");
        intent.setComponent(new ComponentName(this, "com.oculus.updater.core.os.OSUpdateService"));
        startService(intent);
    }
}
