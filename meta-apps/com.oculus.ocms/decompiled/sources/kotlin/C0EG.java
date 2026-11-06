package kotlin;

import java.io.Closeable;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0EG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EG {
    public final HashMap<String, C0EC> A00 = AnonymousClass000.A0e();

    public final void A00() {
        HashMap<String, C0EC> map = this.A00;
        Iterator itA0f = AnonymousClass000.A0f(map);
        while (itA0f.hasNext()) {
            C0EC c0ec = (C0EC) itA0f.next();
            c0ec.A01 = true;
            Map<String, Object> map2 = c0ec.A00;
            synchronized (map2) {
                for (Object obj : map2.values()) {
                    if (obj instanceof Closeable) {
                        try {
                            ((Closeable) obj).close();
                        } catch (IOException e) {
                            throw new RuntimeException(e);
                        }
                    }
                }
            }
            c0ec.A01();
        }
        map.clear();
    }
}
