package com.oculus.messengervr.fbshared.msysbootstrap;

import android.annotation.TargetApi;
import android.app.Application;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mcd.MqttNetworkSessionPlugin;
import com.facebook.msys.mci.Execution;
import java.util.Collections;
import java.util.Map;
import javax.annotation.concurrent.GuardedBy;
import kotlin.C07861hd;
import kotlin.C07871he;
import kotlin.C09732Yy;
import kotlin.C1hE;
import kotlin.C1l3;
import kotlin.C2UR;
import kotlin.C2Y3;
import kotlin.C2Y6;
import kotlin.C2Y7;
import kotlin.C2Y8;
import kotlin.C2YE;
import kotlin.C2YF;
import kotlin.C2YJ;
import kotlin.C2YK;
import kotlin.C2YL;
import kotlin.C2YN;
import kotlin.C2YQ;
import kotlin.C2YR;
import kotlin.C2ZV;
import kotlin.InterfaceC07851hc;
import kotlin.InterfaceC08331ox;
import kotlin.InterfaceC10122af;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class MsysMqttClientCallbacksV2 implements MsysMqttClientCallbacks {
    public static final int GENERIC_FAILED_MSG_ID = -1;
    public static final String MQTT_TOPIC_LS_RESP = "/ls_resp";

    @GuardedBy("this")
    public int mFailedMessageId = -1;
    public final C2YE mMqttClient;
    public final InterfaceC07851hc mRtChannelCallbacks;

    /* renamed from: com.oculus.messengervr.fbshared.msysbootstrap.MsysMqttClientCallbacksV2$2, reason: invalid class name */
    public class AnonymousClass2 implements C2YQ {
        public final /* synthetic */ InterfaceC08331ox val$analyticsLogger;

        @Nullable
        public C2UR earlyDataSslSocketFactoryAdapter() {
            return null;
        }

        @Nullable
        public Map<String, String> getAppSpecificInfo() {
            return null;
        }

        @Nullable
        public String getCustomAnalyticsEventNameSuffix() {
            return null;
        }

        public long getEndpointCapabilities() {
            return 0L;
        }

        public int getHealthStatsSamplingRate() {
            return 1;
        }

        public String getMqttConnectionConfig() {
            return "{}";
        }

        public String getMqttConnectionPreferredSandbox() {
            return "";
        }

        public String getMqttConnectionPreferredTier() {
            return "default";
        }

        @Nullable
        public String getRequestRoutingRegion() {
            return null;
        }

        public AnonymousClass2(InterfaceC08331ox interfaceC08331ox) {
            this.val$analyticsLogger = interfaceC08331ox;
        }

        @Override // kotlin.C2YQ
        public InterfaceC08331ox getAnalyticsLogger() {
            return this.val$analyticsLogger;
        }

        public C2YJ getKeepaliveParams() {
            return new C2YJ();
        }
    }

    @Nullable
    private synchronized C2YE getMqttClient() {
        return this.mMqttClient;
    }

    public void subscribeToTopic(String str) {
    }

    public void unsubscribeFromTopic(String str) {
    }

    /* renamed from: com.oculus.messengervr.fbshared.msysbootstrap.MsysMqttClientCallbacksV2$3, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass3 {
        public static final /* synthetic */ int[] $SwitchMap$com$facebook$mqtt$client$MqttChannelState$ConnectionState;

        static {
            int[] iArr = new int[C2ZV.values().length];
            $SwitchMap$com$facebook$mqtt$client$MqttChannelState$ConnectionState = iArr;
            try {
                iArr[C2ZV.CONNECTED.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[C2ZV.CONNECTING.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[C2ZV.DISCONNECTED.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
        }
    }

    public static C2YQ getConfig(InterfaceC08331ox interfaceC08331ox) {
        return new AnonymousClass2(interfaceC08331ox);
    }

    public static MsysMqttClientCallbacksV2 getInstance(Application application, String str, String str2, String str3, String str4, String str5, String str6, InterfaceC08331ox interfaceC08331ox) {
        return new MsysMqttClientCallbacksV2(application, str, str2, str3, str4, str5, str6, interfaceC08331ox);
    }

    @Override // com.oculus.messengervr.fbshared.msysbootstrap.MsysMqttClientCallbacks
    public void destroy() {
        C2YE c2ye = this.mMqttClient;
        if (c2ye != null) {
            C2YR c2yr = (C2YR) c2ye;
            C2YR.A00(c2yr);
            c2yr.A01.post(new C2Y7(c2yr));
        }
    }

    /* renamed from: lambda$getMqttClientInitParams$0$com-oculus-messengervr-fbshared-msysbootstrap-MsysMqttClientCallbacksV2, reason: not valid java name */
    public /* synthetic */ void m270x7764dd2c(C2YF c2yf) {
        String str = c2yf.A00;
        byte[] bArr = c2yf.A01;
        if (str.equals("/ls_resp")) {
            Execution.executeAsync(new C1hE((MqttNetworkSessionPlugin) this.mRtChannelCallbacks, bArr), 3);
        }
    }

    /* renamed from: lambda$getMqttClientInitParams$2$com-oculus-messengervr-fbshared-msysbootstrap-MsysMqttClientCallbacksV2, reason: not valid java name */
    public /* synthetic */ void m271x57cab2e(C2YN c2yn) {
        switch (c2yn.A00) {
            case CONNECTING:
                Execution.executeAsync(new C07871he((MqttNetworkSessionPlugin) this.mRtChannelCallbacks), 3);
                break;
            case CONNECTED:
                final MqttNetworkSessionPlugin mqttNetworkSessionPlugin = (MqttNetworkSessionPlugin) this.mRtChannelCallbacks;
                Execution.executeAsync(new C1l3() { // from class: X.1hC
                    public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$4";

                    @Override // java.lang.Runnable
                    public final void run() {
                        MqttNetworkSessionPlugin.this.onMqttConnectedAggressive();
                    }

                    {
                        super("onMqttConnectedAggressive");
                    }
                }, 3);
                break;
            case DISCONNECTED:
                Execution.executeAsync(new C07861hd((MqttNetworkSessionPlugin) this.mRtChannelCallbacks), 3);
                break;
        }
    }

    public void onCancelPublish(int i) {
    }

    @Override // com.oculus.messengervr.fbshared.msysbootstrap.MsysMqttClientCallbacks
    public void start() {
        C2YR c2yr = (C2YR) this.mMqttClient;
        C2YR.A00(c2yr);
        c2yr.A01.post(new C2Y6(c2yr));
    }

    public void stop() {
        C2YR c2yr = (C2YR) this.mMqttClient;
        C2YR.A00(c2yr);
        c2yr.A01.post(new C2Y8(c2yr));
    }

    public MsysMqttClientCallbacksV2(Application application, String str, String str2, String str3, String str4, String str5, String str6, InterfaceC08331ox interfaceC08331ox) {
        Execution.initialize();
        C2YR c2yr = new C2YR(new AnonymousClass2(interfaceC08331ox));
        this.mMqttClient = c2yr;
        c2yr.A4y(getMqttClientInitParams(application, str, str2, str3, str4, str5, str6));
        this.mRtChannelCallbacks = MqttNetworkSessionPlugin.get();
    }

    private C09732Yy getMqttClientInitParams(Application application, String str, String str2, String str3, String str4, String str5, String str6) {
        return new C09732Yy(application, new C2YK() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.MsysMqttClientCallbacksV2$$ExternalSyntheticLambda0
            @Override // kotlin.C2YK
            public final void onChannelStateChanged(C2YN c2yn) {
                MsysMqttClientCallbacksV2.this.m271x57cab2e(c2yn);
            }
        }, new C2YL() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.MsysMqttClientCallbacksV2$$ExternalSyntheticLambda1
            @Override // kotlin.C2YL
            public final void onMessageArrived(C2YF c2yf) {
                MsysMqttClientCallbacksV2.this.m270x7764dd2c(c2yf);
            }
        }, new InterfaceC10122af() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.MsysMqttClientCallbacksV2$$ExternalSyntheticLambda2
            public final void onReportData(String str7, long j, boolean z) {
            }
        }, (TextUtils.isEmpty(str3) || TextUtils.isEmpty(str4)) ? C2Y3.A00 : new C2Y3(str3, str4), str, str5, str2, str6, Collections.singletonList("/ls_resp"));
    }

    @Override // kotlin.C1hA
    public int onGetConnectionState() {
        if (getMqttClient() != null) {
            switch (r0.A3u().A00.A00) {
                case CONNECTING:
                    return 1;
                case CONNECTED:
                    return 2;
            }
        }
        return 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x0027, code lost:
    
        if (r3 != (-1)) goto L17;
     */
    @Override // kotlin.C1hA
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int onPublish(java.lang.String r6, int r7, byte[] r8) {
        /*
            r5 = this;
            X.2YE r0 = r5.getMqttClient()
            r4 = -1
            if (r0 == 0) goto L29
            X.2YE r1 = r5.mMqttClient
            X.2Y1 r0 = kotlin.C2Y1.fromInt(r7)
            com.oculus.messengervr.fbshared.msysbootstrap.MsysMqttClientCallbacksV2$1 r2 = new com.oculus.messengervr.fbshared.msysbootstrap.MsysMqttClientCallbacksV2$1
            r2.<init>()
            X.2YR r1 = (kotlin.C2YR) r1
            kotlin.C2YR.A00(r1)
            r3 = -1
            X.2YS r1 = r1.A0E     // Catch: kotlin.C2YC -> L27
            int r0 = r0.intValue     // Catch: kotlin.C2YC -> L27
            X.2Y2 r0 = kotlin.C2Y2.fromInt(r0)     // Catch: kotlin.C2YC -> L27
            int r3 = r1.A05(r2, r0, r6, r8)     // Catch: kotlin.C2YC -> L27
            if (r3 != r4) goto L27
            goto L29
        L27:
            if (r3 != r4) goto L48
        L29:
            monitor-enter(r5)
            int r0 = r5.mFailedMessageId     // Catch: java.lang.Throwable -> L32
            int r3 = r0 + (-1)
            r5.mFailedMessageId = r3     // Catch: java.lang.Throwable -> L32
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L32
            goto L35
        L32:
            r0 = move-exception
            monitor-exit(r5)     // Catch: java.lang.Throwable -> L32
            throw r0
        L35:
            X.1hc r2 = r5.mRtChannelCallbacks
            X.2Yt r0 = kotlin.EnumC09682Yt.FAILED_SOCKET_ERROR
            java.lang.String r0 = r0.name()
            com.facebook.msys.mcd.MqttNetworkSessionPlugin r2 = (com.facebook.msys.mcd.MqttNetworkSessionPlugin) r2
            X.2Y4 r1 = new X.2Y4
            r1.<init>(r2, r0, r3)
            r0 = 3
            com.facebook.msys.mci.Execution.executeAsync(r1, r0)
        L48:
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.messengervr.fbshared.msysbootstrap.MsysMqttClientCallbacksV2.onPublish(java.lang.String, int, byte[]):int");
    }

    public static /* synthetic */ void lambda$getMqttClientInitParams$1(String str, long j, boolean z) {
    }
}
