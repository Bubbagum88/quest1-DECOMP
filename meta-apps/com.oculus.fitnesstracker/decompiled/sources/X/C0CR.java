package X;

import java.io.Closeable;
import java.io.IOException;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;

/* renamed from: X.0CR, reason: invalid class name */
/* loaded from: classes.dex */
public class C0CR {
    public final HashMap mMap = AnonymousClass000.A0j();

    public final void clear() {
        Iterator A0n = AnonymousClass000.A0n(this.mMap);
        while (A0n.hasNext()) {
            C0CN c0cn = (C0CN) A0n.next();
            c0cn.A01 = true;
            Map map = c0cn.A00;
            synchronized (map) {
                Iterator A0S = AnonymousClass001.A0S(map);
                while (A0S.hasNext()) {
                    Object next = A0S.next();
                    if (next instanceof Closeable) {
                        try {
                            ((Closeable) next).close();
                        } catch (IOException e) {
                            throw new RuntimeException(e);
                        }
                    }
                }
            }
            c0cn.A02();
        }
        this.mMap.clear();
    }

    public final C0CN get(String str) {
        return (C0CN) this.mMap.get(str);
    }

    public Set keys() {
        return new HashSet(this.mMap.keySet());
    }

    public final void put(String str, C0CN c0cn) {
        C0CN c0cn2 = (C0CN) this.mMap.put(str, c0cn);
        if (c0cn2 != null) {
            c0cn2.A02();
        }
    }
}
