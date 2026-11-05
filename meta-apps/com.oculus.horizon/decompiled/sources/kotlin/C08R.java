package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicLong;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.08R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08R extends C0XF {
    @Override // kotlin.C0XF
    public final synchronized JSONObject A03(boolean z, boolean z2) throws JSONException {
        JSONObject jSONObjectA05;
        jSONObjectA05 = AnonymousClass001.A05();
        Iterator<Map.Entry<InterfaceC05820kd, Object>> it = this.A01.entrySet().iterator();
        long jLongValue = 0;
        while (it.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(it);
            switch (((C0XA) entryA0p.getKey()).ordinal()) {
                case 0:
                case 1:
                    jLongValue += ((AtomicLong) entryA0p.getValue()).longValue();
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
                        jSONObjectA05.putOpt(((InterfaceC05820kd) entryA0p.getKey()).getKey(), Long.valueOf(((AtomicLong) entryA0p.getValue()).getAndSet(0L)));
                    } else {
                        jSONObjectA05.putOpt(((InterfaceC05820kd) entryA0p.getKey()).getKey(), entryA0p.getValue());
                        continue;
                    }
            }
            jSONObjectA05.putOpt(((InterfaceC05820kd) entryA0p.getKey()).getKey(), entryA0p.getValue());
        }
        jSONObjectA05.putOpt(C0XA.MqttTotalDurationMs.getKey(), Long.valueOf(jLongValue));
        return jSONObjectA05;
    }

    public C08R() {
        super("lc");
    }
}
