package kotlin;

import com.facebook.msys.mcd.MqttNetworkSessionPlugin;

/* renamed from: X.1hY, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1hY extends C1l3 {
    public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$7";
    public final /* synthetic */ int A00;
    public final /* synthetic */ MqttNetworkSessionPlugin A01;

    @Override // java.lang.Runnable
    public final void run() {
        this.A01.onMqttPubAckTimeout(this.A00);
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1hY(MqttNetworkSessionPlugin mqttNetworkSessionPlugin, int i) {
        super("onMqttPubAckTimeout");
        this.A01 = mqttNetworkSessionPlugin;
        this.A00 = i;
    }
}
