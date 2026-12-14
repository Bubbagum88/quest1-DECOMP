package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass177;
import X.AnonymousClass184;
import java.util.List;
import java.util.Map;
import kotlin.collections.CollectionsKt__MutableCollectionsKt;
import kotlin.coroutines.Continuation;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class RecomposerKt {
    public static final int RecomposerCompoundHashKey = 1000;
    public static final Object ProduceAnotherFrame = AnonymousClass002.A0j();
    public static final Object FramePending = AnonymousClass002.A0j();

    public static final boolean addMultiValue(Map map, Object obj, Object obj2) {
        Intrinsics.A03(map, 0);
        Object obj3 = map.get(obj);
        if (obj3 == null) {
            obj3 = AnonymousClass000.A0v();
            map.put(obj, obj3);
        }
        return ((List) obj3).add(obj2);
    }

    public static final Object removeLastMultiValue(Map map, Object obj) {
        Intrinsics.A03(map, 0);
        List list = (List) map.get(obj);
        if (list == null) {
            return null;
        }
        Object removeFirst = CollectionsKt__MutableCollectionsKt.removeFirst(list);
        if (list.isEmpty()) {
            map.remove(obj);
        }
        return removeFirst;
    }

    public static final Object withRunningRecomposer(Function3 function3, Continuation continuation) {
        RecomposerKt$withRunningRecomposer$2 recomposerKt$withRunningRecomposer$2 = new RecomposerKt$withRunningRecomposer$2(function3, null);
        AnonymousClass184 anonymousClass184 = new AnonymousClass184(continuation, continuation.getContext());
        return AnonymousClass177.A00(anonymousClass184, recomposerKt$withRunningRecomposer$2, anonymousClass184);
    }
}
