package kotlin;

import com.facebook.msys.mcd.MqttNetworkSessionPlugin;

/* renamed from: X.1hd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C07861hd extends C1l3 {
    public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$5";
    public final /* synthetic */ MqttNetworkSessionPlugin A00;

    @Override // java.lang.Runnable
    public final void run() {
        this.A00.onMqttDisconnected();
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C07861hd(MqttNetworkSessionPlugin mqttNetworkSessionPlugin) {
        super("onMqttDisconnected");
        this.A00 = mqttNetworkSessionPlugin;
    }
}
