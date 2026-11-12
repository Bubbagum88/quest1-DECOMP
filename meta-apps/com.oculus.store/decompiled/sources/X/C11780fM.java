package X;

import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.concurrent.atomic.AtomicBoolean;

/* renamed from: X.0fM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11780fM {
    public final InterfaceC06060Pe A01;
    public final InterfaceC11790fN A04;
    public final Map<C06050Pd<?>, Integer> A02 = new LinkedHashMap();
    public boolean A00 = true;
    public final AtomicBoolean A03 = new AtomicBoolean(false);

    public C11780fM(InterfaceC06060Pe interfaceC06060Pe, InterfaceC11790fN interfaceC11790fN) {
        this.A04 = interfaceC11790fN;
        this.A01 = interfaceC06060Pe;
    }

    public static final void A00(C11780fM c11780fM) {
        if (c11780fM.A00) {
            InterfaceC11790fN interfaceC11790fN = c11780fM.A04;
            InterfaceC17130qB interfaceC17130qB = (InterfaceC17130qB) interfaceC11790fN.getCoroutineContext().A5E(InterfaceC17130qB.A00);
            if ((interfaceC17130qB == null || interfaceC17130qB.isActive()) && c11780fM.A03.compareAndSet(false, true)) {
                AbstractC32091gH abstractC32091gH = AbstractC32351gh.A00;
                AbstractC30911e2.A01(C1VU.A00, AbstractC12340gh.A00, new AnonymousClass130(c11780fM, null, 33), interfaceC11790fN);
            }
        }
    }

    public final <T> void A01(C06050Pd<T> c06050Pd) {
        C12060fs.A0P(c06050Pd, 0);
        if (this.A00) {
            InterfaceC17130qB interfaceC17130qB = (InterfaceC17130qB) this.A04.getCoroutineContext().A5E(InterfaceC17130qB.A00);
            if (interfaceC17130qB == null || interfaceC17130qB.isActive()) {
                T t = c06050Pd.A00;
                List listA0v = AnonymousClass001.A0v(this.A01, c06050Pd.A01);
                if (listA0v != null) {
                    Iterator it = listA0v.iterator();
                    while (it.hasNext()) {
                        ((C2O1) it.next()).ABE(t);
                    }
                }
            }
        }
    }
}
