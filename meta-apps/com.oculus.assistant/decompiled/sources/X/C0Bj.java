package X;

import java.io.Closeable;
import java.io.IOException;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0Bj, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Bj {
    public final HashMap A00 = AnonymousClass000.A0T();

    public final void A00() {
        HashMap hashMap = this.A00;
        Iterator A0U = AnonymousClass000.A0U(hashMap);
        while (A0U.hasNext()) {
            AbstractC01520Bc abstractC01520Bc = (AbstractC01520Bc) A0U.next();
            Map map = abstractC01520Bc.A00;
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
            abstractC01520Bc.A00();
        }
        hashMap.clear();
    }
}
