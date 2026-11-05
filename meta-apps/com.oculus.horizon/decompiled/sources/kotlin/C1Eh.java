package kotlin;

import java.util.Map;
import java.util.concurrent.atomic.AtomicReference;

/* renamed from: X.1Eh, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1Eh {
    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Exception;ZILjava/util/Map<Ljava/lang/String;Ljava/lang/String;>;)V */
    public final void A00(Exception exc, Map map, int i, boolean z) throws InterruptedException, C08751by {
        AtomicReference<C08711br> atomicReference;
        C08711br c08711br;
        long jA00;
        C1Fr c1Fr;
        String str;
        if (this instanceof C1bs) {
            C1bs c1bs = (C1bs) this;
            atomicReference = c1bs.A02;
            c08711br = atomicReference.get();
            if (c08711br != null) {
                c1bs.A00.A02.A00(exc);
                jA00 = C08711br.A00(exc);
                c1Fr = C1Fr.POST;
                str = "Failed to complete POST request";
                C08711br.A01(c1Fr, c08711br, exc, str, map, i, jA00, z);
            }
        } else {
            C1bt c1bt = (C1bt) this;
            atomicReference = c1bt.A01;
            c08711br = atomicReference.get();
            if (c08711br != null) {
                c1bt.A00.A02.A00(exc);
                jA00 = C08711br.A00(exc);
                c1Fr = C1Fr.GET;
                str = "Failed GET request for fetching offset";
                C08711br.A01(c1Fr, c08711br, exc, str, map, i, jA00, z);
            }
        }
        atomicReference.set(null);
    }
}
