package androidx.appfunctions.internal;

import X.C1QL;
import java.util.Arrays;
import java.util.Collections;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;

/* renamed from: androidx.appfunctions.internal.$AggregatedAppFunctionInventory_Impl, reason: invalid class name */
/* loaded from: classes.dex */
public final class C$AggregatedAppFunctionInventory_Impl extends AggregatedAppFunctionInventory {
    public final List<C1QL> A00 = Collections.singletonList(new C1QL() { // from class: X.1QM
        public final C1Qk A00;
        public final C1QN A01;
        public final C26831Qb A02;
        public final C26871Qf A03;
        public final List<String> A04;
        public final Map<String, AbstractC26911Qj> A05;
        public final Map<String, AbstractC26911Qj> A06;
        public final Map<String, C1QG> A07 = C12230gM.A02("com.oculus.store.appfunctions.functions.OpenAppInStoreFunction#openAppInStore", C1QJ.A00);

        {
            C1Qk c1Qk = new C1Qk(false, "");
            this.A00 = c1Qk;
            C26871Qf c26871Qf = new C26871Qf("", null, true);
            this.A03 = c26871Qf;
            LinkedHashMap linkedHashMapA00 = C12230gM.A00("errorMessage", c26871Qf, C12230gM.A04("success", c1Qk));
            this.A05 = linkedHashMapA00;
            List<String> listAsList = Arrays.asList("success", "errorMessage");
            this.A04 = listAsList;
            C26831Qb c26831Qb = new C26831Qb("com.oculus.store.appfunctions.model.OpenAppInStoreResult", "", listAsList, linkedHashMapA00, true);
            this.A02 = c26831Qb;
            Map<String, AbstractC26911Qj> mapA02 = C12230gM.A02("com.oculus.store.appfunctions.model.OpenAppInStoreResult", c26831Qb);
            this.A06 = mapA02;
            this.A01 = new C1QN(mapA02);
        }

        @Override // X.C1QL
        public final C1QN getComponentsMetadata() {
            return this.A01;
        }

        @Override // X.C1QL
        public final Map<String, C1QG> getFunctionIdToMetadataMap() {
            return this.A07;
        }
    });

    @Override // androidx.appfunctions.internal.AggregatedAppFunctionInventory
    public List<C1QL> getInventories() {
        return this.A00;
    }
}
