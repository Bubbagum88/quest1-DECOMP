package X;

import java.security.GeneralSecurityException;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1c4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1c4 {
    public static final C1c4 A01 = new C1c4();
    public final Map<String, C2YE> A00 = new HashMap();

    public final synchronized void A00(Map<String, C2YE> values) {
        for (Map.Entry<String, C2YE> entry : values.entrySet()) {
            String key = entry.getKey();
            C2YE value = entry.getValue();
            Map<String, C2YE> map = this.A00;
            if (!map.containsKey(key)) {
                map.put(key, value);
            } else if (!map.get(key).equals(value)) {
                StringBuilder sb = new StringBuilder("Parameters object with name ");
                sb.append(key);
                sb.append(" already exists (");
                sb.append(map.get(key));
                sb.append("), cannot insert ");
                sb.append(value);
                throw new GeneralSecurityException(sb.toString());
            }
        }
    }
}
