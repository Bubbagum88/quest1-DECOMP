package androidx.appfunctions.internal;

import X.AbstractC03250Dx;
import X.AnonymousClass000;
import X.C12060fs;
import X.C13880jg;
import X.C1QG;
import X.C1QL;
import X.C1QN;
import X.C1X5;
import X.C36021nD;
import X.InterfaceC16980pn;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public abstract class AggregatedAppFunctionInventory implements C1QL {
    public final InterfaceC16980pn functionIdToMetadataMap$delegate = new C36021nD(new C1X5(this, 0));
    public final InterfaceC16980pn componentsMetadata$delegate = new C36021nD(new C1X5(this, 1));

    public static final C1QN componentsMetadata_delegate$lambda$0(AggregatedAppFunctionInventory aggregatedAppFunctionInventory) {
        Map map;
        List<C1QL> list = ((C$AggregatedAppFunctionInventory_Impl) aggregatedAppFunctionInventory).A00;
        if (list.isEmpty()) {
            map = C13880jg.A00;
        } else {
            ArrayList arrayListA02 = AbstractC03250Dx.A02(list);
            Iterator<C1QL> it = list.iterator();
            while (it.hasNext()) {
                arrayListA02.add(it.next().getComponentsMetadata().A00);
            }
            Iterator it2 = arrayListA02.iterator();
            if (!it2.hasNext()) {
                throw AnonymousClass000.A0q("Empty collection can't be reduced.");
            }
            Object next = it2.next();
            while (it2.hasNext()) {
                Map map2 = (Map) it2.next();
                Map map3 = (Map) next;
                C12060fs.A0T(map3, map2);
                LinkedHashMap linkedHashMap = new LinkedHashMap(map3);
                linkedHashMap.putAll(map2);
                next = linkedHashMap;
            }
            map = (Map) next;
        }
        return new C1QN(map);
    }

    public static final Map functionIdToMetadataMap_delegate$lambda$0(AggregatedAppFunctionInventory aggregatedAppFunctionInventory) {
        List<C1QL> list = ((C$AggregatedAppFunctionInventory_Impl) aggregatedAppFunctionInventory).A00;
        if (list.isEmpty()) {
            return C13880jg.A00;
        }
        ArrayList arrayListA02 = AbstractC03250Dx.A02(list);
        Iterator<C1QL> it = list.iterator();
        while (it.hasNext()) {
            arrayListA02.add(it.next().getFunctionIdToMetadataMap());
        }
        Iterator it2 = arrayListA02.iterator();
        if (!it2.hasNext()) {
            throw AnonymousClass000.A0q("Empty collection can't be reduced.");
        }
        Object next = it2.next();
        while (it2.hasNext()) {
            Map map = (Map) it2.next();
            Map map2 = (Map) next;
            C12060fs.A0T(map2, map);
            LinkedHashMap linkedHashMap = new LinkedHashMap(map2);
            linkedHashMap.putAll(map);
            next = linkedHashMap;
        }
        return (Map) next;
    }

    @Override // X.C1QL
    public final C1QN getComponentsMetadata() {
        return (C1QN) this.componentsMetadata$delegate.getValue();
    }

    @Override // X.C1QL
    public final Map<String, C1QG> getFunctionIdToMetadataMap() {
        return (Map) this.functionIdToMetadataMap$delegate.getValue();
    }

    public abstract List<C1QL> getInventories();
}
