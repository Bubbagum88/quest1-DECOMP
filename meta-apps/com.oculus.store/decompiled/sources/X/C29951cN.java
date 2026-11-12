package X;

import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1cN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C29951cN<T> extends C30371d6<T> {
    public C35151lo<AbstractC32901hh<?>, C30081cb<?>> A00 = new C35151lo<>();

    @Override // X.AbstractC32901hh
    public void A01() {
        Iterator<Map.Entry<AbstractC32901hh<?>, C30081cb<?>>> it = this.A00.iterator();
        while (it.hasNext()) {
            C30081cb c30081cb = (C30081cb) AnonymousClass002.A0h(it);
            c30081cb.A01.A04(c30081cb);
        }
    }

    @Override // X.AbstractC32901hh
    public void A02() {
        Iterator<Map.Entry<AbstractC32901hh<?>, C30081cb<?>>> it = this.A00.iterator();
        while (it.hasNext()) {
            C30081cb c30081cb = (C30081cb) AnonymousClass002.A0h(it);
            c30081cb.A01.A05(c30081cb);
        }
    }

    public final <S> void A08(AbstractC32901hh<S> abstractC32901hh, InterfaceC30461dI<? super S> interfaceC30461dI) {
        C30081cb<?> c30081cb = new C30081cb<>(abstractC32901hh, interfaceC30461dI);
        C30081cb<?> c30081cbA02 = this.A00.A02(abstractC32901hh, c30081cb);
        if (c30081cbA02 != null) {
            if (c30081cbA02.A02 != interfaceC30461dI) {
                throw new IllegalArgumentException("This source was already added with the different observer");
            }
        } else if (super.A00 > 0) {
            c30081cb.A01.A04(c30081cb);
        }
    }
}
