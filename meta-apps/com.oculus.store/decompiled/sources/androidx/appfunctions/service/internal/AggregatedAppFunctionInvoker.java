package androidx.appfunctions.service.internal;

import X.AbstractC03250Dx;
import X.AbstractC10410d4;
import X.AbstractC11470eo;
import X.AnonymousClass000;
import X.C12870ha;
import X.C1Rw;
import X.C1SN;
import X.C1SP;
import X.C1X5;
import X.C36021nD;
import X.InterfaceC16980pn;
import X.InterfaceC17170qF;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;

/* loaded from: classes.dex */
public abstract class AggregatedAppFunctionInvoker implements C1SN {
    public final InterfaceC16980pn supportedFunctionIds$delegate = new C36021nD(new C1X5(this, 2));

    public static final Set supportedFunctionIds_delegate$lambda$0(AggregatedAppFunctionInvoker aggregatedAppFunctionInvoker) {
        List<C1SN> list = ((C$AggregatedAppFunctionInvoker_Impl) aggregatedAppFunctionInvoker).A00;
        if (list.isEmpty()) {
            return C12870ha.A00;
        }
        ArrayList arrayListA02 = AbstractC03250Dx.A02(list);
        Iterator<C1SN> it = list.iterator();
        while (it.hasNext()) {
            arrayListA02.add(it.next().getSupportedFunctionIds());
        }
        Iterator it2 = arrayListA02.iterator();
        if (!it2.hasNext()) {
            throw AnonymousClass000.A0q("Empty collection can't be reduced.");
        }
        Object next = it2.next();
        while (it2.hasNext()) {
            next = AbstractC11470eo.A00((Iterable) it2.next(), (Set) next);
        }
        return (Set) next;
    }

    public abstract List<C1SN> getInvokers();

    @Override // X.C1SN
    public final Set<String> getSupportedFunctionIds() {
        return (Set) this.supportedFunctionIds$delegate.getValue();
    }

    @Override // X.C1SN
    public final Object unsafeInvoke(C1SP c1sp, String str, Map<String, ? extends Object> map, InterfaceC17170qF<Object> interfaceC17170qF) throws C1Rw {
        for (C1SN c1sn : ((C$AggregatedAppFunctionInvoker_Impl) this).A00) {
            if (c1sn.getSupportedFunctionIds().contains(str)) {
                return c1sn.unsafeInvoke(c1sp, str, map, interfaceC17170qF);
            }
        }
        throw new C1Rw(AbstractC10410d4.A0G("Unable to find ", str));
    }
}
