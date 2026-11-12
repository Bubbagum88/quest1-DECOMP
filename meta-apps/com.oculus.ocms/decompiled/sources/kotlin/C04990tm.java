package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import com.facebook.mobileconfig.listener.MobileConfigChangeRegistryBase;
import java.util.Iterator;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0tm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04990tm implements MobileConfigCxxChangeListener {
    public Map<Integer, Map<Class<?>, MobileConfigChangeRegistryBase.MobileConfigChangeListenerEntry>> A00 = AnonymousClass000.A0e();

    @Override // com.facebook.mobileconfig.MobileConfigCxxChangeListener
    public final synchronized void onConfigChanged(String[] strArr) {
        Map<Integer, Map<Class<?>, MobileConfigChangeRegistryBase.MobileConfigChangeListenerEntry>> map;
        int length;
        try {
            map = this.A00;
        } catch (Throwable th) {
            throw th;
        }
        if (map.containsKey(-2)) {
            Iterator itA0t = C04790l0.A0t(map.get(-2));
            if (itA0t.hasNext()) {
                itA0t.next();
                throw AnonymousClass000.A0I("listenerV2");
            }
            throw th;
        }
        if (strArr != null && (length = strArr.length) != 0) {
            int i = 0;
            do {
                String str = strArr[i];
                try {
                    int i2 = Integer.parseInt(str);
                    if (map.containsKey(Integer.valueOf(i2))) {
                        Iterator itA0t2 = C04790l0.A0t(map.get(Integer.valueOf(i2)));
                        if (itA0t2.hasNext()) {
                            itA0t2.next();
                            throw AnonymousClass000.A0I("listenerV2");
                        }
                    }
                    if (map.containsKey(-1)) {
                        Iterator itA0t3 = C04790l0.A0t(map.get(-1));
                        if (itA0t3.hasNext()) {
                            itA0t3.next();
                            throw AnonymousClass000.A0I("listenerV2");
                        }
                    }
                } catch (NumberFormatException e) {
                    C0LP.A02(C04990tm.class, str, e.toString(), "Invalid config key: %s, exception: %s");
                }
                i++;
            } while (i < length);
        }
    }
}
