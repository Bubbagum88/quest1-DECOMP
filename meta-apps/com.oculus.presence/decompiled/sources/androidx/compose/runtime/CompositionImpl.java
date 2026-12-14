package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C02000zV;
import androidx.compose.runtime.collection.IdentityArrayMap;
import androidx.compose.runtime.collection.IdentityArraySet;
import androidx.compose.runtime.collection.IdentityScopeMap;
import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import java.util.concurrent.atomic.AtomicReference;
import kotlin.Pair;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.collections.ArraysKt___ArraysKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;

/* loaded from: classes2.dex */
public final class CompositionImpl implements ControlledComposition {
    public final CoroutineContext _recomposeContext;
    public final HashSet abandonSet;
    public final Applier applier;
    public final List changes;
    public Function2 composable;
    public final ComposerImpl composer;
    public final HashSet conditionallyInvalidatedScopes;
    public final IdentityScopeMap derivedStates;
    public boolean disposed;
    public CompositionImpl invalidationDelegate;
    public int invalidationDelegateGroup;
    public IdentityArrayMap invalidations;
    public final boolean isRoot;
    public final List lateChanges;
    public final Object lock;
    public final IdentityScopeMap observations;
    public final IdentityScopeMap observationsProcessed;
    public final CompositionContext parent;
    public boolean pendingInvalidScopes;
    public final AtomicReference pendingModifications;
    public final SlotTable slotTable;

    public final class RememberEventDispatcher implements RememberManager {
        public final Set abandoning;
        public final List forgetting;
        public final List remembering;
        public final List sideEffects;

        public RememberEventDispatcher(Set set) {
            Intrinsics.A03(set, 1);
            this.abandoning = set;
            this.remembering = AnonymousClass000.A0v();
            this.forgetting = AnonymousClass000.A0v();
            this.sideEffects = AnonymousClass000.A0v();
        }

        @Override // androidx.compose.runtime.RememberManager
        public void forgetting(RememberObserver rememberObserver) {
            Intrinsics.A03(rememberObserver, 0);
            int lastIndexOf = this.remembering.lastIndexOf(rememberObserver);
            if (lastIndexOf < 0) {
                this.forgetting.add(rememberObserver);
            } else {
                this.remembering.remove(lastIndexOf);
                this.abandoning.remove(rememberObserver);
            }
        }

        @Override // androidx.compose.runtime.RememberManager
        public void remembering(RememberObserver rememberObserver) {
            Intrinsics.A03(rememberObserver, 0);
            int lastIndexOf = this.forgetting.lastIndexOf(rememberObserver);
            if (lastIndexOf < 0) {
                this.remembering.add(rememberObserver);
            } else {
                this.forgetting.remove(lastIndexOf);
                this.abandoning.remove(rememberObserver);
            }
        }

        @Override // androidx.compose.runtime.RememberManager
        public void sideEffect(Function0 function0) {
            Intrinsics.A03(function0, 0);
            this.sideEffects.add(function0);
        }

        public final void dispatchAbandons() {
            if (C02000zV.A1Y(this.abandoning)) {
                android.os.Trace.beginSection("Compose:abandons");
                try {
                    Iterator it = this.abandoning.iterator();
                    while (it.hasNext()) {
                        RememberObserver rememberObserver = (RememberObserver) it.next();
                        it.remove();
                        rememberObserver.onAbandoned();
                    }
                } finally {
                    android.os.Trace.endSection();
                }
            }
        }

        public final void dispatchRememberObservers() {
            if (C02000zV.A1Y(this.forgetting)) {
                android.os.Trace.beginSection("Compose:onForgotten");
                try {
                    int size = this.forgetting.size();
                    while (true) {
                        size--;
                        if (-1 >= size) {
                            break;
                        }
                        RememberObserver rememberObserver = (RememberObserver) this.forgetting.get(size);
                        if (!this.abandoning.contains(rememberObserver)) {
                            rememberObserver.onForgotten();
                        }
                    }
                } finally {
                    android.os.Trace.endSection();
                }
            }
            if (C02000zV.A1Y(this.remembering)) {
                android.os.Trace.beginSection("Compose:onRemembered");
                List list = this.remembering;
                int size2 = list.size();
                for (int i = 0; i < size2; i++) {
                    RememberObserver rememberObserver2 = (RememberObserver) list.get(i);
                    this.abandoning.remove(rememberObserver2);
                    rememberObserver2.onRemembered();
                }
            }
        }

        public final void dispatchSideEffects() {
            if (C02000zV.A1Y(this.sideEffects)) {
                android.os.Trace.beginSection("Compose:sideeffects");
                try {
                    List list = this.sideEffects;
                    int size = list.size();
                    for (int i = 0; i < size; i++) {
                        ((Function0) list.get(i)).invoke();
                    }
                    this.sideEffects.clear();
                } finally {
                    android.os.Trace.endSection();
                }
            }
        }
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public void composeContent(Function2 function2) {
        Intrinsics.A03(function2, 0);
        try {
            synchronized (this.lock) {
                drainPendingModificationsForCompositionLocked();
                this.composer.composeContent$runtime_release(takeInvalidations(), function2);
            }
        } catch (Throwable th) {
            C02000zV.A13(this);
            throw th;
        }
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public Object delegateInvalidations(ControlledComposition controlledComposition, int i, Function0 function0) {
        Intrinsics.A03(function0, 2);
        if (controlledComposition == null || controlledComposition.equals(this) || i < 0) {
            return function0.invoke();
        }
        this.invalidationDelegate = (CompositionImpl) controlledComposition;
        this.invalidationDelegateGroup = i;
        try {
            return function0.invoke();
        } finally {
            this.invalidationDelegate = null;
            this.invalidationDelegateGroup = 0;
        }
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public void disposeUnusedMovableContent(MovableContentState movableContentState) {
        Intrinsics.A03(movableContentState, 0);
        RememberEventDispatcher rememberEventDispatcher = new RememberEventDispatcher(this.abandonSet);
        SlotWriter openWriter = movableContentState.slotTable.openWriter();
        try {
            ComposerKt.removeCurrentGroup(openWriter, rememberEventDispatcher);
            openWriter.close();
            rememberEventDispatcher.dispatchRememberObservers();
        } catch (Throwable th) {
            openWriter.close();
            throw th;
        }
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public void insertMovableContent(List list) {
        Intrinsics.A03(list, 0);
        int size = list.size();
        boolean z = false;
        int i = 0;
        while (true) {
            if (i >= size) {
                z = true;
                break;
            } else if (!Intrinsics.areEqual(((MovableContentStateReference) ((Pair) list.get(i)).first).composition, this)) {
                break;
            } else {
                i++;
            }
        }
        ComposerKt.runtimeCheck(z);
        try {
            this.composer.insertMovableContentReferences(list);
        } catch (Throwable th) {
            C02000zV.A13(this);
            throw th;
        }
    }

    public final InvalidationResult invalidate(RecomposeScopeImpl recomposeScopeImpl, Object obj) {
        Intrinsics.A03(recomposeScopeImpl, 0);
        if (AnonymousClass000.A1S(recomposeScopeImpl.flags & 2)) {
            recomposeScopeImpl.setDefaultsInvalid(true);
        }
        Anchor anchor = recomposeScopeImpl.anchor;
        return (anchor != null && this.slotTable.ownsAnchor(anchor) && anchor.getValid() && AnonymousClass000.A1X(recomposeScopeImpl.block)) ? invalidateChecked(recomposeScopeImpl, anchor, obj) : InvalidationResult.IGNORED;
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public boolean observesAnyOf(Set set) {
        Intrinsics.A03(set, 0);
        for (Object obj : set) {
            if (this.observations.contains(obj) || this.derivedStates.contains(obj)) {
                return true;
            }
        }
        return false;
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public void prepareCompose(Function0 function0) {
        Intrinsics.A03(function0, 0);
        this.composer.prepareCompose$runtime_release(function0);
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public void recordModificationsOf(Set set) {
        Object obj;
        Object obj2;
        Intrinsics.A03(set, 0);
        do {
            obj = this.pendingModifications.get();
            if (obj == null || obj.equals(CompositionKt.PendingApplyNoModifications)) {
                obj2 = set;
            } else if (obj instanceof Set) {
                obj2 = new Set[]{(Set) obj, set};
            } else {
                if (!(obj instanceof Object[])) {
                    throw AnonymousClass000.A0Z(AnonymousClass000.A0j(this.pendingModifications, AnonymousClass000.A0o("corrupt pendingModifications: ")));
                }
                obj2 = ArraysKt___ArraysJvmKt.plus((Object[]) obj, (Object) set);
            }
        } while (!this.pendingModifications.compareAndSet(obj, obj2));
        if (obj == null) {
            synchronized (this.lock) {
                drainPendingModificationsLocked();
            }
        }
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public void recordReadOf(Object obj) {
        RecomposeScopeImpl currentRecomposeScope$runtime_release;
        Intrinsics.A03(obj, 0);
        ComposerImpl composerImpl = this.composer;
        if (AnonymousClass000.A1U(composerImpl.childrenComposing) || (currentRecomposeScope$runtime_release = composerImpl.getCurrentRecomposeScope$runtime_release()) == null) {
            return;
        }
        currentRecomposeScope$runtime_release.setUsed(true);
        this.observations.add(obj, currentRecomposeScope$runtime_release);
        if (obj instanceof DerivedState) {
            this.derivedStates.removeScope(obj);
            Iterator it = ((DerivedState) obj).getDependencies().iterator();
            while (it.hasNext()) {
                this.derivedStates.add(it.next(), obj);
            }
        }
        currentRecomposeScope$runtime_release.recordRead(obj);
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public void recordWriteOf(Object obj) {
        int find;
        IdentityArraySet scopeSetAt;
        Intrinsics.A03(obj, 0);
        synchronized (this.lock) {
            invalidateScopeOfLocked(obj);
            IdentityScopeMap identityScopeMap = this.derivedStates;
            find = identityScopeMap.find(obj);
            if (find >= 0) {
                scopeSetAt = identityScopeMap.scopeSetAt(find);
                Iterator it = scopeSetAt.iterator();
                while (it.hasNext()) {
                    invalidateScopeOfLocked((DerivedState) it.next());
                }
            }
        }
    }

    public final void removeDerivedStateObservation$runtime_release(DerivedState derivedState) {
        Intrinsics.A03(derivedState, 0);
        if (this.observations.contains(derivedState)) {
            return;
        }
        this.derivedStates.removeScope(derivedState);
    }

    public final void setComposable(Function2 function2) {
        Intrinsics.A03(function2, 0);
        this.composable = function2;
    }

    @Override // androidx.compose.runtime.Composition
    public void setContent(Function2 function2) {
        Intrinsics.A03(function2, 0);
        if (!(!this.disposed)) {
            throw AnonymousClass000.A0Z("The composition is disposed");
        }
        this.composable = function2;
        this.parent.composeInitial$runtime_release(this, function2);
    }

    private final void addPendingInvalidationsLocked(Set set, boolean z) {
        AbstractCollection abstractCollection;
        int find;
        IdentityArraySet scopeSetAt;
        Ref.ObjectRef objectRef = new Ref.ObjectRef();
        for (Object obj : set) {
            if (obj instanceof RecomposeScopeImpl) {
                ((RecomposeScopeImpl) obj).invalidateForResult(null);
            } else {
                addPendingInvalidationsLocked$invalidate(this, z, objectRef, obj);
                IdentityScopeMap identityScopeMap = this.derivedStates;
                find = identityScopeMap.find(obj);
                if (find >= 0) {
                    scopeSetAt = identityScopeMap.scopeSetAt(find);
                    Iterator it = scopeSetAt.iterator();
                    while (it.hasNext()) {
                        addPendingInvalidationsLocked$invalidate(this, z, objectRef, it.next());
                    }
                }
            }
        }
        if (z && (!this.conditionallyInvalidatedScopes.isEmpty())) {
            IdentityScopeMap identityScopeMap2 = this.observations;
            int i = identityScopeMap2.size;
            int i2 = 0;
            for (int i3 = 0; i3 < i; i3++) {
                int i4 = identityScopeMap2.valueOrder[i3];
                IdentityArraySet identityArraySet = identityScopeMap2.scopeSets[i4];
                Intrinsics.checkNotNull(identityArraySet);
                int size = identityArraySet.size();
                int i5 = 0;
                for (int i6 = 0; i6 < size; i6++) {
                    Object obj2 = identityArraySet.values[i6];
                    if (obj2 != null) {
                        if (!this.conditionallyInvalidatedScopes.contains(obj2) && ((abstractCollection = (AbstractCollection) objectRef.element) == null || !abstractCollection.contains(obj2))) {
                            if (i5 != i6) {
                                identityArraySet.values[i5] = obj2;
                            }
                            i5++;
                        }
                    }
                }
                int size2 = identityArraySet.size();
                for (int i7 = i5; i7 < size2; i7++) {
                    identityArraySet.values[i7] = null;
                }
                identityArraySet.size = i5;
                if (identityArraySet.size() > 0) {
                    if (i2 != i3) {
                        C02000zV.A14(identityScopeMap2, i2, i4, i3);
                    }
                    i2++;
                }
            }
            int i8 = identityScopeMap2.size;
            for (int i9 = i2; i9 < i8; i9 = C02000zV.A0A(identityScopeMap2, i9)) {
            }
            identityScopeMap2.size = i2;
            cleanUpDerivedStateObservations();
            this.conditionallyInvalidatedScopes.clear();
            return;
        }
        AbstractCollection abstractCollection2 = (AbstractCollection) objectRef.element;
        if (abstractCollection2 != null) {
            IdentityScopeMap identityScopeMap3 = this.observations;
            int i10 = identityScopeMap3.size;
            int i11 = 0;
            for (int i12 = 0; i12 < i10; i12++) {
                int i13 = identityScopeMap3.valueOrder[i12];
                IdentityArraySet identityArraySet2 = identityScopeMap3.scopeSets[i13];
                Intrinsics.checkNotNull(identityArraySet2);
                int size3 = identityArraySet2.size();
                int i14 = 0;
                for (int i15 = 0; i15 < size3; i15++) {
                    Object obj3 = identityArraySet2.values[i15];
                    if (obj3 != null) {
                        if (!abstractCollection2.contains(obj3)) {
                            if (i14 != i15) {
                                identityArraySet2.values[i14] = obj3;
                            }
                            i14++;
                        }
                    }
                }
                int size4 = identityArraySet2.size();
                for (int i16 = i14; i16 < size4; i16++) {
                    identityArraySet2.values[i16] = null;
                }
                identityArraySet2.size = i14;
                if (identityArraySet2.size() > 0) {
                    if (i11 != i12) {
                        C02000zV.A14(identityScopeMap3, i11, i13, i12);
                    }
                    i11++;
                }
            }
            int i17 = identityScopeMap3.size;
            for (int i18 = i11; i18 < i17; i18 = C02000zV.A0A(identityScopeMap3, i18)) {
            }
            identityScopeMap3.size = i11;
            cleanUpDerivedStateObservations();
            return;
        }
        return;
        throw AnonymousClass001.A0l("null cannot be cast to non-null type T of androidx.compose.runtime.collection.IdentityArraySet");
    }

    public static final void addPendingInvalidationsLocked$invalidate(CompositionImpl compositionImpl, boolean z, Ref.ObjectRef objectRef, Object obj) {
        int find;
        IdentityArraySet scopeSetAt;
        AbstractCollection abstractCollection;
        IdentityScopeMap identityScopeMap = compositionImpl.observations;
        find = identityScopeMap.find(obj);
        if (find >= 0) {
            scopeSetAt = identityScopeMap.scopeSetAt(find);
            Iterator it = scopeSetAt.iterator();
            while (it.hasNext()) {
                RecomposeScopeImpl recomposeScopeImpl = (RecomposeScopeImpl) it.next();
                if (!compositionImpl.observationsProcessed.remove(obj, recomposeScopeImpl) && recomposeScopeImpl.invalidateForResult(obj) != InvalidationResult.IGNORED) {
                    if (!AnonymousClass000.A1X(recomposeScopeImpl.trackedDependencies) || z) {
                        abstractCollection = (AbstractCollection) objectRef.element;
                        if (abstractCollection == null) {
                            abstractCollection = AnonymousClass002.A0w();
                            objectRef.element = abstractCollection;
                        }
                    } else {
                        abstractCollection = compositionImpl.conditionallyInvalidatedScopes;
                    }
                    abstractCollection.add(recomposeScopeImpl);
                }
            }
        }
    }

    private final void applyChangesInLocked(List list) {
        RememberEventDispatcher rememberEventDispatcher = new RememberEventDispatcher(this.abandonSet);
        try {
            if (!list.isEmpty()) {
                android.os.Trace.beginSection("Compose:applyChanges");
                try {
                    this.applier.onBeginChanges();
                    SlotWriter openWriter = this.slotTable.openWriter();
                    try {
                        Applier applier = this.applier;
                        int size = list.size();
                        for (int i = 0; i < size; i++) {
                            ((Function3) list.get(i)).invoke(applier, openWriter, rememberEventDispatcher);
                        }
                        list.clear();
                        openWriter.close();
                        this.applier.onEndChanges();
                        android.os.Trace.endSection();
                        rememberEventDispatcher.dispatchRememberObservers();
                        rememberEventDispatcher.dispatchSideEffects();
                        if (this.pendingInvalidScopes) {
                            android.os.Trace.beginSection("Compose:unobserve");
                            this.pendingInvalidScopes = false;
                            IdentityScopeMap identityScopeMap = this.observations;
                            int i2 = identityScopeMap.size;
                            int i3 = 0;
                            for (int i4 = 0; i4 < i2; i4++) {
                                int i5 = identityScopeMap.valueOrder[i4];
                                IdentityArraySet identityArraySet = identityScopeMap.scopeSets[i5];
                                Intrinsics.checkNotNull(identityArraySet);
                                int size2 = identityArraySet.size();
                                int i6 = 0;
                                for (int i7 = 0; i7 < size2; i7++) {
                                    Object[] objArr = identityArraySet.values;
                                    Object obj = objArr[i7];
                                    if (obj == null) {
                                        throw AnonymousClass001.A0l("null cannot be cast to non-null type T of androidx.compose.runtime.collection.IdentityArraySet");
                                    }
                                    if (!(!((RecomposeScopeImpl) obj).getValid())) {
                                        if (i6 != i7) {
                                            objArr[i6] = obj;
                                        }
                                        i6++;
                                    }
                                }
                                for (int i8 = i6; i8 < size2; i8++) {
                                    identityArraySet.values[i8] = null;
                                }
                                identityArraySet.size = i6;
                                if (identityArraySet.size() > 0) {
                                    if (i3 != i4) {
                                        C02000zV.A14(identityScopeMap, i3, i5, i4);
                                    }
                                    i3++;
                                }
                            }
                            int i9 = identityScopeMap.size;
                            for (int i10 = i3; i10 < i9; i10++) {
                                identityScopeMap.values[identityScopeMap.valueOrder[i10]] = null;
                            }
                            identityScopeMap.size = i3;
                            cleanUpDerivedStateObservations();
                            android.os.Trace.endSection();
                        }
                    } catch (Throwable th) {
                        openWriter.close();
                        throw th;
                    }
                } catch (Throwable th2) {
                    android.os.Trace.endSection();
                    throw th2;
                }
            }
        } finally {
            if (this.lateChanges.isEmpty()) {
                rememberEventDispatcher.dispatchAbandons();
            }
        }
    }

    private final void cleanUpDerivedStateObservations() {
        IdentityScopeMap identityScopeMap = this.derivedStates;
        int i = identityScopeMap.size;
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            int i4 = identityScopeMap.valueOrder[i3];
            IdentityArraySet identityArraySet = identityScopeMap.scopeSets[i4];
            Intrinsics.checkNotNull(identityArraySet);
            int size = identityArraySet.size();
            int i5 = 0;
            for (int i6 = 0; i6 < size; i6++) {
                Object obj = identityArraySet.values[i6];
                if (obj == null) {
                    throw AnonymousClass001.A0l("null cannot be cast to non-null type T of androidx.compose.runtime.collection.IdentityArraySet");
                }
                if (!(!this.observations.contains(obj))) {
                    if (i5 != i6) {
                        identityArraySet.values[i5] = obj;
                    }
                    i5++;
                }
            }
            int size2 = identityArraySet.size();
            for (int i7 = i5; i7 < size2; i7++) {
                identityArraySet.values[i7] = null;
            }
            identityArraySet.size = i5;
            if (identityArraySet.size() > 0) {
                if (i2 != i3) {
                    C02000zV.A14(identityScopeMap, i2, i4, i3);
                }
                i2++;
            }
        }
        int i8 = identityScopeMap.size;
        for (int i9 = i2; i9 < i8; i9++) {
            identityScopeMap.values[identityScopeMap.valueOrder[i9]] = null;
        }
        identityScopeMap.size = i2;
        Iterator it = this.conditionallyInvalidatedScopes.iterator();
        Intrinsics.A01(it);
        while (it.hasNext()) {
            if (!AnonymousClass000.A1X(((RecomposeScopeImpl) it.next()).trackedDependencies)) {
                it.remove();
            }
        }
    }

    private final void drainPendingModificationsForCompositionLocked() {
        String str;
        AtomicReference atomicReference = this.pendingModifications;
        Object obj = CompositionKt.PendingApplyNoModifications;
        Object andSet = atomicReference.getAndSet(obj);
        if (andSet != null) {
            if (andSet.equals(obj)) {
                str = "pending composition has not been applied";
            } else {
                if (andSet instanceof Set) {
                    addPendingInvalidationsLocked((Set) andSet, true);
                    return;
                }
                if (andSet instanceof Object[]) {
                    for (Set set : (Set[]) andSet) {
                        addPendingInvalidationsLocked(set, true);
                    }
                    return;
                }
                str = AnonymousClass000.A0j(this.pendingModifications, AnonymousClass000.A0o("corrupt pendingModifications drain: "));
            }
            throw AnonymousClass000.A0Z(str);
        }
    }

    private final void drainPendingModificationsLocked() {
        Object andSet = this.pendingModifications.getAndSet(null);
        if (Intrinsics.areEqual(andSet, CompositionKt.PendingApplyNoModifications)) {
            return;
        }
        if (andSet instanceof Set) {
            addPendingInvalidationsLocked((Set) andSet, false);
            return;
        }
        if (!(andSet instanceof Object[])) {
            throw AnonymousClass000.A0Z(andSet == null ? "calling recordModificationsOf and applyChanges concurrently is not supported" : AnonymousClass000.A0j(this.pendingModifications, AnonymousClass000.A0o("corrupt pendingModifications drain: ")));
        }
        for (Set set : (Set[]) andSet) {
            addPendingInvalidationsLocked(set, false);
        }
    }

    private final boolean getAreChildrenComposing() {
        return AnonymousClass000.A1U(this.composer.childrenComposing);
    }

    private final InvalidationResult invalidateChecked(RecomposeScopeImpl recomposeScopeImpl, Anchor anchor, Object obj) {
        synchronized (this.lock) {
            CompositionImpl compositionImpl = this.invalidationDelegate;
            if (compositionImpl == null || !this.slotTable.groupContainsAnchor(this.invalidationDelegateGroup, anchor)) {
                compositionImpl = null;
                if (isComposing() && this.composer.tryImminentInvalidation$runtime_release(recomposeScopeImpl, obj)) {
                    return InvalidationResult.IMMINENT;
                }
                if (obj == null) {
                    this.invalidations.set(recomposeScopeImpl, null);
                } else {
                    CompositionKt.addValue(this.invalidations, recomposeScopeImpl, obj);
                }
            }
            if (compositionImpl != null) {
                return compositionImpl.invalidateChecked(recomposeScopeImpl, anchor, obj);
            }
            this.parent.invalidate$runtime_release(this);
            return isComposing() ? InvalidationResult.DEFERRED : InvalidationResult.SCHEDULED;
        }
    }

    private final void invalidateScopeOfLocked(Object obj) {
        int find;
        IdentityArraySet scopeSetAt;
        IdentityScopeMap identityScopeMap = this.observations;
        find = identityScopeMap.find(obj);
        if (find >= 0) {
            scopeSetAt = identityScopeMap.scopeSetAt(find);
            Iterator it = scopeSetAt.iterator();
            while (it.hasNext()) {
                RecomposeScopeImpl recomposeScopeImpl = (RecomposeScopeImpl) it.next();
                if (recomposeScopeImpl.invalidateForResult(obj) == InvalidationResult.IMMINENT) {
                    this.observationsProcessed.add(obj, recomposeScopeImpl);
                }
            }
        }
    }

    private final IdentityArrayMap takeInvalidations() {
        IdentityArrayMap identityArrayMap = this.invalidations;
        this.invalidations = new IdentityArrayMap(16);
        return identityArrayMap;
    }

    private final void validateRecomposeScopeAnchors(SlotTable slotTable) {
        Object[] objArr = slotTable.slots;
        ArrayList A0v = AnonymousClass000.A0v();
        for (Object obj : objArr) {
            if ((obj instanceof RecomposeScopeImpl) && obj != null) {
                A0v.add(obj);
            }
        }
        int size = A0v.size();
        for (int i = 0; i < size; i++) {
            RecomposeScopeImpl recomposeScopeImpl = (RecomposeScopeImpl) A0v.get(i);
            Anchor anchor = recomposeScopeImpl.anchor;
            if (anchor != null && !slotTable.slotsOf$runtime_release(slotTable.anchorIndex(anchor)).contains(recomposeScopeImpl)) {
                int indexOf = ArraysKt___ArraysKt.indexOf(slotTable.slots, recomposeScopeImpl);
                StringBuilder A0m = AnonymousClass000.A0m(anchor, "Misaligned anchor ");
                A0m.append(" in scope ");
                A0m.append(recomposeScopeImpl);
                throw AnonymousClass000.A0Z(AnonymousClass001.A0x(" encountered, scope found at ", A0m, indexOf));
            }
        }
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public void applyChanges() {
        synchronized (this.lock) {
            applyChangesInLocked(this.changes);
            drainPendingModificationsLocked();
        }
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public void applyLateChanges() {
        synchronized (this.lock) {
            if (C02000zV.A1Y(this.lateChanges)) {
                applyChangesInLocked(this.lateChanges);
            }
        }
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public void changesApplied() {
        synchronized (this.lock) {
            this.composer.changesApplied$runtime_release();
            C02000zV.A13(this);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x001e, code lost:
    
        if ((!r4.abandonSet.isEmpty()) != false) goto L10;
     */
    @Override // androidx.compose.runtime.Composition
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void dispose() {
        /*
            r4 = this;
            java.lang.Object r3 = r4.lock
            monitor-enter(r3)
            boolean r0 = r4.disposed     // Catch: java.lang.Throwable -> L52
            if (r0 != 0) goto L4b
            r0 = 1
            r4.disposed = r0     // Catch: java.lang.Throwable -> L52
            kotlin.jvm.functions.Function2 r0 = androidx.compose.runtime.ComposableSingletons$CompositionKt.f1lambda2     // Catch: java.lang.Throwable -> L52
            r4.composable = r0     // Catch: java.lang.Throwable -> L52
            androidx.compose.runtime.SlotTable r0 = r4.slotTable     // Catch: java.lang.Throwable -> L52
            int r0 = r0.groupsSize     // Catch: java.lang.Throwable -> L52
            r1 = 1
            if (r0 > 0) goto L20
            r1 = 0
            java.util.HashSet r0 = r4.abandonSet     // Catch: java.lang.Throwable -> L52
            boolean r0 = r0.isEmpty()     // Catch: java.lang.Throwable -> L52
            r0 = r0 ^ 1
            if (r0 == 0) goto L46
        L20:
            java.util.HashSet r0 = r4.abandonSet     // Catch: java.lang.Throwable -> L52
            androidx.compose.runtime.CompositionImpl$RememberEventDispatcher r2 = new androidx.compose.runtime.CompositionImpl$RememberEventDispatcher     // Catch: java.lang.Throwable -> L52
            r2.<init>(r0)     // Catch: java.lang.Throwable -> L52
            if (r1 == 0) goto L43
            androidx.compose.runtime.SlotTable r0 = r4.slotTable     // Catch: java.lang.Throwable -> L52
            androidx.compose.runtime.SlotWriter r1 = r0.openWriter()     // Catch: java.lang.Throwable -> L52
            androidx.compose.runtime.ComposerKt.removeCurrentGroup(r1, r2)     // Catch: java.lang.Throwable -> L33
            goto L38
        L33:
            r0 = move-exception
            r1.close()     // Catch: java.lang.Throwable -> L52
            throw r0     // Catch: java.lang.Throwable -> L52
        L38:
            r1.close()     // Catch: java.lang.Throwable -> L52
            androidx.compose.runtime.Applier r0 = r4.applier     // Catch: java.lang.Throwable -> L52
            r0.clear()     // Catch: java.lang.Throwable -> L52
            r2.dispatchRememberObservers()     // Catch: java.lang.Throwable -> L52
        L43:
            r2.dispatchAbandons()     // Catch: java.lang.Throwable -> L52
        L46:
            androidx.compose.runtime.ComposerImpl r0 = r4.composer     // Catch: java.lang.Throwable -> L52
            r0.dispose$runtime_release()     // Catch: java.lang.Throwable -> L52
        L4b:
            monitor-exit(r3)
            androidx.compose.runtime.CompositionContext r0 = r4.parent
            r0.unregisterComposition$runtime_release(r4)
            return
        L52:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.CompositionImpl.dispose():void");
    }

    public final Function2 getComposable() {
        return this.composable;
    }

    public final List getConditionalScopes$runtime_release() {
        return CollectionsKt___CollectionsKt.toList(this.conditionallyInvalidatedScopes);
    }

    public final List getDerivedStateDependencies$runtime_release() {
        return ArraysKt___ArraysKt.filterNotNull(this.derivedStates.values);
    }

    @Override // androidx.compose.runtime.Composition
    public boolean getHasInvalidations() {
        boolean A1U;
        synchronized (this.lock) {
            A1U = AnonymousClass000.A1U(this.invalidations.size);
        }
        return A1U;
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public boolean getHasPendingChanges() {
        boolean z;
        synchronized (this.lock) {
            z = !this.composer.changes.isEmpty();
        }
        return z;
    }

    public final List getObservedObjects$runtime_release() {
        return ArraysKt___ArraysKt.filterNotNull(this.observations.values);
    }

    public final boolean getPendingInvalidScopes$runtime_release() {
        return this.pendingInvalidScopes;
    }

    public final CoroutineContext getRecomposeContext() {
        CoroutineContext coroutineContext = this._recomposeContext;
        return coroutineContext == null ? this.parent.getRecomposeCoroutineContext$runtime_release() : coroutineContext;
    }

    public final SlotTable getSlotTable$runtime_release() {
        return this.slotTable;
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public void invalidateAll() {
        RecomposeScopeImpl recomposeScopeImpl;
        synchronized (this.lock) {
            for (Object obj : this.slotTable.slots) {
                if ((obj instanceof RecomposeScopeImpl) && (recomposeScopeImpl = (RecomposeScopeImpl) obj) != null) {
                    recomposeScopeImpl.invalidate();
                }
            }
        }
    }

    public final void invalidateGroupsWithKey(int i) {
        List invalidateGroupsWithKey$runtime_release;
        synchronized (this.lock) {
            invalidateGroupsWithKey$runtime_release = this.slotTable.invalidateGroupsWithKey$runtime_release(i);
        }
        if (invalidateGroupsWithKey$runtime_release != null) {
            int size = invalidateGroupsWithKey$runtime_release.size();
            for (int i2 = 0; i2 < size; i2++) {
                if (((RecomposeScopeImpl) invalidateGroupsWithKey$runtime_release.get(i2)).invalidateForResult(null) != InvalidationResult.IGNORED) {
                }
            }
            return;
        }
        if (this.composer.forceRecomposeScopes$runtime_release()) {
            this.parent.invalidate$runtime_release(this);
        }
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public boolean isComposing() {
        return this.composer.isComposing;
    }

    @Override // androidx.compose.runtime.Composition
    public boolean isDisposed() {
        return this.disposed;
    }

    public final boolean isRoot() {
        return this.isRoot;
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public boolean recompose() {
        boolean recompose$runtime_release;
        synchronized (this.lock) {
            drainPendingModificationsForCompositionLocked();
            try {
                recompose$runtime_release = this.composer.recompose$runtime_release(takeInvalidations());
                if (!recompose$runtime_release) {
                    drainPendingModificationsLocked();
                }
            } finally {
            }
        }
        return recompose$runtime_release;
    }

    @Override // androidx.compose.runtime.ControlledComposition
    public void verifyConsistent() {
        synchronized (this.lock) {
            if (!isComposing()) {
                this.slotTable.verifyWellFormed();
                validateRecomposeScopeAnchors(this.slotTable);
            }
        }
    }

    public CompositionImpl(CompositionContext compositionContext, Applier applier, CoroutineContext coroutineContext) {
        AnonymousClass000.A1N(compositionContext, applier);
        this.parent = compositionContext;
        this.applier = applier;
        this.pendingModifications = new AtomicReference(null);
        this.lock = AnonymousClass002.A0j();
        HashSet A0w = AnonymousClass002.A0w();
        this.abandonSet = A0w;
        SlotTable slotTable = new SlotTable();
        this.slotTable = slotTable;
        this.observations = new IdentityScopeMap();
        this.conditionallyInvalidatedScopes = AnonymousClass002.A0w();
        this.derivedStates = new IdentityScopeMap();
        ArrayList A0v = AnonymousClass000.A0v();
        this.changes = A0v;
        ArrayList A0v2 = AnonymousClass000.A0v();
        this.lateChanges = A0v2;
        this.observationsProcessed = new IdentityScopeMap();
        this.invalidations = new IdentityArrayMap(16);
        ComposerImpl composerImpl = new ComposerImpl(this.applier, this.parent, slotTable, A0w, A0v, A0v2, this);
        this.parent.registerComposer$runtime_release(composerImpl);
        this.composer = composerImpl;
        this._recomposeContext = coroutineContext;
        this.isRoot = this.parent instanceof Recomposer;
        this.composable = ComposableSingletons$CompositionKt.f0lambda1;
    }

    private final Object trackAbandonedValues(Function0 function0) {
        try {
            return function0.invoke();
        } catch (Throwable th) {
            C02000zV.A13(this);
            throw th;
        }
    }

    public final void removeObservation$runtime_release(Object obj, RecomposeScopeImpl recomposeScopeImpl) {
        AnonymousClass000.A1L(obj, recomposeScopeImpl);
        this.observations.remove(obj, recomposeScopeImpl);
    }

    public final void setPendingInvalidScopes$runtime_release(boolean z) {
        this.pendingInvalidScopes = z;
    }

    public /* synthetic */ CompositionImpl(CompositionContext compositionContext, Applier applier, CoroutineContext coroutineContext, int i, DefaultConstructorMarker defaultConstructorMarker) {
        this(compositionContext, applier, (i & 4) != 0 ? null : coroutineContext);
    }
}
