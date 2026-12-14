package com.facebook.assistant.oacr;

import X.C0R7;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.resourceSystem.ResourceSystem;
import com.facebook.assistant.sdk.apis.interaction.NativeInteractionListener;
import com.facebook.assistant.sdk.io.impl.NativeAudioInput;
import com.facebook.assistant.sdk.io.impl.NativeAudioOutput;
import com.facebook.assistant.sdk.io.impl.NativeScreen;
import com.facebook.distribgw.client.DGWClient;
import com.facebook.proxygen.EventBase;
import com.facebook.proxygen.HTTPClient;
import com.facebook.xanalytics.XAnalyticsHolder;
import java.nio.ByteBuffer;

/* loaded from: classes2.dex */
public class TrimPreloader {
    public static native void load(ComponentsSet componentsSet, HTTPClient hTTPClient, AssistantLogger assistantLogger, EventBase eventBase, ByteBuffer byteBuffer, ReadinessStatusCallback readinessStatusCallback, ResourceStatusCallback resourceStatusCallback, ByteBuffer byteBuffer2, DeviceContextProvider deviceContextProvider, NativeAudioInput nativeAudioInput, NativeAudioOutput nativeAudioOutput, NativeScreen nativeScreen, TtsVoiceConfigurationCallback ttsVoiceConfigurationCallback, MobileConfigProvider mobileConfigProvider, XAnalyticsHolder xAnalyticsHolder, DGWClient dGWClient, PytorchLoader pytorchLoader, ResourceSystem resourceSystem, NativeInteractionListener nativeInteractionListener, AuthProvider authProvider, InterDeviceMessageSender interDeviceMessageSender);

    static {
        C0R7.A05("oacr_jni");
    }
}
