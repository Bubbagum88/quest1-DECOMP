package kotlin;

import java.io.Closeable;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public final class EI {
    public final HashMap<String, EE> A00 = AnonymousClass00.A0Q();

    public final void A00() {
        HashMap<String, EE> hashMap = this.A00;
        Iterator A0R = AnonymousClass00.A0R(hashMap);
        while (A0R.hasNext()) {
            EE ee = (EE) A0R.next();
            ee.A01 = true;
            Map<String, Object> map = ee.A00;
            synchronized (map) {
                for (Object obj : map.values()) {
                    if (obj instanceof Closeable) {
                        try {
                            ((Closeable) obj).close();
                        } catch (IOException e) {
                            throw new RuntimeException(e);
                        }
                    }
                }
            }
            ee.A01();
        }
        hashMap.clear();
    }
}
