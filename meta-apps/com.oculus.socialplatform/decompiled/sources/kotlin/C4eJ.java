package kotlin;

import com.google.android.gms.common.api.Status;
import com.google.android.gms.common.api.internal.BasePendingResult;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.4eJ, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4eJ {
    public final Map<BasePendingResult<?>, Boolean> A00 = Collections.synchronizedMap(new WeakHashMap());
    public final Map<C4fE<?>, Boolean> A01 = Collections.synchronizedMap(new WeakHashMap());

    public static final void A00(Status status, C4eJ c4eJ, boolean z) {
        HashMap hashMap;
        HashMap hashMap2;
        Map<BasePendingResult<?>, Boolean> map = c4eJ.A00;
        synchronized (map) {
            hashMap = new HashMap(map);
        }
        Map<C4fE<?>, Boolean> map2 = c4eJ.A01;
        synchronized (map2) {
            hashMap2 = new HashMap(map2);
        }
        for (Map.Entry entry : hashMap.entrySet()) {
            if (z || AnonymousClass001.A1Y(entry.getValue())) {
                entry.getKey();
                throw AnonymousClass001.A0O("forceFailureUnlessReady");
            }
        }
        for (Map.Entry entry2 : hashMap2.entrySet()) {
            if (z || AnonymousClass001.A1Y(entry2.getValue())) {
                ((C4fE) entry2.getKey()).A00(new C4cp(status));
            }
        }
    }
}
