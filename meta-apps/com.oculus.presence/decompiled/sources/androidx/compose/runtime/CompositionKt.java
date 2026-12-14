package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass002;
import androidx.compose.runtime.collection.IdentityArrayMap;
import androidx.compose.runtime.collection.IdentityArraySet;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.EmptyCoroutineContext;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class CompositionKt {
    public static final Object PendingApplyNoModifications = AnonymousClass002.A0j();

    public static final CoroutineContext getRecomposeCoroutineContext(ControlledComposition controlledComposition) {
        CompositionImpl compositionImpl;
        CoroutineContext recomposeContext;
        Intrinsics.A03(controlledComposition, 0);
        return (!(controlledComposition instanceof CompositionImpl) || (compositionImpl = (CompositionImpl) controlledComposition) == null || (recomposeContext = compositionImpl.getRecomposeContext()) == null) ? EmptyCoroutineContext.INSTANCE : recomposeContext;
    }

    public static /* synthetic */ void getRecomposeCoroutineContext$annotations(ControlledComposition controlledComposition) {
    }

    public static final void simulateHotReload(Object obj) {
        Intrinsics.A03(obj, 0);
        HotReloader.Companion.simulateHotReload$runtime_release(obj);
    }

    public static final void invalidateGroupsWithKey(int i) {
        Recomposer.Companion.invalidateGroupsWithKey$runtime_release(i);
    }

    public static final Composition Composition(Applier applier, CompositionContext compositionContext) {
        AnonymousClass000.A1L(applier, compositionContext);
        return new CompositionImpl(compositionContext, applier, null);
    }

    public static final ControlledComposition ControlledComposition(Applier applier, CompositionContext compositionContext) {
        AnonymousClass000.A1L(applier, compositionContext);
        return new CompositionImpl(compositionContext, applier, null);
    }

    public static final void addValue(IdentityArrayMap identityArrayMap, Object obj, Object obj2) {
        if (!identityArrayMap.contains(obj)) {
            IdentityArraySet identityArraySet = new IdentityArraySet();
            identityArraySet.add(obj2);
            identityArrayMap.set(obj, identityArraySet);
        } else {
            IdentityArraySet identityArraySet2 = (IdentityArraySet) identityArrayMap.get(obj);
            if (identityArraySet2 != null) {
                identityArraySet2.add(obj2);
            }
        }
    }

    public static final void removeValueIf(HashSet hashSet, Function1 function1) {
        Iterator it = hashSet.iterator();
        Intrinsics.A01(it);
        while (it.hasNext()) {
            if (AnonymousClass000.A1b(it.next(), function1)) {
                it.remove();
            }
        }
    }

    public static final Composition Composition(Applier applier, CompositionContext compositionContext, CoroutineContext coroutineContext) {
        AnonymousClass000.A1L(applier, compositionContext);
        Intrinsics.A03(coroutineContext, 2);
        return new CompositionImpl(compositionContext, applier, coroutineContext);
    }

    public static final ControlledComposition ControlledComposition(Applier applier, CompositionContext compositionContext, CoroutineContext coroutineContext) {
        AnonymousClass000.A1L(applier, compositionContext);
        Intrinsics.A03(coroutineContext, 2);
        return new CompositionImpl(compositionContext, applier, coroutineContext);
    }
}
