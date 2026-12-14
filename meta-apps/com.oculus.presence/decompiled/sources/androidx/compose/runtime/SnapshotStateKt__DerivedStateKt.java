package androidx.compose.runtime;

import X.AnonymousClass000;
import X.C02000zV;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentList;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.SmallPersistentVector;
import java.util.List;
import kotlin.Pair;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final /* synthetic */ class SnapshotStateKt__DerivedStateKt {
    public static final SnapshotThreadLocal derivedStateObservers = new SnapshotThreadLocal();
    public static final SnapshotThreadLocal isCalculationBlockRunning = new SnapshotThreadLocal();

    public static final State derivedStateOf(Function0 function0) {
        Intrinsics.A03(function0, 0);
        return new DerivedSnapshotState(function0);
    }

    public static final Object notifyObservers$SnapshotStateKt__DerivedStateKt(DerivedState derivedState, Function0 function0) {
        List list = (List) derivedStateObservers.get();
        if (list == null) {
            list = SmallPersistentVector.EMPTY;
        }
        int size = list.size();
        int i = 0;
        for (int i2 = 0; i2 < size; i2++) {
            ((Function1) ((Pair) list.get(i2)).first).invoke(derivedState);
        }
        try {
            return function0.invoke();
        } finally {
            int size2 = list.size();
            while (i < size2) {
                i = C02000zV.A0G(derivedState, list, i);
            }
        }
    }

    public static final void observeDerivedStateRecalculations(Function1 function1, Function1 function12, Function0 function0) {
        AnonymousClass000.A1L(function1, function12);
        Intrinsics.A03(function0, 2);
        SnapshotThreadLocal snapshotThreadLocal = derivedStateObservers;
        Object obj = snapshotThreadLocal.get();
        try {
            PersistentList persistentList = (PersistentList) snapshotThreadLocal.get();
            if (persistentList == null) {
                persistentList = SmallPersistentVector.EMPTY;
            }
            snapshotThreadLocal.set(persistentList.add((Object) new Pair(function1, function12)));
            function0.invoke();
        } finally {
            snapshotThreadLocal.set(obj);
        }
    }
}
