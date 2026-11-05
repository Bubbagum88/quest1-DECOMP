package kotlin;

import android.content.Intent;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import com.facebook.rti.mqtt.manager.MqttBackgroundServiceDelegate;

/* renamed from: X.0Vz, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Vz extends HandlerC07930pV {
    public final /* synthetic */ MqttBackgroundServiceDelegate A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0Vz(final Looper looper, final MqttBackgroundServiceDelegate mqttBackgroundServiceDelegate) {
        new Handler(looper) { // from class: X.0pV
            public volatile boolean A00;

            @Override // android.os.Handler
            public final void handleMessage(Message message) {
                String str;
                if (message != null) {
                    int i = message.what;
                    if (i == 1) {
                        mqttBackgroundServiceDelegate.A0L();
                        return;
                    }
                    if (i == 2) {
                        if (this.A00) {
                            return;
                        }
                        mqttBackgroundServiceDelegate.A0O(message.arg1, message.arg2, (Intent) message.obj);
                        return;
                    }
                    if (i == 3) {
                        mqttBackgroundServiceDelegate.A0N();
                        synchronized (this) {
                            this.A00 = true;
                            notifyAll();
                        }
                        return;
                    }
                    str = "Unsupported message";
                } else {
                    str = "Message is null";
                }
                throw AnonymousClass000.A0J(str);
            }
        };
        this.A00 = mqttBackgroundServiceDelegate;
    }
}
