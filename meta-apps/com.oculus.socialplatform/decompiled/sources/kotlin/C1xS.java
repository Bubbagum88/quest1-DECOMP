package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.rti.common.time.RealtimeSinceBootClock;
import com.oculus.time.TimeModule;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1xS, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1xS implements C1xT {
    public SharedPreferences A02;
    public final String A03;
    public final Context A04;
    public final RealtimeSinceBootClock A05;
    public final C10102ad A06;
    public final boolean A09;
    public final String A07 = "MqttSimpleClient";
    public final HashMap<String, Long> A08 = AnonymousClass001.A0p();
    public int A00 = (int) (System.currentTimeMillis() / 86400000);
    public long A01 = SystemClock.elapsedRealtime();

    private synchronized void A01() {
        if (this.A02 == null) {
            this.A02 = this.A04.getSharedPreferences(C03K.A0E("rti.mqtt.counter.", "MqttSimpleClient", ".", this.A03), 0);
        }
    }

    public C1xS(Context context, RealtimeSinceBootClock realtimeSinceBootClock, C10102ad c10102ad, String str, boolean z) {
        this.A04 = context;
        this.A06 = c10102ad;
        this.A05 = realtimeSinceBootClock;
        this.A03 = str;
        this.A09 = z;
    }

    private void A00() {
        HashMap hashMap;
        if (this.A09) {
            HashMap<String, Long> hashMap2 = this.A08;
            synchronized (hashMap2) {
                hashMap = new HashMap(hashMap2);
                hashMap2.clear();
            }
            if (hashMap.isEmpty()) {
                return;
            }
            A01();
            SharedPreferences.Editor edit = this.A02.edit();
            Iterator A0t = AnonymousClass001.A0t(hashMap);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                edit.putLong(AnonymousClass001.A0f(A0w), this.A02.getLong(AnonymousClass001.A0f(A0w), 0L) + C1Ge.A06(A0w.getValue()));
            }
            edit.apply();
            this.A01 = SystemClock.elapsedRealtime();
        }
    }

    @Nullable
    public final JSONObject A02(boolean z) throws JSONException {
        int indexOf;
        A01();
        JSONObject A11 = C1Gd.A11();
        int currentTimeMillis = (int) (System.currentTimeMillis() / 86400000);
        Map<String, ?> all = this.A02.getAll();
        SharedPreferences.Editor edit = this.A02.edit();
        Iterator A0t = AnonymousClass001.A0t(all);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            String A0f = AnonymousClass001.A0f(A0w);
            int i = 0;
            if (A0f != null && (indexOf = A0f.indexOf(".")) > 0) {
                try {
                    i = Integer.parseInt(A0f.substring(0, indexOf));
                } catch (NumberFormatException unused) {
                }
            }
            if (i <= currentTimeMillis && i + 3 >= currentTimeMillis) {
                if (z) {
                    A11.putOpt(AnonymousClass001.A0f(A0w), A0w.getValue());
                } else if (i != currentTimeMillis) {
                    A11.putOpt(AnonymousClass001.A0f(A0w), A0w.getValue());
                }
            }
            edit.remove(AnonymousClass001.A0f(A0w));
        }
        edit.apply();
        if (A11.length() == 0) {
            return null;
        }
        if (!z) {
            return A11;
        }
        JSONObject A112 = C1Gd.A11();
        A112.put("period_ms", System.currentTimeMillis() % 86400000);
        A112.put("data", A11);
        return A112;
    }

    public final void A03(long j, String... strArr) {
        int currentTimeMillis = (int) (System.currentTimeMillis() / 86400000);
        if (this.A00 != currentTimeMillis) {
            this.A00 = currentTimeMillis;
            A00();
        }
        StringBuilder A0i = AnonymousClass001.A0i(String.valueOf(currentTimeMillis));
        for (String str : strArr) {
            A0i.append(".");
            A0i.append(str);
        }
        String sb = A0i.toString();
        HashMap<String, Long> hashMap = this.A08;
        synchronized (hashMap) {
            Long l = hashMap.get(sb);
            if (l == null) {
                l = C1Gd.A0b();
            }
            hashMap.put(sb, Long.valueOf(l.longValue() + j));
        }
        if (SystemClock.elapsedRealtime() - this.A01 > TimeModule.MILLISECONDS_PER_HOUR) {
            A00();
        }
    }
}
