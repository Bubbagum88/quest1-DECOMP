package kotlin;

import android.content.Context;
import android.content.SharedPreferences;
import android.os.SystemClock;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.horizon.abuse_prevention.VideoUploaderCleanerServiceManager;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0XE, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0XE implements InterfaceC06300lX {
    public SharedPreferences A02;
    public final String A03;
    public final Context A04;
    public final InterfaceC03090az A05;
    public final C0YD A06;
    public final String A07;
    public final boolean A09;
    public final HashMap<String, Long> A08 = AnonymousClass000.A0l();
    public int A00 = (int) (System.currentTimeMillis() / VideoUploaderCleanerServiceManager.STALE_THRESHOLD_MILLIS);
    public long A01 = SystemClock.elapsedRealtime();

    private synchronized void A01() {
        if (this.A02 == null) {
            this.A02 = this.A04.getSharedPreferences(C003303x.A0B("rti.mqtt.counter.", this.A07, ".", this.A03), 0);
        }
    }

    private void A00() {
        HashMap map;
        if (this.A09) {
            HashMap<String, Long> map2 = this.A08;
            synchronized (map2) {
                map = new HashMap(map2);
                map2.clear();
            }
            if (map.isEmpty()) {
                return;
            }
            A01();
            SharedPreferences.Editor editorEdit = this.A02.edit();
            Iterator itA0n = AnonymousClass000.A0n(map);
            while (itA0n.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
                editorEdit.putLong(AnonymousClass000.A0a(entryA0p), this.A02.getLong(AnonymousClass000.A0a(entryA0p), 0L) + ((Long) entryA0p.getValue()).longValue());
            }
            editorEdit.apply();
            this.A01 = SystemClock.elapsedRealtime();
        }
    }

    public C0XE(Context context, InterfaceC03090az interfaceC03090az, C0YD c0yd, String str, String str2, boolean z) {
        this.A04 = context;
        this.A07 = str;
        this.A06 = c0yd;
        this.A05 = interfaceC03090az;
        this.A03 = str2;
        this.A09 = z;
    }

    @Nullable
    public final JSONObject A02(boolean z) throws JSONException, NumberFormatException {
        int iIndexOf;
        A01();
        JSONObject jSONObjectA05 = AnonymousClass001.A05();
        int iCurrentTimeMillis = (int) (System.currentTimeMillis() / VideoUploaderCleanerServiceManager.STALE_THRESHOLD_MILLIS);
        Map<String, ?> all = this.A02.getAll();
        SharedPreferences.Editor editorEdit = this.A02.edit();
        Iterator itA0n = AnonymousClass000.A0n(all);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            String strA0a = AnonymousClass000.A0a(entryA0p);
            int i = 0;
            if (strA0a != null && (iIndexOf = strA0a.indexOf(".")) > 0) {
                try {
                    i = Integer.parseInt(strA0a.substring(0, iIndexOf));
                } catch (NumberFormatException unused) {
                }
            }
            if (i <= iCurrentTimeMillis && i + 3 >= iCurrentTimeMillis) {
                if (z) {
                    jSONObjectA05.putOpt(AnonymousClass000.A0a(entryA0p), entryA0p.getValue());
                } else if (i != iCurrentTimeMillis) {
                    jSONObjectA05.putOpt(AnonymousClass000.A0a(entryA0p), entryA0p.getValue());
                }
            }
            editorEdit.remove(AnonymousClass000.A0a(entryA0p));
        }
        editorEdit.apply();
        if (jSONObjectA05.length() == 0) {
            return null;
        }
        if (!z) {
            return jSONObjectA05;
        }
        JSONObject jSONObjectA052 = AnonymousClass001.A05();
        jSONObjectA052.put("period_ms", System.currentTimeMillis() % VideoUploaderCleanerServiceManager.STALE_THRESHOLD_MILLIS);
        jSONObjectA052.put("data", jSONObjectA05);
        return jSONObjectA052;
    }

    public final void A03(long j, String... strArr) {
        int iCurrentTimeMillis = (int) (System.currentTimeMillis() / VideoUploaderCleanerServiceManager.STALE_THRESHOLD_MILLIS);
        if (this.A00 != iCurrentTimeMillis) {
            this.A00 = iCurrentTimeMillis;
            A00();
        }
        StringBuilder sbA0e = AnonymousClass000.A0e(String.valueOf(iCurrentTimeMillis));
        for (String str : strArr) {
            sbA0e.append(".");
            sbA0e.append(str);
        }
        String string = sbA0e.toString();
        HashMap<String, Long> map = this.A08;
        synchronized (map) {
            Long l = map.get(string);
            if (l == null) {
                l = 0L;
            }
            map.put(string, Long.valueOf(l.longValue() + j));
        }
        if (SystemClock.elapsedRealtime() - this.A01 > 3600000) {
            A00();
        }
    }
}
