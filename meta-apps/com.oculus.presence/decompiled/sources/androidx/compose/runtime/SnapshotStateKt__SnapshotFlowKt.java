package androidx.compose.runtime;

import X.C020317a;
import X.C13l;
import X.C13t;
import X.C16c;
import X.C17P;
import X.C17Q;
import java.util.Collection;
import java.util.Iterator;
import java.util.Set;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.EmptyCoroutineContext;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final /* synthetic */ class SnapshotStateKt__SnapshotFlowKt {
    public static final State collectAsState(C16c c16c, Object obj, CoroutineContext coroutineContext, Composer composer, int i, int i2) {
        CoroutineContext coroutineContext2 = coroutineContext;
        Intrinsics.A03(c16c, 0);
        composer.startReplaceableGroup(-606625098);
        if ((i2 & 2) != 0) {
            coroutineContext2 = EmptyCoroutineContext.INSTANCE;
        }
        int i3 = i >> 3;
        State produceState = SnapshotStateKt__ProduceStateKt.produceState(obj, c16c, coroutineContext2, new SnapshotStateKt__SnapshotFlowKt$collectAsState$1(coroutineContext2, c16c, null), composer, (i3 & 8) | 576 | (i3 & 14));
        composer.endReplaceableGroup();
        return produceState;
    }

    public static final C16c snapshotFlow(Function0 function0) {
        Intrinsics.A03(function0, 0);
        return new C13t(new SnapshotStateKt__SnapshotFlowKt$snapshotFlow$1(function0, null));
    }

    public static final boolean intersects$SnapshotStateKt__SnapshotFlowKt(Set set, Set set2) {
        if (set.size() < set2.size()) {
            if (!(set instanceof Collection) || !set.isEmpty()) {
                Iterator it = set.iterator();
                while (it.hasNext()) {
                    if (set2.contains(it.next())) {
                        return true;
                    }
                }
            }
        } else {
            if ((set2 instanceof Collection) && set2.isEmpty()) {
                return false;
            }
            Iterator it2 = set2.iterator();
            while (it2.hasNext()) {
                if (set.contains(it2.next())) {
                    return true;
                }
            }
        }
        return false;
    }

    public static final State collectAsState(C13l c13l, CoroutineContext coroutineContext, Composer composer, int i, int i2) {
        CoroutineContext coroutineContext2 = coroutineContext;
        Intrinsics.A03(c13l, 0);
        composer.startReplaceableGroup(-1439883919);
        if ((i2 & 1) != 0) {
            coroutineContext2 = EmptyCoroutineContext.INSTANCE;
        }
        C17Q c17q = C17P.A00;
        Object obj = ((C020317a) c13l)._state;
        if (obj == c17q) {
            obj = null;
        }
        State collectAsState = collectAsState(c13l, obj, coroutineContext2, composer, 520, 0);
        composer.endReplaceableGroup();
        return collectAsState;
    }
}
