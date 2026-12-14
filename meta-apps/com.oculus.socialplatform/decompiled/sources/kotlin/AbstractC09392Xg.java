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
/* renamed from: X.2Xg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC09392Xg implements C1xT {
    public final String A00;

    @GuardedBy("this")
    public final HashMap<InterfaceC09402Xh, Object> A01 = AnonymousClass001.A0p();

    public static JSONObject A00(AbstractC09392Xg abstractC09392Xg, AbstractC09392Xg abstractC09392Xg2, AbstractC09392Xg abstractC09392Xg3) {
        JSONObject jSONObject = new JSONObject();
        jSONObject.putOpt(abstractC09392Xg.A00, abstractC09392Xg.A03(true));
        jSONObject.putOpt(abstractC09392Xg2.A00, abstractC09392Xg2.A03(true));
        if (abstractC09392Xg3 != null) {
            jSONObject.putOpt(abstractC09392Xg3.A00, abstractC09392Xg3.A03(true));
        }
        return jSONObject;
    }

    public final synchronized <T> T A02(InterfaceC09402Xh interfaceC09402Xh) {
        HashMap<InterfaceC09402Xh, Object> hashMap;
        try {
            hashMap = this.A01;
            if (!hashMap.containsKey(interfaceC09402Xh)) {
                hashMap.put(interfaceC09402Xh, interfaceC09402Xh.getValueType().newInstance());
            }
        } catch (Exception e) {
            throw C1Ge.A0e(String.format("Incorrect usage for %s type %s", interfaceC09402Xh.getKey(), interfaceC09402Xh.getValueType()), e);
        }
        return (T) hashMap.get(interfaceC09402Xh);
    }

    public final synchronized JSONObject A03(boolean z) throws JSONException {
        JSONObject A11;
        boolean z2 = this instanceof C09382Xf;
        synchronized (this) {
            if (z2) {
                A11 = C1Gd.A11();
                Iterator<Map.Entry<InterfaceC09402Xh, Object>> it = this.A01.entrySet().iterator();
                long j = 0;
                while (it.hasNext()) {
                    Map.Entry A0w = AnonymousClass001.A0w(it);
                    switch (((EnumC09372Xe) A0w.getKey()).ordinal()) {
                        case 0:
                        case 1:
                            j += ((AtomicLong) A0w.getValue()).longValue();
                            break;
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                        case 9:
                        case 10:
                        case 11:
                        case 12:
                        case 13:
                            if (z) {
                                A11.putOpt(((InterfaceC09402Xh) A0w.getKey()).getKey(), Long.valueOf(((AtomicLong) A0w.getValue()).getAndSet(0L)));
                                break;
                            } else {
                                A11.putOpt(((InterfaceC09402Xh) A0w.getKey()).getKey(), A0w.getValue());
                                continue;
                            }
                    }
                    A11.putOpt(((InterfaceC09402Xh) A0w.getKey()).getKey(), A0w.getValue());
                }
                A11.putOpt(EnumC09372Xe.MqttTotalDurationMs.getKey(), Long.valueOf(j));
            } else {
                A11 = C1Gd.A11();
                Iterator<Map.Entry<InterfaceC09402Xh, Object>> it2 = this.A01.entrySet().iterator();
                while (it2.hasNext()) {
                    Map.Entry A0w2 = AnonymousClass001.A0w(it2);
                    A11.putOpt(((InterfaceC09402Xh) A0w2.getKey()).getKey(), A0w2.getValue());
                }
            }
        }
        return A11;
    }

    public final synchronized <T> void A04(InterfaceC09402Xh interfaceC09402Xh, @Nullable T t) {
        this.A01.put(interfaceC09402Xh, t);
    }

    public final String toString() {
        try {
            return A03(false).toString();
        } catch (JSONException unused) {
            return "";
        }
    }

    public AbstractC09392Xg(String str) {
        this.A00 = str;
    }

    public static void A01(InterfaceC09402Xh interfaceC09402Xh, AbstractC09392Xg abstractC09392Xg) {
        ((AtomicLong) abstractC09392Xg.A02(interfaceC09402Xh)).incrementAndGet();
    }
}
