package com.oculus.metacam.common.deviceconfigutil;

import android.annotation.SuppressLint;
import android.content.Context;
import androidx.annotation.AnyThread;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.oculus.deviceconfigclient.DeviceConfigCallback;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigHolder;
import com.oculus.metacam.common.logging.TelemetryLogger;
import com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent;
import com.oculus.metacam.common.logging.WithALog;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CompletableDeferred;
import kotlinx.coroutines.CompletableDeferredImpl;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@RequiresApi(29)
@Metadata
@SuppressLint({"StaticFieldLeak"})
/* loaded from: classes.dex */
public final class DeviceConfigUtil implements WithALog {
    public static Context context;

    @Nullable
    public static CompletableDeferred<Boolean> waitForDeviceConfigCallbackIsSuccessfulDeferred;

    @NotNull
    public static final DeviceConfigUtil INSTANCE = new DeviceConfigUtil();

    @NotNull
    public static final AtomicBoolean deviceConfigCallbackCalled = new AtomicBoolean(false);

    @AnyThread
    @NotNull
    public final DeviceConfigClient getClient() {
        DeviceConfigClient initializedInstance = DeviceConfigHolder.getInitializedInstance();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(initializedInstance);
        return initializedInstance;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0027  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x005c  */
    /* JADX WARN: Removed duplicated region for block: B:8:0x001e  */
    @androidx.annotation.AnyThread
    @org.jetbrains.annotations.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object getClientOnceSubscribeSuccess(@org.jetbrains.annotations.NotNull kotlin.coroutines.Continuation<? super com.oculus.deviceconfigclient.DeviceConfigClient> r15) {
        /*
            r14 = this;
            boolean r0 = r15 instanceof com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil$getClientOnceSubscribeSuccess$1
            if (r0 == 0) goto La0
            r9 = r15
            com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil$getClientOnceSubscribeSuccess$1 r9 = (com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil$getClientOnceSubscribeSuccess$1) r9
            int r2 = r9.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto La0
            int r2 = r2 - r1
            r9.label = r2
        L12:
            java.lang.Object r7 = r9.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r8 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r9.label
            r6 = 2
            r5 = 0
            r3 = 0
            r4 = 1
            if (r0 == 0) goto L5c
            if (r0 != r4) goto La7
            kotlin.ResultKt.throwOnFailure(r7)
        L23:
            java.lang.Boolean r7 = (java.lang.Boolean) r7
            if (r7 != 0) goto L4f
            com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil r2 = com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil.INSTANCE
            java.lang.Object[] r1 = new java.lang.Object[r5]
            java.lang.String r0 = "waitForDeviceConfigCallbackIsSuccessfulDeferred timed out."
            com.oculus.metacam.common.logging.WithALog.DefaultImpls.logE(r2, r0, r1)
            com.oculus.metacam.common.logging.TelemetryLogger$Companion r0 = com.oculus.metacam.common.logging.TelemetryLogger.Companion
            com.oculus.metacam.common.logging.TelemetryLogger r2 = r0.getInstance()
            com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent r1 = new com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent
            java.lang.String[] r12 = new java.lang.String[r6]
            java.lang.String r0 = "metacam"
            r12[r5] = r0
            java.lang.String r0 = "device_config_util"
            r12[r4] = r0
            java.lang.String r9 = "device_config_util_init_error"
            java.lang.String r10 = "Wait for DeviceConfigCallback timed out."
            r11 = 0
            r13 = r3
            r8 = r1
            r8.<init>(r9, r10, r11, r12, r13)
            r2.log(r1)
        L4f:
            if (r7 == 0) goto L5b
            boolean r0 = r7.booleanValue()
            if (r0 == 0) goto L5b
            com.oculus.deviceconfigclient.DeviceConfigClient r3 = com.oculus.deviceconfigclient.DeviceConfigHolder.getInitializedInstance()
        L5b:
            return r3
        L5c:
            kotlin.ResultKt.throwOnFailure(r7)
            kotlinx.coroutines.CompletableDeferred<java.lang.Boolean> r0 = com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil.waitForDeviceConfigCallbackIsSuccessfulDeferred
            if (r0 != 0) goto L90
            monitor-enter(r14)
            kotlinx.coroutines.CompletableDeferred<java.lang.Boolean> r0 = com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil.waitForDeviceConfigCallbackIsSuccessfulDeferred     // Catch: java.lang.Throwable -> Lb1
            if (r0 != 0) goto L8f
            com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil r2 = com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil.INSTANCE     // Catch: java.lang.Throwable -> Lb1
            java.lang.String r8 = "init() is not called before getClientOnceSubscribeSuccess()."
            java.lang.Object[] r1 = new java.lang.Object[r5]     // Catch: java.lang.Throwable -> Lb1
            com.oculus.metacam.common.logging.WithALog.DefaultImpls.logE(r2, r8, r1)     // Catch: java.lang.Throwable -> Lb1
            com.oculus.metacam.common.logging.TelemetryLogger$Companion r0 = com.oculus.metacam.common.logging.TelemetryLogger.Companion     // Catch: java.lang.Throwable -> Lb1
            com.oculus.metacam.common.logging.TelemetryLogger r2 = r0.getInstance()     // Catch: java.lang.Throwable -> Lb1
            com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent r1 = new com.oculus.metacam.common.logging.VrCastHeadsetGenericEvent     // Catch: java.lang.Throwable -> Lb1
            java.lang.String r7 = "device_config_util_init_error"
            java.lang.String[] r10 = new java.lang.String[r6]     // Catch: java.lang.Throwable -> Lb1
            java.lang.String r0 = "metacam"
            r10[r5] = r0     // Catch: java.lang.Throwable -> Lb1
            java.lang.String r0 = "device_config_util"
            r10[r4] = r0     // Catch: java.lang.Throwable -> Lb1
            r9 = 0
            r11 = r3
            r6 = r1
            r6.<init>(r7, r8, r9, r10, r11)     // Catch: java.lang.Throwable -> Lb1
            r2.log(r1)     // Catch: java.lang.Throwable -> Lb1
            goto Laf
        L8f:
            monitor-exit(r14)
        L90:
            r1 = 5000(0x1388, double:2.4703E-320)
            com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil$getClientOnceSubscribeSuccess$3 r0 = new com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil$getClientOnceSubscribeSuccess$3
            r0.<init>(r3)
            r9.label = r4
            java.lang.Object r7 = kotlinx.coroutines.TimeoutKt.withTimeoutOrNull(r1, r0, r9)
            if (r7 != r8) goto L23
            return r8
        La0:
            com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil$getClientOnceSubscribeSuccess$1 r9 = new com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil$getClientOnceSubscribeSuccess$1
            r9.<init>(r14, r15)
            goto L12
        La7:
            java.lang.String r1 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = new java.lang.IllegalStateException
            r0.<init>(r1)
            throw r0
        Laf:
            monitor-exit(r14)
            return r3
        Lb1:
            r0 = move-exception
            monitor-exit(r14)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil.getClientOnceSubscribeSuccess(kotlin.coroutines.Continuation):java.lang.Object");
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @MainThread
    public final void init(@NotNull Context context2) {
        WithALog.DefaultImpls.logD(this, "Initializing DeviceConfigUtil.", new Object[0]);
        Context applicationContext = context2.getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
        context = applicationContext;
        synchronized (this) {
            waitForDeviceConfigCallbackIsSuccessfulDeferred = new CompletableDeferredImpl(null);
            Context context3 = context;
            if (context3 == null) {
                Intrinsics.throwUninitializedPropertyAccessException("context");
                throw new RuntimeException("Redex: Unreachable code after no-return invoke");
            }
            DeviceConfigHolder.getInstanceWithCustomSubscribe(context3, new DeviceConfigCallback() { // from class: com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil$init$1$1
                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                public void onFailure(@NotNull String str) {
                    Intrinsics.$WrCheckParameter_V1_4(str, 0);
                    if (DeviceConfigUtil.deviceConfigCallbackCalled.getAndSet(true)) {
                        DeviceConfigUtil.INSTANCE.logW("DeviceConfigCallback.onFailure() called again: error = %s", str);
                        TelemetryLogger.Companion.getInstance().log(new VrCastHeadsetGenericEvent("device_config_util_init_error", "DeviceConfigCallback onFailure() is called after one of the callbacks is already called.", str, new String[]{"metacam", "device_config_util"}, null));
                        return;
                    }
                    DeviceConfigUtil.INSTANCE.logE("DeviceConfigCallback.onFailure(): error = %s", str);
                    TelemetryLogger.Companion.getInstance().log(new VrCastHeadsetGenericEvent("device_config_util_init_error", "DeviceConfigCallback onFailure() is called.", str, new String[]{"metacam", "device_config_util"}, null));
                    CompletableDeferred<Boolean> completableDeferred = DeviceConfigUtil.waitForDeviceConfigCallbackIsSuccessfulDeferred;
                    if (completableDeferred == null) {
                        throw new IllegalStateException("Required value was null.".toString());
                    }
                    completableDeferred.complete(false);
                }

                @Override // com.oculus.deviceconfigclient.DeviceConfigCallback
                public void onSuccess() {
                    if (DeviceConfigUtil.deviceConfigCallbackCalled.getAndSet(true)) {
                        DeviceConfigUtil.INSTANCE.logW("DeviceConfigCallback.onSuccess() called again.", new Object[0]);
                        TelemetryLogger.Companion.getInstance().log(new VrCastHeadsetGenericEvent("device_config_util_init_error", "DeviceConfigCallback onSuccess() is called after one of the callbacks is already called.", null, new String[]{"metacam", "device_config_util"}, null));
                        return;
                    }
                    DeviceConfigUtil.INSTANCE.logD("DeviceConfigCallback.onSuccess()", new Object[0]);
                    TelemetryLogger.Companion.getInstance().log(new VrCastHeadsetGenericEvent("device_config_util_init_success", null, null, new String[]{"metacam", "device_config_util"}, null));
                    CompletableDeferred<Boolean> completableDeferred = DeviceConfigUtil.waitForDeviceConfigCallbackIsSuccessfulDeferred;
                    if (completableDeferred == null) {
                        throw new IllegalStateException("Required value was null.".toString());
                    }
                    completableDeferred.complete(true);
                }
            });
        }
    }

    public void logD(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logD(this, str, objArr);
    }

    public void logE(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logE(this, str, objArr);
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    public void logW(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logW(this, str, objArr);
    }
}
