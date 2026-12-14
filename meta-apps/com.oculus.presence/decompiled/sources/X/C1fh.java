package X;

import com.google.android.gms.common.api.Status;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.1fh, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1fh {
    public final Map A00 = Collections.synchronizedMap(new WeakHashMap());
    public final Map A01 = Collections.synchronizedMap(new WeakHashMap());

    public static final void A00(Status status, C1fh c1fh, boolean z) {
        HashMap hashMap;
        HashMap hashMap2;
        Map map = c1fh.A00;
        synchronized (map) {
            hashMap = new HashMap(map);
        }
        Map map2 = c1fh.A01;
        synchronized (map2) {
            hashMap2 = new HashMap(map2);
        }
        Iterator A0z = AnonymousClass002.A0z(hashMap);
        while (A0z.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A0z);
            if (z || AnonymousClass003.A0z(A17.getValue())) {
                A17.getKey();
                throw AnonymousClass001.A0l("forceFailureUnlessReady");
            }
        }
        Iterator A0z2 = AnonymousClass002.A0z(hashMap2);
        while (A0z2.hasNext()) {
            Map.Entry A172 = AnonymousClass000.A17(A0z2);
            if (z || AnonymousClass003.A0z(A172.getValue())) {
                ((C03721gT) A172.getKey()).A00(new C03671gN(status));
            }
        }
    }
}
