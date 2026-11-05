package kotlin;

import android.annotation.TargetApi;
import android.content.Context;
import android.net.NetworkInfo;
import android.os.PowerManager;
import android.os.Process;
import android.os.SystemClock;
import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.net_nodi.OculusUserAgent;
import java.util.Map;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;

@TargetApi(3)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0ig, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0ig {
    public static final AtomicLong A0B = new AtomicLong(0);
    public final Context A00;

    @Nullable
    public final C0PI A01;
    public final C0DN A02;
    public final C02280Ot A03;
    public final C03330bg A07;
    public final C0YD A08;
    public final String A09;
    public final String A0A;
    public final long A06 = SystemClock.elapsedRealtime();
    public final long A05 = Process.myPid();
    public final long A04 = A0B.incrementAndGet();

    public static void A02(Object obj, Object[] objArr, int i, int i2, int i3) {
        objArr[2] = "operation";
        objArr[3] = obj;
        objArr[4] = "qos";
        objArr[5] = Integer.toString(i);
        objArr[6] = "msg_id";
        objArr[7] = Integer.toString(i2);
        objArr[8] = "original_ops_id";
        objArr[9] = Integer.toString(i3);
    }

    /* JADX WARN: Incorrect types in method signature: (JILjava/lang/String;LX/0Oy<Ljava/lang/Throwable;>;JJLandroid/net/NetworkInfo;)V */
    public final void A05(NetworkInfo networkInfo, AbstractC02310Oy abstractC02310Oy, String str, int i, long j, long j2, long j3) {
        Map<String, String> mapA01 = C07850pM.A01("timespan_ms", String.valueOf(j), "port", String.valueOf(i), "he_state", str);
        if (abstractC02310Oy.A04()) {
            String string = ((Throwable) abstractC02310Oy.A03()).toString();
            if (((Throwable) abstractC02310Oy.A03()).getCause() != null) {
                string = C003303x.A09(string, " Caused by: ", ((Throwable) abstractC02310Oy.A03()).getCause().toString());
            }
            mapA01.put("error_message", string);
        }
        mapA01.put("mqtt_session_id", Long.toString(j2));
        A03(mapA01, j3);
        A00(networkInfo, this, mapA01);
        A01(this, "mqtt_socket_connect", mapA01);
    }

    public final void A06(String str, int i, int i2, int i3, long j, long j2) {
        String[] strArr = new String[16];
        strArr[0] = "result";
        strArr[1] = "success";
        A02(str, strArr, i, i2, i3);
        strArr[10] = "timespan_ms";
        strArr[11] = Long.toString(j);
        strArr[12] = "retry_cnt";
        strArr[13] = Integer.toString(0);
        strArr[14] = "mqtt_session_id";
        strArr[15] = Long.toString(j2);
        A01(this, "mqtt_publish_debug", C07850pM.A01(strArr));
    }

    public final void A07(String str, String str2, Throwable th, int i, int i2, @Nullable int i3, long j) {
        String[] strArr = new String[14];
        strArr[0] = "result";
        strArr[1] = str;
        A02(str2, strArr, i, i2, i3);
        strArr[10] = "retry_cnt";
        strArr[11] = Integer.toString(0);
        strArr[12] = "mqtt_session_id";
        strArr[13] = Long.toString(j);
        Map<String, String> mapA01 = C07850pM.A01(strArr);
        if (th != null) {
            mapA01.put("error_message", th.toString());
        }
        A01(this, "mqtt_publish_debug", mapA01);
    }

    public static void A00(NetworkInfo networkInfo, @Nullable C0ig c0ig, Map map) {
        if (networkInfo != null) {
            String string = networkInfo.getState().toString();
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
            map.put("network_state", string);
            map.put("network_type", typeName);
            map.put("network_subtype", subtypeName);
            map.put("network_extra_info", extraInfo);
        } else {
            map.put("network_info", OculusUserAgent.nullString);
        }
        boolean z = false;
        try {
            AbstractC02310Oy abstractC02310OyA00 = c0ig.A03.A03.A00(PowerManager.class, "power");
            if (abstractC02310OyA00.A04()) {
                if (((PowerManager) abstractC02310OyA00.A03()).isDeviceIdleMode()) {
                    z = true;
                }
            }
        } catch (Exception unused) {
            C0Qr.A0D("MqttNetworkManager", "Exception in getting DeviceIdleMode");
        }
        map.put("is_in_idle_mode", Boolean.toString(z));
    }

    public static final void A01(C0ig c0ig, String str, Map map) {
        map.put("service_name", c0ig.A0A);
        map.put("service_session_id", Long.toString(c0ig.A06));
        map.put("process_id", Long.toString(c0ig.A05));
        map.put("logger_object_id", Long.toString(c0ig.A04));
        if (!map.containsKey("network_session_id")) {
            AnonymousClass000.A16("network_session_id", map, c0ig.A03.A06.get());
        }
        C0o3 c0o3 = new C0o3(str, c0ig.A09);
        c0o3.A04(map);
        c0ig.A07.A02(c0o3);
    }

    public C0ig(Context context, C03330bg c03330bg, @Nullable C0PI c0pi, C0YD c0yd, C0DN c0dn, C02280Ot c02280Ot, String str) {
        this.A00 = context;
        this.A0A = str;
        this.A03 = c02280Ot;
        this.A02 = c0dn;
        this.A09 = context.getPackageName();
        this.A07 = c03330bg;
        this.A08 = c0yd;
        this.A01 = c0pi;
    }

    public static void A03(Map<String, String> map, long j) {
        map.put("network_session_id", Long.toString(j));
    }

    public final void A04(NetworkInfo networkInfo, @Nullable AbstractC02310Oy abstractC02310Oy, @Nullable AbstractC02310Oy abstractC02310Oy2, String str, String str2, String str3, long j, boolean z) {
        Map<String, String> mapA01 = C07850pM.A01("act", str, "running", String.valueOf(z));
        mapA01.put("process_id", Long.toString(this.A05));
        mapA01.put("thread_id", Long.toString(Thread.currentThread().getId()));
        if (str2 != null) {
            mapA01.put("mqtt_persistence_string", str2);
        }
        A03(mapA01, j);
        A00(networkInfo, this, mapA01);
        if (!TextUtils.isEmpty(str3)) {
            mapA01.put("calr", str3);
        }
        if (abstractC02310Oy.A04()) {
            mapA01.put("flg", String.valueOf(abstractC02310Oy.A03()));
        }
        if (abstractC02310Oy2.A04()) {
            mapA01.put("sta_id", String.valueOf(abstractC02310Oy2.A03()));
        }
        A01(this, "mqtt_service_state", mapA01);
    }
}
