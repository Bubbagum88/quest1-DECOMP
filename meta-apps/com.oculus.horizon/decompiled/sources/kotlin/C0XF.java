package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicLong;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0XF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0XF implements InterfaceC06300lX {
    public final String A00;

    @GuardedBy("this")
    public final HashMap<InterfaceC05820kd, Object> A01 = AnonymousClass000.A0l();

    public static JSONObject A00(C0XF c0xf, C0XF c0xf2, C0XF c0xf3) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.putOpt(c0xf.A00, c0xf.A03(true, false));
        jSONObject.putOpt(c0xf2.A00, c0xf2.A03(true, false));
        if (c0xf3 != null) {
            jSONObject.putOpt(c0xf3.A00, c0xf3.A03(true, false));
        }
        return jSONObject;
    }

    public final synchronized <T> T A02(InterfaceC05820kd interfaceC05820kd) {
        HashMap<InterfaceC05820kd, Object> map;
        try {
            map = this.A01;
            if (!map.containsKey(interfaceC05820kd)) {
                map.put(interfaceC05820kd, interfaceC05820kd.getValueType().newInstance());
            }
        } catch (Exception e) {
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            objArrA1Z[0] = interfaceC05820kd.getKey();
            objArrA1Z[1] = interfaceC05820kd.getValueType();
            throw AnonymousClass000.A0O(String.format("Incorrect usage for %s type %s", objArrA1Z), e);
        }
        return (T) map.get(interfaceC05820kd);
    }

    public synchronized JSONObject A03(boolean z, boolean z2) throws JSONException {
        JSONObject jSONObjectA05;
        jSONObjectA05 = AnonymousClass001.A05();
        Iterator<Map.Entry<InterfaceC05820kd, Object>> it = this.A01.entrySet().iterator();
        while (it.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(it);
            jSONObjectA05.putOpt(((InterfaceC05820kd) entryA0p.getKey()).getKey(), entryA0p.getValue());
        }
        return jSONObjectA05;
    }

    public final synchronized <T> void A04(InterfaceC05820kd interfaceC05820kd, @Nullable T t) {
        this.A01.put(interfaceC05820kd, t);
    }

    public final String toString() {
        try {
            return A03(false, false).toString();
        } catch (JSONException unused) {
            return "";
        }
    }

    public C0XF(String str) {
        this.A00 = str;
    }

    public static void A01(InterfaceC05820kd interfaceC05820kd, C0XF c0xf) {
        ((AtomicLong) c0xf.A02(interfaceC05820kd)).incrementAndGet();
    }
}
