package kotlin;

import com.facebook.msys.mcd.MqttNetworkSessionPlugin;

/* renamed from: X.2Y4, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Y4 extends C1l3 {
    public static final String __redex_internal_original_name = "MqttNetworkSessionPlugin$8";
    public final /* synthetic */ int A00;
    public final /* synthetic */ MqttNetworkSessionPlugin A01;
    public final /* synthetic */ String A02;

    /* JADX WARN: Removed duplicated region for block: B:11:0x003f  */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0052  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0045  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x004f  */
    /* JADX WARN: Removed duplicated region for block: B:7:0x0019  */
    @Override // java.lang.Runnable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void run() {
        /*
            r6 = this;
            com.facebook.msys.mcd.MqttNetworkSessionPlugin r5 = r6.A01
            int r4 = r6.A00
            java.lang.String r3 = r6.A02
            X.2Yt r2 = kotlin.EnumC09682Yt.fromName(r3)
            if (r2 == 0) goto L55
            boolean r0 = r2.isFromDisconnectReason()
            if (r0 == 0) goto L23
            int r0 = r2.ordinal()
            switch(r0) {
                case 8: goto L52;
                case 9: goto L3f;
                case 10: goto L55;
                case 11: goto L3f;
                case 12: goto L48;
                default: goto L19;
            }
        L19:
            X.2Y5 r0 = kotlin.C2Y5.MQTT_UNKNOWN
        L1b:
            int r0 = r0.getErrorCode()
            com.facebook.msys.mcd.MqttNetworkSessionPlugin.access$700(r5, r4, r3, r0)
            return
        L23:
            boolean r0 = r2.isFromConnectionFailureReason()
            if (r0 == 0) goto L31
            int r0 = r2.ordinal()
            switch(r0) {
                case 13: goto L52;
                case 14: goto L52;
                case 15: goto L52;
                case 16: goto L52;
                case 17: goto L45;
                case 18: goto L45;
                case 19: goto L45;
                case 20: goto L52;
                case 21: goto L52;
                case 22: goto L52;
                case 23: goto L52;
                case 24: goto L52;
                case 25: goto L52;
                case 26: goto L52;
                case 27: goto L3f;
                case 28: goto L4f;
                case 29: goto L4f;
                case 30: goto L52;
                case 31: goto L52;
                case 32: goto L4f;
                default: goto L30;
            }
        L30:
            goto L19
        L31:
            boolean r1 = r2.isFromDisconnectDetailReason()
            int r0 = r2.ordinal()
            if (r1 == 0) goto L4b
            switch(r0) {
                case 33: goto L3f;
                case 34: goto L3f;
                case 35: goto L52;
                case 36: goto L52;
                case 37: goto L3f;
                case 38: goto L42;
                case 39: goto L45;
                case 40: goto L3f;
                case 41: goto L45;
                case 42: goto L3f;
                case 43: goto L3f;
                case 44: goto L4f;
                case 45: goto L3f;
                case 46: goto L3f;
                case 47: goto L3e;
                case 48: goto L45;
                case 49: goto L3f;
                case 50: goto L3f;
                case 51: goto L4f;
                case 52: goto L3f;
                case 53: goto L3e;
                case 54: goto L3e;
                case 55: goto L3f;
                case 56: goto L48;
                case 57: goto L3f;
                case 58: goto L55;
                case 59: goto L3f;
                case 60: goto L4f;
                case 61: goto L3f;
                default: goto L3e;
            }
        L3e:
            goto L19
        L3f:
            X.2Y5 r0 = kotlin.C2Y5.MQTT_DISCONNECTED
            goto L1b
        L42:
            X.2Y5 r0 = kotlin.C2Y5.MQTT_KEEP_ALIVE_TIMEOUT
            goto L1b
        L45:
            X.2Y5 r0 = kotlin.C2Y5.MQTT_TIMEOUT
            goto L1b
        L48:
            X.2Y5 r0 = kotlin.C2Y5.MQTT_DISCONNECTED_BY_SERVER
            goto L1b
        L4b:
            switch(r0) {
                case 5: goto L4f;
                case 6: goto L55;
                case 7: goto L52;
                default: goto L4e;
            }
        L4e:
            goto L19
        L4f:
            X.2Y5 r0 = kotlin.C2Y5.MQTT_CONN_ACK_ERROR_AUTH_FAILED
            goto L1b
        L52:
            X.2Y5 r0 = kotlin.C2Y5.MQTT_CONN_ACK_ERROR_OTHER
            goto L1b
        L55:
            X.2Y5 r0 = kotlin.C2Y5.NO_ERROR
            goto L1b
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Y4.run():void");
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2Y4(MqttNetworkSessionPlugin mqttNetworkSessionPlugin, String str, int i) {
        super("onMqttPubError");
        this.A01 = mqttNetworkSessionPlugin;
        this.A00 = i;
        this.A02 = str;
    }
}
