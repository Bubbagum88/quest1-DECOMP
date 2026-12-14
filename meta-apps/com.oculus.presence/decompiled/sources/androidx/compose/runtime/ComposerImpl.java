package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C02000zV;
import androidx.compose.runtime.Composer;
import androidx.compose.runtime.collection.IdentityArrayMap;
import androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableMap.PersistentHashMap;
import androidx.compose.runtime.snapshots.ListUtilsKt;
import androidx.compose.runtime.snapshots.Snapshot;
import androidx.compose.runtime.snapshots.SnapshotKt;
import androidx.compose.runtime.tooling.CompositionData;
import androidx.compose.runtime.tooling.InspectionTablesKt;
import java.util.ArrayList;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import kotlin.Pair;
import kotlin.Unit;
import kotlin.collections.ArraysKt___ArraysJvmKt;
import kotlin.collections.CollectionsKt___CollectionsKt;
import kotlin.collections.EmptyList;
import kotlin.coroutines.CoroutineContext;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.functions.Function3;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.Ref;
import kotlin.jvm.internal.TypeIntrinsics;

/* loaded from: classes2.dex */
public final class ComposerImpl implements Composer {
    public final Set abandonSet;
    public final Applier applier;
    public List changes;
    public int childrenComposing;
    public final ControlledComposition composition;
    public int compositionToken;
    public int compoundKeyHash;
    public Stack downNodes;
    public final IntStack entersStack;
    public boolean forceRecomposeScopes;
    public boolean forciblyRecompose;
    public int groupNodeCount;
    public IntStack groupNodeCountStack;
    public boolean implicitRootStart;
    public Anchor insertAnchor;
    public final List insertFixups;
    public SlotTable insertTable;
    public final Stack insertUpFixups;
    public boolean inserting;
    public final Stack invalidateStack;
    public final List invalidations;
    public boolean isComposing;
    public boolean isDisposed;
    public List lateChanges;
    public int[] nodeCountOverrides;
    public HashMap nodeCountVirtualOverrides;
    public boolean nodeExpected;
    public int nodeIndex;
    public IntStack nodeIndexStack;
    public final CompositionContext parentContext;
    public PersistentMap parentProvider;
    public Pending pending;
    public final Stack pendingStack;
    public int pendingUps;
    public int previousCount;
    public int previousMoveFrom;
    public int previousMoveTo;
    public int previousRemove;
    public PersistentMap providerCache;
    public final HashMap providerUpdates;
    public boolean providersInvalid;
    public final IntStack providersInvalidStack;
    public SlotReader reader;
    public boolean reusing;
    public int reusingGroup;
    public final SlotTable slotTable;
    public Snapshot snapshot;
    public boolean startedGroup;
    public final IntStack startedGroups;
    public SlotWriter writer;
    public boolean writerHasAProvider;
    public int writersReaderDelta;

    public final class CompositionContextHolder implements RememberObserver {
        public final CompositionContextImpl ref;

        public CompositionContextHolder(CompositionContextImpl compositionContextImpl) {
            Intrinsics.A03(compositionContextImpl, 1);
            this.ref = compositionContextImpl;
        }

        @Override // androidx.compose.runtime.RememberObserver
        public void onRemembered() {
        }

        public final CompositionContextImpl getRef() {
            return this.ref;
        }

        @Override // androidx.compose.runtime.RememberObserver
        public void onAbandoned() {
            this.ref.dispose();
        }

        @Override // androidx.compose.runtime.RememberObserver
        public void onForgotten() {
            this.ref.dispose();
        }
    }

    public final class CompositionContextImpl extends CompositionContext {
        public final boolean collectingParameterInformation;
        public final Set composers = new LinkedHashSet();
        public final MutableState compositionLocalScope$delegate = SnapshotStateKt__SnapshotStateKt.mutableStateOf(PersistentHashMap.EMPTY, StructuralEqualityPolicy.INSTANCE);
        public final int compoundHashKey;
        public Set inspectionTables;

        public static /* synthetic */ void getRecomposeCoroutineContext$runtime_release$annotations() {
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void deletedMovableContent$runtime_release(MovableContentStateReference movableContentStateReference) {
            Intrinsics.A03(movableContentStateReference, 0);
            ComposerImpl.this.parentContext.deletedMovableContent$runtime_release(movableContentStateReference);
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void insertMovableContent$runtime_release(MovableContentStateReference movableContentStateReference) {
            Intrinsics.A03(movableContentStateReference, 0);
            ComposerImpl.this.parentContext.insertMovableContent$runtime_release(movableContentStateReference);
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void invalidate$runtime_release(ControlledComposition controlledComposition) {
            Intrinsics.A03(controlledComposition, 0);
            ComposerImpl composerImpl = ComposerImpl.this;
            composerImpl.parentContext.invalidate$runtime_release(composerImpl.getComposition());
            ComposerImpl.this.parentContext.invalidate$runtime_release(controlledComposition);
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void invalidateScope$runtime_release(RecomposeScopeImpl recomposeScopeImpl) {
            Intrinsics.A03(recomposeScopeImpl, 0);
            ComposerImpl.this.parentContext.invalidateScope$runtime_release(recomposeScopeImpl);
        }

        @Override // androidx.compose.runtime.CompositionContext
        public MovableContentState movableContentStateResolve$runtime_release(MovableContentStateReference movableContentStateReference) {
            Intrinsics.A03(movableContentStateReference, 0);
            return ComposerImpl.this.parentContext.movableContentStateResolve$runtime_release(movableContentStateReference);
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void recordInspectionTable$runtime_release(Set set) {
            Intrinsics.A03(set, 0);
            Set set2 = this.inspectionTables;
            if (set2 == null) {
                set2 = AnonymousClass002.A0w();
                this.inspectionTables = set2;
            }
            set2.add(set);
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void registerComposer$runtime_release(Composer composer) {
            Intrinsics.A03(composer, 0);
            this.composers.add(composer);
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void registerComposition$runtime_release(ControlledComposition controlledComposition) {
            Intrinsics.A03(controlledComposition, 0);
            ComposerImpl.this.parentContext.registerComposition$runtime_release(controlledComposition);
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void unregisterComposer$runtime_release(Composer composer) {
            Intrinsics.A03(composer, 0);
            Set set = this.inspectionTables;
            if (set != null) {
                Iterator it = set.iterator();
                while (it.hasNext()) {
                    ((Set) it.next()).remove(((ComposerImpl) composer).slotTable);
                }
            }
            TypeIntrinsics.asMutableCollection(this.composers).remove(composer);
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void unregisterComposition$runtime_release(ControlledComposition controlledComposition) {
            Intrinsics.A03(controlledComposition, 0);
            ComposerImpl.this.parentContext.unregisterComposition$runtime_release(controlledComposition);
        }

        public final void updateCompositionLocalScope(PersistentMap persistentMap) {
            Intrinsics.A03(persistentMap, 0);
            setCompositionLocalScope(persistentMap);
        }

        public CompositionContextImpl(int i, boolean z) {
            this.compoundHashKey = i;
            this.collectingParameterInformation = z;
        }

        private final PersistentMap getCompositionLocalScope() {
            return (PersistentMap) this.compositionLocalScope$delegate.getValue();
        }

        private final void setCompositionLocalScope(PersistentMap persistentMap) {
            this.compositionLocalScope$delegate.setValue(persistentMap);
        }

        public final void dispose() {
            if (C02000zV.A1Y(this.composers)) {
                Set set = this.inspectionTables;
                if (set != null) {
                    for (ComposerImpl composerImpl : this.composers) {
                        Iterator it = set.iterator();
                        while (it.hasNext()) {
                            ((Set) it.next()).remove(composerImpl.slotTable);
                        }
                    }
                }
                this.composers.clear();
            }
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void doneComposing$runtime_release() {
            ComposerImpl composerImpl = ComposerImpl.this;
            composerImpl.childrenComposing--;
        }

        @Override // androidx.compose.runtime.CompositionContext
        public boolean getCollectingParameterInformation$runtime_release() {
            return this.collectingParameterInformation;
        }

        public final Set getComposers() {
            return this.composers;
        }

        @Override // androidx.compose.runtime.CompositionContext
        public int getCompoundHashKey$runtime_release() {
            return this.compoundHashKey;
        }

        @Override // androidx.compose.runtime.CompositionContext
        public CoroutineContext getEffectCoroutineContext$runtime_release() {
            return ComposerImpl.this.parentContext.getEffectCoroutineContext$runtime_release();
        }

        public final Set getInspectionTables() {
            return this.inspectionTables;
        }

        @Override // androidx.compose.runtime.CompositionContext
        public CoroutineContext getRecomposeCoroutineContext$runtime_release() {
            return CompositionKt.getRecomposeCoroutineContext(ComposerImpl.this.getComposition());
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void startComposing$runtime_release() {
            ComposerImpl.this.childrenComposing++;
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void composeInitial$runtime_release(ControlledComposition controlledComposition, Function2 function2) {
            AnonymousClass000.A1L(controlledComposition, function2);
            ComposerImpl.this.parentContext.composeInitial$runtime_release(controlledComposition, function2);
        }

        @Override // androidx.compose.runtime.CompositionContext
        public PersistentMap getCompositionLocalScope$runtime_release() {
            return getCompositionLocalScope();
        }

        @Override // androidx.compose.runtime.CompositionContext
        public void movableContentStateReleased$runtime_release(MovableContentStateReference movableContentStateReference, MovableContentState movableContentState) {
            AnonymousClass000.A1L(movableContentStateReference, movableContentState);
            ComposerImpl.this.parentContext.movableContentStateReleased$runtime_release(movableContentStateReference, movableContentState);
        }

        public final void setInspectionTables(Set set) {
            this.inspectionTables = set;
        }
    }

    public ComposerImpl(Applier applier, CompositionContext compositionContext, SlotTable slotTable, Set set, List list, List list2, ControlledComposition controlledComposition) {
        Intrinsics.A03(applier, 1);
        AnonymousClass000.A1O(compositionContext, slotTable);
        Intrinsics.A03(set, 4);
        Intrinsics.A03(list, 5);
        Intrinsics.A03(list2, 6);
        Intrinsics.A03(controlledComposition, 7);
        this.applier = applier;
        this.parentContext = compositionContext;
        this.slotTable = slotTable;
        this.abandonSet = set;
        this.changes = list;
        this.lateChanges = list2;
        this.composition = controlledComposition;
        this.pendingStack = new Stack();
        this.nodeIndexStack = new IntStack();
        this.groupNodeCountStack = new IntStack();
        this.invalidations = AnonymousClass000.A0v();
        this.entersStack = new IntStack();
        this.parentProvider = PersistentHashMap.EMPTY;
        this.providerUpdates = AnonymousClass001.A11();
        this.providersInvalidStack = new IntStack();
        this.reusingGroup = -1;
        this.snapshot = SnapshotKt.currentSnapshot();
        this.invalidateStack = new Stack();
        SlotReader openReader = this.slotTable.openReader();
        openReader.close();
        this.reader = openReader;
        SlotTable slotTable2 = new SlotTable();
        this.insertTable = slotTable2;
        SlotWriter openWriter = slotTable2.openWriter();
        openWriter.close();
        this.writer = openWriter;
        SlotReader openReader2 = this.insertTable.openReader();
        try {
            Anchor anchor = openReader2.anchor(0);
            openReader2.close();
            this.insertAnchor = anchor;
            this.insertFixups = AnonymousClass000.A0v();
            this.downNodes = new Stack();
            this.implicitRootStart = true;
            this.startedGroups = new IntStack();
            this.insertUpFixups = new Stack();
            this.previousRemove = -1;
            this.previousMoveFrom = -1;
            this.previousMoveTo = -1;
        } catch (Throwable th) {
            openReader2.close();
            throw th;
        }
    }

    private final void cleanUpCompose() {
        this.pending = null;
        this.nodeIndex = 0;
        this.groupNodeCount = 0;
        this.writersReaderDelta = 0;
        this.compoundKeyHash = 0;
        this.nodeExpected = false;
        this.startedGroup = false;
        this.startedGroups.tos = 0;
        this.invalidateStack.clear();
        clearUpdatedNodeCounts();
    }

    private final void clearUpdatedNodeCounts() {
        this.nodeCountOverrides = null;
        this.nodeCountVirtualOverrides = null;
    }

    private final void endGroup() {
        end(false);
    }

    private final void endRoot() {
        end(false);
        this.parentContext.doneComposing$runtime_release();
        end(false);
        recordEndRoot();
        finalizeCompose();
        this.reader.close();
        this.forciblyRecompose = false;
    }

    public static /* synthetic */ void getCompoundKeyHash$annotations() {
    }

    public static /* synthetic */ void getDefaultsInvalid$annotations() {
    }

    public static /* synthetic */ void getInserting$annotations() {
    }

    public static /* synthetic */ void getSkipping$annotations() {
    }

    private final int insertedGroupVirtualIndex(int i) {
        return (-2) - i;
    }

    private final void recordSlotEditingOperation(Function3 function3) {
        realizeOperationLocation(false);
        recordSlotEditing();
        record(function3);
    }

    private final void reportFreeMovableContent(int i) {
        reportFreeMovableContent$reportGroup(this, i, false, 0);
        realizeMovement();
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0077, code lost:
    
        if (r2 == false) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:31:0x0079, code lost:
    
        r0 = r18 + r3;
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x007b, code lost:
    
        r3 = r3 + reportFreeMovableContent$reportGroup(r15, r5, r1, r0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0080, code lost:
    
        if (r2 == false) goto L41;
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:0x0082, code lost:
    
        r15.realizeMovement();
        r15.recordUp();
     */
    /* JADX WARN: Code restructure failed: missing block: B:36:0x0088, code lost:
    
        r2 = r15.reader.groups;
        r5 = r5 + X.C02000zV.A03(r5, r2);
     */
    /* JADX WARN: Code restructure failed: missing block: B:39:0x0093, code lost:
    
        if (r17 != false) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final int reportFreeMovableContent$reportGroup(final androidx.compose.runtime.ComposerImpl r15, int r16, boolean r17, int r18) {
        /*
            r6 = r15
            androidx.compose.runtime.SlotReader r7 = r15.reader
            int[] r2 = r7.groups
            r5 = r16
            boolean r1 = androidx.compose.runtime.SlotTableKt.hasMark(r2, r5)
            r0 = 1
            r3 = 0
            r4 = r18
            if (r1 == 0) goto L53
            java.lang.Object r10 = r7.groupObjectKey(r5)
            if (r10 == 0) goto L4c
            androidx.compose.runtime.MovableContent r10 = (androidx.compose.runtime.MovableContent) r10
            java.lang.Object r11 = r7.groupGet(r5, r3)
            androidx.compose.runtime.Anchor r14 = r7.anchor(r5)
            androidx.compose.runtime.SlotReader r1 = r15.reader
            int[] r1 = r1.groups
            int r2 = X.C02000zV.A03(r5, r1)
            int r2 = r2 + r16
            java.util.List r1 = r15.invalidations
            java.util.List r9 = androidx.compose.runtime.ComposerKt.filterToRange(r1, r5, r2)
            java.util.ArrayList r15 = X.C02000zV.A0t(r9)
            int r8 = r9.size()
            r7 = 0
        L3a:
            if (r7 >= r8) goto L96
            java.lang.Object r1 = r9.get(r7)
            androidx.compose.runtime.Invalidation r1 = (androidx.compose.runtime.Invalidation) r1
            androidx.compose.runtime.RecomposeScopeImpl r2 = r1.scope
            androidx.compose.runtime.collection.IdentityArraySet r1 = r1.instances
            X.AnonymousClass000.A1P(r2, r1, r15)
            int r7 = r7 + 1
            goto L3a
        L4c:
            java.lang.String r0 = "null cannot be cast to non-null type androidx.compose.runtime.MovableContent<kotlin.Any?>"
            java.lang.NullPointerException r0 = X.AnonymousClass001.A0l(r0)
            throw r0
        L53:
            boolean r0 = androidx.compose.runtime.SlotTableKt.containsMark(r2, r5)
            if (r0 == 0) goto Ld8
            int r7 = X.C02000zV.A03(r5, r2)
            int r7 = r7 + r16
            int r5 = r16 + 1
        L61:
            if (r5 >= r7) goto Ld7
            boolean r2 = androidx.compose.runtime.SlotTableKt.isNode(r2, r5)
            if (r2 == 0) goto L92
            r15.realizeMovement()
            androidx.compose.runtime.SlotReader r0 = r15.reader
            java.lang.Object r0 = r0.node(r5)
            r15.recordDown(r0)
        L75:
            r1 = 1
            r0 = 0
            if (r2 != 0) goto L7b
        L79:
            int r0 = r18 + r3
        L7b:
            int r0 = reportFreeMovableContent$reportGroup(r15, r5, r1, r0)
            int r3 = r3 + r0
            if (r2 == 0) goto L88
            r15.realizeMovement()
            r15.recordUp()
        L88:
            androidx.compose.runtime.SlotReader r0 = r15.reader
            int[] r2 = r0.groups
            int r0 = X.C02000zV.A03(r5, r2)
            int r5 = r5 + r0
            goto L61
        L92:
            r1 = 0
            if (r17 == 0) goto L79
            goto L75
        L96:
            androidx.compose.runtime.ControlledComposition r12 = r6.getComposition()
            androidx.compose.runtime.SlotTable r13 = r6.slotTable
            java.lang.Integer r1 = java.lang.Integer.valueOf(r5)
            androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap r16 = r6.currentCompositionLocalScope(r1)
            androidx.compose.runtime.MovableContentStateReference r9 = new androidx.compose.runtime.MovableContentStateReference
            r9.<init>(r10, r11, r12, r13, r14, r15, r16)
            androidx.compose.runtime.CompositionContext r1 = r6.parentContext
            r1.deletedMovableContent$runtime_release(r9)
            r6.recordSlotEditing()
            androidx.compose.runtime.ComposerImpl$reportFreeMovableContent$reportGroup$1 r1 = new androidx.compose.runtime.ComposerImpl$reportFreeMovableContent$reportGroup$1
            r1.<init>()
            r6.record(r1)
            if (r17 == 0) goto Ld8
            r6.realizeMovement()
            r6.realizeUps()
            r6.realizeDowns()
            androidx.compose.runtime.SlotReader r1 = r6.reader
            int[] r2 = r1.groups
            boolean r1 = androidx.compose.runtime.SlotTableKt.isNode(r2, r5)
            if (r1 != 0) goto Ld4
            int r0 = androidx.compose.runtime.SlotTableKt.nodeCount(r2, r5)
            if (r0 <= 0) goto Ld7
        Ld4:
            r6.recordRemoveNode(r4, r0)
        Ld7:
            return r3
        Ld8:
            androidx.compose.runtime.SlotReader r0 = r6.reader
            int[] r0 = r0.groups
            int r3 = androidx.compose.runtime.SlotTableKt.nodeCount(r0, r5)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.ComposerImpl.reportFreeMovableContent$reportGroup(androidx.compose.runtime.ComposerImpl, int, boolean, int):int");
    }

    private final void startGroup(int i) {
        start(i, null, false, null);
    }

    @Override // androidx.compose.runtime.Composer
    public void apply(final Object obj, final Function2 function2) {
        Intrinsics.A03(function2, 1);
        Function3 function3 = new Function3() { // from class: androidx.compose.runtime.ComposerImpl$apply$operation$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(3);
            }

            public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                Intrinsics.A03(applier, 0);
                Function2.this.invoke(applier.getCurrent(), obj);
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj2, Object obj3, Object obj4) {
                invoke((Applier) obj2, (SlotWriter) obj3, (RememberManager) obj4);
                return Unit.INSTANCE;
            }
        };
        if (getInserting()) {
            recordFixup(function3);
        } else {
            recordApplierOperation(function3);
        }
    }

    public final Object cache(boolean z, Function0 function0) {
        Intrinsics.A03(function0, 1);
        Object nextSlot = nextSlot();
        if (nextSlot != Composer.Companion.Empty && !z) {
            return nextSlot;
        }
        Object invoke = function0.invoke();
        updateValue(invoke);
        return invoke;
    }

    @Override // androidx.compose.runtime.Composer
    public void collectParameterInformation() {
        this.forceRecomposeScopes = true;
    }

    @Override // androidx.compose.runtime.Composer
    public Object consume(CompositionLocal compositionLocal) {
        Intrinsics.A03(compositionLocal, 0);
        return resolveCompositionLocal(compositionLocal, currentCompositionLocalScope(null));
    }

    @Override // androidx.compose.runtime.Composer
    public void createNode(final Function0 function0) {
        Intrinsics.A03(function0, 0);
        validateNodeExpected();
        if (!getInserting()) {
            ComposerKt.composeRuntimeError("createNode() can only be called when inserting");
            throw null;
        }
        final int i = this.nodeIndexStack.slots[r0.tos - 1];
        SlotWriter slotWriter = this.writer;
        final Anchor anchor = slotWriter.anchor(slotWriter.parent);
        this.groupNodeCount++;
        recordFixup(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$createNode$2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(3);
            }

            public final void invoke(Applier applier, SlotWriter slotWriter2, RememberManager rememberManager) {
                AnonymousClass000.A1L(applier, slotWriter2);
                Object invoke = Function0.this.invoke();
                slotWriter2.updateNode(anchor, invoke);
                applier.insertTopDown(i, invoke);
                applier.down(invoke);
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                return Unit.INSTANCE;
            }
        });
        recordInsertUpFixup(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$createNode$3
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(3);
            }

            public final void invoke(Applier applier, SlotWriter slotWriter2, RememberManager rememberManager) {
                AnonymousClass000.A1L(applier, slotWriter2);
                Object node = slotWriter2.node(Anchor.this);
                applier.up();
                applier.insertBottomUp(i, node);
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                return Unit.INSTANCE;
            }
        });
    }

    @Override // androidx.compose.runtime.Composer
    public void disableReusing() {
        this.reusing = false;
    }

    @Override // androidx.compose.runtime.Composer
    public void endDefaults() {
        end(false);
        RecomposeScopeImpl currentRecomposeScope$runtime_release = getCurrentRecomposeScope$runtime_release();
        if (currentRecomposeScope$runtime_release == null || !currentRecomposeScope$runtime_release.getUsed()) {
            return;
        }
        currentRecomposeScope$runtime_release.setDefaultsInScope(true);
    }

    @Override // androidx.compose.runtime.Composer
    public void endMovableGroup() {
        end(false);
    }

    @Override // androidx.compose.runtime.Composer
    public void endNode() {
        end(true);
    }

    @Override // androidx.compose.runtime.Composer
    public void endProviders() {
        end(false);
        end(false);
        this.providersInvalid = this.providersInvalidStack.pop() != 0;
        this.providerCache = null;
    }

    @Override // androidx.compose.runtime.Composer
    public void endReplaceableGroup() {
        end(false);
    }

    @Override // androidx.compose.runtime.Composer
    public void insertMovableContent(MovableContent movableContent, Object obj) {
        Intrinsics.A03(movableContent, 0);
        invokeMovableContentLambda(movableContent, currentCompositionLocalScope(null), obj, false);
    }

    @Override // androidx.compose.runtime.Composer
    public void insertMovableContentReferences(List list) {
        Intrinsics.A03(list, 0);
        List list2 = this.lateChanges;
        List list3 = this.changes;
        try {
            this.changes = list2;
            record(ComposerKt.resetSlotsInstance);
            int size = list.size();
            for (int i = 0; i < size; i++) {
                Pair pair = (Pair) list.get(i);
                final MovableContentStateReference movableContentStateReference = (MovableContentStateReference) pair.first;
                final MovableContentStateReference movableContentStateReference2 = (MovableContentStateReference) pair.second;
                final Anchor anchor = movableContentStateReference.anchor;
                int anchorIndex = movableContentStateReference.slotTable.anchorIndex(anchor);
                final Ref.IntRef intRef = new Ref.IntRef();
                realizeUps();
                record(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$insertMovableContentReferences$1$1$1
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(3);
                    }

                    public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                        AnonymousClass000.A1L(applier, slotWriter);
                        Ref.IntRef.this.element = ComposerImpl.insertMovableContentReferences$positionToInsert(slotWriter, anchor, applier);
                    }

                    @Override // kotlin.jvm.functions.Function3
                    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                        invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                        return Unit.INSTANCE;
                    }
                });
                if (movableContentStateReference2 == null) {
                    if (Intrinsics.areEqual(movableContentStateReference.slotTable, this.insertTable)) {
                        createFreshInsertTable();
                    }
                    final SlotReader openReader = movableContentStateReference.slotTable.openReader();
                    try {
                        openReader.reposition(anchorIndex);
                        this.writersReaderDelta = anchorIndex;
                        final ArrayList A0v = AnonymousClass000.A0v();
                        recomposeMovableContent(null, null, null, EmptyList.INSTANCE, new Function0() { // from class: androidx.compose.runtime.ComposerImpl$insertMovableContentReferences$1$1$2$1
                            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                            {
                                super(0);
                            }

                            /* renamed from: invoke, reason: collision with other method in class */
                            public final void m7invoke() {
                                ComposerImpl composerImpl = ComposerImpl.this;
                                List list4 = A0v;
                                SlotReader slotReader = openReader;
                                MovableContentStateReference movableContentStateReference3 = movableContentStateReference;
                                List list5 = composerImpl.changes;
                                try {
                                    composerImpl.changes = list4;
                                    SlotReader slotReader2 = composerImpl.reader;
                                    int[] iArr = composerImpl.nodeCountOverrides;
                                    composerImpl.nodeCountOverrides = null;
                                    try {
                                        composerImpl.reader = slotReader;
                                        composerImpl.invokeMovableContentLambda(movableContentStateReference3.content, movableContentStateReference3.locals, movableContentStateReference3.parameter, true);
                                    } finally {
                                        composerImpl.reader = slotReader2;
                                        composerImpl.nodeCountOverrides = iArr;
                                    }
                                } finally {
                                    composerImpl.changes = list5;
                                }
                            }

                            @Override // kotlin.jvm.functions.Function0
                            public /* bridge */ /* synthetic */ Object invoke() {
                                m7invoke();
                                return Unit.INSTANCE;
                            }
                        });
                        if (!A0v.isEmpty()) {
                            record(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$insertMovableContentReferences$1$1$2$2
                                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                {
                                    super(3);
                                }

                                public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                                    AnonymousClass000.A1L(applier, slotWriter);
                                    Intrinsics.A03(rememberManager, 2);
                                    int i2 = Ref.IntRef.this.element;
                                    if (i2 > 0) {
                                        applier = new OffsetApplier(applier, i2);
                                    }
                                    List list4 = A0v;
                                    int size2 = list4.size();
                                    for (int i3 = 0; i3 < size2; i3++) {
                                        ((Function3) list4.get(i3)).invoke(applier, slotWriter, rememberManager);
                                    }
                                }

                                @Override // kotlin.jvm.functions.Function3
                                public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                                    invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                                    return Unit.INSTANCE;
                                }
                            });
                        }
                        openReader.close();
                    } catch (Throwable th) {
                        openReader.close();
                        throw th;
                    }
                } else {
                    final List collectNodesFrom = ComposerKt.collectNodesFrom(movableContentStateReference2.slotTable, movableContentStateReference2.anchor);
                    if (C02000zV.A1Y(collectNodesFrom)) {
                        record(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$insertMovableContentReferences$1$1$3
                            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                            {
                                super(3);
                            }

                            public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                                Intrinsics.A03(applier, 0);
                                int i2 = Ref.IntRef.this.element;
                                List list4 = collectNodesFrom;
                                int size2 = list4.size();
                                for (int i3 = 0; i3 < size2; i3++) {
                                    Object obj = list4.get(i3);
                                    int i4 = i2 + i3;
                                    applier.insertBottomUp(i4, obj);
                                    applier.insertTopDown(i4, obj);
                                }
                            }

                            @Override // kotlin.jvm.functions.Function3
                            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                                invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                                return Unit.INSTANCE;
                            }
                        });
                        int anchorIndex2 = this.slotTable.anchorIndex(anchor);
                        updateNodeCount(anchorIndex2, updatedNodeCount(anchorIndex2) + collectNodesFrom.size());
                    }
                    record(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$insertMovableContentReferences$1$1$4
                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                        {
                            super(3);
                        }

                        public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                            RecomposeScopeImpl recomposeScopeImpl;
                            Intrinsics.A03(slotWriter, 1);
                            MovableContentState movableContentStateResolve$runtime_release = ComposerImpl.this.parentContext.movableContentStateResolve$runtime_release(movableContentStateReference2);
                            if (movableContentStateResolve$runtime_release == null) {
                                ComposerKt.composeRuntimeError("Could not resolve state for movable content");
                                throw null;
                            }
                            List moveIntoGroupFrom = slotWriter.moveIntoGroupFrom(1, movableContentStateResolve$runtime_release.slotTable, 1);
                            if (C02000zV.A1Y(moveIntoGroupFrom)) {
                                CompositionImpl compositionImpl = (CompositionImpl) movableContentStateReference.composition;
                                int size2 = moveIntoGroupFrom.size();
                                for (int i2 = 0; i2 < size2; i2++) {
                                    Object slot = slotWriter.slot((Anchor) moveIntoGroupFrom.get(i2), 0);
                                    if ((slot instanceof RecomposeScopeImpl) && (recomposeScopeImpl = (RecomposeScopeImpl) slot) != null) {
                                        recomposeScopeImpl.adoptedBy(compositionImpl);
                                    }
                                }
                            }
                        }

                        @Override // kotlin.jvm.functions.Function3
                        public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                            invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                            return Unit.INSTANCE;
                        }
                    });
                    SlotTable slotTable = movableContentStateReference2.slotTable;
                    SlotReader openReader2 = slotTable.openReader();
                    try {
                        SlotReader slotReader = this.reader;
                        int[] iArr = this.nodeCountOverrides;
                        this.nodeCountOverrides = null;
                        try {
                            this.reader = openReader2;
                            int anchorIndex3 = slotTable.anchorIndex(movableContentStateReference2.anchor);
                            openReader2.reposition(anchorIndex3);
                            this.writersReaderDelta = anchorIndex3;
                            final ArrayList A0v2 = AnonymousClass000.A0v();
                            List list4 = this.changes;
                            try {
                                this.changes = A0v2;
                                recomposeMovableContent(movableContentStateReference2.composition, movableContentStateReference.composition, Integer.valueOf(openReader2.currentGroup), movableContentStateReference2.invalidations, new Function0() { // from class: androidx.compose.runtime.ComposerImpl$insertMovableContentReferences$1$1$5$1$1$1
                                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                    {
                                        super(0);
                                    }

                                    /* renamed from: invoke, reason: collision with other method in class */
                                    public final void m8invoke() {
                                        ComposerImpl composerImpl = ComposerImpl.this;
                                        MovableContentStateReference movableContentStateReference3 = movableContentStateReference;
                                        composerImpl.invokeMovableContentLambda(movableContentStateReference3.content, movableContentStateReference3.locals, movableContentStateReference3.parameter, true);
                                    }

                                    @Override // kotlin.jvm.functions.Function0
                                    public /* bridge */ /* synthetic */ Object invoke() {
                                        m8invoke();
                                        return Unit.INSTANCE;
                                    }
                                });
                                this.changes = list4;
                                if (!A0v2.isEmpty()) {
                                    record(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$insertMovableContentReferences$1$1$5$1$2
                                        /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                                        {
                                            super(3);
                                        }

                                        public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                                            AnonymousClass000.A1L(applier, slotWriter);
                                            Intrinsics.A03(rememberManager, 2);
                                            int i2 = Ref.IntRef.this.element;
                                            if (i2 > 0) {
                                                applier = new OffsetApplier(applier, i2);
                                            }
                                            List list5 = A0v2;
                                            int size2 = list5.size();
                                            for (int i3 = 0; i3 < size2; i3++) {
                                                ((Function3) list5.get(i3)).invoke(applier, slotWriter, rememberManager);
                                            }
                                        }

                                        @Override // kotlin.jvm.functions.Function3
                                        public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                                            invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                                            return Unit.INSTANCE;
                                        }
                                    });
                                }
                            } catch (Throwable th2) {
                                this.changes = list4;
                                throw th2;
                            }
                        } finally {
                            this.reader = slotReader;
                            this.nodeCountOverrides = iArr;
                        }
                    } finally {
                        openReader2.close();
                    }
                }
                record(ComposerKt.skipToGroupEndInstance);
            }
            record(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$insertMovableContentReferences$1$2
                @Override // kotlin.jvm.functions.Function3
                public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                    invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                    return Unit.INSTANCE;
                }

                public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                    ComposerImpl.insertMovableContentReferences$positionToParentOf(slotWriter, applier, AnonymousClass000.A1Y(applier, slotWriter) ? 1 : 0);
                    slotWriter.endGroup();
                }
            });
            this.writersReaderDelta = 0;
            this.changes = list3;
            cleanUpCompose();
        } catch (Throwable th3) {
            this.changes = list3;
            throw th3;
        }
    }

    public final void prepareCompose$runtime_release(Function0 function0) {
        Intrinsics.A03(function0, 0);
        if (!(!this.isComposing)) {
            ComposerKt.composeRuntimeError("Preparing a composition while composing is not supported");
            throw null;
        }
        this.isComposing = true;
        try {
            function0.invoke();
        } finally {
            this.isComposing = false;
        }
    }

    public final boolean recompose$runtime_release(IdentityArrayMap identityArrayMap) {
        Intrinsics.A03(identityArrayMap, 0);
        if (!this.changes.isEmpty()) {
            ComposerKt.composeRuntimeError("Expected applyChanges() to have been called");
            throw null;
        }
        if (!AnonymousClass000.A1U(identityArrayMap.size) && !C02000zV.A1Y(this.invalidations) && !this.forciblyRecompose) {
            return false;
        }
        doCompose(identityArrayMap, null);
        return C02000zV.A1Y(this.changes);
    }

    @Override // androidx.compose.runtime.Composer
    public void recordSideEffect(final Function0 function0) {
        Intrinsics.A03(function0, 0);
        record(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$recordSideEffect$1
            {
                super(3);
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                return Unit.INSTANCE;
            }

            public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                Intrinsics.A03(rememberManager, 2);
                rememberManager.sideEffect(Function0.this);
            }
        });
    }

    @Override // androidx.compose.runtime.Composer
    public void recordUsed(RecomposeScope recomposeScope) {
        RecomposeScopeImpl recomposeScopeImpl;
        Intrinsics.A03(recomposeScope, 0);
        if (!(recomposeScope instanceof RecomposeScopeImpl) || (recomposeScopeImpl = (RecomposeScopeImpl) recomposeScope) == null) {
            return;
        }
        recomposeScopeImpl.setUsed(true);
    }

    public final void setInsertTable$runtime_release(SlotTable slotTable) {
        Intrinsics.A03(slotTable, 0);
        this.insertTable = slotTable;
    }

    @Override // androidx.compose.runtime.Composer
    public void sourceInformation(String str) {
        Intrinsics.A03(str, 0);
        if (getInserting()) {
            this.writer.insertAux(str);
        }
    }

    @Override // androidx.compose.runtime.Composer
    public void sourceInformationMarkerEnd() {
        end(false);
    }

    @Override // androidx.compose.runtime.Composer
    public void sourceInformationMarkerStart(int i, String str) {
        Intrinsics.A03(str, 1);
        start(i, null, false, str);
    }

    @Override // androidx.compose.runtime.Composer
    public void startDefaults() {
        start(ComposerKt.defaultsKey, null, false, null);
    }

    @Override // androidx.compose.runtime.Composer
    public void startMovableGroup(int i, Object obj) {
        start(i, obj, false, null);
    }

    @Override // androidx.compose.runtime.Composer
    public void startProviders(final ProvidedValue[] providedValueArr) {
        PersistentMap updateProviderMapGroup;
        boolean z;
        Intrinsics.A03(providedValueArr, 0);
        final PersistentMap currentCompositionLocalScope = currentCompositionLocalScope(null);
        startGroup(ComposerKt.providerKey, ComposerKt.provider);
        startGroup(203, ComposerKt.providerValues);
        PersistentMap persistentMap = (PersistentMap) ActualJvm_jvmKt.invokeComposableForResult(this, new Function2() { // from class: androidx.compose.runtime.ComposerImpl$startProviders$currentProviders$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(2);
            }

            public final PersistentMap invoke(Composer composer, int i) {
                composer.startReplaceableGroup(935231726);
                PersistentMap compositionLocalMapOf = ComposerKt.compositionLocalMapOf(providedValueArr, currentCompositionLocalScope, composer, 8);
                composer.endReplaceableGroup();
                return compositionLocalMapOf;
            }

            @Override // kotlin.jvm.functions.Function2
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                return invoke((Composer) obj, AnonymousClass001.A07(obj2));
            }
        });
        end(false);
        if (!getInserting()) {
            SlotReader slotReader = this.reader;
            int i = slotReader.currentGroup;
            Object groupGet = slotReader.groupGet(i, 0);
            if (groupGet != null) {
                PersistentMap persistentMap2 = (PersistentMap) groupGet;
                Object groupGet2 = slotReader.groupGet(i, 1);
                if (groupGet2 != null) {
                    if (!getSkipping() || !groupGet2.equals(persistentMap)) {
                        updateProviderMapGroup = updateProviderMapGroup(currentCompositionLocalScope, persistentMap);
                        z = !Intrinsics.areEqual(updateProviderMapGroup, persistentMap2);
                        if (z && !getInserting()) {
                            this.providerUpdates.put(Integer.valueOf(this.reader.currentGroup), updateProviderMapGroup);
                        }
                        this.providersInvalidStack.push(this.providersInvalid ? 1 : 0);
                        this.providersInvalid = z;
                        this.providerCache = updateProviderMapGroup;
                        start(202, ComposerKt.compositionLocalMap, false, updateProviderMapGroup);
                    }
                    skipGroup();
                    updateProviderMapGroup = persistentMap2;
                }
            }
            throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap<androidx.compose.runtime.CompositionLocal<kotlin.Any?>, androidx.compose.runtime.State<kotlin.Any?>>{ androidx.compose.runtime.ComposerKt.CompositionLocalMap }");
        }
        updateProviderMapGroup = updateProviderMapGroup(currentCompositionLocalScope, persistentMap);
        this.writerHasAProvider = true;
        z = false;
        this.providersInvalidStack.push(this.providersInvalid ? 1 : 0);
        this.providersInvalid = z;
        this.providerCache = updateProviderMapGroup;
        start(202, ComposerKt.compositionLocalMap, false, updateProviderMapGroup);
    }

    @Override // androidx.compose.runtime.Composer
    public void startReplaceableGroup(int i) {
        start(i, null, false, null);
    }

    @Override // androidx.compose.runtime.Composer
    public Composer startRestartGroup(int i) {
        start(i, null, false, null);
        addRecomposeScope();
        return this;
    }

    @Override // androidx.compose.runtime.Composer
    public void startReusableNode() {
        start(125, null, true, null);
        this.nodeExpected = true;
    }

    public final boolean tryImminentInvalidation$runtime_release(RecomposeScopeImpl recomposeScopeImpl, Object obj) {
        Intrinsics.A03(recomposeScopeImpl, 0);
        Anchor anchor = recomposeScopeImpl.anchor;
        if (anchor == null) {
            return false;
        }
        SlotTable slotTable = this.slotTable;
        Intrinsics.A03(slotTable, 0);
        int anchorIndex = slotTable.anchorIndex(anchor);
        if (!this.isComposing || anchorIndex < this.reader.currentGroup) {
            return false;
        }
        ComposerKt.insertIfMissing(this.invalidations, anchorIndex, recomposeScopeImpl, obj);
        return true;
    }

    private final int compoundKeyOf(int i, int i2, int i3) {
        if (i == i2) {
            return i3;
        }
        int groupCompoundKeyPart = groupCompoundKeyPart(this.reader, i);
        return groupCompoundKeyPart == 126665345 ? MovableContentKt.movableContentKey : Integer.rotateLeft(compoundKeyOf(C02000zV.A02(i, this.reader.groups), i2, i3), 3) ^ groupCompoundKeyPart;
    }

    private final void createFreshInsertTable() {
        ComposerKt.runtimeCheck(this.writer.closed);
        SlotTable slotTable = new SlotTable();
        this.insertTable = slotTable;
        SlotWriter openWriter = slotTable.openWriter();
        openWriter.close();
        this.writer = openWriter;
    }

    private final PersistentMap currentCompositionLocalScope(Integer num) {
        PersistentMap persistentMap;
        Object groupAux;
        PersistentMap persistentMap2;
        if (num == null && (persistentMap2 = this.providerCache) != null) {
            return persistentMap2;
        }
        if (getInserting() && this.writerHasAProvider) {
            SlotWriter slotWriter = this.writer;
            int i = slotWriter.parent;
            while (i > 0) {
                if (slotWriter.groupKey(i) == 202 && Intrinsics.areEqual(slotWriter.groupObjectKey(i), ComposerKt.compositionLocalMap)) {
                    groupAux = this.writer.groupAux(i);
                    break;
                }
                slotWriter = this.writer;
                i = slotWriter.parent(i);
            }
        }
        SlotReader slotReader = this.reader;
        if (slotReader.groupsSize > 0) {
            int intValue = num != null ? num.intValue() : slotReader.parent;
            while (intValue > 0) {
                int i2 = intValue * 5;
                if (slotReader.groups[i2] == 202 && Intrinsics.areEqual(slotReader.groupObjectKey(intValue), ComposerKt.compositionLocalMap)) {
                    persistentMap = (PersistentMap) this.providerUpdates.get(Integer.valueOf(intValue));
                    if (persistentMap == null) {
                        groupAux = this.reader.groupAux(intValue);
                        if (groupAux == null) {
                            throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.external.kotlinx.collections.immutable.PersistentMap<androidx.compose.runtime.CompositionLocal<kotlin.Any?>, androidx.compose.runtime.State<kotlin.Any?>>{ androidx.compose.runtime.ComposerKt.CompositionLocalMap }");
                        }
                        persistentMap = (PersistentMap) groupAux;
                    }
                    this.providerCache = persistentMap;
                    return persistentMap;
                }
                slotReader = this.reader;
                intValue = slotReader.groups[i2 + 2];
            }
        }
        persistentMap = this.parentProvider;
        this.providerCache = persistentMap;
        return persistentMap;
    }

    public static /* synthetic */ PersistentMap currentCompositionLocalScope$default(ComposerImpl composerImpl, Integer num, int i, Object obj) {
        if ((i & 1) != 0) {
            num = null;
        }
        return composerImpl.currentCompositionLocalScope(num);
    }

    /* JADX WARN: Code restructure failed: missing block: B:14:0x0085, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0044, code lost:
    
        r1 = r9.invalidations;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x004a, code lost:
    
        if (r1.size() <= 1) goto L15;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x004c, code lost:
    
        kotlin.collections.CollectionsKt__MutableCollectionsJVMKt.sortWith(r1, new androidx.compose.runtime.ComposerImpl$doCompose$lambda37$$inlined$sortBy$1());
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0054, code lost:
    
        r9.nodeIndex = 0;
        r9.isComposing = true;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0058, code lost:
    
        startRoot();
        r3 = nextSlot();
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x005f, code lost:
    
        if (r3 == r11) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x0061, code lost:
    
        if (r11 == null) goto L20;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0063, code lost:
    
        updateValue(r11);
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0066, code lost:
    
        androidx.compose.runtime.SnapshotStateKt__DerivedStateKt.observeDerivedStateRecalculations(new androidx.compose.runtime.ComposerImpl$doCompose$2$3(r9), new androidx.compose.runtime.ComposerImpl$doCompose$2$4(r9), new androidx.compose.runtime.ComposerImpl$doCompose$2$5(r11, r9, r3));
        endRoot();
     */
    /* JADX WARN: Code restructure failed: missing block: B:30:0x007b, code lost:
    
        r9.isComposing = false;
        r9.invalidations.clear();
     */
    /* JADX WARN: Code restructure failed: missing block: B:32:0x0086, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0087, code lost:
    
        r9.isComposing = false;
        r9.invalidations.clear();
        abortRoot();
     */
    /* JADX WARN: Code restructure failed: missing block: B:34:?, code lost:
    
        throw r1;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final void doCompose(androidx.compose.runtime.collection.IdentityArrayMap r10, final kotlin.jvm.functions.Function2 r11) {
        /*
            r9 = this;
            boolean r0 = r9.isComposing
            r6 = 1
            r0 = r0 ^ 1
            if (r0 == 0) goto L9e
            java.lang.String r0 = "Compose:recompose"
            android.os.Trace.beginSection(r0)
            androidx.compose.runtime.snapshots.Snapshot r0 = androidx.compose.runtime.snapshots.SnapshotKt.currentSnapshot()     // Catch: java.lang.Throwable -> L99
            r9.snapshot = r0     // Catch: java.lang.Throwable -> L99
            int r0 = r0.getId()     // Catch: java.lang.Throwable -> L99
            r9.compositionToken = r0     // Catch: java.lang.Throwable -> L99
            java.util.HashMap r0 = r9.providerUpdates     // Catch: java.lang.Throwable -> L99
            r0.clear()     // Catch: java.lang.Throwable -> L99
            int r8 = r10.size     // Catch: java.lang.Throwable -> L99
            r4 = 0
            r7 = 0
        L21:
            if (r7 >= r8) goto L44
            java.lang.Object[] r0 = r10.keys     // Catch: java.lang.Throwable -> L99
            r5 = r0[r7]     // Catch: java.lang.Throwable -> L99
            if (r5 == 0) goto L92
            java.lang.Object[] r0 = r10.values     // Catch: java.lang.Throwable -> L99
            r3 = r0[r7]     // Catch: java.lang.Throwable -> L99
            androidx.compose.runtime.collection.IdentityArraySet r3 = (androidx.compose.runtime.collection.IdentityArraySet) r3     // Catch: java.lang.Throwable -> L99
            androidx.compose.runtime.RecomposeScopeImpl r5 = (androidx.compose.runtime.RecomposeScopeImpl) r5     // Catch: java.lang.Throwable -> L99
            androidx.compose.runtime.Anchor r0 = r5.anchor     // Catch: java.lang.Throwable -> L99
            if (r0 == 0) goto L82
            int r2 = r0.location     // Catch: java.lang.Throwable -> L99
            java.util.List r1 = r9.invalidations     // Catch: java.lang.Throwable -> L99
            androidx.compose.runtime.Invalidation r0 = new androidx.compose.runtime.Invalidation     // Catch: java.lang.Throwable -> L99
            r0.<init>(r5, r2, r3)     // Catch: java.lang.Throwable -> L99
            r1.add(r0)     // Catch: java.lang.Throwable -> L99
            int r7 = r7 + 1
            goto L21
        L44:
            java.util.List r1 = r9.invalidations     // Catch: java.lang.Throwable -> L99
            int r0 = r1.size()     // Catch: java.lang.Throwable -> L99
            if (r0 <= r6) goto L54
            androidx.compose.runtime.ComposerImpl$doCompose$lambda-37$$inlined$sortBy$1 r0 = new androidx.compose.runtime.ComposerImpl$doCompose$lambda-37$$inlined$sortBy$1     // Catch: java.lang.Throwable -> L99
            r0.<init>()     // Catch: java.lang.Throwable -> L99
            kotlin.collections.CollectionsKt__MutableCollectionsJVMKt.sortWith(r1, r0)     // Catch: java.lang.Throwable -> L99
        L54:
            r9.nodeIndex = r4     // Catch: java.lang.Throwable -> L99
            r9.isComposing = r6     // Catch: java.lang.Throwable -> L99
            r9.startRoot()     // Catch: java.lang.Throwable -> L86
            java.lang.Object r3 = r9.nextSlot()     // Catch: java.lang.Throwable -> L86
            if (r3 == r11) goto L66
            if (r11 == 0) goto L66
            r9.updateValue(r11)     // Catch: java.lang.Throwable -> L86
        L66:
            androidx.compose.runtime.ComposerImpl$doCompose$2$3 r2 = new androidx.compose.runtime.ComposerImpl$doCompose$2$3     // Catch: java.lang.Throwable -> L86
            r2.<init>()     // Catch: java.lang.Throwable -> L86
            androidx.compose.runtime.ComposerImpl$doCompose$2$4 r1 = new androidx.compose.runtime.ComposerImpl$doCompose$2$4     // Catch: java.lang.Throwable -> L86
            r1.<init>()     // Catch: java.lang.Throwable -> L86
            androidx.compose.runtime.ComposerImpl$doCompose$2$5 r0 = new androidx.compose.runtime.ComposerImpl$doCompose$2$5     // Catch: java.lang.Throwable -> L86
            r0.<init>()     // Catch: java.lang.Throwable -> L86
            androidx.compose.runtime.SnapshotStateKt__DerivedStateKt.observeDerivedStateRecalculations(r2, r1, r0)     // Catch: java.lang.Throwable -> L86
            r9.endRoot()     // Catch: java.lang.Throwable -> L86
            r9.isComposing = r4     // Catch: java.lang.Throwable -> L99
            java.util.List r0 = r9.invalidations     // Catch: java.lang.Throwable -> L99
            r0.clear()     // Catch: java.lang.Throwable -> L99
        L82:
            android.os.Trace.endSection()
            return
        L86:
            r1 = move-exception
            r9.isComposing = r4     // Catch: java.lang.Throwable -> L99
            java.util.List r0 = r9.invalidations     // Catch: java.lang.Throwable -> L99
            r0.clear()     // Catch: java.lang.Throwable -> L99
            r9.abortRoot()     // Catch: java.lang.Throwable -> L99
            goto L98
        L92:
            java.lang.String r0 = "null cannot be cast to non-null type Key of androidx.compose.runtime.collection.IdentityArrayMap"
            java.lang.NullPointerException r1 = X.AnonymousClass001.A0l(r0)     // Catch: java.lang.Throwable -> L99
        L98:
            throw r1     // Catch: java.lang.Throwable -> L99
        L99:
            r0 = move-exception
            android.os.Trace.endSection()
            throw r0
        L9e:
            java.lang.String r0 = "Reentrant composition is not supported"
            androidx.compose.runtime.ComposerKt.composeRuntimeError(r0)
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.ComposerImpl.doCompose(androidx.compose.runtime.collection.IdentityArrayMap, kotlin.jvm.functions.Function2):void");
    }

    private final void doRecordDownsFor(int i, int i2) {
        if (i <= 0 || i == i2) {
            return;
        }
        SlotReader slotReader = this.reader;
        doRecordDownsFor(C02000zV.A02(i, slotReader.groups), i2);
        if (SlotTableKt.isNode(slotReader.groups, i)) {
            recordDown(slotReader.node(i));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void end(boolean z) {
        int i;
        Object groupObjectKey;
        Object groupAux;
        if (getInserting()) {
            SlotWriter slotWriter = this.writer;
            int i2 = slotWriter.parent;
            i = slotWriter.groupKey(i2);
            groupObjectKey = slotWriter.groupObjectKey(i2);
            groupAux = slotWriter.groupAux(i2);
        } else {
            SlotReader slotReader = this.reader;
            int i3 = slotReader.parent;
            i = slotReader.groups[i3 * 5];
            groupObjectKey = slotReader.groupObjectKey(i3);
            groupAux = slotReader.groupAux(i3);
        }
        updateCompoundKeyWhenWeExitGroup(i, groupObjectKey, groupAux);
        int i4 = this.groupNodeCount;
        Pending pending = this.pending;
        if (pending != null && pending.keyInfos.size() > 0) {
            List list = pending.keyInfos;
            List list2 = pending.usedKeys;
            Set fastToSet = ListUtilsKt.fastToSet(list2);
            LinkedHashSet linkedHashSet = new LinkedHashSet();
            int size = list2.size();
            int size2 = list.size();
            int i5 = 0;
            int i6 = 0;
            int i7 = 0;
            while (i5 < size2) {
                KeyInfo keyInfo = (KeyInfo) list.get(i5);
                if (!fastToSet.contains(keyInfo)) {
                    recordRemoveNode(pending.nodePositionOf(keyInfo) + pending.startIndex, keyInfo.nodes);
                    pending.updateNodeCount(keyInfo.location, 0);
                    int i8 = keyInfo.location;
                    recordReaderMoving(i8);
                    this.reader.reposition(i8);
                    recordDelete();
                    SlotReader slotReader2 = this.reader;
                    slotReader2.skipGroup();
                    List list3 = this.invalidations;
                    int i9 = keyInfo.location;
                    ComposerKt.removeRange(list3, i9, C02000zV.A03(i9, slotReader2.groups) + i9);
                } else if (!linkedHashSet.contains(keyInfo)) {
                    if (i6 < size) {
                        KeyInfo keyInfo2 = (KeyInfo) list2.get(i6);
                        if (keyInfo2 != keyInfo) {
                            int nodePositionOf = pending.nodePositionOf(keyInfo2);
                            linkedHashSet.add(keyInfo2);
                            if (nodePositionOf != i7) {
                                int updatedNodeCountOf = pending.updatedNodeCountOf(keyInfo2);
                                int i10 = pending.startIndex;
                                recordMoveNode(i10 + nodePositionOf, i10 + i7, updatedNodeCountOf);
                                pending.registerMoveNode(nodePositionOf, i7, updatedNodeCountOf);
                            }
                        } else {
                            i5++;
                        }
                        i6++;
                        i7 += pending.updatedNodeCountOf(keyInfo2);
                    }
                }
                i5++;
            }
            realizeMovement();
            if (list.size() > 0) {
                SlotReader slotReader3 = this.reader;
                recordReaderMoving(slotReader3.currentEnd);
                slotReader3.skipToGroupEnd();
            }
        }
        int i11 = this.nodeIndex;
        while (true) {
            SlotReader slotReader4 = this.reader;
            if (slotReader4.isGroupEnd()) {
                break;
            }
            int i12 = slotReader4.currentGroup;
            recordDelete();
            recordRemoveNode(i11, this.reader.skipGroup());
            ComposerKt.removeRange(this.invalidations, i12, this.reader.currentGroup);
        }
        boolean inserting = getInserting();
        if (inserting) {
            if (z) {
                registerInsertUpFixup();
                i4 = 1;
            }
            SlotReader slotReader5 = this.reader;
            slotReader5.endEmpty();
            SlotWriter slotWriter2 = this.writer;
            int i13 = slotWriter2.parent;
            slotWriter2.endGroup();
            if (!AnonymousClass000.A1U(slotReader5.emptyCount)) {
                int i14 = (-2) - i13;
                slotWriter2.endInsert();
                this.writer.close();
                recordInsert(this.insertAnchor);
                this.inserting = false;
                if (!this.slotTable.isEmpty()) {
                    updateNodeCount(i14, 0);
                    updateNodeCountOverrides(i14, i4);
                }
            }
        } else {
            if (z) {
                recordUp();
            }
            recordEndGroup();
            int i15 = this.reader.parent;
            if (i4 != updatedNodeCount(i15)) {
                updateNodeCountOverrides(i15, i4);
            }
            if (z) {
                i4 = 1;
            }
            this.reader.endGroup();
            realizeMovement();
        }
        exitGroup(i4, inserting);
    }

    private final void ensureWriter() {
        if (this.writer.closed) {
            SlotWriter openWriter = this.insertTable.openWriter();
            this.writer = openWriter;
            openWriter.skipToGroupEnd();
            this.writerHasAProvider = false;
            this.providerCache = null;
        }
    }

    private final void enterGroup(boolean z, Pending pending) {
        this.pendingStack.push(this.pending);
        this.pending = pending;
        this.nodeIndexStack.push(this.nodeIndex);
        if (z) {
            this.nodeIndex = 0;
        }
        this.groupNodeCountStack.push(this.groupNodeCount);
        this.groupNodeCount = 0;
    }

    private final void exitGroup(int i, boolean z) {
        Pending pending = (Pending) this.pendingStack.pop();
        if (pending != null && !z) {
            pending.groupIndex++;
        }
        this.pending = pending;
        this.nodeIndex = this.nodeIndexStack.pop() + i;
        this.groupNodeCount = this.groupNodeCountStack.pop() + i;
    }

    private final Object getNode(SlotReader slotReader) {
        return slotReader.node(slotReader.parent);
    }

    private final int groupCompoundKeyPart(SlotReader slotReader, int i) {
        Object groupAux;
        int[] iArr = slotReader.groups;
        if (SlotTableKt.hasObjectKey(iArr, i)) {
            groupAux = slotReader.groupObjectKey(i);
            if (groupAux == null) {
                return 0;
            }
            if (groupAux instanceof Enum) {
                return ((Enum) groupAux).ordinal();
            }
            if (groupAux instanceof MovableContent) {
                return MovableContentKt.movableContentKey;
            }
        } else {
            int i2 = iArr[i * 5];
            if (i2 != 207 || (groupAux = slotReader.groupAux(i)) == null) {
                return i2;
            }
            if (groupAux.equals(Composer.Companion.Empty)) {
                return i2;
            }
        }
        return groupAux.hashCode();
    }

    public static final int insertMovableContentReferences$currentNodeIndex(SlotWriter slotWriter) {
        int i = slotWriter.currentGroup;
        int i2 = slotWriter.parent;
        while (i2 >= 0 && !slotWriter.isNode(i2)) {
            i2 = slotWriter.parent(i2);
        }
        int i3 = i2 + 1;
        int i4 = 0;
        while (i3 < i) {
            boolean indexInGroup = slotWriter.indexInGroup(i, i3);
            boolean isNode = slotWriter.isNode(i3);
            if (indexInGroup) {
                if (isNode) {
                    i4 = 0;
                }
                i3++;
            } else {
                i4 += isNode ? 1 : slotWriter.nodeCount(i3);
                i3 += slotWriter.groupSize(i3);
            }
        }
        return i4;
    }

    private final int nodeIndexOf(int i, int i2, int i3, int i4) {
        int i5;
        int[] iArr = this.reader.groups;
        int i6 = i2 * 5;
        while (true) {
            i5 = iArr[i6 + 2];
            if (i5 == i3 || SlotTableKt.isNode(iArr, i5)) {
                break;
            }
            i6 = i5 * 5;
        }
        if (SlotTableKt.isNode(iArr, i5)) {
            i4 = 0;
        }
        if (i5 != i2) {
            int updatedNodeCount = (updatedNodeCount(i5) - SlotTableKt.nodeCount(this.reader.groups, i2)) + i4;
            loop1: while (i4 < updatedNodeCount && i5 != i) {
                i5++;
                while (i5 < i) {
                    int A03 = C02000zV.A03(i5, this.reader.groups) + i5;
                    if (i >= A03) {
                        i4 += updatedNodeCount(i5);
                        i5 = A03;
                    }
                }
                break loop1;
            }
        }
        return i4;
    }

    private final void realizeDowns(final Object[] objArr) {
        record(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$realizeDowns$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(3);
            }

            public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                Intrinsics.A03(applier, 0);
                int length = objArr.length;
                for (int i = 0; i < length; i++) {
                    applier.down(objArr[i]);
                }
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                return Unit.INSTANCE;
            }
        });
    }

    private final void realizeMovement() {
        final int i = this.previousCount;
        this.previousCount = 0;
        if (i > 0) {
            final int i2 = this.previousRemove;
            if (i2 >= 0) {
                this.previousRemove = -1;
                recordApplierOperation(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$realizeMovement$1
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(3);
                    }

                    @Override // kotlin.jvm.functions.Function3
                    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                        invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                        return Unit.INSTANCE;
                    }

                    public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                        Intrinsics.A03(applier, 0);
                        applier.remove(i2, i);
                    }
                });
                return;
            }
            final int i3 = this.previousMoveFrom;
            this.previousMoveFrom = -1;
            final int i4 = this.previousMoveTo;
            this.previousMoveTo = -1;
            recordApplierOperation(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$realizeMovement$2
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(3);
                }

                public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                    Intrinsics.A03(applier, 0);
                    applier.move(i3, i4, i);
                }

                @Override // kotlin.jvm.functions.Function3
                public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                    invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                    return Unit.INSTANCE;
                }
            });
        }
    }

    private final void realizeOperationLocation(boolean z) {
        SlotReader slotReader = this.reader;
        int i = z ? slotReader.parent : slotReader.currentGroup;
        final int i2 = i - this.writersReaderDelta;
        if (i2 < 0) {
            ComposerKt.composeRuntimeError("Tried to seek backward");
            throw null;
        }
        if (i2 > 0) {
            record(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$realizeOperationLocation$2
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(3);
                }

                @Override // kotlin.jvm.functions.Function3
                public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                    invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                    return Unit.INSTANCE;
                }

                public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                    Intrinsics.A03(slotWriter, 1);
                    slotWriter.advanceBy(i2);
                }
            });
            this.writersReaderDelta = i;
        }
    }

    public static /* synthetic */ void realizeOperationLocation$default(ComposerImpl composerImpl, boolean z, int i, Object obj) {
        if ((i & 1) != 0) {
            z = false;
        }
        composerImpl.realizeOperationLocation(z);
    }

    private final void realizeUps() {
        final int i = this.pendingUps;
        if (i > 0) {
            this.pendingUps = 0;
            record(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$realizeUps$1
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(3);
                }

                public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                    Intrinsics.A03(applier, 0);
                    int i2 = i;
                    for (int i3 = 0; i3 < i2; i3++) {
                        applier.up();
                    }
                }

                @Override // kotlin.jvm.functions.Function3
                public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                    invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                    return Unit.INSTANCE;
                }
            });
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x004c, code lost:
    
        if (r0 == null) goto L20;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final java.lang.Object recomposeMovableContent(androidx.compose.runtime.ControlledComposition r9, androidx.compose.runtime.ControlledComposition r10, java.lang.Integer r11, java.util.List r12, kotlin.jvm.functions.Function0 r13) {
        /*
            r8 = this;
            boolean r4 = r8.implicitRootStart
            boolean r3 = r8.isComposing
            int r2 = r8.nodeIndex
            r7 = 0
            r8.implicitRootStart = r7     // Catch: java.lang.Throwable -> L59
            r0 = 1
            r8.isComposing = r0     // Catch: java.lang.Throwable -> L59
            r8.nodeIndex = r7     // Catch: java.lang.Throwable -> L59
            int r6 = r12.size()     // Catch: java.lang.Throwable -> L59
        L12:
            if (r7 >= r6) goto L3d
            java.lang.Object r0 = r12.get(r7)     // Catch: java.lang.Throwable -> L59
            kotlin.Pair r0 = (kotlin.Pair) r0     // Catch: java.lang.Throwable -> L59
            java.lang.Object r5 = r0.first     // Catch: java.lang.Throwable -> L59
            androidx.compose.runtime.RecomposeScopeImpl r5 = (androidx.compose.runtime.RecomposeScopeImpl) r5     // Catch: java.lang.Throwable -> L59
            java.lang.Object r0 = r0.second     // Catch: java.lang.Throwable -> L59
            androidx.compose.runtime.collection.IdentityArraySet r0 = (androidx.compose.runtime.collection.IdentityArraySet) r0     // Catch: java.lang.Throwable -> L59
            if (r0 == 0) goto L36
            java.util.Iterator r1 = r0.iterator()     // Catch: java.lang.Throwable -> L59
        L28:
            boolean r0 = r1.hasNext()     // Catch: java.lang.Throwable -> L59
            if (r0 == 0) goto L3a
            java.lang.Object r0 = r1.next()     // Catch: java.lang.Throwable -> L59
            r8.tryImminentInvalidation$runtime_release(r5, r0)     // Catch: java.lang.Throwable -> L59
            goto L28
        L36:
            r0 = 0
            r8.tryImminentInvalidation$runtime_release(r5, r0)     // Catch: java.lang.Throwable -> L59
        L3a:
            int r7 = r7 + 1
            goto L12
        L3d:
            if (r9 == 0) goto L4e
            if (r11 == 0) goto L42
            goto L44
        L42:
            r0 = -1
            goto L48
        L44:
            int r0 = r11.intValue()     // Catch: java.lang.Throwable -> L59
        L48:
            java.lang.Object r0 = r9.delegateInvalidations(r10, r0, r13)     // Catch: java.lang.Throwable -> L59
            if (r0 != 0) goto L52
        L4e:
            java.lang.Object r0 = r13.invoke()     // Catch: java.lang.Throwable -> L59
        L52:
            r8.implicitRootStart = r4
            r8.isComposing = r3
            r8.nodeIndex = r2
            return r0
        L59:
            r0 = move-exception
            r8.implicitRootStart = r4
            r8.isComposing = r3
            r8.nodeIndex = r2
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.compose.runtime.ComposerImpl.recomposeMovableContent(androidx.compose.runtime.ControlledComposition, androidx.compose.runtime.ControlledComposition, java.lang.Integer, java.util.List, kotlin.jvm.functions.Function0):java.lang.Object");
    }

    public static /* synthetic */ Object recomposeMovableContent$default(ComposerImpl composerImpl, ControlledComposition controlledComposition, ControlledComposition controlledComposition2, Integer num, List list, Function0 function0, int i, Object obj) {
        if ((i & 1) != 0) {
            controlledComposition = null;
        }
        if ((i & 2) != 0) {
            controlledComposition2 = null;
        }
        if ((i & 4) != 0) {
            num = null;
        }
        if ((i & 8) != 0) {
            list = EmptyList.INSTANCE;
        }
        return composerImpl.recomposeMovableContent(controlledComposition, controlledComposition2, num, list, function0);
    }

    private final void recomposeToGroupEnd() {
        boolean z = this.isComposing;
        this.isComposing = true;
        SlotReader slotReader = this.reader;
        int i = slotReader.parent;
        int i2 = i;
        int A03 = C02000zV.A03(i, slotReader.groups) + i;
        int i3 = this.nodeIndex;
        int compoundKeyHash = getCompoundKeyHash();
        int i4 = this.groupNodeCount;
        Invalidation firstInRange = ComposerKt.firstInRange(this.invalidations, slotReader.currentGroup, A03);
        boolean z2 = false;
        while (firstInRange != null) {
            int i5 = firstInRange.location;
            ComposerKt.removeLocation(this.invalidations, i5);
            if (firstInRange.isInvalid()) {
                SlotReader slotReader2 = this.reader;
                slotReader2.reposition(i5);
                i = slotReader2.currentGroup;
                recordUpsAndDowns(i2, i, i);
                this.nodeIndex = nodeIndexOf(i5, i, i, i3);
                i2 = i;
                this.compoundKeyHash = compoundKeyOf(C02000zV.A02(i, this.reader.groups), i, compoundKeyHash);
                this.providerCache = null;
                firstInRange.scope.compose(this);
                this.providerCache = null;
                this.reader.restoreParent(i);
                z2 = true;
            } else {
                Stack stack = this.invalidateStack;
                RecomposeScopeImpl recomposeScopeImpl = firstInRange.scope;
                stack.push(recomposeScopeImpl);
                recomposeScopeImpl.rereadTrackedInstances();
                this.invalidateStack.pop();
            }
            firstInRange = ComposerKt.firstInRange(this.invalidations, this.reader.currentGroup, A03);
        }
        if (z2) {
            recordUpsAndDowns(i, i, i);
            this.reader.skipToGroupEnd();
            int updatedNodeCount = updatedNodeCount(i);
            this.nodeIndex = i3 + updatedNodeCount;
            this.groupNodeCount = i4 + updatedNodeCount;
        } else {
            skipReaderToGroupEnd();
        }
        this.compoundKeyHash = compoundKeyHash;
        this.isComposing = z;
    }

    private final void record(Function3 function3) {
        this.changes.add(function3);
    }

    private final void recordDelete() {
        reportFreeMovableContent(this.reader.currentGroup);
        recordSlotEditingOperation(ComposerKt.removeCurrentGroupInstance);
        this.writersReaderDelta += this.reader.getGroupSize();
    }

    private final void recordDown(Object obj) {
        this.downNodes.push(obj);
    }

    private final void recordEndGroup() {
        int i = this.reader.parent;
        IntStack intStack = this.startedGroups;
        int peekOr = intStack.peekOr(-1);
        if (peekOr > i) {
            ComposerKt.composeRuntimeError("Missed recording an endGroup");
            throw null;
        }
        if (peekOr == i) {
            intStack.pop();
            recordSlotTableOperation(false, ComposerKt.endGroupInstance);
        }
    }

    private final void recordEndRoot() {
        if (this.startedGroup) {
            recordSlotTableOperation(false, ComposerKt.endGroupInstance);
            this.startedGroup = false;
        }
    }

    private final void recordFixup(Function3 function3) {
        this.insertFixups.add(function3);
    }

    private final void recordInsert(final Anchor anchor) {
        if (this.insertFixups.isEmpty()) {
            final SlotTable slotTable = this.insertTable;
            recordSlotEditingOperation(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$recordInsert$1
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(3);
                }

                public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                    Intrinsics.A03(slotWriter, 1);
                    slotWriter.beginInsert();
                    SlotTable slotTable2 = SlotTable.this;
                    Anchor anchor2 = anchor;
                    Intrinsics.A03(slotTable2, 0);
                    slotWriter.moveFrom(slotTable2, slotTable2.anchorIndex(anchor2));
                    slotWriter.endInsert();
                }

                @Override // kotlin.jvm.functions.Function3
                public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                    invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                    return Unit.INSTANCE;
                }
            });
            return;
        }
        final List mutableList = CollectionsKt___CollectionsKt.toMutableList((Collection) this.insertFixups);
        this.insertFixups.clear();
        realizeUps();
        realizeDowns();
        final SlotTable slotTable2 = this.insertTable;
        recordSlotEditingOperation(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$recordInsert$2
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(3);
            }

            public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                AnonymousClass000.A1L(applier, slotWriter);
                Intrinsics.A03(rememberManager, 2);
                SlotTable slotTable3 = SlotTable.this;
                List list = mutableList;
                SlotWriter openWriter = slotTable3.openWriter();
                try {
                    int size = list.size();
                    for (int i = 0; i < size; i++) {
                        ((Function3) list.get(i)).invoke(applier, openWriter, rememberManager);
                    }
                    openWriter.close();
                    slotWriter.beginInsert();
                    SlotTable slotTable4 = SlotTable.this;
                    Anchor anchor2 = anchor;
                    Intrinsics.A03(slotTable4, 0);
                    slotWriter.moveFrom(slotTable4, slotTable4.anchorIndex(anchor2));
                    slotWriter.endInsert();
                } catch (Throwable th) {
                    openWriter.close();
                    throw th;
                }
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                return Unit.INSTANCE;
            }
        });
    }

    private final void recordInsertUpFixup(Function3 function3) {
        this.insertUpFixups.push(function3);
    }

    private final void recordMoveNode(int i, int i2, int i3) {
        if (i3 > 0) {
            int i4 = this.previousCount;
            if (i4 > 0 && this.previousMoveFrom == i - i4 && this.previousMoveTo == i2 - i4) {
                this.previousCount = i4 + i3;
                return;
            }
            realizeMovement();
            this.previousMoveFrom = i;
            this.previousMoveTo = i2;
            this.previousCount = i3;
        }
    }

    private final void recordReaderMoving(int i) {
        this.writersReaderDelta = i - (this.reader.currentGroup - this.writersReaderDelta);
    }

    private final void recordRemoveNode(int i, int i2) {
        if (i2 > 0) {
            if (i < 0) {
                ComposerKt.composeRuntimeError(C00170Hu.A05("Invalid remove index ", i));
                throw null;
            }
            if (this.previousRemove == i) {
                this.previousCount += i2;
                return;
            }
            realizeMovement();
            this.previousRemove = i;
            this.previousCount = i2;
        }
    }

    private final void recordSlotEditing() {
        int i;
        SlotReader slotReader = this.reader;
        if (slotReader.groupsSize <= 0 || this.startedGroups.peekOr(-1) == (i = slotReader.parent)) {
            return;
        }
        if (!this.startedGroup && this.implicitRootStart) {
            recordSlotTableOperation(false, ComposerKt.startRootGroup);
            this.startedGroup = true;
        }
        final Anchor anchor = slotReader.anchor(i);
        this.startedGroups.push(i);
        recordSlotTableOperation(false, new Function3() { // from class: androidx.compose.runtime.ComposerImpl$recordSlotEditing$1
            {
                super(3);
            }

            @Override // kotlin.jvm.functions.Function3
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                return Unit.INSTANCE;
            }

            public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                Intrinsics.A03(slotWriter, 1);
                slotWriter.ensureStarted(Anchor.this);
            }
        });
    }

    public static /* synthetic */ void recordSlotTableOperation$default(ComposerImpl composerImpl, boolean z, Function3 function3, int i, Object obj) {
        if ((i & 1) != 0) {
            z = false;
        }
        composerImpl.recordSlotTableOperation(z, function3);
    }

    private final void recordUp() {
        Stack stack = this.downNodes;
        if (!stack.backing.isEmpty()) {
            stack.pop();
        } else {
            this.pendingUps++;
        }
    }

    private final void recordUpsAndDowns(int i, int i2, int i3) {
        SlotReader slotReader = this.reader;
        int nearestCommonRootOf = ComposerKt.nearestCommonRootOf(slotReader, i, i2, i3);
        while (i > 0 && i != nearestCommonRootOf) {
            if (SlotTableKt.isNode(slotReader.groups, i)) {
                recordUp();
            }
            i = C02000zV.A02(i, slotReader.groups);
        }
        doRecordDownsFor(i2, nearestCommonRootOf);
    }

    private final void registerInsertUpFixup() {
        this.insertFixups.add(this.insertUpFixups.pop());
    }

    private final void skipGroup() {
        this.groupNodeCount += this.reader.skipGroup();
    }

    private final void skipReaderToGroupEnd() {
        SlotReader slotReader = this.reader;
        this.groupNodeCount = slotReader.getParentNodes();
        slotReader.skipToGroupEnd();
    }

    private final void startReaderGroup(boolean z, final Object obj) {
        if (z) {
            this.reader.startNode();
            return;
        }
        if (obj != null && this.reader.getGroupAux() != obj) {
            recordSlotTableOperation(false, new Function3() { // from class: androidx.compose.runtime.ComposerImpl$startReaderGroup$1
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(3);
                }

                @Override // kotlin.jvm.functions.Function3
                public /* bridge */ /* synthetic */ Object invoke(Object obj2, Object obj3, Object obj4) {
                    invoke((Applier) obj2, (SlotWriter) obj3, (RememberManager) obj4);
                    return Unit.INSTANCE;
                }

                public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                    Intrinsics.A03(slotWriter, 1);
                    slotWriter.updateAux(obj);
                }
            });
        }
        this.reader.startGroup();
    }

    private final void startRoot() {
        this.reader = this.slotTable.openReader();
        startGroup(100);
        CompositionContext compositionContext = this.parentContext;
        compositionContext.startComposing$runtime_release();
        this.parentProvider = compositionContext.getCompositionLocalScope$runtime_release();
        this.providersInvalidStack.push(this.providersInvalid ? 1 : 0);
        this.providersInvalid = changed(this.parentProvider);
        this.providerCache = null;
        if (!this.forceRecomposeScopes) {
            this.forceRecomposeScopes = this.parentContext.getCollectingParameterInformation$runtime_release();
        }
        Set set = (Set) resolveCompositionLocal(InspectionTablesKt.LocalInspectionTables, this.parentProvider);
        if (set != null) {
            set.add(this.slotTable);
            this.parentContext.recordInspectionTable$runtime_release(set);
        }
        startGroup(this.parentContext.getCompoundHashKey$runtime_release());
    }

    private final int updatedNodeCount(int i) {
        int i2;
        Number number;
        if (i >= 0) {
            int[] iArr = this.nodeCountOverrides;
            return (iArr == null || (i2 = iArr[i]) < 0) ? SlotTableKt.nodeCount(this.reader.groups, i) : i2;
        }
        HashMap hashMap = this.nodeCountVirtualOverrides;
        if (hashMap == null || (number = (Number) hashMap.get(Integer.valueOf(i))) == null) {
            return 0;
        }
        return number.intValue();
    }

    private final void validateNodeExpected() {
        if (this.nodeExpected) {
            this.nodeExpected = false;
        } else {
            ComposerKt.composeRuntimeError("A call to createNode(), emitNode() or useNode() expected was not expected");
            throw null;
        }
    }

    private final void validateNodeNotExpected() {
        if (!this.nodeExpected) {
            return;
        }
        ComposerKt.composeRuntimeError("A call to createNode(), emitNode() or useNode() expected");
        throw null;
    }

    private final Object withChanges(List list, Function0 function0) {
        List list2 = this.changes;
        try {
            this.changes = list;
            return function0.invoke();
        } finally {
            this.changes = list2;
        }
    }

    private final Object withReader(SlotReader slotReader, Function0 function0) {
        SlotReader slotReader2 = this.reader;
        int[] iArr = this.nodeCountOverrides;
        this.nodeCountOverrides = null;
        try {
            this.reader = slotReader;
            return function0.invoke();
        } finally {
            this.reader = slotReader2;
            this.nodeCountOverrides = iArr;
        }
    }

    @Override // androidx.compose.runtime.Composer
    public CompositionContext buildContext() {
        CompositionContextHolder compositionContextHolder;
        startGroup(206, ComposerKt.reference);
        Object nextSlot = nextSlot();
        if (!(nextSlot instanceof CompositionContextHolder) || (compositionContextHolder = (CompositionContextHolder) nextSlot) == null) {
            compositionContextHolder = new CompositionContextHolder(new CompositionContextImpl(getCompoundKeyHash(), this.forceRecomposeScopes));
            updateValue(compositionContextHolder);
        }
        compositionContextHolder.ref.updateCompositionLocalScope(currentCompositionLocalScope(null));
        end(false);
        return compositionContextHolder.ref;
    }

    public final void changesApplied$runtime_release() {
        this.providerUpdates.clear();
    }

    @Override // androidx.compose.runtime.Composer
    public void deactivateToEndGroup(boolean z) {
        if (this.groupNodeCount != 0) {
            ComposerKt.composeRuntimeError("No nodes can be emitted before calling dactivateToEndGroup");
            throw null;
        }
        if (getInserting()) {
            return;
        }
        if (!z) {
            skipReaderToGroupEnd();
            return;
        }
        SlotReader slotReader = this.reader;
        int i = slotReader.currentGroup;
        int i2 = slotReader.currentEnd;
        for (final int i3 = i; i3 < i2; i3++) {
            this.reader.forEachData$runtime_release(i3, new Function2() { // from class: androidx.compose.runtime.ComposerImpl$deactivateToEndGroup$2
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(2);
                }

                public final void invoke(final int i4, final Object obj) {
                    if (obj instanceof RememberObserver) {
                        ComposerImpl composerImpl = ComposerImpl.this;
                        SlotReader slotReader2 = composerImpl.reader;
                        final int i5 = i3;
                        slotReader2.reposition(i5);
                        ComposerImpl.recordSlotTableOperation$default(composerImpl, false, new Function3() { // from class: androidx.compose.runtime.ComposerImpl$deactivateToEndGroup$2.1
                            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                            {
                                super(3);
                            }

                            public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                                AnonymousClass000.A1N(slotWriter, rememberManager);
                                if (!Intrinsics.areEqual(obj, slotWriter.slot(i5, i4))) {
                                    ComposerKt.composeRuntimeError("Slot table is out of sync");
                                    throw null;
                                }
                                rememberManager.forgetting((RememberObserver) obj);
                                slotWriter.set(i4, Composer.Companion.Empty);
                            }

                            @Override // kotlin.jvm.functions.Function3
                            public /* bridge */ /* synthetic */ Object invoke(Object obj2, Object obj3, Object obj4) {
                                invoke((Applier) obj2, (SlotWriter) obj3, (RememberManager) obj4);
                                return Unit.INSTANCE;
                            }
                        }, 1, null);
                        return;
                    }
                    if (obj instanceof RecomposeScopeImpl) {
                        RecomposeScopeImpl recomposeScopeImpl = (RecomposeScopeImpl) obj;
                        CompositionImpl compositionImpl = recomposeScopeImpl.composition;
                        if (compositionImpl != null) {
                            compositionImpl.pendingInvalidScopes = true;
                            recomposeScopeImpl.release();
                        }
                        ComposerImpl composerImpl2 = ComposerImpl.this;
                        SlotReader slotReader3 = composerImpl2.reader;
                        final int i6 = i3;
                        slotReader3.reposition(i6);
                        ComposerImpl.recordSlotTableOperation$default(composerImpl2, false, new Function3() { // from class: androidx.compose.runtime.ComposerImpl$deactivateToEndGroup$2.2
                            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                            {
                                super(3);
                            }

                            public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                                Intrinsics.A03(slotWriter, 1);
                                if (Intrinsics.areEqual(obj, slotWriter.slot(i6, i4))) {
                                    slotWriter.set(i4, Composer.Companion.Empty);
                                } else {
                                    ComposerKt.composeRuntimeError("Slot table is out of sync");
                                    throw null;
                                }
                            }

                            @Override // kotlin.jvm.functions.Function3
                            public /* bridge */ /* synthetic */ Object invoke(Object obj2, Object obj3, Object obj4) {
                                invoke((Applier) obj2, (SlotWriter) obj3, (RememberManager) obj4);
                                return Unit.INSTANCE;
                            }
                        }, 1, null);
                    }
                }

                @Override // kotlin.jvm.functions.Function2
                public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                    invoke(AnonymousClass001.A07(obj), obj2);
                    return Unit.INSTANCE;
                }
            });
        }
        ComposerKt.removeRange(this.invalidations, i, i2);
        SlotReader slotReader2 = this.reader;
        slotReader2.reposition(i);
        slotReader2.skipToGroupEnd();
    }

    public final void dispose$runtime_release() {
        android.os.Trace.beginSection("Compose:Composer.dispose");
        try {
            this.parentContext.unregisterComposer$runtime_release(this);
            this.invalidateStack.clear();
            this.invalidations.clear();
            this.changes.clear();
            this.providerUpdates.clear();
            getApplier().clear();
            this.isDisposed = true;
        } finally {
            android.os.Trace.endSection();
        }
    }

    @Override // androidx.compose.runtime.Composer
    public void enableReusing() {
        this.reusing = AnonymousClass001.A1T(this.reusingGroup);
    }

    @Override // androidx.compose.runtime.Composer
    public ScopeUpdateScope endRestartGroup() {
        Anchor anchor;
        Stack stack = this.invalidateStack;
        RecomposeScopeImpl recomposeScopeImpl = stack.backing.isEmpty() ^ true ? (RecomposeScopeImpl) stack.pop() : null;
        if (recomposeScopeImpl != null) {
            recomposeScopeImpl.setRequiresRecompose(false);
            final Function1 end = recomposeScopeImpl.end(this.compositionToken);
            if (end != null) {
                record(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$endRestartGroup$1$1
                    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                    {
                        super(3);
                    }

                    @Override // kotlin.jvm.functions.Function3
                    public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2, Object obj3) {
                        invoke((Applier) obj, (SlotWriter) obj2, (RememberManager) obj3);
                        return Unit.INSTANCE;
                    }

                    public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                        Function1.this.invoke(this.getComposition());
                    }
                });
            }
            if (!AnonymousClass000.A1S(recomposeScopeImpl.flags & 16) && (recomposeScopeImpl.getUsed() || this.forceRecomposeScopes)) {
                if (recomposeScopeImpl.anchor == null) {
                    if (getInserting()) {
                        SlotWriter slotWriter = this.writer;
                        anchor = slotWriter.anchor(slotWriter.parent);
                    } else {
                        SlotReader slotReader = this.reader;
                        anchor = slotReader.anchor(slotReader.parent);
                    }
                    recomposeScopeImpl.anchor = anchor;
                }
                recomposeScopeImpl.setDefaultsInvalid(false);
                end(false);
                return recomposeScopeImpl;
            }
        }
        recomposeScopeImpl = null;
        end(false);
        return recomposeScopeImpl;
    }

    @Override // androidx.compose.runtime.Composer
    public void endReusableGroup() {
        if (this.reusing && this.reader.parent == this.reusingGroup) {
            this.reusingGroup = -1;
            this.reusing = false;
        }
        end(false);
    }

    public final boolean forceRecomposeScopes$runtime_release() {
        if (this.forceRecomposeScopes) {
            return false;
        }
        this.forceRecomposeScopes = true;
        this.forciblyRecompose = true;
        return true;
    }

    @Override // androidx.compose.runtime.Composer
    public Applier getApplier() {
        return this.applier;
    }

    @Override // androidx.compose.runtime.Composer
    public CoroutineContext getApplyCoroutineContext() {
        return this.parentContext.getEffectCoroutineContext$runtime_release();
    }

    public final boolean getAreChildrenComposing$runtime_release() {
        return AnonymousClass000.A1U(this.childrenComposing);
    }

    public final int getChangeCount$runtime_release() {
        return this.changes.size();
    }

    @Override // androidx.compose.runtime.Composer
    public ControlledComposition getComposition() {
        return this.composition;
    }

    @Override // androidx.compose.runtime.Composer
    public CompositionData getCompositionData() {
        return this.slotTable;
    }

    @Override // androidx.compose.runtime.Composer
    public int getCompoundKeyHash() {
        return this.compoundKeyHash;
    }

    public final RecomposeScopeImpl getCurrentRecomposeScope$runtime_release() {
        Stack stack = this.invalidateStack;
        if (this.childrenComposing == 0 && (!stack.backing.isEmpty())) {
            return (RecomposeScopeImpl) stack.peek();
        }
        return null;
    }

    @Override // androidx.compose.runtime.Composer
    public boolean getDefaultsInvalid() {
        RecomposeScopeImpl currentRecomposeScope$runtime_release;
        return this.providersInvalid || ((currentRecomposeScope$runtime_release = getCurrentRecomposeScope$runtime_release()) != null && AnonymousClass000.A1S(currentRecomposeScope$runtime_release.flags & 4));
    }

    public final boolean getHasInvalidations() {
        return C02000zV.A1Y(this.invalidations);
    }

    public final boolean getHasPendingChanges$runtime_release() {
        return C02000zV.A1Y(this.changes);
    }

    public final SlotTable getInsertTable$runtime_release() {
        return this.insertTable;
    }

    @Override // androidx.compose.runtime.Composer
    public boolean getInserting() {
        return this.inserting;
    }

    public final boolean isComposing$runtime_release() {
        return this.isComposing;
    }

    public final boolean isDisposed$runtime_release() {
        return this.isDisposed;
    }

    @Override // androidx.compose.runtime.Composer
    public Object joinKey(Object obj, Object obj2) {
        Object key = ComposerKt.getKey(this.reader.getGroupObjectKey(), obj, obj2);
        return key == null ? new JoinedKey(obj, obj2) : key;
    }

    @Override // androidx.compose.runtime.Composer
    public void skipCurrentGroup() {
        if (this.invalidations.isEmpty()) {
            skipGroup();
            return;
        }
        SlotReader slotReader = this.reader;
        int groupKey = slotReader.getGroupKey();
        Object groupObjectKey = slotReader.getGroupObjectKey();
        Object groupAux = slotReader.getGroupAux();
        updateCompoundKeyWhenWeEnterGroup(groupKey, groupObjectKey, groupAux);
        startReaderGroup(slotReader.isNode(), null);
        recomposeToGroupEnd();
        slotReader.endGroup();
        updateCompoundKeyWhenWeExitGroup(groupKey, groupObjectKey, groupAux);
    }

    @Override // androidx.compose.runtime.Composer
    public void skipToGroupEnd() {
        if (this.groupNodeCount != 0) {
            ComposerKt.composeRuntimeError("No nodes can be emitted before calling skipAndEndGroup");
            throw null;
        }
        RecomposeScopeImpl currentRecomposeScope$runtime_release = getCurrentRecomposeScope$runtime_release();
        if (currentRecomposeScope$runtime_release != null) {
            currentRecomposeScope$runtime_release.scopeSkipped();
        }
        if (this.invalidations.isEmpty()) {
            skipReaderToGroupEnd();
        } else {
            recomposeToGroupEnd();
        }
    }

    @Override // androidx.compose.runtime.Composer
    public void startReusableGroup(int i, Object obj) {
        SlotReader slotReader = this.reader;
        if (slotReader.getGroupKey() == i && !Intrinsics.areEqual(slotReader.getGroupAux(), obj) && this.reusingGroup < 0) {
            this.reusingGroup = this.reader.currentGroup;
            this.reusing = true;
        }
        start(i, null, false, obj);
    }

    private final void abortRoot() {
        cleanUpCompose();
        this.pendingStack.clear();
        this.nodeIndexStack.tos = 0;
        this.groupNodeCountStack.tos = 0;
        this.entersStack.tos = 0;
        this.providersInvalidStack.tos = 0;
        this.providerUpdates.clear();
        this.reader.close();
        this.compoundKeyHash = 0;
        this.childrenComposing = 0;
        this.nodeExpected = false;
        this.isComposing = false;
        this.forciblyRecompose = false;
    }

    private final void addRecomposeScope() {
        RecomposeScopeImpl recomposeScopeImpl;
        if (getInserting()) {
            recomposeScopeImpl = new RecomposeScopeImpl((CompositionImpl) getComposition());
            this.invalidateStack.push(recomposeScopeImpl);
            updateValue(recomposeScopeImpl);
        } else {
            Invalidation removeLocation = ComposerKt.removeLocation(this.invalidations, this.reader.parent);
            Object next = this.reader.next();
            if (Intrinsics.areEqual(next, Composer.Companion.Empty)) {
                recomposeScopeImpl = new RecomposeScopeImpl((CompositionImpl) getComposition());
                updateValue(recomposeScopeImpl);
            } else {
                if (next == null) {
                    throw AnonymousClass001.A0l("null cannot be cast to non-null type androidx.compose.runtime.RecomposeScopeImpl");
                }
                recomposeScopeImpl = (RecomposeScopeImpl) next;
            }
            recomposeScopeImpl.setRequiresRecompose(AnonymousClass000.A1X(removeLocation));
            this.invalidateStack.push(recomposeScopeImpl);
        }
        recomposeScopeImpl.start(this.compositionToken);
    }

    private final void finalizeCompose() {
        String str;
        realizeUps();
        if (!this.pendingStack.backing.isEmpty()) {
            str = "Start/end imbalance";
        } else {
            if (AnonymousClass000.A1T(this.startedGroups.tos)) {
                cleanUpCompose();
                return;
            }
            str = "Missed recording an endGroup()";
        }
        ComposerKt.composeRuntimeError(str);
        throw null;
    }

    public static final int insertMovableContentReferences$positionToInsert(SlotWriter slotWriter, Anchor anchor, Applier applier) {
        int i;
        int anchorIndex = slotWriter.anchorIndex(anchor);
        ComposerKt.runtimeCheck(AnonymousClass001.A1U(slotWriter.currentGroup, anchorIndex));
        insertMovableContentReferences$positionToParentOf(slotWriter, applier, anchorIndex);
        int insertMovableContentReferences$currentNodeIndex = insertMovableContentReferences$currentNodeIndex(slotWriter);
        while (true) {
            i = slotWriter.currentGroup;
            if (i >= anchorIndex) {
                break;
            }
            if (slotWriter.indexInGroup(anchorIndex, i)) {
                if (slotWriter.isNode()) {
                    applier.down(slotWriter.node(i));
                    insertMovableContentReferences$currentNodeIndex = 0;
                }
                slotWriter.startGroup();
            } else {
                insertMovableContentReferences$currentNodeIndex += slotWriter.skipGroup();
            }
        }
        ComposerKt.runtimeCheck(i == anchorIndex);
        return insertMovableContentReferences$currentNodeIndex;
    }

    public static final void insertMovableContentReferences$positionToParentOf(SlotWriter slotWriter, Applier applier, int i) {
        while (!slotWriter.indexInParent(i)) {
            slotWriter.skipToGroupEnd();
            if (slotWriter.isNode(slotWriter.parent)) {
                applier.up();
            }
            slotWriter.endGroup();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void invokeMovableContentLambda(final MovableContent movableContent, PersistentMap persistentMap, final Object obj, boolean z) {
        boolean z2;
        startMovableGroup(MovableContentKt.movableContentKey, movableContent);
        changed(obj);
        int compoundKeyHash = getCompoundKeyHash();
        this.compoundKeyHash = MovableContentKt.movableContentKey;
        if (getInserting()) {
            SlotWriter slotWriter = this.writer;
            slotWriter.markGroup(slotWriter.parent);
        }
        if (getInserting() || Intrinsics.areEqual(this.reader.getGroupAux(), persistentMap)) {
            z2 = false;
        } else {
            z2 = true;
            this.providerUpdates.put(Integer.valueOf(this.reader.currentGroup), persistentMap);
        }
        start(202, ComposerKt.compositionLocalMap, false, persistentMap);
        if (!getInserting() || z) {
            boolean z3 = this.providersInvalid;
            this.providersInvalid = z2;
            ActualJvm_jvmKt.invokeComposable(this, C02000zV.A0R(new Function2() { // from class: androidx.compose.runtime.ComposerImpl$invokeMovableContentLambda$1
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(2);
                }

                public final void invoke(Composer composer, int i) {
                    if ((i & 11) == 2 && composer.getSkipping()) {
                        composer.skipToGroupEnd();
                    } else {
                        MovableContent.this.content.invoke(obj, composer, 8);
                    }
                }

                @Override // kotlin.jvm.functions.Function2
                public /* bridge */ /* synthetic */ Object invoke(Object obj2, Object obj3) {
                    invoke((Composer) obj2, AnonymousClass001.A07(obj3));
                    return Unit.INSTANCE;
                }
            }, 1378964644, true));
            this.providersInvalid = z3;
        } else {
            this.writerHasAProvider = true;
            this.providerCache = null;
            SlotWriter slotWriter2 = this.writer;
            this.parentContext.insertMovableContent$runtime_release(new MovableContentStateReference(movableContent, obj, getComposition(), this.insertTable, slotWriter2.anchor(slotWriter2.parent(slotWriter2.parent)), EmptyList.INSTANCE, currentCompositionLocalScope(null)));
        }
        end(false);
        this.compoundKeyHash = compoundKeyHash;
        endMovableGroup();
    }

    private final Object nodeAt(SlotReader slotReader, int i) {
        return slotReader.node(i);
    }

    private final void recordApplierOperation(Function3 function3) {
        realizeUps();
        realizeDowns();
        record(function3);
    }

    private final void recordSlotTableOperation(boolean z, Function3 function3) {
        realizeOperationLocation(z);
        record(function3);
    }

    private final Object resolveCompositionLocal(CompositionLocal compositionLocal, PersistentMap persistentMap) {
        AnonymousClass000.A1L(persistentMap, compositionLocal);
        return persistentMap.containsKey(compositionLocal) ? ComposerKt.getValueOf(persistentMap, compositionLocal) : compositionLocal.defaultValueHolder.getValue();
    }

    private final void start(int i, Object obj, boolean z, Object obj2) {
        validateNodeNotExpected();
        updateCompoundKeyWhenWeEnterGroup(i, obj, obj2);
        Pending pending = null;
        if (getInserting()) {
            this.reader.beginEmpty();
            SlotWriter slotWriter = this.writer;
            int i2 = slotWriter.currentGroup;
            if (z) {
                slotWriter.startNode(Composer.Companion.Empty);
            } else if (obj2 != null) {
                if (obj == null) {
                    obj = Composer.Companion.Empty;
                }
                slotWriter.startData(i, obj, obj2);
            } else {
                if (obj == null) {
                    obj = Composer.Companion.Empty;
                }
                slotWriter.startGroup(i, obj);
            }
            Pending pending2 = this.pending;
            if (pending2 != null) {
                KeyInfo keyInfo = new KeyInfo(i, -1, (-2) - i2, -1, 0);
                pending2.registerInsert(keyInfo, this.nodeIndex - pending2.startIndex);
                pending2.recordUsed(keyInfo);
            }
        } else {
            if (this.pending == null) {
                SlotReader slotReader = this.reader;
                if (slotReader.getGroupKey() == i && Intrinsics.areEqual(obj, slotReader.getGroupObjectKey())) {
                    startReaderGroup(z, obj2);
                } else {
                    this.pending = new Pending(this.reader.extractKeys(), this.nodeIndex);
                }
            }
            Pending pending3 = this.pending;
            if (pending3 != null) {
                KeyInfo next = pending3.getNext(i, obj);
                if (next != null) {
                    pending3.recordUsed(next);
                    int i3 = next.location;
                    this.nodeIndex = pending3.nodePositionOf(next) + pending3.startIndex;
                    int slotPositionOf = pending3.slotPositionOf(next);
                    int i4 = pending3.groupIndex;
                    final int i5 = slotPositionOf - i4;
                    pending3.registerMoveSlot(slotPositionOf, i4);
                    recordReaderMoving(i3);
                    this.reader.reposition(i3);
                    if (i5 > 0) {
                        recordSlotEditingOperation(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$start$2
                            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                            {
                                super(3);
                            }

                            @Override // kotlin.jvm.functions.Function3
                            public /* bridge */ /* synthetic */ Object invoke(Object obj3, Object obj4, Object obj5) {
                                invoke((Applier) obj3, (SlotWriter) obj4, (RememberManager) obj5);
                                return Unit.INSTANCE;
                            }

                            public final void invoke(Applier applier, SlotWriter slotWriter2, RememberManager rememberManager) {
                                Intrinsics.A03(slotWriter2, 1);
                                slotWriter2.moveGroup(i5);
                            }
                        });
                    }
                    startReaderGroup(z, obj2);
                } else {
                    this.reader.beginEmpty();
                    this.inserting = true;
                    this.providerCache = null;
                    ensureWriter();
                    this.writer.beginInsert();
                    SlotWriter slotWriter2 = this.writer;
                    int i6 = slotWriter2.currentGroup;
                    if (z) {
                        slotWriter2.startNode(Composer.Companion.Empty);
                    } else if (obj2 != null) {
                        if (obj == null) {
                            obj = Composer.Companion.Empty;
                        }
                        slotWriter2.startData(i, obj, obj2);
                    } else {
                        if (obj == null) {
                            obj = Composer.Companion.Empty;
                        }
                        slotWriter2.startGroup(i, obj);
                    }
                    this.insertAnchor = this.writer.anchor(i6);
                    KeyInfo keyInfo2 = new KeyInfo(i, -1, (-2) - i6, -1, 0);
                    pending3.registerInsert(keyInfo2, this.nodeIndex - pending3.startIndex);
                    pending3.recordUsed(keyInfo2);
                    pending = new Pending(AnonymousClass000.A0v(), z ? 0 : this.nodeIndex);
                }
            }
        }
        enterGroup(z, pending);
    }

    private final void updateCompoundKeyWhenWeEnterGroup(int i, Object obj, Object obj2) {
        updateCompoundKeyWhenWeEnterGroupKeyHash(C02000zV.A01(i, obj, obj2));
    }

    private final void updateCompoundKeyWhenWeEnterGroupKeyHash(int i) {
        this.compoundKeyHash = i ^ Integer.rotateLeft(getCompoundKeyHash(), 3);
    }

    private final void updateCompoundKeyWhenWeExitGroup(int i, Object obj, Object obj2) {
        updateCompoundKeyWhenWeExitGroupKeyHash(C02000zV.A01(i, obj, obj2));
    }

    private final void updateCompoundKeyWhenWeExitGroupKeyHash(int i) {
        this.compoundKeyHash = Integer.rotateRight(Integer.valueOf(i).hashCode() ^ getCompoundKeyHash(), 3);
    }

    private final void updateNodeCount(int i, int i2) {
        if (updatedNodeCount(i) != i2) {
            if (i < 0) {
                HashMap hashMap = this.nodeCountVirtualOverrides;
                if (hashMap == null) {
                    hashMap = AnonymousClass001.A11();
                    this.nodeCountVirtualOverrides = hashMap;
                }
                hashMap.put(Integer.valueOf(i), Integer.valueOf(i2));
                return;
            }
            int[] iArr = this.nodeCountOverrides;
            if (iArr == null) {
                int i3 = this.reader.groupsSize;
                iArr = new int[i3];
                ArraysKt___ArraysJvmKt.fill(iArr, -1, 0, i3);
                this.nodeCountOverrides = iArr;
            }
            iArr[i] = i2;
        }
    }

    private final void updateNodeCountOverrides(int i, int i2) {
        int updatedNodeCount = updatedNodeCount(i);
        if (updatedNodeCount != i2) {
            int i3 = i2 - updatedNodeCount;
            int size = this.pendingStack.backing.size() - 1;
            while (i != -1) {
                int updatedNodeCount2 = updatedNodeCount(i) + i3;
                updateNodeCount(i, updatedNodeCount2);
                int i4 = size;
                while (true) {
                    if (-1 < i4) {
                        Pending pending = (Pending) this.pendingStack.backing.get(i4);
                        if (pending != null && pending.updateNodeCount(i, updatedNodeCount2)) {
                            size = i4 - 1;
                            break;
                        }
                        i4--;
                    } else {
                        break;
                    }
                }
                SlotReader slotReader = this.reader;
                if (i < 0) {
                    i = slotReader.parent;
                } else {
                    int[] iArr = slotReader.groups;
                    if (SlotTableKt.isNode(iArr, i)) {
                        return;
                    } else {
                        i = C02000zV.A02(i, iArr);
                    }
                }
            }
        }
    }

    private final PersistentMap updateProviderMapGroup(PersistentMap persistentMap, PersistentMap persistentMap2) {
        PersistentMap.Builder builder = persistentMap.builder();
        builder.putAll(persistentMap2);
        PersistentMap build = builder.build();
        startGroup(204, ComposerKt.providerMaps);
        changed(build);
        changed(persistentMap2);
        end(false);
        return build;
    }

    public final void composeContent$runtime_release(IdentityArrayMap identityArrayMap, Function2 function2) {
        AnonymousClass000.A1L(identityArrayMap, function2);
        if (this.changes.isEmpty()) {
            doCompose(identityArrayMap, function2);
        } else {
            ComposerKt.composeRuntimeError("Expected applyChanges() to have been called");
            throw null;
        }
    }

    @Override // androidx.compose.runtime.Composer
    public RecomposeScope getRecomposeScope() {
        return getCurrentRecomposeScope$runtime_release();
    }

    @Override // androidx.compose.runtime.Composer
    public Object getRecomposeScopeIdentity() {
        RecomposeScopeImpl currentRecomposeScope$runtime_release = getCurrentRecomposeScope$runtime_release();
        if (currentRecomposeScope$runtime_release != null) {
            return currentRecomposeScope$runtime_release.anchor;
        }
        return null;
    }

    @Override // androidx.compose.runtime.Composer
    public boolean getSkipping() {
        RecomposeScopeImpl currentRecomposeScope$runtime_release;
        return (getInserting() || this.reusing || this.providersInvalid || (currentRecomposeScope$runtime_release = getCurrentRecomposeScope$runtime_release()) == null || AnonymousClass000.A1S(currentRecomposeScope$runtime_release.flags & 8) || this.forciblyRecompose) ? false : true;
    }

    public final Object nextSlot() {
        if (getInserting()) {
            validateNodeNotExpected();
        } else {
            Object next = this.reader.next();
            if (!this.reusing) {
                return next;
            }
        }
        return Composer.Companion.Empty;
    }

    public final int parentKey$runtime_release() {
        if (getInserting()) {
            SlotWriter slotWriter = this.writer;
            return slotWriter.groupKey(slotWriter.parent);
        }
        SlotReader slotReader = this.reader;
        return slotReader.groups[slotReader.parent * 5];
    }

    @Override // androidx.compose.runtime.Composer
    public Object rememberedValue() {
        return nextSlot();
    }

    @Override // androidx.compose.runtime.Composer
    public void startNode() {
        int i = 125;
        if (!getInserting()) {
            boolean z = this.reusing;
            int groupKey = this.reader.getGroupKey();
            if (!z ? groupKey == 126 : groupKey == 125) {
                i = ComposerKt.nodeKeyReplace;
            }
        }
        start(i, null, true, null);
        this.nodeExpected = true;
    }

    public final void updateValue(final Object obj) {
        if (!getInserting()) {
            final int groupSlotIndex = this.reader.getGroupSlotIndex() - 1;
            if (obj instanceof RememberObserver) {
                this.abandonSet.add(obj);
            }
            recordSlotTableOperation(true, new Function3() { // from class: androidx.compose.runtime.ComposerImpl$updateValue$2
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(3);
                }

                public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                    RecomposeScopeImpl recomposeScopeImpl;
                    CompositionImpl compositionImpl;
                    C02000zV.A1M(slotWriter, 1, rememberManager);
                    Object obj2 = obj;
                    if (obj2 instanceof RememberObserver) {
                        rememberManager.remembering((RememberObserver) obj2);
                    }
                    Object obj3 = slotWriter.set(groupSlotIndex, obj);
                    if (obj3 instanceof RememberObserver) {
                        rememberManager.forgetting((RememberObserver) obj3);
                    } else {
                        if (!(obj3 instanceof RecomposeScopeImpl) || (compositionImpl = (recomposeScopeImpl = (RecomposeScopeImpl) obj3).composition) == null) {
                            return;
                        }
                        recomposeScopeImpl.release();
                        compositionImpl.pendingInvalidScopes = true;
                    }
                }

                @Override // kotlin.jvm.functions.Function3
                public /* bridge */ /* synthetic */ Object invoke(Object obj2, Object obj3, Object obj4) {
                    invoke((Applier) obj2, (SlotWriter) obj3, (RememberManager) obj4);
                    return Unit.INSTANCE;
                }
            });
            return;
        }
        this.writer.update(obj);
        if (obj instanceof RememberObserver) {
            record(new Function3() { // from class: androidx.compose.runtime.ComposerImpl$updateValue$1
                /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
                {
                    super(3);
                }

                @Override // kotlin.jvm.functions.Function3
                public /* bridge */ /* synthetic */ Object invoke(Object obj2, Object obj3, Object obj4) {
                    invoke((Applier) obj2, (SlotWriter) obj3, (RememberManager) obj4);
                    return Unit.INSTANCE;
                }

                public final void invoke(Applier applier, SlotWriter slotWriter, RememberManager rememberManager) {
                    Intrinsics.A03(rememberManager, 2);
                    rememberManager.remembering((RememberObserver) obj);
                }
            });
            this.abandonSet.add(obj);
        }
    }

    @Override // androidx.compose.runtime.Composer
    public void useNode() {
        validateNodeExpected();
        if (!(!getInserting())) {
            ComposerKt.composeRuntimeError("useNode() called while inserting");
            throw null;
        }
        SlotReader slotReader = this.reader;
        recordDown(slotReader.node(slotReader.parent));
    }

    public final void updateCachedValue(Object obj) {
        updateValue(obj);
    }

    @Override // androidx.compose.runtime.Composer
    public void updateRememberedValue(Object obj) {
        updateValue(obj);
    }

    @Override // androidx.compose.runtime.Composer
    public boolean changed(byte b) {
        Object nextSlot = nextSlot();
        if ((nextSlot instanceof Byte) && b == ((Number) nextSlot).byteValue()) {
            return false;
        }
        updateValue(Byte.valueOf(b));
        return true;
    }

    @Override // androidx.compose.runtime.Composer
    public boolean changed(char c) {
        Object nextSlot = nextSlot();
        if ((nextSlot instanceof Character) && c == ((Character) nextSlot).charValue()) {
            return false;
        }
        updateValue(Character.valueOf(c));
        return true;
    }

    @Override // androidx.compose.runtime.Composer
    public boolean changed(short s) {
        Object nextSlot = nextSlot();
        if ((nextSlot instanceof Short) && s == ((Number) nextSlot).shortValue()) {
            return false;
        }
        updateValue(Short.valueOf(s));
        return true;
    }

    @Override // androidx.compose.runtime.Composer
    public boolean changed(int i) {
        Object nextSlot = nextSlot();
        if ((nextSlot instanceof Integer) && i == AnonymousClass001.A07(nextSlot)) {
            return false;
        }
        updateValue(Integer.valueOf(i));
        return true;
    }

    @Override // androidx.compose.runtime.Composer
    public boolean changed(boolean z) {
        Object nextSlot = nextSlot();
        if ((nextSlot instanceof Boolean) && z == AnonymousClass003.A0z(nextSlot)) {
            return false;
        }
        updateValue(Boolean.valueOf(z));
        return true;
    }

    @Override // androidx.compose.runtime.Composer
    public boolean changed(double d) {
        Object nextSlot = nextSlot();
        if ((nextSlot instanceof Double) && d == ((Number) nextSlot).doubleValue()) {
            return false;
        }
        updateValue(Double.valueOf(d));
        return true;
    }

    @Override // androidx.compose.runtime.Composer
    public boolean changed(float f) {
        Object nextSlot = nextSlot();
        if ((nextSlot instanceof Float) && f == ((Number) nextSlot).floatValue()) {
            return false;
        }
        updateValue(Float.valueOf(f));
        return true;
    }

    @Override // androidx.compose.runtime.Composer
    public boolean changed(long j) {
        Object nextSlot = nextSlot();
        if ((nextSlot instanceof Long) && j == AnonymousClass001.A0U(nextSlot)) {
            return false;
        }
        updateValue(Long.valueOf(j));
        return true;
    }

    @Override // androidx.compose.runtime.Composer
    public boolean changed(Object obj) {
        if (Intrinsics.areEqual(nextSlot(), obj)) {
            return false;
        }
        updateValue(obj);
        return true;
    }

    private final void realizeDowns() {
        Stack stack = this.downNodes;
        if (!stack.backing.isEmpty()) {
            realizeDowns(stack.toArray());
            this.downNodes.clear();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void startGroup(int i, Object obj) {
        start(i, obj, false, null);
    }
}
