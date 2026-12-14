package com.facebook.assistant.sdk;

import X.AbstractC02040Ff;
import X.AbstractC04520be;
import X.AbstractC05210dS;
import X.AbstractC06750hg;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C01t;
import X.C02300Mu;
import X.C02330Mz;
import X.C02940Rv;
import X.C04530bg;
import X.C05180dO;
import X.C05190dP;
import X.C05200dQ;
import X.C05580eY;
import X.C05620ec;
import X.C05830f3;
import X.C05880fG;
import X.C05920fL;
import X.C05940fP;
import X.C05q;
import X.C06350gS;
import X.C06370gW;
import X.C06900iO;
import X.C06950ic;
import X.C07360jn;
import X.C08670mv;
import X.C08J;
import X.C09740po;
import X.C09d;
import X.C0JA;
import X.C0JJ;
import X.C0LX;
import X.C0N4;
import X.C0N5;
import X.C0S9;
import X.C0SA;
import X.C0TS;
import X.C0UB;
import X.C0dT;
import X.C0iV;
import X.C0o1;
import X.C10X;
import X.C11820w2;
import X.C1L6;
import X.EnumC05230dV;
import X.EnumC05260dZ;
import X.EnumC06880iE;
import X.InterfaceC010608g;
import X.InterfaceC05330dm;
import X.InterfaceC07180jL;
import X.InterfaceC09960qI;
import android.app.Application;
import android.content.ContentValues;
import android.content.Context;
import android.content.IntentFilter;
import android.net.ConnectivityManager;
import android.net.Network;
import android.net.NetworkCapabilities;
import android.net.NetworkRequest;
import android.net.Uri;
import android.text.TextUtils;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.analytics.structuredlogger.base.USLEBaseShape0S0000000;
import com.facebook.assistant.clientplatform.logger.AssistantLogger;
import com.facebook.assistant.oacr.AuthProvider;
import com.facebook.assistant.oacr.ComponentsSet;
import com.facebook.assistant.oacr.DeviceContextProvider;
import com.facebook.assistant.oacr.JniSendersKt;
import com.facebook.assistant.oacr.Oacr;
import com.facebook.assistant.oacr.OacrApi;
import com.facebook.assistant.oacr.OacrConsoleLogger;
import com.facebook.assistant.oacr.OacrConstants;
import com.facebook.assistant.oacr.OacrUtil;
import com.facebook.assistant.oacr.PytorchLoader;
import com.facebook.assistant.oacr.ReadinessStatusCallback;
import com.facebook.assistant.oacr.ResourceStatusCallback;
import com.facebook.assistant.oacr.ToCppSender;
import com.facebook.assistant.oacr.ToJavaSender;
import com.facebook.assistant.oacr.TtsVoiceConfigurationCallback;
import com.facebook.assistant.oacr.resourceSystem.ResourceSystem;
import com.facebook.assistant.oacr.utils.OacrPromise;
import com.facebook.assistant.oacr.utils.StreamHandler;
import com.facebook.assistant.sdk.AssistantClient;
import com.facebook.assistant.sdk.apis.interaction.InteractionListener;
import com.facebook.assistant.sdk.apis.interaction.NativeInteractionListener;
import com.facebook.assistant.sdk.apis.network.NetworkApi;
import com.facebook.assistant.sdk.io.AudioOutput;
import com.facebook.assistant.sdk.io.impl.NativeAudioInput;
import com.facebook.assistant.sdk.io.impl.NativeAudioOutput;
import com.facebook.assistant.sdk.io.impl.NativeScreen;
import com.facebook.assistant.sdk.rpc.Rpc;
import com.facebook.assistant.sdk.rpc.RpcSender;
import com.facebook.assistant.sdk.thrift.AudioDesc;
import com.facebook.assistant.sdk.thrift.ReadinessStatusMessage;
import com.facebook.assistant.sdk.thrift.ResourceAlreadyDownloadedMessage;
import com.facebook.assistant.sdk.thrift.ResourceDownloadCancelledMessage;
import com.facebook.assistant.sdk.thrift.ResourceDownloadFinishedMessage;
import com.facebook.assistant.sdk.thrift.ResourceDownloadProgressMessage;
import com.facebook.assistant.sdk.thrift.ResourceDownloadRequestedMessage;
import com.facebook.assistant.sdk.thrift.ResourceDownloadStartedMessage;
import com.facebook.common.jniexecutors.AndroidAsyncExecutorFactory;
import com.facebook.debug.tracer.Tracer;
import com.facebook.hyperthrift.HyperThriftBase;
import com.facebook.messenger.assistant.thrift.DeviceCapabilities;
import com.facebook.messenger.assistant.thrift.DeviceContext;
import com.facebook.messenger.assistant.thrift.TtsVoiceSystemConfig;
import com.facebook.messenger.assistant.thrift.TtsVoiceUserConfig;
import com.facebook.proxygen.EventBase;
import com.facebook.proxygen.HTTPClient;
import com.facebook.proxygen.RootCACallbacks;
import com.facebook.systrace.Systrace;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;
import com.facebook.xanalytics.XAnalyticsHolder;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import java.net.URI;
import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.Executors;
import java.util.concurrent.atomic.AtomicReference;
import java.util.regex.Matcher;
import kotlin.jvm.internal.KtLambdaShape2S0100000;

/* loaded from: classes2.dex */
public final class AssistantClient implements InterfaceC09960qI {
    public C05920fL A00;
    public C08670mv A01;
    public EnumC06880iE A02;
    public final Context A03;
    public final Oacr A04;
    public final OacrApi A05;
    public final PytorchLoader A06;
    public final C04530bg A07;
    public final C05880fG A08;
    public final C05620ec A09;
    public final C05580eY A0A;
    public final InteractionListener A0B;
    public final C06350gS A0C;
    public final C06370gW A0D;
    public final C07360jn A0E;
    public final C05830f3 A0F;
    public final Rpc A0G;
    public final AndroidAsyncExecutorFactory A0H;
    public final AndroidAsyncExecutorFactory A0I;
    public final C02300Mu A0J;
    public final DeviceCapabilities A0K;
    public final AbstractC04520be A0L;
    public final boolean A0M;

    public final C05940fP A00(String str) {
        C02940Rv.A07(str, 0);
        C05580eY c05580eY = this.A0A;
        C05940fP c05940fP = new C05940fP(c05580eY.A00, str);
        c05580eY.A01.put(str, c05940fP);
        return c05940fP;
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0022  */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0059  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A01(X.C0Gs r7) {
        /*
            r6 = this;
            r3 = 0
            boolean r0 = r7 instanceof kotlin.coroutines.jvm.internal.KtCImplShape0S0301000
            if (r0 == 0) goto L73
            r5 = r7
            kotlin.coroutines.jvm.internal.KtCImplShape0S0301000 r5 = (kotlin.coroutines.jvm.internal.KtCImplShape0S0301000) r5
            int r0 = r5.A04
            if (r0 != r3) goto L73
            int r2 = r5.A00
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L73
            int r2 = r2 - r1
            r5.A00 = r2
        L17:
            java.lang.Object r1 = r5.A02
            X.0JW r3 = X.C0JW.COROUTINE_SUSPENDED
            int r0 = r5.A00
            java.lang.String r4 = "assistant.AssistantClient"
            r2 = 1
            if (r0 == 0) goto L59
            if (r0 != r2) goto L79
            java.lang.Object r6 = r5.A01
            com.facebook.assistant.sdk.AssistantClient r6 = (com.facebook.assistant.sdk.AssistantClient) r6
            X.C0AW.A00(r1)
        L2b:
            java.lang.Number r1 = (java.lang.Number) r1
            long r1 = r1.longValue()
            java.lang.String r0 = "setting device sid "
            java.lang.StringBuilder r3 = X.AnonymousClass000.A0O(r0)
            r3.append(r1)
            java.lang.String r0 = " to the logger"
            java.lang.String r0 = X.AnonymousClass000.A0G(r0, r3)
            X.C0LX.A0F(r4, r0)
            android.content.Context r0 = r6.A03
            java.lang.String r2 = java.lang.String.valueOf(r1)
            java.lang.String r1 = "device_sid"
            android.content.SharedPreferences r0 = X.C0S9.A09(r0)
            android.content.SharedPreferences$Editor r0 = r0.edit()
            X.C0S9.A0r(r0, r1, r2)
            X.0EC r0 = X.C0EC.A00
            return r0
        L59:
            X.C0AW.A00(r1)
            com.facebook.assistant.sdk.rpc.Rpc r0 = r6.A0G
            com.facebook.assistant.sdk.apis.privacy.rpc.privacyapi.PrivacyApiProxy r1 = new com.facebook.assistant.sdk.apis.privacy.rpc.privacyapi.PrivacyApiProxy
            r1.<init>(r0)
            java.lang.String r0 = "getting device sid"
            X.C0LX.A0F(r4, r0)
            r5.A01 = r6
            r5.A00 = r2
            java.lang.Object r1 = r1.A00(r5)
            if (r1 != r3) goto L2b
            return r3
        L73:
            kotlin.coroutines.jvm.internal.KtCImplShape0S0301000 r5 = new kotlin.coroutines.jvm.internal.KtCImplShape0S0301000
            r5.<init>(r6, r7, r3)
            goto L17
        L79:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.assistant.sdk.AssistantClient.A01(X.0Gs):java.lang.Object");
    }

    public final void A02() {
        C0LX.A0H(JniSendersKt.TAG, "shutting AssistantClient");
        this.A02 = EnumC06880iE.SHUTDOWN;
        C05920fL c05920fL = this.A00;
        c05920fL.A05.remove(this.A01);
        ConnectivityManager connectivityManager = c05920fL.A02;
        if (connectivityManager != null) {
            ConnectivityManager.NetworkCallback networkCallback = c05920fL.A00;
            if (networkCallback != null) {
                try {
                    connectivityManager.unregisterNetworkCallback(networkCallback);
                } catch (IllegalArgumentException e) {
                    C0LX.A0L("OacrNetworkUtil", "destroy: already destroyed", e);
                }
            }
        } else {
            c05920fL.A01.getApplicationContext().unregisterReceiver(c05920fL.A04);
        }
        this.A04.shutdown();
    }

    public final void A03(String str, String str2) {
        boolean A1U = C0S9.A1U(str, str2);
        C0LX.A0H(JniSendersKt.TAG, AnonymousClass002.A02("logging interaction start ", str));
        C05190dP c05190dP = C05200dQ.A02;
        if (!((AbstractC05210dS) c05190dP).A00.isMarkerOn(((AbstractC05210dS) c05190dP).A03, c05190dP.A01(str))) {
            C0LX.A0F("LatencyLogger", AnonymousClass002.A07("starting interaction ", str, " for latency logger"));
            c05190dP.A07(str, str2);
        }
        C05200dQ.A01 = A1U;
        C05200dQ.A00 = A1U;
        C05200dQ.A04(str, str2);
        C05200dQ.A01(this.A0C, this.A0D, str);
    }

    /* JADX WARN: Type inference failed for: r15v3, types: [X.10V] */
    /* JADX WARN: Type inference failed for: r25v0, types: [X.0bg, com.facebook.assistant.oacr.DeviceContextProvider] */
    /* JADX WARN: Type inference failed for: r26v0, types: [X.0fG, com.facebook.assistant.oacr.TtsVoiceConfigurationCallback] */
    /* JADX WARN: Type inference failed for: r27v0, types: [X.0ec, com.facebook.assistant.oacr.ResourceStatusCallback] */
    public /* synthetic */ AssistantClient(Context context, InteractionListener interactionListener, C06350gS c06350gS, C06370gW c06370gW, C07360jn c07360jn, InterfaceC07180jL interfaceC07180jL, final AudioOutput audioOutput, InterfaceC05330dm interfaceC05330dm, C05830f3 c05830f3, C0UB c0ub, DeviceCapabilities deviceCapabilities, AbstractC04520be abstractC04520be, String str, String str2, int i, boolean z) {
        boolean z2;
        boolean z3;
        Object obj;
        Map map;
        IntentFilter intentFilter;
        Integer num;
        String str3;
        C06350gS c06350gS2 = c06350gS;
        boolean z4 = z;
        AbstractC04520be abstractC04520be2 = abstractC04520be;
        DeviceCapabilities deviceCapabilities2 = deviceCapabilities;
        final String str4 = str;
        String str5 = str2;
        C05830f3 c05830f32 = c05830f3;
        final C0UB c0ub2 = c0ub;
        InteractionListener interactionListener2 = interactionListener;
        RpcSender rpcSender = null;
        InterfaceC05330dm interfaceC05330dm2 = (i & 8) != 0 ? null : interfaceC05330dm;
        c06350gS2 = (i & 64) != 0 ? null : c06350gS2;
        abstractC04520be2 = (i & 128) != 0 ? null : abstractC04520be2;
        deviceCapabilities2 = (i & C1L6.FLAG_TMP_DETACHED) != 0 ? null : deviceCapabilities2;
        str4 = (i & 512) != 0 ? null : str4;
        str5 = (i & 1024) != 0 ? null : str5;
        z4 = (i & C1L6.FLAG_MOVED) != 0 ? false : z4;
        c05830f32 = (i & 4096) != 0 ? new C05830f3(null) : c05830f32;
        c0ub2 = (i & 16384) != 0 ? null : c0ub2;
        interactionListener2 = (i & 32768) != 0 ? null : interactionListener2;
        C02940Rv.A07(c06370gW, 5);
        C02940Rv.A07(c05830f32, 13);
        this.A03 = context;
        this.A0D = c06370gW;
        this.A0E = c07360jn;
        this.A0C = c06350gS2;
        this.A0L = abstractC04520be2;
        this.A0K = deviceCapabilities2;
        this.A0M = z4;
        this.A0F = c05830f32;
        this.A0B = interactionListener2;
        EnumC06880iE enumC06880iE = EnumC06880iE.RUNNING;
        this.A02 = enumC06880iE;
        AndroidAsyncExecutorFactory androidAsyncExecutorFactory = new AndroidAsyncExecutorFactory(Executors.newSingleThreadScheduledExecutor());
        this.A0H = androidAsyncExecutorFactory;
        AndroidAsyncExecutorFactory androidAsyncExecutorFactory2 = new AndroidAsyncExecutorFactory(Executors.newSingleThreadScheduledExecutor());
        this.A0I = androidAsyncExecutorFactory2;
        ?? r27 = new ResourceStatusCallback() { // from class: X.0ec
            public final C05930fM A00 = C05930fM.A03;

            @Override // com.facebook.assistant.oacr.ResourceStatusCallback
            public final void notifyAlreadyDownloaded() {
                C0LX.A0F("OacrResourceStatusCallbackImpl", "notifyAlreadyDownloaded");
                C05930fM c05930fM = this.A00;
                Object[] objArr = new Object[0];
                System.arraycopy(new Object[0], 0, objArr, 0, 0);
                ResourceAlreadyDownloadedMessage resourceAlreadyDownloadedMessage = new ResourceAlreadyDownloadedMessage();
                resourceAlreadyDownloadedMessage.A02("com.facebook.assistant.sdk.thrift.ResourceAlreadyDownloadedMessage", objArr);
                c05930fM.A02(resourceAlreadyDownloadedMessage);
            }

            @Override // com.facebook.assistant.oacr.ResourceStatusCallback
            public final void onDownloadCancelled() {
                C0LX.A0F("OacrResourceStatusCallbackImpl", "onDownloadCancelled");
                C05930fM c05930fM = this.A00;
                Object[] objArr = new Object[0];
                System.arraycopy(new Object[0], 0, objArr, 0, 0);
                ResourceDownloadCancelledMessage resourceDownloadCancelledMessage = new ResourceDownloadCancelledMessage();
                resourceDownloadCancelledMessage.A02("com.facebook.assistant.sdk.thrift.ResourceDownloadCancelledMessage", objArr);
                c05930fM.A02(resourceDownloadCancelledMessage);
            }

            @Override // com.facebook.assistant.oacr.ResourceStatusCallback
            public final void onDownloadFinish() {
                C0LX.A0F("OacrResourceStatusCallbackImpl", "onDownloadFinish");
                C05930fM c05930fM = this.A00;
                Object[] objArr = new Object[0];
                System.arraycopy(new Object[0], 0, objArr, 0, 0);
                ResourceDownloadFinishedMessage resourceDownloadFinishedMessage = new ResourceDownloadFinishedMessage();
                resourceDownloadFinishedMessage.A02("com.facebook.assistant.sdk.thrift.ResourceDownloadFinishedMessage", objArr);
                c05930fM.A02(resourceDownloadFinishedMessage);
            }

            @Override // com.facebook.assistant.oacr.ResourceStatusCallback
            public final void onDownloadProgress(double d) {
                C0LX.A0F("OacrResourceStatusCallbackImpl", "onDownloadProgress");
                C05930fM c05930fM = this.A00;
                Object valueOf = Double.valueOf(d);
                if (valueOf == null) {
                    valueOf = HyperThriftBase.A02;
                }
                Object[] A1Y = C0S9.A1Y(valueOf);
                ResourceDownloadProgressMessage resourceDownloadProgressMessage = new ResourceDownloadProgressMessage();
                resourceDownloadProgressMessage.A02("com.facebook.assistant.sdk.thrift.ResourceDownloadProgressMessage", A1Y);
                c05930fM.A02(resourceDownloadProgressMessage);
            }

            @Override // com.facebook.assistant.oacr.ResourceStatusCallback
            public final void onDownloadStart() {
                C0LX.A0F("OacrResourceStatusCallbackImpl", "onDownloadStart");
                C05930fM c05930fM = this.A00;
                Object[] objArr = new Object[0];
                System.arraycopy(new Object[0], 0, objArr, 0, 0);
                ResourceDownloadStartedMessage resourceDownloadStartedMessage = new ResourceDownloadStartedMessage();
                resourceDownloadStartedMessage.A02("com.facebook.assistant.sdk.thrift.ResourceDownloadStartedMessage", objArr);
                c05930fM.A02(resourceDownloadStartedMessage);
            }

            @Override // com.facebook.assistant.oacr.ResourceStatusCallback
            public final void onDownloadRequested(int i2) {
                Object valueOf = Integer.valueOf(i2);
                C0LX.A0D(valueOf, "OacrResourceStatusCallbackImpl", "onDownloadRequested: %d bytes");
                C05930fM c05930fM = this.A00;
                if (valueOf == null) {
                    valueOf = HyperThriftBase.A02;
                }
                Object[] A1Y = C0S9.A1Y(valueOf);
                ResourceDownloadRequestedMessage resourceDownloadRequestedMessage = new ResourceDownloadRequestedMessage();
                resourceDownloadRequestedMessage.A02("com.facebook.assistant.sdk.thrift.ResourceDownloadRequestedMessage", A1Y);
                c05930fM.A02(resourceDownloadRequestedMessage);
            }
        };
        this.A09 = r27;
        ?? r26 = new TtsVoiceConfigurationCallback(this) { // from class: X.0fG
            public final /* synthetic */ AssistantClient A00;

            @Override // com.facebook.assistant.oacr.TtsVoiceConfigurationCallback
            public final void onConfigUpdate(ByteBuffer byteBuffer, ByteBuffer byteBuffer2) {
                Object[] objArr;
                String str6;
                boolean A1V = C0S9.A1V(byteBuffer, byteBuffer2);
                final C0UB c0ub3 = c0ub2;
                if (c0ub3 == null) {
                    return;
                }
                C0LX.A0F(JniSendersKt.TAG, "TtsVoiceConfigurationCallback onConfigUpdate");
                try {
                    C02300Mu c02300Mu = this.A00.A0J;
                    final TtsVoiceSystemConfig ttsVoiceSystemConfig = (TtsVoiceSystemConfig) C05470eE.A00(c02300Mu, "com.facebook.messenger.assistant.thrift.TtsVoiceSystemConfig", byteBuffer);
                    try {
                        final TtsVoiceUserConfig ttsVoiceUserConfig = (TtsVoiceUserConfig) C05470eE.A00(c02300Mu, "com.facebook.messenger.assistant.thrift.TtsVoiceUserConfig", byteBuffer2);
                        final String A0Z = C0S9.A0Z();
                        C02940Rv.A07(ttsVoiceSystemConfig, 0);
                        C02940Rv.A07(ttsVoiceUserConfig, A1V ? 1 : 0);
                        C0LX.A0F("AssistantSettingsManager", "onTtsVoiceConfigUpdate");
                        final String userId = c0ub3.A01.getUserId();
                        final USLEBaseShape0S0000000 uSLEBaseShape0S0000000 = new USLEBaseShape0S0000000(C09740po.A00.mStructuredLogger.A19("assistant_user_settings"));
                        C0E3 c0e3 = uSLEBaseShape0S0000000.A00;
                        if (c0e3.isSampled() == A1V) {
                            uSLEBaseShape0S0000000.A01("assistant_user_id", userId);
                            c0e3.A1E(1L, "setting_category");
                            c0e3.A1E(18L, "event");
                        }
                        if (userId != null) {
                            C0j4.A00.submit(new Runnable() { // from class: X.0fF
                                public static final String __redex_internal_original_name = "AssistantSettingsManager$onTtsVoiceConfigUpdate$3";

                                @Override // java.lang.Runnable
                                public final void run() {
                                    Object A00;
                                    ArrayList A0R = AnonymousClass000.A0R();
                                    Map map2 = (Map) C0S9.A0V(ttsVoiceSystemConfig);
                                    if (map2 == null) {
                                        map2 = C09d.A00;
                                        C02940Rv.A09(map2, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
                                    }
                                    Iterator A0V = AnonymousClass000.A0V(map2);
                                    while (true) {
                                        if (!A0V.hasNext()) {
                                            break;
                                        }
                                        Map.Entry A0W = AnonymousClass000.A0W(A0V);
                                        String A0k = C0S9.A0k(A0W);
                                        HyperThriftBase hyperThriftBase = (HyperThriftBase) A0W.getValue();
                                        List<HyperThriftBase> list = (List) hyperThriftBase.A00(0);
                                        if (list == null) {
                                            list = C012309e.A00;
                                        }
                                        for (HyperThriftBase hyperThriftBase2 : list) {
                                            String A0c = C0S9.A0c(hyperThriftBase2, 0);
                                            if (A0c != null) {
                                                TtsVoiceUserConfig ttsVoiceUserConfig2 = ttsVoiceUserConfig;
                                                Map map3 = (Map) ttsVoiceUserConfig2.A00(0);
                                                if (map3 == null || !map3.containsKey(A0k)) {
                                                    A00 = hyperThriftBase.A00(1);
                                                } else {
                                                    Map map4 = (Map) ttsVoiceUserConfig2.A00(0);
                                                    A00 = map4 != null ? map4.get(A0k) : null;
                                                }
                                                ContentValues contentValues = new ContentValues();
                                                contentValues.put("persona_id", A0c);
                                                contentValues.put("locale", A0k);
                                                contentValues.put("name", C0S9.A0c(hyperThriftBase2, 1));
                                                contentValues.put("desc", C0S9.A0c(hyperThriftBase2, 2));
                                                contentValues.put("sample_url", C0S9.A0c(hyperThriftBase2, 3));
                                                contentValues.put("selected", Boolean.valueOf(A0c.equals(A00)));
                                                A0R.add(contentValues);
                                            }
                                        }
                                    }
                                    String str7 = userId;
                                    String str8 = A0Z;
                                    C0UB c0ub4 = c0ub3;
                                    Uri build = C05590eZ.A00().buildUpon().appendPath(Integer.toString(1)).appendPath("tts_personas").build();
                                    C02940Rv.A03(build);
                                    Uri.Builder appendPath = build.buildUpon().appendPath(str7);
                                    appendPath.appendPath(str8);
                                    Uri build2 = appendPath.build();
                                    C02940Rv.A03(build2);
                                    try {
                                        c0ub4.A00.getContentResolver().bulkInsert(build2, (ContentValues[]) A0R.toArray(new ContentValues[0]));
                                        USLEBaseShape0S0000000 uSLEBaseShape0S00000002 = uSLEBaseShape0S0000000;
                                        if (uSLEBaseShape0S00000002.A00.isSampled()) {
                                            uSLEBaseShape0S00000002.A00();
                                        }
                                        C05930fM.A03.A02(new C0o2(true));
                                    } catch (IllegalArgumentException e) {
                                        USLEBaseShape0S0000000 uSLEBaseShape0S00000003 = uSLEBaseShape0S0000000;
                                        if (uSLEBaseShape0S00000003.A00.isSampled()) {
                                            C0SA.A0Y(uSLEBaseShape0S00000003, "ContentProvider threw an exception");
                                        }
                                        StringBuilder A0M = AnonymousClass000.A0M(build2, "ContentProvider threw exception for uri:");
                                        A0M.append(", probably because of a malformed uri, check your userId format, is it a string of integer? userId:  ");
                                        C0LX.A0M("AssistantSettingsManager", AnonymousClass000.A0G(str7, A0M), e);
                                        C05930fM.A03.A02(new C0o2(false));
                                    }
                                }
                            });
                            return;
                        }
                        if (c0e3.isSampled() == A1V) {
                            C0SA.A0Y(uSLEBaseShape0S0000000, "userId is null");
                        }
                        C05930fM.A03.A02(new C0o2(false));
                    } catch (RuntimeException e) {
                        e = e;
                        objArr = new Object[]{e.getMessage()};
                        str6 = "Failed to deserialize TtsVoiceUserConfig: %s";
                        C0LX.A0S(JniSendersKt.TAG, str6, e, objArr);
                    }
                } catch (RuntimeException e2) {
                    e = e2;
                    objArr = new Object[]{e.getMessage()};
                    str6 = "Failed to deserialize TtsVoiceSystemConfig: %s";
                }
            }

            {
                this.A00 = this;
            }
        };
        this.A08 = r26;
        ?? r25 = new DeviceContextProvider() { // from class: X.0bg
            @Override // com.facebook.assistant.oacr.DeviceContextProvider
            public final ByteBuffer build() {
                DeviceContext A04;
                AbstractC04520be abstractC04520be3 = AssistantClient.this.A0L;
                if (abstractC04520be3 == null) {
                    C09740po.A00.logServiceEvent("null_device_context_provider");
                    C0LX.A0G(JniSendersKt.TAG, "Null deviceContextBuilderProvider, using default one.");
                    A04 = new C0Iq().A04();
                } else {
                    try {
                        A04 = abstractC04520be3.A02().A04();
                    } catch (Exception e) {
                        C09740po.A00.logServiceEvent("failed_build_device_context");
                        C0LX.A0S(JniSendersKt.TAG, "Failed to build device context: %s", e, e.getMessage());
                        A04 = new C0Iq().A04();
                    }
                }
                return C05470eE.A02(A04, "com.facebook.messenger.assistant.thrift.DeviceContext");
            }
        };
        this.A07 = r25;
        this.A0J = C06900iO.A00();
        Rpc rpc = new Rpc(rpcSender, false ? 1 : 0, false ? 1 : 0, false ? 1 : 0, 15, 0L);
        this.A0G = rpc;
        this.A0A = new C05580eY(rpc);
        C0LX.A0H(JniSendersKt.TAG, "Creating AssistantClient...");
        str4 = str4 == null ? C0S9.A0Z() : str4;
        ReadinessStatusCallback readinessStatusCallback = new ReadinessStatusCallback(str4) { // from class: X.0cu
            public final String A00;
            public final C05930fM A01;

            {
                C02940Rv.A07(str4, 1);
                this.A00 = str4;
                this.A01 = C05930fM.A03;
            }

            public static void A00(C04930cu c04930cu, C05930fM c05930fM, Object obj2) {
                Object[] objArr = new Object[2];
                System.arraycopy(obj2, 0, objArr, 0, 2);
                ReadinessStatusMessage readinessStatusMessage = new ReadinessStatusMessage();
                readinessStatusMessage.A02("com.facebook.assistant.sdk.thrift.ReadinessStatusMessage", objArr);
                c05930fM.A02(readinessStatusMessage);
                C0TS.A00.A07("oacr", c04930cu.A00);
            }

            @Override // com.facebook.assistant.oacr.ReadinessStatusCallback
            public final void onFailure(String str6) {
                C02940Rv.A07(str6, 0);
                C0LX.A0U("OacrReadinessStatusCallbackImpl", "onFailure: %s", str6);
                A00(this, this.A01, new Object[]{2, str6});
            }

            @Override // com.facebook.assistant.oacr.ReadinessStatusCallback
            public final void onOnDeviceReady() {
                C0LX.A0H("OacrReadinessStatusCallbackImpl", "onOnDeviceReady");
                C05930fM c05930fM = this.A01;
                Object[] objArr = new Object[2];
                objArr[0] = 1;
                A00(this, c05930fM, objArr);
            }

            @Override // com.facebook.assistant.oacr.ReadinessStatusCallback
            public final void onPassThroughReady() {
                C0LX.A0H("OacrReadinessStatusCallbackImpl", "onPassThroughReady");
                C05930fM c05930fM = this.A01;
                Object[] objArr = new Object[2];
                objArr[0] = 0;
                A00(this, c05930fM, objArr);
            }
        };
        A03(str4, str5 == null ? ErrorReportingConstants.PREV_APP_VERSION_UNKNOWN : str5);
        C02940Rv.A07(str4, 0);
        C05190dP c05190dP = C05200dQ.A02;
        c05190dP.A05(EnumC05230dV.RUNTIME_INIT_START, str4);
        Tracer.A02("createHTTPClient");
        Context context2 = this.A03;
        C06350gS c06350gS3 = this.A0C;
        Set singleton = Collections.singleton((c06350gS3 == null || (str3 = c06350gS3.A02) == null) ? "prod.facebookvirtualassistant.com" : str3);
        C02940Rv.A03(singleton);
        String str6 = (c06350gS3 == null || (str6 = c06350gS3.A02) == null) ? "prod.facebookvirtualassistant.com" : str6;
        final String str7 = this.A0E.A00;
        String join = TextUtils.join(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1, singleton);
        C06950ic.A02 = new C08J() { // from class: X.0n5
            @Override // X.C08J
            public final /* bridge */ /* synthetic */ Object get() {
                return str7;
            }
        };
        AtomicReference atomicReference = C06950ic.A03.A00;
        if (atomicReference.get() != null && (!str6.contentEquals(C06950ic.A01) || !join.contentEquals(C06950ic.A00))) {
            atomicReference.set(null);
        }
        C06950ic.A01 = str6;
        C06950ic.A00 = join;
        Object obj2 = atomicReference.get();
        Object obj3 = obj2;
        if (obj2 == null) {
            if (!(context2 instanceof Application)) {
                context2.getApplicationContext();
            }
            final C10X c10x = new C10X();
            ?? r15 = new Object(c10x) { // from class: X.10V
                public C10Y A00;
                public C10W A01;
                public C08J A02;

                {
                    this.A02 = c10x.A02;
                    this.A00 = c10x.A00;
                    this.A01 = c10x.A01;
                }
            };
            C0JA c0ja = new C0JA() { // from class: X.0n4
            };
            C08J c08j = C06950ic.A02;
            RootCACallbacks rootCACallbacks = new RootCACallbacks() { // from class: X.14p
                /* JADX WARN: Code restructure failed: missing block: B:32:0x003d, code lost:
                
                    r5 = (javax.net.ssl.X509TrustManager) r1;
                 */
                /* JADX WARN: Removed duplicated region for block: B:26:0x002f A[Catch: all -> 0x004f, TryCatch #5 {, blocks: (B:21:0x000e, B:24:0x0016, B:26:0x002f, B:28:0x0037, B:32:0x003d, B:30:0x0041, B:40:0x0020, B:42:0x0028), top: B:4:0x000c, outer: #1 }] */
                /* JADX WARN: Removed duplicated region for block: B:36:0x0046 A[Catch: all -> 0x0079, TRY_ENTER, TryCatch #1 {, blocks: (B:3:0x0006, B:36:0x0046, B:37:0x004a, B:48:0x0050, B:21:0x000e, B:24:0x0016, B:26:0x002f, B:28:0x0037, B:32:0x003d, B:30:0x0041, B:40:0x0020, B:42:0x0028), top: B:2:0x0006, inners: #5 }] */
                /* JADX WARN: Removed duplicated region for block: B:37:0x004a A[Catch: all -> 0x0079, TRY_LEAVE, TryCatch #1 {, blocks: (B:3:0x0006, B:36:0x0046, B:37:0x004a, B:48:0x0050, B:21:0x000e, B:24:0x0016, B:26:0x002f, B:28:0x0037, B:32:0x003d, B:30:0x0041, B:40:0x0020, B:42:0x0028), top: B:2:0x0006, inners: #5 }] */
                /* JADX WARN: Removed duplicated region for block: B:9:0x0062 A[EXC_TOP_SPLITTER, SYNTHETIC] */
                @Override // com.facebook.proxygen.RootCACallbacks
                /*
                    Code decompiled incorrectly, please refer to instructions dump.
                    To view partially-correct add '--show-bad-code' argument
                */
                public final byte[][] getSystemRootCAs() {
                    /*
                        r5 = this;
                        r5 = 0
                        java.lang.ref.SoftReference r0 = new java.lang.ref.SoftReference
                        r0.<init>(r5)
                        java.lang.Object r0 = r0.get()     // Catch: java.lang.Throwable -> L79
                        java.security.cert.X509Certificate[] r0 = (java.security.cert.X509Certificate[]) r0     // Catch: java.lang.Throwable -> L79
                        if (r0 != 0) goto L51
                        java.lang.String r0 = javax.net.ssl.TrustManagerFactory.getDefaultAlgorithm()     // Catch: java.security.KeyStoreException -> L1e java.security.NoSuchAlgorithmException -> L26 java.lang.Throwable -> L4f
                        javax.net.ssl.TrustManagerFactory r3 = javax.net.ssl.TrustManagerFactory.getInstance(r0)     // Catch: java.security.KeyStoreException -> L1e java.security.NoSuchAlgorithmException -> L26 java.lang.Throwable -> L4f
                        r3.init(r5)     // Catch: java.security.KeyStoreException -> L1a java.security.NoSuchAlgorithmException -> L1c java.lang.Throwable -> L4f
                        goto L2d
                    L1a:
                        r2 = move-exception
                        goto L20
                    L1c:
                        r2 = move-exception
                        goto L28
                    L1e:
                        r2 = move-exception
                        r3 = r5
                    L20:
                        java.lang.Class<X.15E> r1 = X.C15E.class
                        X.C0LX.A0X(r2, r1)     // Catch: java.lang.Throwable -> L4f
                        goto L2d
                    L26:
                        r2 = move-exception
                        r3 = r5
                    L28:
                        java.lang.Class<X.15E> r1 = X.C15E.class
                        X.C0LX.A0X(r2, r1)     // Catch: java.lang.Throwable -> L4f
                    L2d:
                        if (r3 == 0) goto L44
                        javax.net.ssl.TrustManager[] r4 = r3.getTrustManagers()     // Catch: java.lang.Throwable -> L4f
                        int r3 = r4.length     // Catch: java.lang.Throwable -> L4f
                        r2 = 0
                    L35:
                        if (r2 >= r3) goto L44
                        r1 = r4[r2]     // Catch: java.lang.Throwable -> L4f
                        boolean r0 = r1 instanceof javax.net.ssl.X509TrustManager     // Catch: java.lang.Throwable -> L4f
                        if (r0 == 0) goto L41
                        javax.net.ssl.X509TrustManager r1 = (javax.net.ssl.X509TrustManager) r1     // Catch: java.lang.Throwable -> L4f
                        r5 = r1
                        goto L44
                    L41:
                        int r2 = r2 + 1
                        goto L35
                    L44:
                        if (r5 != 0) goto L4a
                        r0 = 0
                        java.security.cert.X509Certificate[] r0 = new java.security.cert.X509Certificate[r0]     // Catch: java.lang.Throwable -> L79
                        goto L51
                    L4a:
                        java.security.cert.X509Certificate[] r0 = r5.getAcceptedIssuers()     // Catch: java.lang.Throwable -> L79
                        goto L51
                    L4f:
                        r0 = move-exception
                        throw r0     // Catch: java.lang.Throwable -> L79
                    L51:
                        java.util.List r4 = java.util.Arrays.asList(r0)
                        int r0 = r4.size()
                        byte[][] r3 = new byte[r0][]
                        r2 = 0
                    L5c:
                        int r0 = r4.size()
                        if (r2 >= r0) goto L78
                        java.lang.Object r0 = r4.get(r2)     // Catch: java.security.cert.CertificateEncodingException -> L6f
                        java.security.cert.X509Certificate r0 = (java.security.cert.X509Certificate) r0     // Catch: java.security.cert.CertificateEncodingException -> L6f
                        byte[] r0 = r0.getEncoded()     // Catch: java.security.cert.CertificateEncodingException -> L6f
                        r3[r2] = r0     // Catch: java.security.cert.CertificateEncodingException -> L6f
                        goto L75
                    L6f:
                        r1 = move-exception
                        java.lang.Class<X.15E> r0 = X.C15E.class
                        X.C0LX.A0Y(r1, r0)
                    L75:
                        int r2 = r2 + 1
                        goto L5c
                    L78:
                        return r3
                    L79:
                        r0 = move-exception
                        throw r0
                    */
                    throw new UnsupportedOperationException("Method not decompiled: X.C135414p.getSystemRootCAs():byte[][]");
                }
            };
            String str8 = C06950ic.A00;
            HTTPClient.Builder builder = new HTTPClient.Builder();
            builder.mHTTPSessionMaxReadBufferSize = 4000;
            builder.setFlowControl(true, 10485760, 10485760);
            builder.mRootCACallbacks = rootCACallbacks;
            builder.mPreConnects = C06950ic.A01;
            builder.mEnableLigerPreconnect = true;
            C0LX.A0F("AssistantLigerRequestExecutorFactory", "enable HTTP2");
            if (str8 != null && !str8.isEmpty()) {
                C0LX.A0D(str8, "AssistantLigerRequestExecutorFactory", "enable H2PubSub for the following hosts: %s");
                StringBuilder A0L = AnonymousClass000.A0L();
                for (String str9 : str8.split(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1)) {
                    String host = URI.create(str9).getHost();
                    str9 = host != null ? host : str9;
                    Matcher matcher = C0o1.A00.matcher(str9);
                    if (matcher.find()) {
                        str9 = matcher.group(1);
                    }
                    A0L.append(str9);
                    A0L.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
                }
                A0L.deleteCharAt(A0L.length() - 1);
                String sb = A0L.toString();
                C0LX.A0D(sb, "AssistantLigerRequestExecutorFactory", "setting h2 hosts %s");
                builder.mSupportH2PubSub = true;
                builder.mH2PubSubHostnames = sb;
            }
            C0LX.A0D(true, "AssistantLigerRequestExecutorFactory", "set HTTPS enforcement to %b");
            builder.mIsHTTPSEnforced = true;
            C11820w2 c11820w2 = new C11820w2(c0ja, r15, builder, c08j);
            boolean compareAndSet = atomicReference.compareAndSet(null, c11820w2);
            obj3 = c11820w2;
            if (!compareAndSet) {
                obj3 = atomicReference.get();
            }
        }
        C11820w2 c11820w22 = (C11820w2) obj3;
        C02940Rv.A03(c11820w22);
        Tracer.A00();
        HTTPClient hTTPClient = c11820w22.A00;
        C02940Rv.A03(hTTPClient);
        ComponentsSet componentsSet = new ComponentsSet();
        Tracer.A02("createOacrTrim");
        AbstractC06750hg abstractC06750hg = this.A0D.A02;
        C0LX.A0H(JniSendersKt.TAG, AnonymousClass002.A02("oacr trim is ", C0S9.A0c(abstractC06750hg.getSpec(), 0)));
        abstractC06750hg.load(componentsSet);
        Tracer.A00();
        AbstractC06750hg abstractC06750hg2 = c06370gW.A02;
        PytorchLoader pytorchLoader = new PytorchLoader(abstractC06750hg2.getSpec());
        this.A06 = pytorchLoader;
        C05180dO c05180dO = C0TS.A00;
        c05180dO.A06("oacr", str4);
        c05180dO.A04(C0dT.OACR_TRIM_NAME, str4, C0S9.A0c(abstractC06750hg2.getSpec(), 0));
        ToJavaSender toJavaSender = new ToJavaSender(rpc);
        AssistantLogger assistantLogger = C09740po.A00;
        EventBase eventBase = hTTPClient.mEventBase;
        C02940Rv.A03(eventBase);
        AndroidAsyncExecutorFactory androidAsyncExecutorFactory3 = C0iV.A00;
        Object[] objArr = new Object[39];
        C06370gW c06370gW2 = this.A0D;
        Object obj4 = c06370gW2.A04;
        objArr[0] = obj4 == null ? HyperThriftBase.A02 : obj4;
        Object obj5 = c06370gW2.A05;
        objArr[1] = obj5 == null ? HyperThriftBase.A02 : obj5;
        objArr[3] = this.A0E.A00;
        Object obj6 = OacrConstants.DEVICE_NAME;
        objArr[4] = obj6 == null ? HyperThriftBase.A02 : obj6;
        objArr[2] = c06370gW2.A07;
        objArr[6] = c06370gW2.A08;
        C06350gS c06350gS4 = this.A0C;
        String str10 = (c06350gS4 == null || (str10 = c06350gS4.A02) == null) ? "prod.facebookvirtualassistant.com" : str10;
        objArr[7] = str10 == null ? HyperThriftBase.A02 : str10;
        Object valueOf = Integer.valueOf((c06350gS4 == null || (num = c06350gS4.A00) == null) ? 443 : num.intValue());
        objArr[8] = valueOf == null ? HyperThriftBase.A02 : valueOf;
        if (c06350gS4 != null) {
            z2 = c06350gS4.A06;
        } else {
            z2 = true;
        }
        Object valueOf2 = Boolean.valueOf(z2);
        objArr[11] = valueOf2 == null ? HyperThriftBase.A02 : valueOf2;
        if (c06350gS4 != null) {
            z3 = c06350gS4.A04;
        } else {
            z3 = true;
        }
        Object valueOf3 = Boolean.valueOf(z3);
        objArr[13] = valueOf3 == null ? HyperThriftBase.A02 : valueOf3;
        objArr[15] = false;
        if (c06350gS4 != null) {
            obj = Boolean.valueOf(c06350gS4.A05);
        } else {
            obj = null;
        }
        objArr[19] = obj == null ? HyperThriftBase.A02 : obj;
        Object obj7 = c06350gS4 != null ? c06350gS4.A01 : null;
        objArr[20] = obj7 == null ? HyperThriftBase.A02 : obj7;
        objArr[5] = c06370gW2.A01;
        Object obj8 = this.A0K;
        objArr[16] = obj8 == null ? HyperThriftBase.A02 : obj8;
        objArr[21] = str4;
        objArr[23] = false;
        objArr[25] = c06370gW2.A06;
        Object valueOf4 = Boolean.valueOf(this.A0M);
        objArr[22] = valueOf4 == null ? HyperThriftBase.A02 : valueOf4;
        Object allOacrDeviceConfigs = this.A0F.getAllOacrDeviceConfigs();
        objArr[17] = allOacrDeviceConfigs == null ? HyperThriftBase.A02 : allOacrDeviceConfigs;
        if (c06350gS4 != null) {
            map = c06350gS4.A03;
        } else {
            map = C09d.A00;
            C02940Rv.A09(map, "null cannot be cast to non-null type kotlin.collections.Map<K of kotlin.collections.MapsKt__MapsKt.emptyMap, V of kotlin.collections.MapsKt__MapsKt.emptyMap>");
        }
        objArr[12] = OacrUtil.getInitParamsCustomHeaders(map);
        Object valueOf5 = Integer.valueOf(c06370gW2.A00);
        objArr[26] = valueOf5 == null ? HyperThriftBase.A02 : valueOf5;
        Object valueOf6 = Integer.valueOf(c06370gW2.A03.ordinal());
        objArr[29] = valueOf6 == null ? HyperThriftBase.A02 : valueOf6;
        objArr[33] = true;
        Object A00 = c06370gW2.A02.getSpec().A00(0);
        Object[] A1a = C0S9.A1a(A00 == null ? HyperThriftBase.A02 : A00, objArr, 34, 39);
        HyperThriftBase.Builder.A01(A1a, 12);
        HyperThriftBase.Builder.A01(A1a, 17);
        try {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            C02330Mz A01 = C06900iO.A01(byteArrayOutputStream);
            long A05 = C0S9.A05("com.facebook.messenger.assistant.thrift.OacrInitParams");
            try {
                C0N5 A002 = A01.A00.A00("com.facebook.messenger.assistant.thrift.OacrInitParams");
                AbstractC02040Ff abstractC02040Ff = A01.A01;
                C0N4[] A1W = C0S9.A1W(A002, abstractC02040Ff);
                int length = A1W.length;
                for (int i2 = 0; i2 < length; i2++) {
                    C0S9.A11(A01, A1W, A1a, i2);
                }
                abstractC02040Ff.A0R();
                abstractC02040Ff.A0V();
                Systrace.A02(A05);
                byteArrayOutputStream.close();
                ByteBuffer A0m = C0S9.A0m(byteArrayOutputStream.toByteArray());
                StringBuilder A0L2 = AnonymousClass000.A0L();
                C06370gW c06370gW3 = this.A0D;
                A0L2.append(c06370gW3.A09);
                A0L2.append('_');
                A0L2.append(c06370gW3.A05);
                String A0G = AnonymousClass000.A0G(".oacrconfig", A0L2);
                C0S9.A1H("Using oacr config: ", A0G, JniSendersKt.TAG);
                ByteBuffer oacrConfig = OacrUtil.getOacrConfig(A0G, this.A03, c06370gW3.A02.getSpec());
                C02940Rv.A03(oacrConfig);
                NativeAudioInput nativeAudioInput = new NativeAudioInput(interfaceC07180jL);
                NativeAudioOutput nativeAudioOutput = new NativeAudioOutput(new AudioOutput(audioOutput) { // from class: X.0dd
                    public final AudioOutput A00;

                    @Override // com.facebook.assistant.sdk.io.AudioOutput
                    public final void stopPlaying() {
                        this.A00.stopPlaying();
                    }

                    {
                        this.A00 = audioOutput;
                    }

                    @Override // com.facebook.assistant.sdk.io.AudioOutput
                    public final StreamHandler startPlaying(AudioDesc audioDesc, String str11, OacrPromise oacrPromise) {
                        C02940Rv.A08(audioDesc, str11);
                        C02940Rv.A07(oacrPromise, 2);
                        C05200dQ.A02.A05(EnumC05230dV.PREPARING_RESPONSE, str11);
                        return this.A00.startPlaying(audioDesc, str11, oacrPromise);
                    }
                });
                NativeScreen nativeScreen = interfaceC05330dm2 != null ? new NativeScreen(interfaceC05330dm2) : null;
                XAnalyticsHolder A3L = assistantLogger.mXAnalyticsProvider.A3L();
                C02940Rv.A03(A3L);
                OacrConsoleLogger oacrConsoleLogger = new OacrConsoleLogger(false);
                ResourceSystem resourceSystem = new ResourceSystem(context.getAssets(), null);
                NativeInteractionListener nativeInteractionListener = new NativeInteractionListener(interactionListener2, c06370gW.A0A ? EnumC05260dZ.CloseQplMarker : EnumC05260dZ.DontCloseQplMarker);
                final InterfaceC010608g interfaceC010608g = c07360jn.A01;
                Oacr oacr = new Oacr(hTTPClient, assistantLogger, eventBase, androidAsyncExecutorFactory, androidAsyncExecutorFactory2, androidAsyncExecutorFactory3, A0m, readinessStatusCallback, r27, oacrConfig, r25, nativeAudioInput, nativeAudioOutput, nativeScreen, r26, c05830f32, A3L, null, oacrConsoleLogger, null, pytorchLoader, resourceSystem, nativeInteractionListener, new AuthProvider() { // from class: X.0hl
                    @Override // com.facebook.assistant.oacr.AuthProvider
                    public final void onGetAuthToken(OacrPromise oacrPromise) {
                        C02940Rv.A07(oacrPromise, 0);
                        InterfaceC010608g.this.A3d(new KtLambdaShape2S0100000(oacrPromise, 0));
                    }
                }, null, toJavaSender);
                this.A04 = oacr;
                oacr.addComponents(componentsSet);
                ToCppSender toCppSender = new ToCppSender(this.A04);
                toJavaSender.toCppSender = toCppSender;
                rpc.A00 = toCppSender;
                this.A05 = new OacrApi(this.A04);
                C0LX.A0H(JniSendersKt.TAG, "AssistantClient successfully created.");
                c05190dP.A05(EnumC05230dV.RUNTIME_INIT_END, str4);
                final C05920fL c05920fL = new C05920fL(context);
                this.A00 = c05920fL;
                ConnectivityManager connectivityManager = c05920fL.A02;
                if (connectivityManager != null) {
                    NetworkRequest build = new NetworkRequest.Builder().addCapability(12).addCapability(16).build();
                    ConnectivityManager.NetworkCallback networkCallback = new ConnectivityManager.NetworkCallback() { // from class: X.0gu
                        @Override // android.net.ConnectivityManager.NetworkCallback
                        public final void onCapabilitiesChanged(Network network, NetworkCapabilities networkCapabilities) {
                            int i3;
                            C0LX.A0D(networkCapabilities.toString(), "OacrNetworkUtil", "onCapabilitiesChanged %s");
                            C05920fL c05920fL2 = C05920fL.this;
                            if (networkCapabilities.hasCapability(12)) {
                                i3 = 1;
                                if (!networkCapabilities.hasTransport(1)) {
                                    i3 = 3;
                                    if (networkCapabilities.hasTransport(0)) {
                                        i3 = 2;
                                    }
                                }
                            } else {
                                i3 = 0;
                            }
                            C05920fL.A01(c05920fL2, null, i3);
                        }

                        @Override // android.net.ConnectivityManager.NetworkCallback
                        public final void onLost(Network network) {
                            C0LX.A0D(network.toString(), "OacrNetworkUtil", "onLost %s");
                            C05920fL.A01(C05920fL.this, null, 0);
                        }
                    };
                    c05920fL.A00 = networkCallback;
                    connectivityManager.registerNetworkCallback(build, networkCallback, c05920fL.A03);
                } else {
                    Context applicationContext = c05920fL.A01.getApplicationContext();
                    C05q c05q = c05920fL.A04;
                    synchronized (c05q) {
                        if (c05q.A00 == null) {
                            c05q.A00 = new IntentFilter();
                            C01t c01t = c05q.A01;
                            int size = c01t.size();
                            for (int i3 = 0; i3 < size; i3++) {
                                c05q.A00.addAction((String) c01t.A02[i3 << 1]);
                            }
                        }
                        intentFilter = c05q.A00;
                    }
                    applicationContext.registerReceiver(c05q, intentFilter);
                }
                final C08670mv c08670mv = new C08670mv(this);
                this.A01 = c08670mv;
                final C05920fL c05920fL2 = this.A00;
                c05920fL2.A05.add(c08670mv);
                c05920fL2.A03.post(new Runnable() { // from class: X.0gz
                    public static final String __redex_internal_original_name = "NetworkUtil$3";

                    @Override // java.lang.Runnable
                    public final void run() {
                        C0LX.A0F("OacrNetworkUtil", "pushNetworkStatus");
                        C05920fL c05920fL3 = C05920fL.this;
                        if (c05920fL3.A02 != null) {
                            C05920fL.A01(c05920fL3, null, c05920fL3.A02());
                        } else {
                            C05920fL.A00(c05920fL3, c08670mv);
                        }
                    }
                });
                C08670mv c08670mv2 = this.A01;
                int A02 = this.A00.A02();
                AssistantClient assistantClient = c08670mv2.A00;
                if (assistantClient.A02 == enumC06880iE) {
                    NetworkApi.setNetworkStatus(assistantClient, A02);
                }
            } catch (Throwable th) {
                Systrace.A02(A05);
                throw th;
            }
        } catch (C0JJ | IOException e) {
            throw C0SA.A0L(e);
        }
    }
}
