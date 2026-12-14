package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C00170Hu;
import X.C02000zV;
import androidx.compose.runtime.Composer;
import androidx.compose.runtime.collection.IdentityArraySet;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.PersistentHashMap;
import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import kotlin.Unit;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class ComposerKt {
    public static final int compositionLocalMapKey = 202;
    public static CompositionTracer compositionTracer = null;
    public static final int defaultsKey = -127;
    public static final int invocationKey = 200;
    public static final int nodeKey = 125;
    public static final int nodeKeyReplace = 126;
    public static final int providerKey = 201;
    public static final int providerMapsKey = 204;
    public static final int providerValuesKey = 203;
    public static final int referenceKey = 206;
    public static final int reuseKey = 207;
    public static final int rootKey = 100;
    public static final Function3 removeCurrentGroupInstance = new Function3() { // from class: androidx.compose.runtime.ComposerKt$removeCurrentGroupInstance$1
        @Override // kotlin.jvm.functions.Function3
        public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
            SlotWriter slotWriter = (SlotWriter) obj2;
            RememberManager rememberManager = (RememberManager) obj3;
            AnonymousClass000.A1N(slotWriter, rememberManager);
            ComposerKt.removeCurrentGroup(slotWriter, rememberManager);
            return Unit.INSTANCE;
        }

        public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
            AnonymousClass000.A1N(slotWriter, rememberManager);
            ComposerKt.removeCurrentGroup(slotWriter, rememberManager);
        }
    };
    public static final Function3 skipToGroupEndInstance = new Function3() { // from class: androidx.compose.runtime.ComposerKt$skipToGroupEndInstance$1
        @Override // kotlin.jvm.functions.Function3
        public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
            SlotWriter slotWriter = (SlotWriter) obj2;
            Intrinsics.A03(slotWriter, 1);
            slotWriter.skipToGroupEnd();
            return Unit.INSTANCE;
        }

        public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
            Intrinsics.A03(slotWriter, 1);
            slotWriter.skipToGroupEnd();
        }
    };
    public static final Function3 endGroupInstance = new Function3() { // from class: androidx.compose.runtime.ComposerKt$endGroupInstance$1
        @Override // kotlin.jvm.functions.Function3
        public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
            SlotWriter slotWriter = (SlotWriter) obj2;
            Intrinsics.A03(slotWriter, 1);
            slotWriter.endGroup();
            return Unit.INSTANCE;
        }

        public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
            Intrinsics.A03(slotWriter, 1);
            slotWriter.endGroup();
        }
    };
    public static final Function3 startRootGroup = new Function3() { // from class: androidx.compose.runtime.ComposerKt$startRootGroup$1
        @Override // kotlin.jvm.functions.Function3
        public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
            SlotWriter slotWriter = (SlotWriter) obj2;
            Intrinsics.A03(slotWriter, 1);
            slotWriter.ensureStarted(0);
            return Unit.INSTANCE;
        }

        public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
            Intrinsics.A03(slotWriter, 1);
            slotWriter.ensureStarted(0);
        }
    };
    public static final Function3 resetSlotsInstance = new Function3() { // from class: androidx.compose.runtime.ComposerKt$resetSlotsInstance$1
        @Override // kotlin.jvm.functions.Function3
        public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
            SlotWriter slotWriter = (SlotWriter) obj2;
            Intrinsics.A03(slotWriter, 1);
            slotWriter.reset();
            return Unit.INSTANCE;
        }

        public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
            Intrinsics.A03(slotWriter, 1);
            slotWriter.reset();
        }
    };
    public static final Object invocation = new OpaqueKey("provider");
    public static final Object provider = new OpaqueKey("provider");
    public static final Object compositionLocalMap = new OpaqueKey("compositionLocalMap");
    public static final Object providerValues = new OpaqueKey("providerValues");
    public static final Object providerMaps = new OpaqueKey("providers");
    public static final Object reference = new OpaqueKey("reference");

    public static final int asInt(boolean z) {
        return z ? 1 : 0;
    }

    public static final Object cache(Composer composer, boolean z, Function0 function0) {
        C02000zV.A1M(composer, 0, function0);
        Object rememberedValue = composer.rememberedValue();
        if (!z && rememberedValue != Composer.Companion.Empty) {
            return rememberedValue;
        }
        Object invoke = function0.invoke();
        composer.updateRememberedValue(invoke);
        return invoke;
    }

    public static final Void composeRuntimeError(String str) {
        Intrinsics.A03(str, 0);
        throw AnonymousClass000.A0Z(C00170Hu.A0B("Compose Runtime internal error. Unexpected or incorrect use of the Compose internal runtime API (", str, "). Please report to Google or use https://goo.gle/compose-feedback"));
    }

    public static final int distanceFrom(SlotReader slotReader, int i, int i2) {
        int i3 = 0;
        while (i > 0 && i != i2) {
            i = C02000zV.A02(i, slotReader.groups);
            i3++;
        }
        return i3;
    }

    public static /* synthetic */ void getCompositionLocalMap$annotations() {
    }

    public static /* synthetic */ void getCompositionLocalMapKey$annotations() {
    }

    public static /* synthetic */ void getCompositionTracer$annotations() {
    }

    public static /* synthetic */ void getInvocation$annotations() {
    }

    public static /* synthetic */ void getInvocationKey$annotations() {
    }

    public static /* synthetic */ void getProvider$annotations() {
    }

    public static /* synthetic */ void getProviderKey$annotations() {
    }

    public static /* synthetic */ void getProviderMaps$annotations() {
    }

    public static /* synthetic */ void getProviderMapsKey$annotations() {
    }

    public static /* synthetic */ void getProviderValues$annotations() {
    }

    public static /* synthetic */ void getProviderValuesKey$annotations() {
    }

    public static /* synthetic */ void getReference$annotations() {
    }

    public static /* synthetic */ void getReferenceKey$annotations() {
    }

    public static /* synthetic */ void getReuseKey$annotations() {
    }

    public static final void sourceInformationMarkerEnd(Composer composer) {
        Intrinsics.A03(composer, 0);
        composer.sourceInformationMarkerEnd();
    }

    public static final void sourceInformationMarkerStart(Composer composer, int i, String str) {
        C02000zV.A1M(composer, 0, str);
        composer.sourceInformationMarkerStart(i, str);
    }

    public static final void traceEventStart(int i, int i2, int i3, String str) {
        Intrinsics.A03(str, 3);
        CompositionTracer compositionTracer2 = compositionTracer;
        if (compositionTracer2 != null) {
            compositionTracer2.traceEventStart(i, i2, i3, str);
        }
    }

    /* renamed from: collectNodesFrom$lambda-10$collectFromGroup, reason: not valid java name */
    public static final void m9collectNodesFrom$lambda10$collectFromGroup(SlotReader slotReader, List list, int i) {
        int[] iArr = slotReader.groups;
        if (SlotTableKt.isNode(iArr, i)) {
            list.add(slotReader.node(i));
            return;
        }
        int i2 = i + 1;
        int A03 = i + C02000zV.A03(i, iArr);
        while (i2 < A03) {
            m9collectNodesFrom$lambda10$collectFromGroup(slotReader, list, i2);
            i2 += C02000zV.A03(i2, slotReader.groups);
        }
    }

    public static final Object getCompositionLocalMap() {
        return compositionLocalMap;
    }

    public static final Object getInvocation() {
        return invocation;
    }

    public static final Object getJoinedKey(KeyInfo keyInfo) {
        Object obj = keyInfo.objectKey;
        int i = keyInfo.key;
        return obj != null ? new JoinedKey(Integer.valueOf(i), obj) : Integer.valueOf(i);
    }

    public static final Object getKey(Object obj, Object obj2, Object obj3) {
        JoinedKey joinedKey;
        if (!(obj instanceof JoinedKey) || (joinedKey = (JoinedKey) obj) == null) {
            return null;
        }
        return (!(Intrinsics.areEqual(joinedKey.left, obj2) && Intrinsics.areEqual(joinedKey.right, obj3)) && (obj = getKey(joinedKey.left, obj2, obj3)) == null) ? getKey(joinedKey.right, obj2, obj3) : obj;
    }

    public static final Object getProvider() {
        return provider;
    }

    public static final Object getProviderMaps() {
        return providerMaps;
    }

    public static final Object getProviderValues() {
        return providerValues;
    }

    public static final Object getReference() {
        return reference;
    }

    public static final boolean isTraceInProgress() {
        CompositionTracer compositionTracer2 = compositionTracer;
        return compositionTracer2 != null && compositionTracer2.isTraceInProgress();
    }

    public static final int nearestCommonRootOf(SlotReader slotReader, int i, int i2, int i3) {
        if (i != i2) {
            if (i == i3 || i2 == i3) {
                return i3;
            }
            int[] iArr = slotReader.groups;
            int A02 = C02000zV.A02(i, iArr);
            if (A02 == i2) {
                return i2;
            }
            int A022 = C02000zV.A02(i2, iArr);
            if (A022 != i) {
                if (A02 == A022) {
                    return A02;
                }
                int distanceFrom = distanceFrom(slotReader, i, i3);
                int distanceFrom2 = distanceFrom(slotReader, i2, i3);
                int i4 = distanceFrom - distanceFrom2;
                for (int i5 = 0; i5 < i4; i5++) {
                    i = C02000zV.A02(i, iArr);
                }
                int i6 = distanceFrom2 - distanceFrom;
                for (int i7 = 0; i7 < i6; i7++) {
                    i2 = C02000zV.A02(i2, iArr);
                }
                while (i != i2) {
                    i = C02000zV.A02(i, iArr);
                    i2 = C02000zV.A02(i2, iArr);
                }
            }
        }
        return i;
    }

    public static final void runtimeCheck(boolean z) {
        if (z) {
            return;
        }
        composeRuntimeError("Check failed");
        throw null;
    }

    public static final void traceEventEnd() {
        CompositionTracer compositionTracer2 = compositionTracer;
        if (compositionTracer2 != null) {
            compositionTracer2.traceEventEnd();
        }
    }

    public static final boolean asBool(int i) {
        return AnonymousClass000.A1S(i);
    }

    public static final List collectNodesFrom(SlotTable slotTable, Anchor anchor) {
        ArrayList A0v = AnonymousClass000.A0v();
        SlotReader openReader = slotTable.openReader();
        try {
            m9collectNodesFrom$lambda10$collectFromGroup(openReader, A0v, slotTable.anchorIndex(anchor));
            return A0v;
        } finally {
            openReader.close();
        }
    }

    public static final PersistentMap compositionLocalMapOf(ProvidedValue[] providedValueArr, PersistentMap persistentMap, Composer composer, int i) {
        int i2;
        composer.startReplaceableGroup(721128344);
        PersistentMap.Builder builder = PersistentHashMap.EMPTY.builder();
        int length = providedValueArr.length;
        while (i2 < length) {
            ProvidedValue providedValue = providedValueArr[i2];
            if (!providedValue.canOverride) {
                CompositionLocal compositionLocal = providedValue.compositionLocal;
                AnonymousClass000.A1L(persistentMap, compositionLocal);
                i2 = persistentMap.containsKey(compositionLocal) ? i2 + 1 : 0;
            }
            CompositionLocal compositionLocal2 = providedValue.compositionLocal;
            builder.put(compositionLocal2, compositionLocal2.provided$runtime_release(providedValue.value, composer, 72));
        }
        PersistentMap build = builder.build();
        composer.endReplaceableGroup();
        return build;
    }

    public static final boolean contains(PersistentMap persistentMap, CompositionLocal compositionLocal) {
        AnonymousClass000.A1L(persistentMap, compositionLocal);
        return persistentMap.containsKey(compositionLocal);
    }

    public static final List filterToRange(List list, int i, int i2) {
        ArrayList A0v = AnonymousClass000.A0v();
        for (int findInsertLocation = findInsertLocation(list, i); findInsertLocation < list.size(); findInsertLocation++) {
            Invalidation invalidation = (Invalidation) list.get(findInsertLocation);
            if (invalidation.location >= i2) {
                break;
            }
            A0v.add(invalidation);
        }
        return A0v;
    }

    public static final int findInsertLocation(List list, int i) {
        int findLocation = findLocation(list, i);
        return findLocation < 0 ? -(findLocation + 1) : findLocation;
    }

    public static final int findLocation(List list, int i) {
        int A0M = AnonymousClass002.A0M(list);
        int i2 = 0;
        while (i2 <= A0M) {
            int i3 = (i2 + A0M) >>> 1;
            int compare = Intrinsics.compare(((Invalidation) list.get(i3)).location, i);
            if (compare < 0) {
                i2 = i3 + 1;
            } else {
                if (compare <= 0) {
                    return i3;
                }
                A0M = i3 - 1;
            }
        }
        return -(i2 + 1);
    }

    public static final Invalidation firstInRange(List list, int i, int i2) {
        int findInsertLocation = findInsertLocation(list, i);
        if (findInsertLocation >= list.size()) {
            return null;
        }
        Invalidation invalidation = (Invalidation) list.get(findInsertLocation);
        if (invalidation.location < i2) {
            return invalidation;
        }
        return null;
    }

    public static final Object getValueOf(PersistentMap persistentMap, CompositionLocal compositionLocal) {
        AnonymousClass000.A1L(persistentMap, compositionLocal);
        State state = (State) persistentMap.get(compositionLocal);
        if (state != null) {
            return state.getValue();
        }
        return null;
    }

    public static final void insertIfMissing(List list, int i, RecomposeScopeImpl recomposeScopeImpl, Object obj) {
        int findLocation = findLocation(list, i);
        IdentityArraySet identityArraySet = null;
        if (findLocation < 0) {
            int i2 = -(findLocation + 1);
            if (obj != null) {
                identityArraySet = new IdentityArraySet();
                identityArraySet.add(obj);
            }
            list.add(i2, new Invalidation(recomposeScopeImpl, i, identityArraySet));
            return;
        }
        Invalidation invalidation = (Invalidation) list.get(findLocation);
        if (obj == null) {
            invalidation.instances = null;
            return;
        }
        IdentityArraySet identityArraySet2 = invalidation.instances;
        if (identityArraySet2 != null) {
            identityArraySet2.add(obj);
        }
    }

    public static final HashMap multiMap() {
        return AnonymousClass001.A11();
    }

    public static final PersistentMap mutate(PersistentMap persistentMap, Function1 function1) {
        AnonymousClass000.A1L(persistentMap, function1);
        PersistentMap.Builder builder = persistentMap.builder();
        function1.invoke(builder);
        return builder.build();
    }

    public static final Object pop(HashMap hashMap, Object obj) {
        Object firstOrNull;
        LinkedHashSet linkedHashSet = (LinkedHashSet) hashMap.get(obj);
        if (linkedHashSet == null || (firstOrNull = CollectionsKt___CollectionsKt.firstOrNull(linkedHashSet)) == null) {
            return null;
        }
        remove(hashMap, obj, firstOrNull);
        return firstOrNull;
    }

    public static final boolean put(HashMap hashMap, Object obj, Object obj2) {
        Object obj3 = hashMap.get(obj);
        if (obj3 == null) {
            obj3 = new LinkedHashSet();
            hashMap.put(obj, obj3);
        }
        return ((AbstractCollection) obj3).add(obj2);
    }

    public static final Unit remove(HashMap hashMap, Object obj, Object obj2) {
        AbstractCollection abstractCollection = (AbstractCollection) hashMap.get(obj);
        if (abstractCollection == null) {
            return null;
        }
        abstractCollection.remove(obj2);
        if (abstractCollection.isEmpty()) {
            hashMap.remove(obj);
        }
        return Unit.INSTANCE;
    }

    public static final void removeCurrentGroup(SlotWriter slotWriter, RememberManager rememberManager) {
        RecomposeScopeImpl recomposeScopeImpl;
        CompositionImpl compositionImpl;
        boolean A1Z = AnonymousClass000.A1Z(slotWriter, rememberManager);
        Iterator groupSlots = slotWriter.groupSlots();
        while (groupSlots.hasNext()) {
            Object next = groupSlots.next();
            if (next instanceof RememberObserver) {
                rememberManager.forgetting((RememberObserver) next);
            } else if ((next instanceof RecomposeScopeImpl) && (compositionImpl = (recomposeScopeImpl = (RecomposeScopeImpl) next).composition) != null) {
                compositionImpl.pendingInvalidScopes = A1Z;
                recomposeScopeImpl.release();
            }
        }
        slotWriter.removeGroup();
    }

    public static final Invalidation removeLocation(List list, int i) {
        int findLocation = findLocation(list, i);
        if (findLocation >= 0) {
            return (Invalidation) list.remove(findLocation);
        }
        return null;
    }

    public static final void removeRange(List list, int i, int i2) {
        int findInsertLocation = findInsertLocation(list, i);
        while (findInsertLocation < list.size() && ((Invalidation) list.get(findInsertLocation)).location < i2) {
            list.remove(findInsertLocation);
        }
    }

    public static final void sourceInformation(Composer composer, String str) {
        AnonymousClass000.A1L(composer, str);
        composer.sourceInformation(str);
    }

    public static final /* synthetic */ int access$asInt(boolean z) {
        return z ? 1 : 0;
    }

    public static final void runtimeCheck(boolean z, Function0 function0) {
        Intrinsics.A03(function0, 1);
        if (z) {
            return;
        }
        composeRuntimeError(function0.invoke().toString());
        throw null;
    }
}
