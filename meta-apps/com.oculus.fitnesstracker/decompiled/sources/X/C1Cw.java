package X;

import com.facebook.quicklog.QuickPerformanceLogger;
import java.util.Collections;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;
import okhttp3.internal.cache.DiskLruCache;

/* renamed from: X.1Cw, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Cw implements C1DL {
    public final C15661Cm A00;
    public final C1CS A01;
    public final AtomicInteger A02 = C06920gn.A0a();

    @Override // X.C1DL
    public final void A3S(C1DK c1dk) {
        int andIncrement = this.A02.getAndIncrement();
        C15661Cm c15661Cm = this.A00;
        c15661Cm.A02(836635883, andIncrement);
        C1CS c1cs = this.A01;
        List A00 = C1CT.A00(C1CS.A00(c1cs.A00, c1cs, true));
        Object obj = A00.size() == 1 ? A00.get(0) : null;
        c15661Cm.A03(836635883, andIncrement, "key_store_vesta_backup_key_fetch");
        if (obj == null) {
            c15661Cm.A04(836635883, andIncrement, (short) 3);
            c1dk.onFailure(AnonymousClass000.A0G("No Vesta backup public keys found in local storage."));
            return;
        }
        QuickPerformanceLogger quickPerformanceLogger = c15661Cm.A00;
        if (quickPerformanceLogger != null) {
            quickPerformanceLogger.markerAnnotate(836635883, andIncrement, "key_count", DiskLruCache.VERSION_1);
        }
        c15661Cm.A04(836635883, andIncrement, (short) 2);
        c1dk.onSuccess(Collections.singletonList(obj));
    }

    public C1Cw(C15661Cm c15661Cm, C1CS c1cs) {
        this.A00 = c15661Cm;
        this.A01 = c1cs;
    }
}
