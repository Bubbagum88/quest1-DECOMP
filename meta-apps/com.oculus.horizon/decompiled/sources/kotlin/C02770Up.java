package kotlin;

import com.facebook.rti.mqtt.manager.MqttPushServiceDelegate;

/* renamed from: X.0Up, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02770Up implements InterfaceC07980pa {
    public final /* synthetic */ MqttPushServiceDelegate A00;

    public C02770Up(MqttPushServiceDelegate mqttPushServiceDelegate) {
        this.A00 = mqttPushServiceDelegate;
    }

    @Override // kotlin.InterfaceC07980pa
    public final void A5C(AbstractC02310Oy<EnumC07430oZ> abstractC02310Oy) {
        MqttPushServiceDelegate mqttPushServiceDelegate = this.A00;
        C0Qr.A0C(mqttPushServiceDelegate.mLastReportedConnectionState, MqttPushServiceDelegate.TAG, "connection/lost; lastState=%s.");
        if (abstractC02310Oy.A04()) {
            mqttPushServiceDelegate.A0f(abstractC02310Oy.A03());
        }
        MqttPushServiceDelegate.A0C(mqttPushServiceDelegate);
    }
}
