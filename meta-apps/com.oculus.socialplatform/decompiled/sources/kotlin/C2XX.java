package kotlin;

import android.annotation.TargetApi;
import android.content.Context;
import android.net.NetworkInfo;
import android.os.PowerManager;
import android.os.Process;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;

@TargetApi(3)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2XX, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2XX {
    public static final AtomicLong A09 = new AtomicLong(0);
    public final Context A00;
    public final C2aL A01;
    public final C09432Xk A02;
    public final InterfaceC08331ox A06;
    public final C10102ad A07;
    public final String A08;
    public final long A05 = SystemClock.elapsedRealtime();
    public final long A04 = Process.myPid();
    public final long A03 = A09.incrementAndGet();

    public final void A03(String str, int i, int i2, int i3, long j, long j2) {
        A01(this, "mqtt_publish_debug", C1Mk.A00("result", "success", "operation", str, "qos", Integer.toString(i), "msg_id", Integer.toString(i2), "original_ops_id", Integer.toString(i3), "timespan_ms", Long.toString(j), "retry_cnt", Integer.toString(0), "mqtt_session_id", Long.toString(j2)));
    }

    public final void A04(String str, String str2, Throwable th, int i, int i2, @Nullable int i3, long j) {
        Map<String, String> A00 = C1Mk.A00("result", str, "operation", str2, "qos", Integer.toString(i), "msg_id", Integer.toString(i2), "original_ops_id", Integer.toString(i3), "retry_cnt", Integer.toString(0), "mqtt_session_id", Long.toString(j));
        if (th != null) {
            A00.put("error_message", th.toString());
        }
        A01(this, "mqtt_publish_debug", A00);
    }

    public static void A00(NetworkInfo networkInfo, @Nullable C2XX c2xx, Map map) {
        if (networkInfo != null) {
            String state = networkInfo.getState().toString();
            String typeName = networkInfo.getTypeName();
            if (typeName == null) {
                typeName = "";
            }
            String subtypeName = networkInfo.getSubtypeName();
            if (subtypeName == null) {
                subtypeName = "";
            }
            String extraInfo = networkInfo.getExtraInfo();
            if (extraInfo == null) {
                extraInfo = "";
            }
            map.put("network_state", state);
            map.put(C17184Xw.A00(5), typeName);
            map.put("network_subtype", subtypeName);
            map.put("network_extra_info", extraInfo);
        } else {
            map.put("network_info", "null");
        }
        boolean z = false;
        try {
            C2XV A00 = c2xx.A02.A03.A00(PowerManager.class, "power");
            if (A00 instanceof C2XU) {
                if (((PowerManager) A00.A00()).isDeviceIdleMode()) {
                    z = true;
                }
            }
        } catch (Exception unused) {
            C0P1.A01("MqttNetworkManager", "Exception in getting DeviceIdleMode");
        }
        map.put("is_in_idle_mode", Boolean.toString(z));
    }

    public static final void A01(C2XX c2xx, String str, Map map) {
        map.put(C17184Xw.A00(6), "MqttSimpleClient");
        map.put("service_session_id", Long.toString(c2xx.A05));
        map.put("process_id", Long.toString(c2xx.A04));
        map.put("logger_object_id", Long.toString(c2xx.A03));
        if (!map.containsKey("network_session_id")) {
            C1Ge.A1M("network_session_id", map, c2xx.A02.A06.get());
        }
        C08321ow c08321ow = new C08321ow(str, c2xx.A08);
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            c08321ow.A03.put(A0w.getKey().toString(), A0w.getValue() == null ? "" : A0w.getValue().toString());
        }
        c2xx.A06.reportEvent(c08321ow);
    }

    public C2XX(Context context, InterfaceC08331ox interfaceC08331ox, @Nullable C10102ad c10102ad, C2aL c2aL, C09432Xk c09432Xk) {
        this.A00 = context;
        this.A02 = c09432Xk;
        this.A01 = c2aL;
        this.A08 = context.getPackageName();
        this.A06 = interfaceC08331ox;
        this.A07 = c10102ad;
    }

    /* JADX WARN: Incorrect types in method signature: (JILjava/lang/String;LX/2XV<Ljava/lang/Throwable;>;JJLandroid/net/NetworkInfo;)V */
    public final void A02(NetworkInfo networkInfo, C2XV c2xv, String str, int i, long j, long j2, long j3) {
        Map<String, String> A00 = C1Mk.A00("timespan_ms", String.valueOf(j), "port", String.valueOf(i), "he_state", str);
        if (c2xv instanceof C2XU) {
            String th = ((Throwable) c2xv.A00()).toString();
            if (((Throwable) c2xv.A00()).getCause() != null) {
                th = C03K.A0C(th, " Caused by: ", ((Throwable) c2xv.A00()).getCause().toString());
            }
            A00.put("error_message", th);
        }
        C1Ge.A1R(A00, j2, j3);
        A00(networkInfo, this, A00);
        A01(this, "mqtt_socket_connect", A00);
    }
}
