package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.mobileconfig.MobileConfigCxxChangeListener;
import com.facebook.mobileconfig.listener.MobileConfigChangeRegistryBase;
import java.util.Iterator;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1hA, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1hA implements MobileConfigCxxChangeListener {
    public Map<Integer, Map<Class<?>, MobileConfigChangeRegistryBase.MobileConfigChangeListenerEntry>> A00 = AnonymousClass000.A0l();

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
            Iterator itA0s = C08520qb.A0s(C08540qd.A0w(-2, map));
            if (itA0s.hasNext()) {
                itA0s.next();
                throw AnonymousClass000.A0K("listenerV2");
            }
            throw th;
        }
        if (strArr != null && (length = strArr.length) != 0) {
            int i = 0;
            do {
                try {
                    int i2 = Integer.parseInt(strArr[i]);
                    if (map.containsKey(Integer.valueOf(i2))) {
                        Iterator itA0s2 = C08520qb.A0s(C08540qd.A0w(Integer.valueOf(i2), map));
                        if (itA0s2.hasNext()) {
                            itA0s2.next();
                            throw AnonymousClass000.A0K("listenerV2");
                        }
                    }
                    if (map.containsKey(-1)) {
                        Iterator itA0s3 = C08520qb.A0s(C08540qd.A0w(-1, map));
                        if (itA0s3.hasNext()) {
                            itA0s3.next();
                            throw AnonymousClass000.A0K("listenerV2");
                        }
                    }
                } catch (NumberFormatException e) {
                    e.toString();
                }
                i++;
            } while (i < length);
        }
    }
}
