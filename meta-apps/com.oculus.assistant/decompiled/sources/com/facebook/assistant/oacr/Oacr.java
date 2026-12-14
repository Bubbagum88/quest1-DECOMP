package com.facebook.assistant.oacr;

import X.C02910Rs;
import X.C02940Rv;
import X.C0R7;
import X.C0S9;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.resourceSystem.ResourceSystem;
import com.facebook.assistant.oacr.sanitizer.RuntimeSanitizerHolder;
import com.facebook.assistant.sdk.apis.interaction.NativeInteractionListener;
import com.facebook.assistant.sdk.io.impl.NativeAudioInput;
import com.facebook.assistant.sdk.io.impl.NativeAudioOutput;
import com.facebook.assistant.sdk.io.impl.NativeScreen;
import com.facebook.assistant.sdk.rpc.Rpc;
import com.facebook.assistant.sdk.rpc.RpcSender;
import com.facebook.common.jniexecutors.AndroidAsyncExecutorFactory;
import com.facebook.distribgw.client.DGWClient;
import com.facebook.jni.HybridData;
import com.facebook.proxygen.EventBase;
import com.facebook.proxygen.HTTPClient;
import com.facebook.xanalytics.XAnalyticsHolder;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public final class Oacr {
    public static final Companion Companion = new Companion();
    public HybridData mHybridData;

    public static /* synthetic */ void getMHybridData$annotations() {
    }

    private final native HybridData initHybrid(HTTPClient hTTPClient, AssistantLogger assistantLogger, EventBase eventBase, AndroidAsyncExecutorFactory androidAsyncExecutorFactory, AndroidAsyncExecutorFactory androidAsyncExecutorFactory2, AndroidAsyncExecutorFactory androidAsyncExecutorFactory3, ByteBuffer byteBuffer, ReadinessStatusCallback readinessStatusCallback, ResourceStatusCallback resourceStatusCallback, ByteBuffer byteBuffer2, DeviceContextProvider deviceContextProvider, NativeAudioInput nativeAudioInput, NativeAudioOutput nativeAudioOutput, NativeScreen nativeScreen, TtsVoiceConfigurationCallback ttsVoiceConfigurationCallback, MobileConfigProvider mobileConfigProvider, XAnalyticsHolder xAnalyticsHolder, RuntimeSanitizerHolder runtimeSanitizerHolder, OacrConsoleLogger oacrConsoleLogger, DGWClient dGWClient, PytorchLoader pytorchLoader, ResourceSystem resourceSystem, NativeInteractionListener nativeInteractionListener, AuthProvider authProvider, InterDeviceMessageSender interDeviceMessageSender, RpcSender rpcSender);

    private final native HybridData initHybridLight(AndroidAsyncExecutorFactory androidAsyncExecutorFactory, RpcSender rpcSender, int i, OacrConsoleLogger oacrConsoleLogger, RuntimeSanitizerHolder runtimeSanitizerHolder);

    private final native void shutdownNative();

    public final native void addComponents(ComponentsSet componentsSet);

    public final synchronized void shutdown() {
        shutdownNative();
    }

    public final class Companion {
        public Companion() {
        }

        public /* synthetic */ Companion(C02910Rs c02910Rs) {
        }
    }

    static {
        C0R7.A05("oacr_jni");
    }

    public Oacr(HTTPClient hTTPClient, AssistantLogger assistantLogger, EventBase eventBase, AndroidAsyncExecutorFactory androidAsyncExecutorFactory, AndroidAsyncExecutorFactory androidAsyncExecutorFactory2, AndroidAsyncExecutorFactory androidAsyncExecutorFactory3, ByteBuffer byteBuffer, ReadinessStatusCallback readinessStatusCallback, ResourceStatusCallback resourceStatusCallback, ByteBuffer byteBuffer2, DeviceContextProvider deviceContextProvider, NativeAudioInput nativeAudioInput, NativeAudioOutput nativeAudioOutput, NativeScreen nativeScreen, TtsVoiceConfigurationCallback ttsVoiceConfigurationCallback, MobileConfigProvider mobileConfigProvider, XAnalyticsHolder xAnalyticsHolder, RuntimeSanitizerHolder runtimeSanitizerHolder, OacrConsoleLogger oacrConsoleLogger, DGWClient dGWClient, PytorchLoader pytorchLoader, ResourceSystem resourceSystem, NativeInteractionListener nativeInteractionListener, AuthProvider authProvider, InterDeviceMessageSender interDeviceMessageSender, RpcSender rpcSender) {
        C0S9.A1B(hTTPClient, assistantLogger);
        C0S9.A1C(eventBase, androidAsyncExecutorFactory, androidAsyncExecutorFactory3);
        C02940Rv.A07(byteBuffer, 7);
        C02940Rv.A07(readinessStatusCallback, 8);
        C02940Rv.A07(resourceStatusCallback, 9);
        C02940Rv.A07(byteBuffer2, 10);
        C02940Rv.A07(deviceContextProvider, 11);
        C02940Rv.A07(nativeAudioInput, 12);
        C02940Rv.A07(nativeAudioOutput, 13);
        C02940Rv.A07(mobileConfigProvider, 16);
        C02940Rv.A07(xAnalyticsHolder, 17);
        C02940Rv.A07(oacrConsoleLogger, 19);
        this.mHybridData = initHybrid(hTTPClient, assistantLogger, eventBase, androidAsyncExecutorFactory, androidAsyncExecutorFactory2, androidAsyncExecutorFactory3, byteBuffer, readinessStatusCallback, resourceStatusCallback, byteBuffer2, deviceContextProvider, nativeAudioInput, nativeAudioOutput, nativeScreen, ttsVoiceConfigurationCallback, mobileConfigProvider, xAnalyticsHolder, runtimeSanitizerHolder, oacrConsoleLogger, dGWClient, pytorchLoader, resourceSystem, nativeInteractionListener, authProvider, interDeviceMessageSender, rpcSender);
    }

    public Oacr(AndroidAsyncExecutorFactory androidAsyncExecutorFactory, Rpc rpc, int i, boolean z, RuntimeSanitizerHolder runtimeSanitizerHolder) {
        C0S9.A1B(androidAsyncExecutorFactory, rpc);
        ToJavaSender toJavaSender = new ToJavaSender(rpc);
        this.mHybridData = initHybridLight(androidAsyncExecutorFactory, toJavaSender, i, new OacrConsoleLogger(z), runtimeSanitizerHolder);
        ToCppSender toCppSender = new ToCppSender(this);
        toJavaSender.toCppSender = toCppSender;
        rpc.A00 = toCppSender;
    }
}
