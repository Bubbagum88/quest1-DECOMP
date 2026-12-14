package com.oculus.metacam.casting;

import android.annotation.SuppressLint;
import android.content.Context;
import android.view.Surface;
import androidx.annotation.MainThread;
import androidx.annotation.RequiresApi;
import com.facebook.jni.HybridData;
import com.facebook.mobileconfig.factory.MobileConfigOptions;
import com.facebook.mobileconfigservice.client_base.MobileConfigBaseClient;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.proxygen.HTTPTransportCallback;
import com.facebook.realtime.requeststream.pulsar.PulsarConfig;
import com.facebook.xanalytics.XAnalyticsAdapterHolder;
import com.facebook.xanalytics.XAnalyticsHolder;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.deviceconfigclient.DeviceConfigClientBase;
import com.oculus.deviceconfigclient.ValueInfo;
import com.oculus.deviceconfigclient.shared.logging.DeviceConfigTelemetryLogger;
import com.oculus.deviceconfigclient.shared.logging.ValueType;
import com.oculus.metacam.common.deviceconfigutil.DeviceConfigUtil;
import com.oculus.metacam.common.foregroundappchecker.ForegroundAppChecker;
import com.oculus.metacam.common.http.SharedHttpHelper;
import com.oculus.metacam.common.logging.ALog;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.notification.InHmdNotificationManager;
import com.oculus.metacam.vrcam.VrCamDataChannelRelay;
import com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster;
import com.oculus.realtimeinfra.logging.XAnalyticsTelemetryAdapter;
import java.util.Locale;
import java.util.Map;
import java.util.concurrent.Executors;
import java.util.concurrent.ScheduledExecutorService;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlinx.coroutines.CoroutineScopeKt;
import org.jetbrains.annotations.NotNull;

@DoNotStrip
@Metadata
@SuppressLint({"VisibleForTests"})
@RequiresApi(29)
/* loaded from: classes.dex */
public final class CastSessionManagerNative implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public final CastSessionManager castSessionManager;

    @NotNull
    public final Context context;

    @DoNotStrip
    @NotNull
    public final HybridData mHybridData;

    @Metadata
    public static final class Companion {
    }

    @DoNotStrip
    private final native HybridData initHybrid();

    @DoNotStrip
    public native void configureDataChannelBeforeConnectNative(long j, int i);

    @DoNotStrip
    public native void connectNative(boolean z, @NotNull String str, @NotNull String str2, @NotNull String str3);

    @DoNotStrip
    public native void handleAnswerNative(@NotNull String str);

    @DoNotStrip
    public native void handleIceNative(@NotNull String str);

    @DoNotStrip
    public native boolean isCastingNative();

    @DoNotStrip
    public native void onErrorDuringConnectionNative();

    @DoNotStrip
    public native void onIntentToAcceptReceivedNative();

    @DoNotStrip
    public native void onIntentToCastSentNative();

    @DoNotStrip
    public native boolean sendToDataChannel(long j, @NotNull byte[] bArr, long j2);

    @DoNotStrip
    public CastSessionManagerNative(@NotNull Context context, @NotNull String str, @NotNull VrCamDataChannelRelay vrCamDataChannelRelay, @NotNull XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster, @NotNull SharedHttpHelper sharedHttpHelper, @NotNull InHmdNotificationManager inHmdNotificationManager) {
        Intrinsics.$WrCheckParameter_V1_4(context, 1);
        Intrinsics.$WrCheckParameter_V1_4(str, 2);
        Intrinsics.$WrCheckParameter_V1_4(vrCamDataChannelRelay, 3);
        Intrinsics.$WrCheckParameter_V1_4(xrRuntimeCaptureBroadcaster, 4);
        Intrinsics.$WrCheckParameter_V1_4(sharedHttpHelper, 5);
        Intrinsics.$WrCheckParameter_V1_4(inHmdNotificationManager, 6);
        this.mHybridData = initHybrid();
        this.context = context;
        this.castSessionManager = new CastSessionManager(context, str, vrCamDataChannelRelay, xrRuntimeCaptureBroadcaster, sharedHttpHelper, inHmdNotificationManager, this, null, HTTPTransportCallback.BODY_BYTES_RECEIVED, null);
    }

    @DoNotStrip
    @MainThread
    private final void broadcastCaptureSurface(Surface surface) {
        this.castSessionManager.broadcastCaptureSurface(surface);
    }

    @DoNotStrip
    @MainThread
    private final void connect(String str) {
        CastSessionManager castSessionManager = this.castSessionManager;
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        castSessionManager.sessionId = str;
    }

    @DoNotStrip
    @MainThread
    private final void destroy() {
        CastSessionManager castSessionManager = this.castSessionManager;
        castSessionManager.logV("destroy()", new Object[0]);
        try {
            CoroutineScopeKt.cancel(castSessionManager.defaultScope, null);
        } catch (IllegalStateException unused) {
        }
    }

    @DoNotStrip
    @SuppressLint({"NotInvokedPrivateMethod"})
    @MainThread
    private final PulsarConfig fetchPulsarConfig() {
        DeviceConfigClient client = DeviceConfigUtil.INSTANCE.getClient();
        if (client == null) {
            WithALog.DefaultImpls.logE(this, "DeviceConfig init failed, null test config served", new Object[0]);
            return null;
        }
        PulsarConfig.Builder builder = new PulsarConfig.Builder(client.getDeviceLong("oc_realtimeinfra:pulsar_payload_num"), client.getDeviceLong("oc_realtimeinfra:pulsar_payload_interval_sec"), client.getDeviceLong("oc_realtimeinfra:pulsar_payload_size"));
        builder.timeoutIntervalSec = client.internalGetLong("oc_realtimeinfra:pulsar_timeout_interval_sec");
        builder.amendNum = client.internalGetLong("oc_realtimeinfra:pulsar_amend_num");
        builder.amendIntervalSec = client.internalGetLong("oc_realtimeinfra:pulsar_amend_interval_sec");
        boolean internalGetBoolean = client.internalGetBoolean("oc_realtimeinfra:pulsar_amend_with_ack");
        builder.amendWithAck = internalGetBoolean;
        return new PulsarConfig(builder.numPayloadExpected, builder.payloadIntervalSec, builder.payloadSize, builder.timeSpanMode, builder.publishMode, builder.concurrency, builder.timeoutIntervalSec, builder.amendNum, builder.amendIntervalSec, internalGetBoolean, builder.continueWhenAppBackgrounded, builder.continueWhenPayloadLost);
    }

    @DoNotStrip
    @SuppressLint({"NotInvokedPrivateMethod"})
    @MainThread
    private final ScheduledExecutorService fetchPulsarExecutor() {
        ScheduledExecutorService newSingleThreadScheduledExecutor = Executors.newSingleThreadScheduledExecutor();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(newSingleThreadScheduledExecutor);
        return newSingleThreadScheduledExecutor;
    }

    @DoNotStrip
    @SuppressLint({"NotInvokedPrivateMethod"})
    @MainThread
    private final boolean fetchPulsarResetErrorCountOnFlowStatusStarted() {
        DeviceConfigClient client = DeviceConfigUtil.INSTANCE.getClient();
        if (client == null) {
            WithALog.DefaultImpls.logE(this, "DeviceConfig init failed. Returning default value RESET_ERROR_COUNT_ON_FLOW_STATUS_STARTED = true", new Object[0]);
            return true;
        }
        return client.getDeviceBoolean("oc_realtimeinfra:reset_error_count_on_flow_status_started");
    }

    @DoNotStrip
    @SuppressLint({"NotInvokedPrivateMethod"})
    @MainThread
    private final boolean fetchPulsarResetErrorCountOnTransportConnected() {
        DeviceConfigClient client = DeviceConfigUtil.INSTANCE.getClient();
        if (client == null) {
            WithALog.DefaultImpls.logE(this, "DeviceConfig init failed. Returning default value MC_RESET_ERROR_COUNT_ON_TRANSPORT_CONNECTED = true", new Object[0]);
            return true;
        }
        return client.getDeviceBoolean("oc_realtimeinfra:reset_error_count_on_transport_connected");
    }

    @DoNotStrip
    @SuppressLint({"NotInvokedPrivateMethod"})
    @MainThread
    private final boolean fetchPulsarTestEnabled() {
        DeviceConfigClient client = DeviceConfigUtil.INSTANCE.getClient();
        if (client == null) {
            WithALog.DefaultImpls.logE(this, "DeviceConfig init failed. Skipping pulsar test flow.", new Object[0]);
            return false;
        }
        return client.getDeviceBoolean("oculus_casting:hmd_casting_pulsar_enabled");
    }

    @DoNotStrip
    @SuppressLint({"NotInvokedPrivateMethod"})
    @MainThread
    private final String fetchPulsarTestName() {
        String str;
        DeviceConfigClient client = DeviceConfigUtil.INSTANCE.getClient();
        if (client == null) {
            WithALog.DefaultImpls.logE(this, "DeviceConfig init failed, null test name served", new Object[0]);
            return null;
        }
        long currentTimeMillis = System.currentTimeMillis();
        try {
            if (!client.mSubscribeSucceeded.get()) {
                DeviceConfigTelemetryLogger.logNotSubscribedError(client.mContext, String.format(Locale.US, "Calling getDeviceString(%s) when not subscribed. Return value from local cache.", "oculus_casting:hmd_casting_pulsar_test_name"));
                return client.internalGetString("oculus_casting:hmd_casting_pulsar_test_name");
            }
            if (!DeviceConfigClientBase.isParamValid(client, "oculus_casting:hmd_casting_pulsar_test_name", 3)) {
                DeviceConfigTelemetryLogger.logInvalidInputParam(client.mContext, ValueType.DEVICE_STRING, "oculus_casting:hmd_casting_pulsar_test_name");
                client.mDebugCache.putAndReturn("oculus_casting:hmd_casting_pulsar_test_name", "", "DEFAULT_VALUE");
                return "";
            }
            Map<String, ValueInfo<String>> map = client.mMemoryState.mStringValues;
            ValueInfo fromMemoryStateAndSendExposureToService = DeviceConfigClientBase.getFromMemoryStateAndSendExposureToService(client, map, "oculus_casting:hmd_casting_pulsar_test_name", DeviceConfigClientBase.MemoryStateValueSourceType.SERVICE_CACHED);
            if (fromMemoryStateAndSendExposureToService != null && (str = (String) fromMemoryStateAndSendExposureToService.getValueAndSetReturned()) != null) {
                String source = fromMemoryStateAndSendExposureToService.getSource();
                DeviceConfigTelemetryLogger.logGetValueSuccess(client.mContext, ValueType.DEVICE_STRING, "oculus_casting:hmd_casting_pulsar_test_name", str, source, System.currentTimeMillis() - currentTimeMillis, fromMemoryStateAndSendExposureToService.getLoggingId(), Boolean.valueOf(fromMemoryStateAndSendExposureToService.mSessionless));
                client.mDebugCache.putAndReturn("oculus_casting:hmd_casting_pulsar_test_name", str, source);
                return str;
            }
            MobileConfigBaseClient mobileConfigBaseClient = client.mMobileConfigClient;
            if (mobileConfigBaseClient == null) {
                return DeviceConfigClientBase.getStringDefaultAndSendTelemetry(client, "oculus_casting:hmd_casting_pulsar_test_name", currentTimeMillis);
            }
            String stringDefault = client.getStringDefault("oculus_casting:hmd_casting_pulsar_test_name");
            MobileConfigOptions mobileConfigOptions = client.mMobileConfigOptions;
            String stringWithOptions = mobileConfigBaseClient.getStringWithOptions("oculus_casting:hmd_casting_pulsar_test_name", stringDefault, mobileConfigOptions, client.mSessionInfo);
            String valueSourceString = DeviceConfigClientBase.getValueSourceString(mobileConfigOptions);
            DeviceConfigTelemetryLogger.logGetValueSuccess(client.mContext, ValueType.DEVICE_STRING, "oculus_casting:hmd_casting_pulsar_test_name", stringWithOptions, valueSourceString, System.currentTimeMillis() - currentTimeMillis, "unknown_logging_id_for_service_value", null);
            DeviceConfigClientBase.updateMemoryStateValueDirectlyFromService(client, map, "oculus_casting:hmd_casting_pulsar_test_name", stringWithOptions);
            client.mDebugCache.putAndReturn("oculus_casting:hmd_casting_pulsar_test_name", stringWithOptions, valueSourceString);
            return stringWithOptions;
        } catch (Exception e) {
            DeviceConfigTelemetryLogger.logGetValueFailure(client.mContext, ValueType.DEVICE_STRING, "oculus_casting:hmd_casting_pulsar_test_name", e);
            return DeviceConfigClientBase.getStringDefaultAndSendTelemetry(client, "oculus_casting:hmd_casting_pulsar_test_name", currentTimeMillis);
        }
    }

    @DoNotStrip
    @SuppressLint({"NotInvokedPrivateMethod"})
    @MainThread
    private final XAnalyticsHolder fetchPulsarXAnalyticHolder() {
        return new XAnalyticsAdapterHolder(new XAnalyticsTelemetryAdapter(this.context, ALog.INSTANCE));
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

    @DoNotStrip
    @MainThread
    private final void showCastErrorInHmdNotif() {
        CastSessionManager castSessionManager = this.castSessionManager;
        castSessionManager.logV("showCastErrorInHmdNotif()", new Object[0]);
        castSessionManager.inHmdNotificationManager.showCastError();
    }

    @DoNotStrip
    @MainThread
    private final void showCastStoppedByOtherCaptureActionInHmdNotif() {
        CastSessionManager castSessionManager = this.castSessionManager;
        castSessionManager.logV("showCastStoppedByOtherCaptureActionInHmdNotif()", new Object[0]);
        castSessionManager.inHmdNotificationManager.showCastStoppedByOtherCaptureAction();
    }

    @DoNotStrip
    @MainThread
    private final void stopVideoCapture() {
        CastSessionManager castSessionManager = this.castSessionManager;
        castSessionManager.logV("stopVideoCapture()", new Object[0]);
        ForegroundAppChecker.Companion.getInstance().removeForegroundAppChangeListener(castSessionManager.foregroundAppChangeListener);
        XrRuntimeCaptureBroadcaster xrRuntimeCaptureBroadcaster = castSessionManager.xrRuntimeCaptureBroadcaster;
        xrRuntimeCaptureBroadcaster.sendVideoCaptureCommandAsync(XrRuntimeCaptureBroadcaster.VideoCaptureCommandType.STOP);
        xrRuntimeCaptureBroadcaster.setSurface(null);
    }
}
