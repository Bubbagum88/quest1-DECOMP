package com.facebook.rti.mqtt.manager;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.NotThreadSafe;
import kotlin.AbstractC10062aW;
import kotlin.C1Gd;
import kotlin.C1q6;
import kotlin.HandlerC10052aV;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public abstract class MqttBackgroundServiceDelegate extends AbstractC10062aW {
    public final Object A00;
    public volatile HandlerC10052aV A01;

    public MqttBackgroundServiceDelegate(final C1q6 c1q6) {
        new Object(c1q6) { // from class: X.2aW
            public final C1q6 A00;

            {
                this.A00 = c1q6;
            }
        };
        this.A00 = C1Gd.A0e();
    }
}
