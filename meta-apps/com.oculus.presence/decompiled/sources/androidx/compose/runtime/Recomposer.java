package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass189;
import X.C02000zV;
import X.C02010zW;
import X.C020317a;
import X.C021117j;
import X.C023118t;
import X.C13l;
import X.C14l;
import X.C16c;
import X.C16g;
import X.C17A;
import X.C17C;
import X.C17E;
import X.C17G;
import X.C17P;
import X.C17Q;
import X.C17Z;
import X.C17h;
import X.C18F;
import X.C18I;
import X.C18K;
import androidx.compose.runtime.Recomposer;
import androidx.compose.runtime.collection.IdentityArraySet;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentSet;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedSet.PersistentOrderedSet;
import androidx.compose.runtime.snapshots.MutableSnapshot;
import androidx.compose.runtime.snapshots.Snapshot;
import androidx.compose.runtime.snapshots.SnapshotApplyResult;
import java.util.AbstractCollection;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CancellationException;
import kotlin.Pair;
import kotlin.Unit;
import kotlin.collections.CollectionsKt__IterablesKt;
import kotlin.collections.CollectionsKt__MutableCollectionsKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.collections.EmptyList;
import kotlin.collections.SetsKt__SetsJVMKt;
import kotlin.coroutines.Continuation;
import kotlin.coroutines.CoroutineContext;
import kotlin.coroutines.EmptyCoroutineContext;
import kotlin.coroutines.intrinsics.CoroutineSingletons;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import kotlin.sequences.SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1;

/* loaded from: classes2.dex */
public final class Recomposer extends CompositionContext {
    public static final int $stable = 8;
    public static final Companion Companion = new Companion();
    public static final C14l _runningRecomposers;
    public final C14l _state;
    public final BroadcastFrameClock broadcastFrameClock;
    public long changeCount;
    public Throwable closeCause;
    public final List compositionInvalidations;
    public final Map compositionValueStatesAvailable;
    public final List compositionValuesAwaitingInsert;
    public final Map compositionValuesRemoved;
    public final List compositionsAwaitingApply;
    public int concurrentCompositionsOutstanding;
    public final CoroutineContext effectCoroutineContext;
    public final C16g effectJob;
    public boolean isClosed;
    public final List knownCompositions;
    public final RecomposerInfoImpl recomposerInfo;
    public C17C runnerJob;
    public final List snapshotInvalidations;
    public final Object stateLock;
    public C17G workContinuation;

    public final class Companion {
        public final void loadStateAndComposeForHotReload$runtime_release(Object obj) {
            Intrinsics.A03(obj, 0);
            List list = (List) obj;
            int size = list.size();
            for (int i = 0; i < size; i++) {
                ((HotReloadable) list.get(i)).resetContent();
            }
            int size2 = list.size();
            for (int i2 = 0; i2 < size2; i2++) {
                ((HotReloadable) list.get(i2)).recompose();
            }
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void addRunning(RecomposerInfoImpl recomposerInfoImpl) {
            PersistentSet persistentSet;
            Object add;
            C020317a c020317a;
            do {
                C14l c14l = Recomposer._runningRecomposers;
                C17Q c17q = C17P.A00;
                Object obj = ((C020317a) c14l)._state;
                if (obj == c17q) {
                    obj = null;
                }
                persistentSet = (PersistentSet) obj;
                add = persistentSet.add((Object) recomposerInfoImpl);
                if (persistentSet == add) {
                    return;
                }
                c020317a = (C020317a) c14l;
                if (add == null) {
                    add = c17q;
                }
            } while (!C020317a.A00(persistentSet, add, c020317a));
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void removeRunning(RecomposerInfoImpl recomposerInfoImpl) {
            PersistentSet persistentSet;
            Object remove;
            C020317a c020317a;
            do {
                C14l c14l = Recomposer._runningRecomposers;
                C17Q c17q = C17P.A00;
                Object obj = ((C020317a) c14l)._state;
                if (obj == c17q) {
                    obj = null;
                }
                persistentSet = (PersistentSet) obj;
                remove = persistentSet.remove((Object) recomposerInfoImpl);
                if (persistentSet == remove) {
                    return;
                }
                c020317a = (C020317a) c14l;
                if (remove == null) {
                    remove = c17q;
                }
            } while (!C020317a.A00(persistentSet, remove, c020317a));
        }

        public final C13l getRunningRecomposers() {
            return Recomposer._runningRecomposers;
        }

        public final void invalidateGroupsWithKey$runtime_release(int i) {
            C020317a c020317a = (C020317a) Recomposer._runningRecomposers;
            C17Q c17q = C17P.A00;
            Object obj = c020317a._state;
            if (obj == c17q) {
                obj = null;
            }
            Iterator it = ((Iterable) obj).iterator();
            while (it.hasNext()) {
                ((RecomposerInfoImpl) it.next()).invalidateGroupsWithKey(i);
            }
        }

        public final Object saveStateAndDisposeForHotReload$runtime_release() {
            C020317a c020317a = (C020317a) Recomposer._runningRecomposers;
            C17Q c17q = C17P.A00;
            Object obj = c020317a._state;
            if (obj == c17q) {
                obj = null;
            }
            ArrayList A0v = AnonymousClass000.A0v();
            Iterator it = ((Iterable) obj).iterator();
            while (it.hasNext()) {
                CollectionsKt__MutableCollectionsKt.addAll(A0v, ((RecomposerInfoImpl) it.next()).saveStateAndDisposeForHotReload());
            }
            return A0v;
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }

    public final class HotReloadable {
        public Function2 composable;
        public final CompositionImpl composition;

        public HotReloadable(CompositionImpl compositionImpl) {
            Intrinsics.A03(compositionImpl, 1);
            this.composition = compositionImpl;
            this.composable = compositionImpl.composable;
        }

        public final void clearContent() {
            CompositionImpl compositionImpl = this.composition;
            if (compositionImpl.isRoot) {
                compositionImpl.setContent(ComposableSingletons$RecomposerKt.f2lambda1);
            }
        }

        public final void recompose() {
            CompositionImpl compositionImpl = this.composition;
            if (compositionImpl.isRoot) {
                compositionImpl.setContent(this.composable);
            }
        }

        public final void resetContent() {
            this.composition.setComposable(this.composable);
        }
    }

    public final class RecomposerInfoImpl implements RecomposerInfo {
        public RecomposerInfoImpl() {
        }

        @Override // androidx.compose.runtime.RecomposerInfo
        public long getChangeCount() {
            return Recomposer.this.changeCount;
        }

        @Override // androidx.compose.runtime.RecomposerInfo
        public boolean getHasPendingWork() {
            return Recomposer.this.getHasPendingWork();
        }

        @Override // androidx.compose.runtime.RecomposerInfo
        public C16c getState() {
            return Recomposer.this._state;
        }

        public final void invalidateGroupsWithKey(int i) {
            List mutableList;
            Recomposer recomposer = Recomposer.this;
            synchronized (recomposer.stateLock) {
                mutableList = CollectionsKt___CollectionsKt.toMutableList((Collection) recomposer.knownCompositions);
            }
            ArrayList A0t = C02000zV.A0t(mutableList);
            int size = mutableList.size();
            for (int i2 = 0; i2 < size; i2++) {
                Object obj = mutableList.get(i2);
                if ((obj instanceof CompositionImpl) && obj != null) {
                    A0t.add(obj);
                }
            }
            int size2 = A0t.size();
            for (int i3 = 0; i3 < size2; i3++) {
                ((CompositionImpl) A0t.get(i3)).invalidateGroupsWithKey(i);
            }
        }

        public final List saveStateAndDisposeForHotReload() {
            List mutableList;
            Recomposer recomposer = Recomposer.this;
            synchronized (recomposer.stateLock) {
                mutableList = CollectionsKt___CollectionsKt.toMutableList((Collection) recomposer.knownCompositions);
            }
            ArrayList A0t = C02000zV.A0t(mutableList);
            int size = mutableList.size();
            for (int i = 0; i < size; i++) {
                Object obj = mutableList.get(i);
                if (!(obj instanceof CompositionImpl)) {
                    obj = null;
                }
                if (obj != null) {
                    A0t.add(obj);
                }
            }
            ArrayList A0w = AnonymousClass000.A0w(A0t.size());
            int size2 = A0t.size();
            for (int i2 = 0; i2 < size2; i2++) {
                HotReloadable hotReloadable = new HotReloadable((CompositionImpl) A0t.get(i2));
                hotReloadable.clearContent();
                A0w.add(hotReloadable);
            }
            return A0w;
        }
    }

    public enum State {
        ShutDown,
        ShuttingDown,
        Inactive,
        InactivePendingWork,
        Idle,
        PendingWork
    }

    public Recomposer(CoroutineContext coroutineContext) {
        Intrinsics.A03(coroutineContext, 1);
        this.broadcastFrameClock = new BroadcastFrameClock(new Function0() { // from class: androidx.compose.runtime.Recomposer$broadcastFrameClock$1
            {
                super(0);
            }

            /* renamed from: invoke, reason: collision with other method in class */
            public final void m11invoke() {
                C17G deriveStateLocked;
                Recomposer recomposer = Recomposer.this;
                synchronized (recomposer.stateLock) {
                    deriveStateLocked = recomposer.deriveStateLocked();
                    C020317a c020317a = (C020317a) recomposer._state;
                    C17Q c17q = C17P.A00;
                    Object obj = c020317a._state;
                    if (obj == c17q) {
                        obj = null;
                    }
                    if (((Recomposer.State) obj).compareTo(Recomposer.State.ShuttingDown) <= 0) {
                        Throwable th = recomposer.closeCause;
                        CancellationException cancellationException = new CancellationException("Recomposer shutdown; frame clock awaiter will never resume");
                        cancellationException.initCause(th);
                        throw cancellationException;
                    }
                }
                if (deriveStateLocked != null) {
                    deriveStateLocked.resumeWith(Unit.INSTANCE);
                }
            }

            @Override // kotlin.jvm.functions.Function0
            public /* bridge */ /* synthetic */ Object invoke() {
                m11invoke();
                return Unit.INSTANCE;
            }
        });
        C17Z c17z = new C17Z(C17C.A00(coroutineContext));
        c17z.A3b(new Function1() { // from class: androidx.compose.runtime.Recomposer$effectJob$1$1
            {
                super(1);
            }

            /* JADX WARN: Code restructure failed: missing block: B:18:0x002a, code lost:
            
                if (r3 != null) goto L11;
             */
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void invoke(final java.lang.Throwable r8) {
                /*
                    r7 = this;
                    java.lang.String r0 = "Recomposer effect job completed"
                    java.util.concurrent.CancellationException r3 = new java.util.concurrent.CancellationException
                    r3.<init>(r0)
                    r3.initCause(r8)
                    androidx.compose.runtime.Recomposer r6 = androidx.compose.runtime.Recomposer.this
                    java.lang.Object r5 = r6.stateLock
                    monitor-enter(r5)
                    X.17C r4 = r6.runnerJob     // Catch: java.lang.Throwable -> L52
                    r2 = 0
                    if (r4 == 0) goto L3d
                    X.14l r1 = r6._state     // Catch: java.lang.Throwable -> L52
                    androidx.compose.runtime.Recomposer$State r0 = androidx.compose.runtime.Recomposer.State.ShuttingDown     // Catch: java.lang.Throwable -> L52
                    X.17a r1 = (X.C020317a) r1     // Catch: java.lang.Throwable -> L52
                    X.C020317a.A00(r2, r0, r1)     // Catch: java.lang.Throwable -> L52
                    boolean r0 = r6.isClosed     // Catch: java.lang.Throwable -> L52
                    if (r0 != 0) goto L28
                    r0 = r4
                    X.18K r0 = (X.C18K) r0     // Catch: java.lang.Throwable -> L52
                    X.C18K.A0A(r3, r0)     // Catch: java.lang.Throwable -> L52
                    goto L3b
                L28:
                    X.17G r3 = r6.workContinuation     // Catch: java.lang.Throwable -> L52
                    if (r3 == 0) goto L3b
                L2c:
                    r6.workContinuation = r2     // Catch: java.lang.Throwable -> L52
                    androidx.compose.runtime.Recomposer$effectJob$1$1$1$1 r2 = new androidx.compose.runtime.Recomposer$effectJob$1$1$1$1     // Catch: java.lang.Throwable -> L52
                    r2.<init>()     // Catch: java.lang.Throwable -> L52
                    X.18K r4 = (X.C18K) r4     // Catch: java.lang.Throwable -> L52
                    r1 = 0
                    r0 = 1
                    r4.A3b(r2, r1, r0)     // Catch: java.lang.Throwable -> L52
                    goto L49
                L3b:
                    r3 = r2
                    goto L2c
                L3d:
                    r6.closeCause = r3     // Catch: java.lang.Throwable -> L52
                    X.14l r1 = r6._state     // Catch: java.lang.Throwable -> L52
                    androidx.compose.runtime.Recomposer$State r0 = androidx.compose.runtime.Recomposer.State.ShutDown     // Catch: java.lang.Throwable -> L52
                    X.17a r1 = (X.C020317a) r1     // Catch: java.lang.Throwable -> L52
                    X.C020317a.A00(r2, r0, r1)     // Catch: java.lang.Throwable -> L52
                    r3 = r2
                L49:
                    monitor-exit(r5)
                    if (r3 == 0) goto L51
                    kotlin.Unit r0 = kotlin.Unit.INSTANCE
                    r3.resumeWith(r0)
                L51:
                    return
                L52:
                    r0 = move-exception
                    monitor-exit(r5)
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.Recomposer$effectJob$1$1.invoke(java.lang.Throwable):void");
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                invoke((Throwable) obj);
                return Unit.INSTANCE;
            }
        }, false, true);
        this.effectJob = c17z;
        this.effectCoroutineContext = coroutineContext.plus(this.broadcastFrameClock).plus(this.effectJob);
        this.stateLock = AnonymousClass002.A0j();
        this.knownCompositions = AnonymousClass000.A0v();
        this.snapshotInvalidations = AnonymousClass000.A0v();
        this.compositionInvalidations = AnonymousClass000.A0v();
        this.compositionsAwaitingApply = AnonymousClass000.A0v();
        this.compositionValuesAwaitingInsert = AnonymousClass000.A0v();
        this.compositionValuesRemoved = new LinkedHashMap();
        this.compositionValueStatesAvailable = new LinkedHashMap();
        this._state = new C020317a(State.Inactive);
        this.recomposerInfo = new RecomposerInfoImpl();
    }

    public static /* synthetic */ void getState$annotations() {
    }

    @Override // androidx.compose.runtime.CompositionContext
    public void deletedMovableContent$runtime_release(MovableContentStateReference movableContentStateReference) {
        Intrinsics.A03(movableContentStateReference, 0);
        synchronized (this.stateLock) {
            RecomposerKt.addMultiValue(this.compositionValuesRemoved, movableContentStateReference.content, movableContentStateReference);
        }
    }

    @Override // androidx.compose.runtime.CompositionContext
    public boolean getCollectingParameterInformation$runtime_release() {
        return false;
    }

    @Override // androidx.compose.runtime.CompositionContext
    public int getCompoundHashKey$runtime_release() {
        return 1000;
    }

    @Override // androidx.compose.runtime.CompositionContext
    public void insertMovableContent$runtime_release(MovableContentStateReference movableContentStateReference) {
        C17G deriveStateLocked;
        Intrinsics.A03(movableContentStateReference, 0);
        synchronized (this.stateLock) {
            this.compositionValuesAwaitingInsert.add(movableContentStateReference);
            deriveStateLocked = deriveStateLocked();
        }
        if (deriveStateLocked != null) {
            deriveStateLocked.resumeWith(Unit.INSTANCE);
        }
    }

    @Override // androidx.compose.runtime.CompositionContext
    public void invalidate$runtime_release(ControlledComposition controlledComposition) {
        C17G c17g;
        Intrinsics.A03(controlledComposition, 0);
        synchronized (this.stateLock) {
            if (this.compositionInvalidations.contains(controlledComposition)) {
                c17g = null;
            } else {
                this.compositionInvalidations.add(controlledComposition);
                c17g = deriveStateLocked();
            }
        }
        if (c17g != null) {
            c17g.resumeWith(Unit.INSTANCE);
        }
    }

    @Override // androidx.compose.runtime.CompositionContext
    public void invalidateScope$runtime_release(RecomposeScopeImpl recomposeScopeImpl) {
        C17G deriveStateLocked;
        Intrinsics.A03(recomposeScopeImpl, 0);
        synchronized (this.stateLock) {
            this.snapshotInvalidations.add(SetsKt__SetsJVMKt.setOf(recomposeScopeImpl));
            deriveStateLocked = deriveStateLocked();
        }
        if (deriveStateLocked != null) {
            deriveStateLocked.resumeWith(Unit.INSTANCE);
        }
    }

    @Override // androidx.compose.runtime.CompositionContext
    public MovableContentState movableContentStateResolve$runtime_release(MovableContentStateReference movableContentStateReference) {
        MovableContentState movableContentState;
        Intrinsics.A03(movableContentStateReference, 0);
        synchronized (this.stateLock) {
            movableContentState = (MovableContentState) this.compositionValueStatesAvailable.remove(movableContentStateReference);
        }
        return movableContentState;
    }

    @Override // androidx.compose.runtime.CompositionContext
    public void recordInspectionTable$runtime_release(Set set) {
    }

    @Override // androidx.compose.runtime.CompositionContext
    public void registerComposition$runtime_release(ControlledComposition controlledComposition) {
    }

    public final Object runRecomposeAndApplyChanges(Continuation continuation) {
        Object recompositionRunner = recompositionRunner(new Recomposer$runRecomposeAndApplyChanges$2(this, null), continuation);
        return recompositionRunner != CoroutineSingletons.COROUTINE_SUSPENDED ? Unit.INSTANCE : recompositionRunner;
    }

    public final Object runRecomposeConcurrentlyAndApplyChanges(CoroutineContext coroutineContext, Continuation continuation) {
        Object recompositionRunner = recompositionRunner(new Recomposer$runRecomposeConcurrentlyAndApplyChanges$2(coroutineContext, this, null), continuation);
        return recompositionRunner != CoroutineSingletons.COROUTINE_SUSPENDED ? Unit.INSTANCE : recompositionRunner;
    }

    @Override // androidx.compose.runtime.CompositionContext
    public void unregisterComposition$runtime_release(ControlledComposition controlledComposition) {
        Intrinsics.A03(controlledComposition, 0);
        synchronized (this.stateLock) {
            this.knownCompositions.remove(controlledComposition);
            this.compositionInvalidations.remove(controlledComposition);
            this.compositionsAwaitingApply.remove(controlledComposition);
        }
    }

    static {
        Object obj = PersistentOrderedSet.EMPTY;
        if (obj == null) {
            obj = C17P.A00;
        }
        _runningRecomposers = new C020317a(obj);
    }

    private final Object composing(ControlledComposition controlledComposition, IdentityArraySet identityArraySet, Function0 function0) {
        MutableSnapshot takeMutableSnapshot = Snapshot.Companion.takeMutableSnapshot(new Recomposer$readObserverOf$1(controlledComposition), new Recomposer$writeObserverOf$1(controlledComposition, identityArraySet));
        try {
            Snapshot makeCurrent = takeMutableSnapshot.makeCurrent();
            try {
                return function0.invoke();
            } finally {
                C02010zW.A0D(makeCurrent);
            }
        } finally {
            applyAndCheck(takeMutableSnapshot);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final C17G deriveStateLocked() {
        Object obj;
        C020317a c020317a = (C020317a) this._state;
        Object obj2 = C17P.A00;
        Object obj3 = c020317a._state;
        if (obj3 == obj2) {
            obj3 = null;
        }
        if (((State) obj3).compareTo(State.ShuttingDown) <= 0) {
            this.knownCompositions.clear();
            this.snapshotInvalidations.clear();
            this.compositionInvalidations.clear();
            this.compositionsAwaitingApply.clear();
            this.compositionValuesAwaitingInsert.clear();
            C17G c17g = this.workContinuation;
            if (c17g != null) {
                c17g.A1Q(null);
            }
            this.workContinuation = null;
            return null;
        }
        if (this.runnerJob == null) {
            this.snapshotInvalidations.clear();
            this.compositionInvalidations.clear();
            obj = this.broadcastFrameClock.getHasAwaiters() ? State.InactivePendingWork : State.Inactive;
        } else {
            obj = (C02000zV.A1Y(this.compositionInvalidations) || C02000zV.A1Y(this.snapshotInvalidations) || C02000zV.A1Y(this.compositionsAwaitingApply) || C02000zV.A1Y(this.compositionValuesAwaitingInsert) || this.concurrentCompositionsOutstanding > 0 || this.broadcastFrameClock.getHasAwaiters()) ? State.PendingWork : State.Idle;
        }
        Object obj4 = obj;
        C020317a c020317a2 = (C020317a) this._state;
        if (obj == null) {
            obj4 = obj2;
        }
        C020317a.A00(null, obj4, c020317a2);
        if (obj != State.PendingWork) {
            return null;
        }
        C17G c17g2 = this.workContinuation;
        this.workContinuation = null;
        return c17g2;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v2, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public final void discardUnusedValues() {
        int i;
        EmptyList emptyList;
        synchronized (this.stateLock) {
            if (!this.compositionValuesRemoved.isEmpty()) {
                List flatten = CollectionsKt__IterablesKt.flatten(this.compositionValuesRemoved.values());
                this.compositionValuesRemoved.clear();
                ?? A0t = C02000zV.A0t(flatten);
                int size = flatten.size();
                for (int i2 = 0; i2 < size; i2++) {
                    MovableContentStateReference movableContentStateReference = (MovableContentStateReference) flatten.get(i2);
                    AnonymousClass000.A1P(movableContentStateReference, this.compositionValueStatesAvailable.get(movableContentStateReference), A0t);
                }
                this.compositionValueStatesAvailable.clear();
                emptyList = A0t;
            } else {
                emptyList = EmptyList.INSTANCE;
            }
        }
        int size2 = emptyList.size();
        for (i = 0; i < size2; i++) {
            Pair pair = (Pair) emptyList.get(i);
            MovableContentStateReference movableContentStateReference2 = (MovableContentStateReference) pair.first;
            MovableContentState movableContentState = (MovableContentState) pair.second;
            if (movableContentState != null) {
                movableContentStateReference2.composition.disposeUnusedMovableContent(movableContentState);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean getHasConcurrentFrameWorkLocked() {
        return (this.compositionsAwaitingApply.isEmpty() ^ true) || this.broadcastFrameClock.getHasAwaiters();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean getHasFrameWorkLocked() {
        return (this.compositionInvalidations.isEmpty() ^ true) || this.broadcastFrameClock.getHasAwaiters();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean getHasSchedulingWork() {
        boolean z;
        synchronized (this.stateLock) {
            z = true;
            if (!(!this.snapshotInvalidations.isEmpty()) && !C02000zV.A1Y(this.compositionInvalidations)) {
                if (!this.broadcastFrameClock.getHasAwaiters()) {
                    z = false;
                }
            }
        }
        return z;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean getShouldKeepRecomposing() {
        boolean z;
        synchronized (this.stateLock) {
            z = !this.isClosed;
        }
        if (!z) {
            Iterator it = new SequencesKt__SequenceBuilderKt$sequence$$inlined$Sequence$1(new C17E(null, (C18K) this.effectJob)).iterator();
            while (it.hasNext()) {
                if (((C17C) it.next()).A3c()) {
                }
            }
            return false;
        }
        return true;
    }

    private final void performInitialMovableContentInserts(ControlledComposition controlledComposition) {
        synchronized (this.stateLock) {
            List list = this.compositionValuesAwaitingInsert;
            int size = list.size();
            for (int i = 0; i < size; i++) {
                if (Intrinsics.areEqual(((MovableContentStateReference) list.get(i)).composition, controlledComposition)) {
                    ArrayList A0v = AnonymousClass000.A0v();
                    while (true) {
                        performInitialMovableContentInserts$fillToInsert(A0v, this, controlledComposition);
                        if (!(!A0v.isEmpty())) {
                            return;
                        } else {
                            performInsertValues(A0v, null);
                        }
                    }
                }
            }
        }
    }

    private final Function1 readObserverOf(ControlledComposition controlledComposition) {
        return new Recomposer$readObserverOf$1(controlledComposition);
    }

    private final void recordComposerModificationsLocked(Function1 function1) {
        if (C02000zV.A1Y(this.snapshotInvalidations)) {
            List list = this.snapshotInvalidations;
            int size = list.size();
            for (int i = 0; i < size; i++) {
                Set set = (Set) list.get(i);
                List list2 = this.knownCompositions;
                int size2 = list2.size();
                for (int i2 = 0; i2 < size2; i2++) {
                    ((ControlledComposition) list2.get(i2)).recordModificationsOf(set);
                }
            }
            this.snapshotInvalidations.clear();
        }
        List list3 = this.compositionInvalidations;
        int size3 = list3.size();
        for (int i3 = 0; i3 < size3; i3++) {
            function1.invoke(list3.get(i3));
        }
        this.compositionInvalidations.clear();
        if (deriveStateLocked() != null) {
            throw AnonymousClass000.A0Z("called outside of runRecomposeAndApplyChanges");
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void registerRunnerJob(C17C c17c) {
        synchronized (this.stateLock) {
            Throwable th = this.closeCause;
            if (th != null) {
                throw th;
            }
            C020317a c020317a = (C020317a) this._state;
            C17Q c17q = C17P.A00;
            Object obj = c020317a._state;
            if (obj == c17q) {
                obj = null;
            }
            if (((State) obj).compareTo(State.ShuttingDown) <= 0) {
                throw AnonymousClass000.A0Z("Recomposer shut down");
            }
            if (this.runnerJob != null) {
                throw AnonymousClass000.A0Z("Recomposer already running");
            }
            this.runnerJob = c17c;
            deriveStateLocked();
        }
    }

    /*  JADX ERROR: JadxOverflowException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxOverflowException: Regions count limit reached
        	at jadx.core.utils.ErrorsCounter.addError(ErrorsCounter.java:59)
        	at jadx.core.utils.ErrorsCounter.error(ErrorsCounter.java:31)
        	at jadx.core.dex.attributes.nodes.NotificationAttrNode.addError(NotificationAttrNode.java:19)
        */
    /* JADX INFO: Access modifiers changed from: private */
    /* JADX WARN: Removed duplicated region for block: B:13:0x004b A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:17:0x007a A[RETURN] */
    /* JADX WARN: Unsupported multi-entry loop pattern (BACK_EDGE: B:16:0x0078 -> B:11:0x0037). Please report as a decompilation issue!!! */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object runFrameLoop(androidx.compose.runtime.MonotonicFrameClock r10, final androidx.compose.runtime.ProduceFrameSignal r11, kotlin.coroutines.Continuation r12) {
        /*
            r9 = this;
            boolean r0 = r12 instanceof androidx.compose.runtime.Recomposer$runFrameLoop$1
            if (r0 == 0) goto L88
            r7 = r12
            androidx.compose.runtime.Recomposer$runFrameLoop$1 r7 = (androidx.compose.runtime.Recomposer$runFrameLoop$1) r7
            int r2 = r7.label
            r1 = -2147483648(0xffffffff80000000, float:-0.0)
            r0 = r2 & r1
            if (r0 == 0) goto L88
            int r2 = r2 - r1
            r7.label = r2
        L12:
            java.lang.Object r8 = r7.result
            kotlin.coroutines.intrinsics.CoroutineSingletons r6 = kotlin.coroutines.intrinsics.CoroutineSingletons.COROUTINE_SUSPENDED
            int r0 = r7.label
            r5 = 2
            r4 = 1
            if (r0 == 0) goto L7b
            if (r0 == r4) goto L4c
            if (r0 != r5) goto L8e
            java.lang.Object r3 = r7.L$4
            java.util.List r3 = (java.util.List) r3
            java.lang.Object r2 = r7.L$3
            java.util.List r2 = (java.util.List) r2
            java.lang.Object r11 = r7.L$2
            androidx.compose.runtime.ProduceFrameSignal r11 = (androidx.compose.runtime.ProduceFrameSignal) r11
            java.lang.Object r10 = r7.L$1
            androidx.compose.runtime.MonotonicFrameClock r10 = (androidx.compose.runtime.MonotonicFrameClock) r10
            java.lang.Object r1 = r7.L$0
            androidx.compose.runtime.Recomposer r1 = (androidx.compose.runtime.Recomposer) r1
            kotlin.ResultKt.throwOnFailure(r8)
        L37:
            java.lang.Object r0 = r1.stateLock
            r7.L$0 = r1
            r7.L$1 = r10
            r7.L$2 = r11
            r7.L$3 = r2
            r7.L$4 = r3
            r7.label = r4
            java.lang.Object r0 = r11.awaitFrameRequest(r0, r7)
            if (r0 != r6) goto L63
            return r6
        L4c:
            java.lang.Object r3 = r7.L$4
            java.util.List r3 = (java.util.List) r3
            java.lang.Object r2 = r7.L$3
            java.util.List r2 = (java.util.List) r2
            java.lang.Object r11 = r7.L$2
            androidx.compose.runtime.ProduceFrameSignal r11 = (androidx.compose.runtime.ProduceFrameSignal) r11
            java.lang.Object r10 = r7.L$1
            androidx.compose.runtime.MonotonicFrameClock r10 = (androidx.compose.runtime.MonotonicFrameClock) r10
            java.lang.Object r1 = r7.L$0
            androidx.compose.runtime.Recomposer r1 = (androidx.compose.runtime.Recomposer) r1
            kotlin.ResultKt.throwOnFailure(r8)
        L63:
            androidx.compose.runtime.Recomposer$runFrameLoop$2 r0 = new androidx.compose.runtime.Recomposer$runFrameLoop$2
            r0.<init>()
            r7.L$0 = r1
            r7.L$1 = r10
            r7.L$2 = r11
            r7.L$3 = r2
            r7.L$4 = r3
            r7.label = r5
            java.lang.Object r0 = r10.withFrameNanos(r0, r7)
            if (r0 != r6) goto L37
            return r6
        L7b:
            kotlin.ResultKt.throwOnFailure(r8)
            java.util.ArrayList r2 = X.AnonymousClass000.A0v()
            java.util.ArrayList r3 = X.AnonymousClass000.A0v()
            r1 = r9
            goto L37
        L88:
            androidx.compose.runtime.Recomposer$runFrameLoop$1 r7 = new androidx.compose.runtime.Recomposer$runFrameLoop$1
            r7.<init>(r9, r12)
            goto L12
        L8e:
            java.lang.String r0 = "call to 'resume' before 'invoke' with coroutine"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.Recomposer.runFrameLoop(androidx.compose.runtime.MonotonicFrameClock, androidx.compose.runtime.ProduceFrameSignal, kotlin.coroutines.Continuation):java.lang.Object");
    }

    private final Function1 writeObserverOf(ControlledComposition controlledComposition, IdentityArraySet identityArraySet) {
        return new Recomposer$writeObserverOf$1(controlledComposition, identityArraySet);
    }

    public final RecomposerInfo asRecomposerInfo() {
        return this.recomposerInfo;
    }

    public final Object awaitIdle(Continuation continuation) {
        Object A1W = new C021117j(new Recomposer$awaitIdle$2(null), this._state).A1W(new C17A() { // from class: X.16b
            @Override // X.C17A
            public final Object emit(Object obj, Continuation continuation2) {
                return Unit.INSTANCE;
            }
        }, continuation);
        CoroutineSingletons coroutineSingletons = CoroutineSingletons.COROUTINE_SUSPENDED;
        if (A1W != coroutineSingletons) {
            A1W = Unit.INSTANCE;
        }
        return A1W != coroutineSingletons ? Unit.INSTANCE : A1W;
    }

    public final void cancel() {
        synchronized (this.stateLock) {
            C020317a c020317a = (C020317a) this._state;
            C17Q c17q = C17P.A00;
            Object obj = c020317a._state;
            if (obj == c17q) {
                obj = null;
            }
            if (((State) obj).compareTo(State.Idle) >= 0) {
                C020317a.A00(null, State.ShuttingDown, (C020317a) this._state);
            }
        }
        this.effectJob.A1P(null);
    }

    public final void close() {
        C18K c18k = (C18K) this.effectJob;
        Unit unit = Unit.INSTANCE;
        while (true) {
            Object A01 = C18K.A01(c18k.A0B(), unit, c18k);
            if (A01 == C023118t.A01) {
                return;
            }
            if (A01 == C023118t.A03) {
                break;
            } else if (A01 != C023118t.A02) {
                c18k.A0E(A01);
                break;
            }
        }
        synchronized (this.stateLock) {
            this.isClosed = true;
        }
    }

    public final long getChangeCount() {
        return this.changeCount;
    }

    public final C13l getCurrentState() {
        return this._state;
    }

    @Override // androidx.compose.runtime.CompositionContext
    public CoroutineContext getEffectCoroutineContext$runtime_release() {
        return this.effectCoroutineContext;
    }

    public final boolean getHasPendingWork() {
        boolean z;
        synchronized (this.stateLock) {
            z = true;
            if (!(!this.snapshotInvalidations.isEmpty()) && !C02000zV.A1Y(this.compositionInvalidations) && this.concurrentCompositionsOutstanding <= 0 && !C02000zV.A1Y(this.compositionsAwaitingApply)) {
                if (!this.broadcastFrameClock.getHasAwaiters()) {
                    z = false;
                }
            }
        }
        return z;
    }

    @Override // androidx.compose.runtime.CompositionContext
    public CoroutineContext getRecomposeCoroutineContext$runtime_release() {
        return EmptyCoroutineContext.INSTANCE;
    }

    public final C16c getState() {
        return this._state;
    }

    public final Object join(Continuation continuation) {
        Object A00 = C17h.A00(continuation, new Recomposer$join$2(null), this._state);
        return A00 != CoroutineSingletons.COROUTINE_SUSPENDED ? Unit.INSTANCE : A00;
    }

    private final void applyAndCheck(MutableSnapshot mutableSnapshot) {
        try {
            if (mutableSnapshot.apply() instanceof SnapshotApplyResult.Failure) {
                throw AnonymousClass000.A0Z("Unsupported concurrent change during composition. A state object was modified by composition as well as being modified outside composition.");
            }
        } finally {
            mutableSnapshot.dispose();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final Object awaitWorkAvailable(Continuation continuation) {
        if (!getHasSchedulingWork()) {
            C18F A07 = C18I.A07(continuation);
            synchronized (this.stateLock) {
                if (getHasSchedulingWork()) {
                    A07.resumeWith(Unit.INSTANCE);
                } else {
                    this.workContinuation = A07;
                }
            }
            Object A0B = A07.A0B();
            if (A0B == CoroutineSingletons.COROUTINE_SUSPENDED) {
                return A0B;
            }
        }
        return Unit.INSTANCE;
    }

    public static final void performInitialMovableContentInserts$fillToInsert(List list, Recomposer recomposer, ControlledComposition controlledComposition) {
        list.clear();
        synchronized (recomposer.stateLock) {
            Iterator it = recomposer.compositionValuesAwaitingInsert.iterator();
            while (it.hasNext()) {
                MovableContentStateReference movableContentStateReference = (MovableContentStateReference) it.next();
                if (Intrinsics.areEqual(movableContentStateReference.composition, controlledComposition)) {
                    list.add(movableContentStateReference);
                    it.remove();
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final List performInsertValues(List list, IdentityArraySet identityArraySet) {
        ArrayList A0t;
        HashMap hashMap = new HashMap(list.size());
        int size = list.size();
        for (int i = 0; i < size; i++) {
            Object obj = list.get(i);
            ControlledComposition controlledComposition = ((MovableContentStateReference) obj).composition;
            Object obj2 = hashMap.get(controlledComposition);
            if (obj2 == null) {
                obj2 = AnonymousClass000.A0v();
                hashMap.put(controlledComposition, obj2);
            }
            ((AbstractCollection) obj2).add(obj);
        }
        Iterator A0z = AnonymousClass002.A0z(hashMap);
        while (A0z.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A0z);
            ControlledComposition controlledComposition2 = (ControlledComposition) A17.getKey();
            List list2 = (List) A17.getValue();
            ComposerKt.runtimeCheck(!controlledComposition2.isComposing());
            MutableSnapshot takeMutableSnapshot = Snapshot.Companion.takeMutableSnapshot(new Recomposer$readObserverOf$1(controlledComposition2), new Recomposer$writeObserverOf$1(controlledComposition2, identityArraySet));
            try {
                Snapshot makeCurrent = takeMutableSnapshot.makeCurrent();
                try {
                    synchronized (this.stateLock) {
                        A0t = C02000zV.A0t(list2);
                        int size2 = list2.size();
                        for (int i2 = 0; i2 < size2; i2++) {
                            MovableContentStateReference movableContentStateReference = (MovableContentStateReference) list2.get(i2);
                            AnonymousClass000.A1P(movableContentStateReference, RecomposerKt.removeLastMultiValue(this.compositionValuesRemoved, movableContentStateReference.content), A0t);
                        }
                    }
                    controlledComposition2.insertMovableContent(A0t);
                } finally {
                }
            } finally {
                applyAndCheck(takeMutableSnapshot);
            }
        }
        return CollectionsKt___CollectionsKt.toList(hashMap.keySet());
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final ControlledComposition performRecompose(final ControlledComposition controlledComposition, final IdentityArraySet identityArraySet) {
        if (controlledComposition.isComposing() || controlledComposition.isDisposed()) {
            return null;
        }
        MutableSnapshot takeMutableSnapshot = Snapshot.Companion.takeMutableSnapshot(new Recomposer$readObserverOf$1(controlledComposition), new Recomposer$writeObserverOf$1(controlledComposition, identityArraySet));
        try {
            Snapshot makeCurrent = takeMutableSnapshot.makeCurrent();
            if (identityArraySet != null) {
                try {
                    if (AnonymousClass000.A1U(identityArraySet.size())) {
                        controlledComposition.prepareCompose(new Function0() { // from class: androidx.compose.runtime.Recomposer$performRecompose$1$1
                            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                            {
                                super(0);
                            }

                            /* renamed from: invoke, reason: collision with other method in class */
                            public final void m12invoke() {
                                IdentityArraySet identityArraySet2 = IdentityArraySet.this;
                                ControlledComposition controlledComposition2 = controlledComposition;
                                Iterator it = identityArraySet2.iterator();
                                while (it.hasNext()) {
                                    controlledComposition2.recordWriteOf(it.next());
                                }
                            }

                            @Override // kotlin.jvm.functions.Function0
                            public /* bridge */ /* synthetic */ Object invoke() {
                                m12invoke();
                                return Unit.INSTANCE;
                            }
                        });
                    }
                } finally {
                    C02010zW.A0D(makeCurrent);
                }
            }
            if (controlledComposition.recompose()) {
                return controlledComposition;
            }
            return null;
        } finally {
            applyAndCheck(takeMutableSnapshot);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final Object recompositionRunner(Function3 function3, Continuation continuation) {
        Object A00 = AnonymousClass189.A00(continuation, this.broadcastFrameClock, new Recomposer$recompositionRunner$2(this, function3, MonotonicFrameClockKt.getMonotonicFrameClock(continuation.getContext()), null));
        return A00 != CoroutineSingletons.COROUTINE_SUSPENDED ? Unit.INSTANCE : A00;
    }

    @Override // androidx.compose.runtime.CompositionContext
    public void composeInitial$runtime_release(ControlledComposition controlledComposition, Function2 function2) {
        AnonymousClass000.A1L(controlledComposition, function2);
        boolean isComposing = controlledComposition.isComposing();
        Snapshot.Companion companion = Snapshot.Companion;
        MutableSnapshot takeMutableSnapshot = companion.takeMutableSnapshot(new Recomposer$readObserverOf$1(controlledComposition), new Recomposer$writeObserverOf$1(controlledComposition, null));
        try {
            Snapshot makeCurrent = takeMutableSnapshot.makeCurrent();
            try {
                controlledComposition.composeContent(function2);
                if (!isComposing) {
                    companion.notifyObjectsInitialized();
                }
                synchronized (this.stateLock) {
                    C020317a c020317a = (C020317a) this._state;
                    C17Q c17q = C17P.A00;
                    Object obj = c020317a._state;
                    if (obj == c17q) {
                        obj = null;
                    }
                    if (((State) obj).compareTo(State.ShuttingDown) > 0 && !this.knownCompositions.contains(controlledComposition)) {
                        this.knownCompositions.add(controlledComposition);
                    }
                }
                performInitialMovableContentInserts(controlledComposition);
                controlledComposition.applyChanges();
                controlledComposition.applyLateChanges();
                if (isComposing) {
                    return;
                }
                companion.notifyObjectsInitialized();
            } finally {
                C02010zW.A0D(makeCurrent);
            }
        } finally {
            applyAndCheck(takeMutableSnapshot);
        }
    }

    @Override // androidx.compose.runtime.CompositionContext
    public void movableContentStateReleased$runtime_release(MovableContentStateReference movableContentStateReference, MovableContentState movableContentState) {
        AnonymousClass000.A1L(movableContentStateReference, movableContentState);
        synchronized (this.stateLock) {
            this.compositionValueStatesAvailable.put(movableContentStateReference, movableContentState);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void recordComposerModificationsLocked() {
        if (C02000zV.A1Y(this.snapshotInvalidations)) {
            List list = this.snapshotInvalidations;
            int size = list.size();
            for (int i = 0; i < size; i++) {
                Set set = (Set) list.get(i);
                List list2 = this.knownCompositions;
                int size2 = list2.size();
                for (int i2 = 0; i2 < size2; i2++) {
                    ((ControlledComposition) list2.get(i2)).recordModificationsOf(set);
                }
            }
            this.snapshotInvalidations.clear();
            if (deriveStateLocked() != null) {
                throw AnonymousClass000.A0Z("called outside of runRecomposeAndApplyChanges");
            }
        }
    }
}
