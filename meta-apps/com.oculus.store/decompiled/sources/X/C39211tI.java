package X;

import java.io.IOException;
import java.util.Map;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;

/* renamed from: X.1tI, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39211tI {
    public final C39171tE A00;
    public final C39961ub A01;
    public final C39231tK A02;
    public final C39651u3 A03;
    public final Executor A04;
    public final Executor A05;
    public final C2DZ A06;

    public C39211tI(C39171tE c39171tE, C39961ub c39961ub, C2DZ c2dz, C39651u3 c39651u3, Executor executor, Executor executor2) {
        C12060fs.A0P(c39171tE, 0);
        C12060fs.A0P(c39961ub, 2);
        this.A00 = c39171tE;
        this.A03 = c39651u3;
        this.A01 = c39961ub;
        this.A04 = executor;
        this.A05 = executor2;
        this.A06 = c2dz;
        this.A02 = new C39231tK();
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/1qZ;)LX/1tJ<Ljava/lang/Void;>; */
    public final void A00(InterfaceC37861qZ interfaceC37861qZ) {
        this.A02.A01(interfaceC37861qZ);
        try {
            C39221tJ.A00(new CallableC52382fl(this, 1, interfaceC37861qZ), this.A05);
        } catch (Exception e) {
            AbstractC25841Lg.A0D("Failed to schedule disk-cache remove for %s", e, interfaceC37861qZ.AAN());
            ExecutorService executorService = C39221tJ.A0C;
            new C39241tL().A00(e);
        }
    }

    /* JADX WARN: Type inference failed for: r4v0, types: [java.util.AbstractCollection, java.util.AbstractList, java.util.ArrayList] */
    public final boolean A01(InterfaceC37861qZ interfaceC37861qZ) {
        C39231tK c39231tK = this.A02;
        synchronized (c39231tK) {
            Map<InterfaceC37861qZ, C39501tl> map = c39231tK.A00;
            if (map.containsKey(interfaceC37861qZ)) {
                C39501tl c39501tl = map.get(interfaceC37861qZ);
                synchronized (c39501tl) {
                    if (c39501tl.A08()) {
                        return true;
                    }
                    map.remove(interfaceC37861qZ);
                    AbstractC25841Lg.A04(C39231tK.class, "Found closed reference %d for key %s (%d)", Integer.valueOf(System.identityHashCode(c39501tl)), interfaceC37861qZ.AAN(), Integer.valueOf(System.identityHashCode(interfaceC37861qZ)));
                }
            }
            C39171tE c39171tE = this.A00;
            if (c39171tE.A01(interfaceC37861qZ)) {
                return true;
            }
            C39501tl c39501tlA00 = c39231tK.A00(interfaceC37861qZ);
            if (c39501tlA00 != null) {
                c39501tlA00.close();
                interfaceC37861qZ.AAN();
                return true;
            }
            interfaceC37861qZ.AAN();
            try {
                synchronized (c39171tE.A09) {
                    if (!c39171tE.A01(interfaceC37861qZ)) {
                        try {
                            ?? A01 = AbstractC37841qX.A01(interfaceC37861qZ);
                            int size = A01.size();
                            for (int i = 0; i < size; i++) {
                                String str = (String) A01.get(i);
                                if (c39171tE.A06.A2x(interfaceC37861qZ, str)) {
                                    c39171tE.A0A.add(str);
                                }
                            }
                            return false;
                        } catch (IOException unused) {
                            return false;
                        }
                    }
                    return true;
                }
            } catch (Exception unused2) {
                return false;
            }
        }
    }
}
