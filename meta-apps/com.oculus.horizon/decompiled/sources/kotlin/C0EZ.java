package kotlin;

import java.io.Closeable;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0EZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EZ {
    public final HashMap<String, C0EV> A00 = AnonymousClass000.A0l();

    public final void A00() {
        HashMap<String, C0EV> map = this.A00;
        Iterator itA0m = AnonymousClass000.A0m(map);
        while (itA0m.hasNext()) {
            C0EV c0ev = (C0EV) itA0m.next();
            c0ev.A01 = true;
            Map<String, Object> map2 = c0ev.A00;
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
            c0ev.A01();
        }
        map.clear();
    }
}
