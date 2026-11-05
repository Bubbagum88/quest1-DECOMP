package kotlin;

import com.facebook.rti.mqtt.common.helper.MqttNetworkTracker;
import com.oculus.aidl.OVRServiceInterface;
import java.util.Iterator;
import java.util.List;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u00004\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010!\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u0002\n\u0002\b\u0007\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0010\b\n\u0002\b\u0006\u0018\u0000 \u00182\u00020\u0001:\u0002\u0018\u0019B\u0005¢\u0006\u0002\u0010\u0002J\u000e\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u0004J\u0016\u0010\u000b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u00042\u0006\u0010\f\u001a\u00020\u0004J\u0006\u0010\r\u001a\u00020\tJ&\u0010\u000e\u001a\u00020\t2\u0006\u0010\u000f\u001a\u00020\u00042\u0006\u0010\n\u001a\u00020\u00042\u0006\u0010\f\u001a\u00020\u00042\u0006\u0010\u0010\u001a\u00020\u0011J\u0016\u0010\u0012\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u00042\u0006\u0010\u0013\u001a\u00020\u0014J\u000e\u0010\u0015\u001a\u00020\t2\u0006\u0010\u0016\u001a\u00020\u0007J\u000e\u0010\u0017\u001a\u00020\t2\u0006\u0010\u0016\u001a\u00020\u0007R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082D¢\u0006\u0002\n\u0000R\u0014\u0010\u0005\u001a\b\u0012\u0004\u0012\u00020\u00070\u0006X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u001a"}, d2 = {"Lcom/facebook/rti/mqtt/common/helper/MqttNetworkTracker;", "", "()V", "TAG", "", "listeners", "", "Lcom/facebook/rti/mqtt/common/helper/MqttNetworkTracker$Listener;", "markMqttNetworkConnectionFailed", "", "reason", "markMqttNetworkConnectionRetry", "message", "markMqttNetworkConnectionSuccess", "markMqttNetworkInternalDisconnect", "sender", "disconnected", "", "markMqttNetworkStartConnection", "connectionCount", "", "registerListener", "listener", "unregisterListener", "Companion", "Listener", "fbandroid.java.com.facebook.rti.mqtt.common.helper.helper"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* renamed from: X.0ca, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03660ca {
    public static C03660ca A01;

    @NotNull
    public final List<MqttNetworkTracker.Listener> A00 = AnonymousClass000.A0j();

    public final void A00(@NotNull String str) {
        C03900dT.A01(0, str);
        List<MqttNetworkTracker.Listener> list = this.A00;
        synchronized (list) {
            Iterator<MqttNetworkTracker.Listener> it = list.iterator();
            if (it.hasNext()) {
                it.next();
                throw AnonymousClass000.A0K("onMqttNetworkConnectionFailed");
            }
        }
    }
}
