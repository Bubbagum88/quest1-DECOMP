package com.oculus.metacam.camerasdkservice;

import android.app.Service;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import androidx.annotation.AnyThread;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.camerasdkservice.ICameraSdkServiceBinder;
import com.oculus.metacam.common.logging.WithALog;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class CameraSdkService extends Service implements WithALog {

    @NotNull
    public final BinderC0005CameraSdkService cameraSdkService = new BinderC0005CameraSdkService();

    @Metadata
    /* renamed from: com.oculus.metacam.camerasdkservice.CameraSdkService$CameraSdkService, reason: collision with other inner class name */
    public final class BinderC0005CameraSdkService extends ICameraSdkServiceBinder.Stub {
        @Override // com.oculus.metacam.camerasdkservice.ICameraSdkServiceBinder
        @AnyThread
        public boolean isVrCameraModeEnabled() {
            return false;
        }

        @Override // com.oculus.metacam.camerasdkservice.ICameraSdkServiceBinder
        @AnyThread
        public void sendVrCameraCommand(@NotNull Bundle bundle) {
        }

        public BinderC0005CameraSdkService() {
        }
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @Override // android.app.Service
    @MainThread
    @NotNull
    public IBinder onBind(@NotNull Intent intent) {
        logV("onBind()", new Object[0]);
        return this.cameraSdkService;
    }

    @Override // android.app.Service
    @MainThread
    public void onCreate() {
        logV("onCreate()", new Object[0]);
    }

    @Override // android.app.Service
    @MainThread
    public void onDestroy() {
        logV("onDestroy()", new Object[0]);
    }

    @Override // android.app.Service
    @MainThread
    public int onStartCommand(@NotNull Intent intent, int i, int i2) {
        Intrinsics.$WrCheckParameter_V1_4(intent, 0);
        logV("onStartCommand(intent = %s)", intent);
        return 2;
    }
}
