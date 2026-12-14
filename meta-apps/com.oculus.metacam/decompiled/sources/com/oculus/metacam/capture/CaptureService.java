package com.oculus.metacam.capture;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.IBinder;
import androidx.annotation.AnyThread;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.oculus.metacam.capture.FileCapture;
import com.oculus.metacam.common.devicelifecyclemanager.DeviceLifecycleManager;
import com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.common.util.HorizonUtils;
import com.oculus.metacam.ipc.ICaptureServiceBinder;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;

@RequiresApi(29)
@Metadata
/* loaded from: classes.dex */
public final class CaptureService extends Service implements WithALog {
    public FileCapture captureSessionManager;

    @Metadata
    public enum Action {
        START_INTERNAL_CAPTURE_TO_DISK,
        STOP_INTERNAL_CAPTURE_TO_DISK
    }

    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[Action.values().length];
            try {
                iArr[Action.START_INTERNAL_CAPTURE_TO_DISK.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[Action.STOP_INTERNAL_CAPTURE_TO_DISK.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    @Metadata
    public final class CaptureServiceBinder extends ICaptureServiceBinder.Stub implements WithALog {
        @Override // com.oculus.metacam.common.logging.WithALog
        @NotNull
        public Class<?> getLabel() {
            return CaptureService.class;
        }

        public CaptureServiceBinder() {
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        @AnyThread
        public void broadcastCaptureState() {
            WithALog.DefaultImpls.logD(this, "broadcastCaptureState()", new Object[0]);
            FileCapture fileCapture = CaptureService.this.captureSessionManager;
            if (fileCapture == null) {
                Intrinsics.throwUninitializedPropertyAccessException("captureSessionManager");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            fileCapture.broadcastCaptureState();
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        @AnyThread
        public boolean isCapturing() {
            WithALog.DefaultImpls.logD(this, "isCapturing()", new Object[0]);
            FileCapture fileCapture = CaptureService.this.captureSessionManager;
            if (fileCapture != null) {
                return fileCapture.isRecording();
            }
            Intrinsics.throwUninitializedPropertyAccessException("captureSessionManager");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        public void logV(@NotNull String str, @NotNull Object... objArr) {
            WithALog.DefaultImpls.logV(this, str, objArr);
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        @AnyThread
        public boolean startAbuseCapture(@NotNull String str) {
            Intrinsics.$WrCheckParameter_V1_4(str, 0);
            WithALog.DefaultImpls.logD(this, "startAbuseCapture() with recordingUUID: %s", str);
            FileCapture fileCapture = CaptureService.this.captureSessionManager;
            if (fileCapture != null) {
                return fileCapture.startAbuseCapture(str);
            }
            Intrinsics.throwUninitializedPropertyAccessException("captureSessionManager");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        @AnyThread
        public boolean startCapturingToDisk(boolean z, @NotNull String str) {
            Intrinsics.$WrCheckParameter_V1_4(str, 1);
            WithALog.DefaultImpls.logD(this, "startCapturingToDisk() from %s", str);
            FileCapture fileCapture = CaptureService.this.captureSessionManager;
            if (fileCapture != null) {
                return FileCapture.startInternal(fileCapture, null, FileCapture.Mode.CAPTURE_TO_DISK, z, CaptureEntryPoint.valueOf(str));
            }
            Intrinsics.throwUninitializedPropertyAccessException("captureSessionManager");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }

        @Override // com.oculus.metacam.ipc.ICaptureServiceBinder
        @AnyThread
        public boolean stopCapturing() {
            WithALog.DefaultImpls.logD(this, "stopCapturing()", new Object[0]);
            HorizonUtils horizonUtils = HorizonUtils.INSTANCE;
            CaptureService captureService = CaptureService.this;
            Context applicationContext = captureService.getApplicationContext();
            Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
            horizonUtils.stopAllCaptureServices(applicationContext);
            FileCapture fileCapture = captureService.captureSessionManager;
            if (fileCapture != null) {
                return fileCapture.stop();
            }
            Intrinsics.throwUninitializedPropertyAccessException("captureSessionManager");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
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
    @NotNull
    public IBinder onBind(@NotNull Intent intent) {
        Intrinsics.$WrCheckParameter_V1_4(intent, 0);
        WithALog.DefaultImpls.logD(this, "CaptureService onBind(intent = %s)", intent);
        return new CaptureServiceBinder();
    }

    @Override // android.app.Service
    public void onCreate() {
        logV("onCreate() this = %s", this);
        FileCapture sharedInstance = FileCapture.getSharedInstance(getApplicationContext());
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(sharedInstance);
        this.captureSessionManager = sharedInstance;
    }

    @Override // android.app.Service
    public void onDestroy() {
        logV("onDestroy() this = %s", this);
        FileCapture fileCapture = this.captureSessionManager;
        if (fileCapture == null) {
            Intrinsics.throwUninitializedPropertyAccessException("captureSessionManager");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        fileCapture.stop();
        FileCapture fileCapture2 = this.captureSessionManager;
        if (fileCapture2 == null) {
            Intrinsics.throwUninitializedPropertyAccessException("captureSessionManager");
            throw new RuntimeException("Redex: Unreachable code after no-return invoke");
        }
        DeviceLifecycleManager.Companion.getInstance().unregisterDeviceLifecycleObserver(fileCapture2.mCaptureDeviceLifecycleObserver);
        ForegroundAppChecker.Companion.getInstance().removeForegroundAppChangeListener(fileCapture2.foregroundAppChangeListener);
        super.onDestroy();
    }

    @Override // android.app.Service
    @MainThread
    public int onStartCommand(@NotNull Intent intent, int i, int i2) {
        Intrinsics.$WrCheckParameter_V1_4(intent, 0);
        WithALog.DefaultImpls.logD(this, "onStartCommand(intent = %s)", intent);
        String action = intent.getAction();
        if (action != null && !action.equals("android.intent.action.MAIN")) {
            Action action2 = null;
            try {
                action2 = Action.valueOf(action);
            } catch (IllegalArgumentException unused) {
            }
            int i3 = action2 == null ? -1 : WhenMappings.$EnumSwitchMapping$0[action2.ordinal()];
            if (i3 == 1) {
                WithALog.DefaultImpls.logD(this, "Start internal capture to disk for debugger", new Object[0]);
                FileCapture fileCapture = this.captureSessionManager;
                if (fileCapture == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("captureSessionManager");
                    throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                }
                fileCapture.start(FileCapture.Mode.CAPTURE_TO_DISK, true);
                return 2;
            }
            if (i3 != 2) {
                WithALog.DefaultImpls.logW(this, "Invalid action: action = %s", intent.getAction());
            } else {
                WithALog.DefaultImpls.logD(this, "Stop internal capture to disk for debugger", new Object[0]);
                FileCapture fileCapture2 = this.captureSessionManager;
                if (fileCapture2 == null) {
                    Intrinsics.throwUninitializedPropertyAccessException("captureSessionManager");
                    throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                }
                fileCapture2.stop();
                return 2;
            }
        }
        return 2;
    }
}
