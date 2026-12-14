package androidx.compose.runtime;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C02000zV;
import androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.immutableList.SmallPersistentVector;
import androidx.compose.runtime.snapshots.Snapshot;
import androidx.compose.runtime.snapshots.SnapshotKt;
import androidx.compose.runtime.snapshots.StateObject;
import androidx.compose.runtime.snapshots.StateRecord;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Set;
import kotlin.Pair;
import kotlin.Unit;
import kotlin.collections.EmptySet;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class DerivedSnapshotState implements StateObject, DerivedState {
    public final Function0 calculation;
    public ResultRecord first;

    public final class ResultRecord extends StateRecord {
        public static final Companion Companion = new Companion();
        public static final Object Unset = AnonymousClass002.A0j();
        public HashSet dependencies;
        public Object result = Unset;
        public int resultHash;

        public final class Companion {
            public final Object getUnset() {
                return ResultRecord.Unset;
            }

            public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            }

            public Companion() {
            }
        }

        @Override // androidx.compose.runtime.snapshots.StateRecord
        public void assign(StateRecord stateRecord) {
            Intrinsics.A03(stateRecord, 0);
            ResultRecord resultRecord = (ResultRecord) stateRecord;
            this.dependencies = resultRecord.dependencies;
            this.result = resultRecord.result;
            this.resultHash = resultRecord.resultHash;
        }

        @Override // androidx.compose.runtime.snapshots.StateRecord
        public StateRecord create() {
            return new ResultRecord();
        }

        public final HashSet getDependencies() {
            return this.dependencies;
        }

        public final Object getResult() {
            return this.result;
        }

        public final int getResultHash() {
            return this.resultHash;
        }

        public final boolean isValid(DerivedState derivedState, Snapshot snapshot) {
            AnonymousClass000.A1L(derivedState, snapshot);
            return this.result != Unset && this.resultHash == readableHash(derivedState, snapshot);
        }

        public final int readableHash(DerivedState derivedState, Snapshot snapshot) {
            HashSet hashSet;
            AnonymousClass000.A1L(derivedState, snapshot);
            synchronized (SnapshotKt.lock) {
                hashSet = this.dependencies;
            }
            int i = 7;
            if (hashSet != null) {
                List list = (List) SnapshotStateKt__DerivedStateKt.derivedStateObservers.get();
                if (list == null) {
                    list = SmallPersistentVector.EMPTY;
                }
                int size = list.size();
                int i2 = 0;
                for (int i3 = 0; i3 < size; i3++) {
                    ((Function1) ((Pair) list.get(i3)).first).invoke(derivedState);
                }
                try {
                    Iterator it = hashSet.iterator();
                    while (it.hasNext()) {
                        StateObject stateObject = (StateObject) it.next();
                        StateRecord readable = SnapshotKt.readable(stateObject.getFirstStateRecord(), stateObject, snapshot);
                        i = (((i * 31) + System.identityHashCode(readable)) * 31) + readable.snapshotId;
                    }
                } finally {
                    int size2 = list.size();
                    while (i2 < size2) {
                        i2 = C02000zV.A0G(derivedState, list, i2);
                    }
                }
            }
            return i;
        }

        public final void setDependencies(HashSet hashSet) {
            this.dependencies = hashSet;
        }

        public final void setResult(Object obj) {
            this.result = obj;
        }

        public final void setResultHash(int i) {
            this.resultHash = i;
        }
    }

    public DerivedSnapshotState(Function0 function0) {
        Intrinsics.A03(function0, 1);
        this.calculation = function0;
        this.first = new ResultRecord();
    }

    public static /* synthetic */ void getDebuggerDisplayValue$annotations() {
    }

    @Override // androidx.compose.runtime.snapshots.StateObject
    public void prependStateRecord(StateRecord stateRecord) {
        Intrinsics.A03(stateRecord, 0);
        this.first = (ResultRecord) stateRecord;
    }

    private final String displayValue() {
        ResultRecord resultRecord = (ResultRecord) C02000zV.A0U(this.first);
        return resultRecord.isValid(this, SnapshotKt.currentSnapshot()) ? String.valueOf(resultRecord.result) : "<Not calculated>";
    }

    @Override // androidx.compose.runtime.DerivedState
    public Object getCurrentValue() {
        return currentRecord((ResultRecord) C02000zV.A0U(this.first), SnapshotKt.currentSnapshot(), this.calculation).result;
    }

    public final Object getDebuggerDisplayValue() {
        ResultRecord resultRecord = (ResultRecord) C02000zV.A0U(this.first);
        if (resultRecord.isValid(this, SnapshotKt.currentSnapshot())) {
            return resultRecord.result;
        }
        return null;
    }

    @Override // androidx.compose.runtime.DerivedState
    public Set getDependencies() {
        HashSet hashSet = currentRecord((ResultRecord) C02000zV.A0U(this.first), SnapshotKt.currentSnapshot(), this.calculation).dependencies;
        return hashSet == null ? EmptySet.INSTANCE : hashSet;
    }

    @Override // androidx.compose.runtime.snapshots.StateObject
    public StateRecord getFirstStateRecord() {
        return this.first;
    }

    public String toString() {
        SnapshotKt.current(this.first, SnapshotKt.currentSnapshot());
        StringBuilder A0o = AnonymousClass000.A0o("DerivedState(value=");
        A0o.append(displayValue());
        A0o.append(")@");
        A0o.append(hashCode());
        return A0o.toString();
    }

    private final ResultRecord currentRecord(ResultRecord resultRecord, Snapshot snapshot, Function0 function0) {
        ResultRecord resultRecord2;
        if (resultRecord.isValid(this, snapshot)) {
            return resultRecord;
        }
        Boolean bool = (Boolean) SnapshotStateKt__DerivedStateKt.isCalculationBlockRunning.get();
        int i = 0;
        boolean booleanValue = bool != null ? bool.booleanValue() : false;
        final HashSet A0w = AnonymousClass002.A0w();
        List list = (List) SnapshotStateKt__DerivedStateKt.derivedStateObservers.get();
        if (list == null) {
            list = SmallPersistentVector.EMPTY;
        }
        int size = list.size();
        for (int i2 = 0; i2 < size; i2++) {
            ((Function1) ((Pair) list.get(i2)).first).invoke(this);
        }
        if (!booleanValue) {
            try {
                SnapshotStateKt__DerivedStateKt.isCalculationBlockRunning.set(true);
            } finally {
                int size2 = list.size();
                while (i < size2) {
                    i = C02000zV.A0G(this, list, i);
                }
            }
        }
        Snapshot.Companion companion = Snapshot.Companion;
        Object observe = companion.observe(new Function1() { // from class: androidx.compose.runtime.DerivedSnapshotState$currentRecord$result$1$result$1
            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(1);
            }

            /* renamed from: invoke, reason: collision with other method in class */
            public final void m10invoke(Object obj) {
                Intrinsics.A03(obj, 0);
                if (obj == DerivedSnapshotState.this) {
                    throw AnonymousClass000.A0Z("A derived state calculation cannot read itself");
                }
                if (obj instanceof StateObject) {
                    A0w.add(obj);
                }
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                m10invoke(obj);
                return Unit.INSTANCE;
            }
        }, null, function0);
        if (!booleanValue) {
            SnapshotStateKt__DerivedStateKt.isCalculationBlockRunning.set(false);
        }
        synchronized (SnapshotKt.lock) {
            Snapshot currentSnapshot = SnapshotKt.currentSnapshot();
            resultRecord2 = (ResultRecord) SnapshotKt.newWritableRecord(this.first, this, currentSnapshot);
            resultRecord2.dependencies = A0w;
            resultRecord2.resultHash = resultRecord2.readableHash(this, currentSnapshot);
            resultRecord2.result = observe;
        }
        if (!booleanValue) {
            companion.notifyObjectsInitialized();
        }
        return resultRecord2;
    }

    @Override // androidx.compose.runtime.State
    public Object getValue() {
        Function1 readObserver$runtime_release = SnapshotKt.currentSnapshot().getReadObserver$runtime_release();
        if (readObserver$runtime_release != null) {
            readObserver$runtime_release.invoke(this);
        }
        return getCurrentValue();
    }

    @Override // androidx.compose.runtime.snapshots.StateObject
    public /* synthetic */ StateRecord mergeRecords(StateRecord stateRecord, StateRecord stateRecord2, StateRecord stateRecord3) {
        return null;
    }
}
