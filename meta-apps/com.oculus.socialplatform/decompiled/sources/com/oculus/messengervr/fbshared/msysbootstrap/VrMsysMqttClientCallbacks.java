package com.oculus.messengervr.fbshared.msysbootstrap;

import android.annotation.TargetApi;
import android.app.Application;
import android.text.TextUtils;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.msys.mcd.MqttNetworkSessionPlugin;
import com.facebook.msys.mci.Execution;
import com.oculus.messengervr.common.utils.Triplet;
import com.oculus.messengervr.fb.ApiConfig$Builder$$ExternalSyntheticBackport0;
import com.oculus.messengervr.fb.utils.LogUtil;
import java.util.Collections;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.AbstractC04230k2;
import kotlin.C04U;
import kotlin.C07861hd;
import kotlin.C07871he;
import kotlin.C09732Yy;
import kotlin.C0CT;
import kotlin.C0xe;
import kotlin.C12U;
import kotlin.C13F;
import kotlin.C13G;
import kotlin.C13V;
import kotlin.C1Gc;
import kotlin.C1Ge;
import kotlin.C1hE;
import kotlin.C1hY;
import kotlin.C1hZ;
import kotlin.C1l3;
import kotlin.C2UR;
import kotlin.C2Y1;
import kotlin.C2Y2;
import kotlin.C2Y3;
import kotlin.C2Y4;
import kotlin.C2Y6;
import kotlin.C2Y7;
import kotlin.C2Y8;
import kotlin.C2YC;
import kotlin.C2YE;
import kotlin.C2YF;
import kotlin.C2YJ;
import kotlin.C2YK;
import kotlin.C2YL;
import kotlin.C2YN;
import kotlin.C2YQ;
import kotlin.C2YR;
import kotlin.C2ZV;
import kotlin.InterfaceC04220k1;
import kotlin.InterfaceC08331ox;
import kotlin.InterfaceC10012aF;
import kotlin.InterfaceC10122af;

@TargetApi(25)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public final class VrMsysMqttClientCallbacks implements MsysMqttClientCallbacks {
    public static final String CLIENT_TYPE = "";
    public static final String MQTT_TOPIC_LS_RESP = "/ls_resp";
    public final C2YE mMqttClient;
    public final C04U<Triplet<String, byte[], Integer>> mPublishSource;

    @Nullable
    public C0xe mPublishingSubscription;
    public final AtomicInteger mCurrentPublishToken = new AtomicInteger();
    public final AtomicInteger mPendingPublishCount = new AtomicInteger();
    public final AtomicBoolean mCanProcessPublish = C1Ge.A0q();

    /* renamed from: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMqttClientCallbacks$2, reason: invalid class name */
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

    /* renamed from: lambda$getMqttClientInitParams$2$com-oculus-messengervr-fbshared-msysbootstrap-VrMsysMqttClientCallbacks, reason: not valid java name */
    public /* synthetic */ void m272x8f0fa1f6(C2YN c2yn) {
        switch (c2yn.A00) {
            case CONNECTING:
                this.mCanProcessPublish.set(false);
                Execution.executeAsync(new C07871he(MqttNetworkSessionPlugin.get()), 3);
                break;
            case CONNECTED:
                this.mCanProcessPublish.set(true);
                int i = this.mPendingPublishCount.get();
                if (i > 0) {
                    C0xe c0xe = this.mPublishingSubscription;
                    ApiConfig$Builder$$ExternalSyntheticBackport0.m(c0xe, "mPublishingSubscription should not be null.");
                    c0xe.request(i);
                }
                final MqttNetworkSessionPlugin mqttNetworkSessionPlugin = MqttNetworkSessionPlugin.get();
                Execution.executeAsync(new C1l3() { // from class: X.1hD
                    public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$3";

                    @Override // java.lang.Runnable
                    public final void run() {
                        MqttNetworkSessionPlugin.this.onMqttConnected();
                    }

                    {
                        super("onMqttConnected");
                    }
                }, 3);
                break;
            case DISCONNECTED:
                this.mCanProcessPublish.set(false);
                Execution.executeAsync(new C07861hd(MqttNetworkSessionPlugin.get()), 3);
                break;
        }
    }

    public void subscribeToTopic(String str) {
    }

    public void unsubscribeFromTopic(String str) {
    }

    /* renamed from: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMqttClientCallbacks$3, reason: invalid class name */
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

    public static VrMsysMqttClientCallbacks getInstance(Application application, String str, String str2, String str3, String str4, String str5, String str6, InterfaceC08331ox interfaceC08331ox) {
        return new VrMsysMqttClientCallbacks(application, str, str2, str3, str4, str5, str6, interfaceC08331ox);
    }

    public static /* synthetic */ void lambda$getMqttClientInitParams$0(C2YF c2yf) {
        String str = c2yf.A00;
        byte[] bArr = c2yf.A01;
        if (str.equals("/ls_resp")) {
            Execution.executeAsync(new C1hE(MqttNetworkSessionPlugin.get(), bArr), 3);
        }
    }

    @Override // com.oculus.messengervr.fbshared.msysbootstrap.MsysMqttClientCallbacks
    public void destroy() {
        C2YR c2yr = (C2YR) this.mMqttClient;
        C2YR.A00(c2yr);
        c2yr.A01.post(new C2Y7(c2yr));
    }

    public void onCancelPublish(int i) {
    }

    @Override // kotlin.C1hA
    public int onGetConnectionState() {
        switch (this.mMqttClient.A3u().A00.A00) {
            case CONNECTING:
                return 1;
            case CONNECTED:
                return 2;
            default:
                return 0;
        }
    }

    @Override // kotlin.C1hA
    public int onPublish(String str, int i, byte[] bArr) {
        int incrementAndGet = this.mCurrentPublishToken.incrementAndGet();
        this.mPublishSource.onNext(new Triplet<>(str, bArr, Integer.valueOf(incrementAndGet)));
        this.mPendingPublishCount.incrementAndGet();
        if (this.mCanProcessPublish.get()) {
            C0xe c0xe = this.mPublishingSubscription;
            ApiConfig$Builder$$ExternalSyntheticBackport0.m(c0xe, "mPublishingSubscription should not be null.");
            c0xe.request(1L);
        }
        return incrementAndGet;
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

    public VrMsysMqttClientCallbacks(Application application, String str, String str2, String str3, String str4, String str5, String str6, InterfaceC08331ox interfaceC08331ox) {
        final C04U<Triplet<String, byte[], Integer>> c04u = new C04U<>();
        this.mPublishSource = c04u;
        C2YR c2yr = new C2YR(new AnonymousClass2(interfaceC08331ox));
        this.mMqttClient = c2yr;
        c2yr.A4y(getMqttClientInitParams(application, str, str2, str3, str4, str5, str6));
        final int i = AbstractC04230k2.A00;
        C13F.A01(i);
        final C13V c13v = C13G.A00;
        C12U.A01(new C0CT<T, T>(c04u, c13v, i) { // from class: X.05t
            public final int A00;
            public final C13V A01;

            @Override // kotlin.AbstractC04230k2
            public final void A02(C0xf<? super T> c0xf) {
                super.A00.A01(new C001500l(this.A01, c0xf, this.A00));
            }

            {
                this.A00 = i;
                this.A01 = c13v;
            }
        }).A01(new InterfaceC04220k1<Triplet<String, byte[], Integer>>() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMqttClientCallbacks.1
            @Override // kotlin.C0xf
            public void onComplete() {
            }

            @Override // kotlin.C0xf
            public void onError(Throwable th) {
                LogUtil.e(LogUtil.MQTT, th, "mPublishSource error", new Object[0]);
            }

            @Override // kotlin.C0xf
            public void onNext(final Triplet<String, byte[], Integer> triplet) {
                VrMsysMqttClientCallbacks.this.mPendingPublishCount.decrementAndGet();
                C2YE c2ye = VrMsysMqttClientCallbacks.this.mMqttClient;
                String str7 = triplet.first;
                byte[] bArr = triplet.second;
                C2Y1 c2y1 = C2Y1.ACKNOWLEDGED_DELIVERY;
                InterfaceC10012aF interfaceC10012aF = new InterfaceC10012aF() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMqttClientCallbacks.1.1
                    @Override // kotlin.InterfaceC10012aF
                    public void onFailure(int i2, String str8) {
                        Execution.executeAsync(new C2Y4(MqttNetworkSessionPlugin.get(), str8, C1Gc.A07(triplet.third)), 3);
                    }

                    @Override // kotlin.InterfaceC10012aF
                    public void onPubAckTimeout(int i2) {
                        Execution.executeAsync(new C1hY(MqttNetworkSessionPlugin.get(), C1Gc.A07(triplet.third)), 3);
                    }

                    @Override // kotlin.InterfaceC10012aF
                    public void onSuccess(int i2) {
                        Execution.executeAsync(new C1hZ(MqttNetworkSessionPlugin.get(), C1Gc.A07(triplet.third)), 3);
                    }
                };
                C2YR c2yr2 = (C2YR) c2ye;
                C2YR.A00(c2yr2);
                try {
                    c2yr2.A0E.A05(interfaceC10012aF, C2Y2.fromInt(c2y1.intValue), str7, bArr);
                } catch (C2YC unused) {
                }
            }

            @Override // kotlin.C0xf
            public void onSubscribe(C0xe c0xe) {
                VrMsysMqttClientCallbacks.this.mPublishingSubscription = c0xe;
            }
        });
    }

    private C09732Yy getMqttClientInitParams(Application application, String str, String str2, String str3, String str4, String str5, String str6) {
        return new C09732Yy(application, new C2YK() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMqttClientCallbacks$$ExternalSyntheticLambda0
            @Override // kotlin.C2YK
            public final void onChannelStateChanged(C2YN c2yn) {
                VrMsysMqttClientCallbacks.this.m272x8f0fa1f6(c2yn);
            }
        }, new C2YL() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMqttClientCallbacks$$ExternalSyntheticLambda1
            @Override // kotlin.C2YL
            public final void onMessageArrived(C2YF c2yf) {
                VrMsysMqttClientCallbacks.lambda$getMqttClientInitParams$0(c2yf);
            }
        }, new InterfaceC10122af() { // from class: com.oculus.messengervr.fbshared.msysbootstrap.VrMsysMqttClientCallbacks$$ExternalSyntheticLambda2
            public final void onReportData(String str7, long j, boolean z) {
            }
        }, (TextUtils.isEmpty(str3) || TextUtils.isEmpty(str4)) ? C2Y3.A00 : new C2Y3(str3, str4), str, str5, str2, str6, Collections.singletonList("/ls_resp"));
    }

    public static /* synthetic */ void lambda$getMqttClientInitParams$1(String str, long j, boolean z) {
    }
}
