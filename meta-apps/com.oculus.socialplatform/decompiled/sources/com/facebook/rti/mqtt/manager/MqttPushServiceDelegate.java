package com.facebook.rti.mqtt.manager;

import android.os.SystemClock;
import com.facebook.rti.mqtt.manager.MqttPushServiceDelegate;
import java.util.concurrent.atomic.AtomicBoolean;
import javax.annotation.Nullable;
import javax.annotation.concurrent.NotThreadSafe;
import kotlin.C1Ge;
import kotlin.C1q6;
import kotlin.C2XX;
import kotlin.C2ZG;

@NotThreadSafe
/* loaded from: classes2.dex */
public abstract class MqttPushServiceDelegate extends MqttBackgroundServiceDelegate {
    public AtomicBoolean A00;
    public final C2ZG A01;
    public volatile C2XX A02;

    public MqttPushServiceDelegate(C1q6 c1q6) {
        super(c1q6);
        this.A00 = C1Ge.A0q();
        this.A01 = new C2ZG() { // from class: X.2ZH
            @Override // kotlin.C2ZG
            public final void A5z() {
                throw AnonymousClass001.A0O("mMqttClient");
            }

            @Override // kotlin.C2ZG
            public final void A62(C2XV<EnumC09692Yu> c2xv) {
                if (c2xv instanceof C2XU) {
                    c2xv.A00();
                }
                throw AnonymousClass001.A0O("mMqttClient");
            }

            @Override // kotlin.C2ZG
            public final boolean A9C() {
                throw AnonymousClass001.A0O(!MqttPushServiceDelegate.this.A00.get() ? "log" : "shouldBeConnected");
            }

            @Override // kotlin.C2ZG
            public final void A60() {
                SystemClock.elapsedRealtime();
                throw AnonymousClass001.A0O("mMqttClient");
            }

            @Override // kotlin.C2ZG
            public final void A80(String str, long j, boolean z) {
            }

            @Override // kotlin.C2ZG
            public final void A6l(C10182am c10182am, Long l, String str, byte[] bArr, int i, @Nullable long j) {
            }
        };
    }
}
