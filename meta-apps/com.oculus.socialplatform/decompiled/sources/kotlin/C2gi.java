package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.STRICT)
/* renamed from: X.2gi, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2gi {

    @GuardedBy("this")
    public Map<C2UC, C12342sa> A00 = AnonymousClass001.A0p();

    @Nullable
    public final synchronized C12342sa A00(C2UC c2uc) {
        Map<C2UC, C12342sa> map = this.A00;
        C12342sa c12342sa = map.get(c2uc);
        if (c12342sa != null) {
            synchronized (c12342sa) {
                if (!C12342sa.A05(c12342sa)) {
                    map.remove(c2uc);
                    C0Ny.A01(C2gi.class, "Found closed reference %d for key %s (%d)", C1Gd.A1a(C1Ge.A0Z(c12342sa), c2uc.getA05(), System.identityHashCode(c2uc)));
                    return null;
                }
                c12342sa = C12342sa.A03(c12342sa);
            }
        }
        return c12342sa;
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x004f, code lost:
    
        if (r3 != null) goto L22;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x004a, code lost:
    
        if (r2 != null) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A01(kotlin.C2UC r8, kotlin.C12342sa r9) {
        /*
            r7 = this;
            r6 = r7
            monitor-enter(r6)
            boolean r0 = kotlin.C12342sa.A05(r9)     // Catch: java.lang.Throwable -> L59
            kotlin.C1Gc.A1V(r0)     // Catch: java.lang.Throwable -> L59
            java.util.Map<X.2UC, X.2sa> r5 = r7.A00     // Catch: java.lang.Throwable -> L59
            java.lang.Object r4 = r5.get(r8)     // Catch: java.lang.Throwable -> L59
            X.2sa r4 = (kotlin.C12342sa) r4     // Catch: java.lang.Throwable -> L59
            if (r4 == 0) goto L57
            X.2h2<com.facebook.common.memory.PooledByteBuffer> r0 = r4.A0B     // Catch: java.lang.Throwable -> L59
            X.2h2 r3 = kotlin.C2h2.A00(r0)     // Catch: java.lang.Throwable -> L59
            X.2h2<com.facebook.common.memory.PooledByteBuffer> r0 = r9.A0B     // Catch: java.lang.Throwable -> L59
            X.2h2 r2 = kotlin.C2h2.A00(r0)     // Catch: java.lang.Throwable -> L59
            if (r3 == 0) goto L4a
            if (r2 == 0) goto L51
            java.lang.Object r1 = r3.A04()     // Catch: java.lang.Throwable -> L3f
            java.lang.Object r0 = r2.A04()     // Catch: java.lang.Throwable -> L3f
            if (r1 != r0) goto L4c
            r5.remove(r8)     // Catch: java.lang.Throwable -> L3f
            r2.close()     // Catch: java.lang.Throwable -> L59
            r3.close()     // Catch: java.lang.Throwable -> L59
            r4.close()     // Catch: java.lang.Throwable -> L59
            r5.size()     // Catch: java.lang.Throwable -> L3d
            goto L57
        L3d:
            r0 = move-exception
            goto L49
        L3f:
            r0 = move-exception
            r2.close()     // Catch: java.lang.Throwable -> L59
            r3.close()     // Catch: java.lang.Throwable -> L59
            r4.close()     // Catch: java.lang.Throwable -> L59
        L49:
            throw r0     // Catch: java.lang.Throwable -> L59
        L4a:
            if (r2 == 0) goto L4f
        L4c:
            r2.close()     // Catch: java.lang.Throwable -> L59
        L4f:
            if (r3 == 0) goto L54
        L51:
            r3.close()     // Catch: java.lang.Throwable -> L59
        L54:
            r4.close()     // Catch: java.lang.Throwable -> L59
        L57:
            monitor-exit(r6)
            return
        L59:
            r0 = move-exception
            monitor-exit(r6)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2gi.A01(X.2UC, X.2sa):void");
    }
}
