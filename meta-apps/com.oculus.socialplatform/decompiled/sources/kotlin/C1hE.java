package kotlin;

import com.facebook.msys.mcd.MqttNetworkSessionPlugin;

/* renamed from: X.1hE, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1hE extends C1l3 {
    public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$1";
    public final /* synthetic */ MqttNetworkSessionPlugin A00;
    public final /* synthetic */ byte[] A01;

    @Override // java.lang.Runnable
    public final void run() {
        this.A00.onMqttPublishReceived("/ls_resp", this.A01);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1hE(MqttNetworkSessionPlugin mqttNetworkSessionPlugin, byte[] bArr) {
        super("onMqttPublishReceived");
        this.A00 = mqttNetworkSessionPlugin;
        this.A01 = bArr;
    }
}
