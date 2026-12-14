package androidx.compose.runtime.snapshots;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.C02000zV;
import androidx.compose.runtime.collection.IdentityArraySet;
import androidx.compose.runtime.collection.IdentityScopeMap;
import androidx.compose.runtime.collection.MutableVector;
import androidx.compose.runtime.snapshots.SnapshotStateObserver;
import java.util.Collection;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;
import kotlin.Unit;
import kotlin.jvm.functions.Function0;
import kotlin.jvm.functions.Function1;
import kotlin.jvm.functions.Function2;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes2.dex */
public final class SnapshotStateObserver {
    public static final int $stable = 8;
    public final MutableVector applyMaps;
    public final Function2 applyObserver;
    public ObserverHandle applyUnsubscribe;
    public ApplyMap currentMap;
    public boolean isPaused;
    public final Function1 onChangedExecutor;
    public final Function1 readObserver;

    public final class ApplyMap {
        public Object currentScope;
        public final HashSet invalidated;
        public final IdentityScopeMap map;
        public final Function1 onChanged;

        public ApplyMap(Function1 function1) {
            Intrinsics.A03(function1, 1);
            this.onChanged = function1;
            this.map = new IdentityScopeMap();
            this.invalidated = AnonymousClass002.A0w();
        }

        public final void addValue(Object obj) {
            Intrinsics.A03(obj, 0);
            IdentityScopeMap identityScopeMap = this.map;
            Object obj2 = this.currentScope;
            Intrinsics.checkNotNull(obj2);
            identityScopeMap.add(obj, obj2);
        }

        public final void callOnChanged(Collection collection) {
            Intrinsics.A03(collection, 0);
            Iterator it = collection.iterator();
            while (it.hasNext()) {
                this.onChanged.invoke(it.next());
            }
        }

        public final Object getCurrentScope() {
            return this.currentScope;
        }

        public final HashSet getInvalidated() {
            return this.invalidated;
        }

        public final IdentityScopeMap getMap() {
            return this.map;
        }

        public final Function1 getOnChanged() {
            return this.onChanged;
        }

        public final void setCurrentScope(Object obj) {
            this.currentScope = obj;
        }
    }

    public SnapshotStateObserver(Function1 function1) {
        Intrinsics.A03(function1, 1);
        this.onChangedExecutor = function1;
        this.applyObserver = new Function2() { // from class: androidx.compose.runtime.snapshots.SnapshotStateObserver$applyObserver$1
            {
                super(2);
            }

            public final void invoke(Set set, Snapshot snapshot) {
                int i;
                int find;
                IdentityArraySet scopeSetAt;
                Intrinsics.A03(set, 0);
                SnapshotStateObserver snapshotStateObserver = SnapshotStateObserver.this;
                synchronized (snapshotStateObserver.applyMaps) {
                    MutableVector mutableVector = snapshotStateObserver.applyMaps;
                    int i2 = mutableVector.size;
                    i = 0;
                    if (i2 > 0) {
                        Object[] objArr = mutableVector.content;
                        int i3 = 0;
                        do {
                            SnapshotStateObserver.ApplyMap applyMap = (SnapshotStateObserver.ApplyMap) objArr[i];
                            HashSet hashSet = applyMap.invalidated;
                            IdentityScopeMap identityScopeMap = applyMap.map;
                            Iterator it = set.iterator();
                            while (it.hasNext()) {
                                find = identityScopeMap.find(it.next());
                                if (find >= 0) {
                                    scopeSetAt = identityScopeMap.scopeSetAt(find);
                                    Iterator it2 = scopeSetAt.iterator();
                                    while (it2.hasNext()) {
                                        hashSet.add(it2.next());
                                        i3 = 1;
                                    }
                                }
                            }
                            i++;
                        } while (i < i2);
                        i = i3;
                    }
                }
                if (i != 0) {
                    final SnapshotStateObserver snapshotStateObserver2 = SnapshotStateObserver.this;
                    snapshotStateObserver2.onChangedExecutor.invoke(new Function0() { // from class: androidx.compose.runtime.snapshots.SnapshotStateObserver$applyObserver$1.2
                        {
                            super(0);
                        }

                        @Override // kotlin.jvm.functions.Function0
                        public /* bridge */ /* synthetic */ Object invoke() {
                            m49invoke();
                            return Unit.INSTANCE;
                        }

                        /* renamed from: invoke, reason: collision with other method in class */
                        public final void m49invoke() {
                            SnapshotStateObserver.this.callOnChanged();
                        }
                    });
                }
            }

            @Override // kotlin.jvm.functions.Function2
            public /* bridge */ /* synthetic */ Object invoke(Object obj, Object obj2) {
                invoke((Set) obj, (Snapshot) obj2);
                return Unit.INSTANCE;
            }
        };
        this.readObserver = new Function1() { // from class: androidx.compose.runtime.snapshots.SnapshotStateObserver$readObserver$1
            {
                super(1);
            }

            /* renamed from: invoke, reason: collision with other method in class */
            public final void m50invoke(Object obj) {
                Intrinsics.A03(obj, 0);
                SnapshotStateObserver snapshotStateObserver = SnapshotStateObserver.this;
                if (snapshotStateObserver.isPaused) {
                    return;
                }
                synchronized (snapshotStateObserver.applyMaps) {
                    SnapshotStateObserver.ApplyMap applyMap = snapshotStateObserver.currentMap;
                    Intrinsics.checkNotNull(applyMap);
                    applyMap.addValue(obj);
                }
            }

            @Override // kotlin.jvm.functions.Function1
            public /* bridge */ /* synthetic */ Object invoke(Object obj) {
                m50invoke(obj);
                return Unit.INSTANCE;
            }
        };
        this.applyMaps = new MutableVector(new ApplyMap[16], 0);
    }

    public final void clear(Object obj) {
        Intrinsics.A03(obj, 0);
        synchronized (this.applyMaps) {
            MutableVector mutableVector = this.applyMaps;
            int i = mutableVector.size;
            if (i > 0) {
                Object[] objArr = mutableVector.content;
                int i2 = 0;
                do {
                    IdentityScopeMap identityScopeMap = ((ApplyMap) objArr[i2]).map;
                    int i3 = identityScopeMap.size;
                    int i4 = 0;
                    for (int i5 = 0; i5 < i3; i5++) {
                        int i6 = identityScopeMap.valueOrder[i5];
                        IdentityArraySet identityArraySet = identityScopeMap.scopeSets[i6];
                        Intrinsics.checkNotNull(identityArraySet);
                        int size = identityArraySet.size();
                        int i7 = 0;
                        for (int i8 = 0; i8 < size; i8++) {
                            Object[] objArr2 = identityArraySet.values;
                            Object obj2 = objArr2[i8];
                            if (obj2 == null) {
                                throw AnonymousClass001.A0l("null cannot be cast to non-null type T of androidx.compose.runtime.collection.IdentityArraySet");
                            }
                            if (obj2 != obj) {
                                if (i7 != i8) {
                                    objArr2[i7] = obj2;
                                }
                                i7++;
                            }
                        }
                        for (int i9 = i7; i9 < size; i9++) {
                            identityArraySet.values[i9] = null;
                        }
                        identityArraySet.size = i7;
                        if (identityArraySet.size() > 0) {
                            if (i4 != i5) {
                                C02000zV.A14(identityScopeMap, i4, i6, i5);
                            }
                            i4++;
                        }
                    }
                    int i10 = identityScopeMap.size;
                    for (int i11 = i4; i11 < i10; i11 = C02000zV.A0A(identityScopeMap, i11)) {
                    }
                    identityScopeMap.size = i4;
                    i2++;
                } while (i2 < i);
            }
        }
    }

    public final void clearIf(Function1 function1) {
        Intrinsics.A03(function1, 0);
        synchronized (this.applyMaps) {
            MutableVector mutableVector = this.applyMaps;
            int i = mutableVector.size;
            if (i > 0) {
                Object[] objArr = mutableVector.content;
                int i2 = 0;
                do {
                    IdentityScopeMap identityScopeMap = ((ApplyMap) objArr[i2]).map;
                    int i3 = identityScopeMap.size;
                    int i4 = 0;
                    for (int i5 = 0; i5 < i3; i5++) {
                        int i6 = identityScopeMap.valueOrder[i5];
                        IdentityArraySet identityArraySet = identityScopeMap.scopeSets[i6];
                        Intrinsics.checkNotNull(identityArraySet);
                        int size = identityArraySet.size();
                        int i7 = 0;
                        for (int i8 = 0; i8 < size; i8++) {
                            Object obj = identityArraySet.values[i8];
                            if (obj == null) {
                                throw AnonymousClass001.A0l("null cannot be cast to non-null type T of androidx.compose.runtime.collection.IdentityArraySet");
                            }
                            if (!AnonymousClass000.A1b(obj, function1)) {
                                if (i7 != i8) {
                                    identityArraySet.values[i7] = obj;
                                }
                                i7++;
                            }
                        }
                        int size2 = identityArraySet.size();
                        for (int i9 = i7; i9 < size2; i9++) {
                            identityArraySet.values[i9] = null;
                        }
                        identityArraySet.size = i7;
                        if (identityArraySet.size() > 0) {
                            if (i4 != i5) {
                                C02000zV.A14(identityScopeMap, i4, i6, i5);
                            }
                            i4++;
                        }
                    }
                    int i10 = identityScopeMap.size;
                    for (int i11 = i4; i11 < i10; i11 = C02000zV.A0A(identityScopeMap, i11)) {
                    }
                    identityScopeMap.size = i4;
                    i2++;
                } while (i2 < i);
            }
        }
    }

    public final void observeReads(Object obj, Function1 function1, Function0 function0) {
        ApplyMap ensureMap;
        Intrinsics.A03(obj, 0);
        AnonymousClass000.A1N(function1, function0);
        ApplyMap applyMap = this.currentMap;
        boolean z = this.isPaused;
        synchronized (this.applyMaps) {
            ensureMap = ensureMap(function1);
            ensureMap.map.removeScope(obj);
        }
        Object obj2 = ensureMap.currentScope;
        ensureMap.currentScope = obj;
        this.currentMap = ensureMap;
        this.isPaused = false;
        Snapshot.Companion.observe(this.readObserver, null, function0);
        this.currentMap = applyMap;
        ensureMap.currentScope = obj2;
        this.isPaused = z;
    }

    public final void withNoObservations(Function0 function0) {
        Intrinsics.A03(function0, 0);
        boolean z = this.isPaused;
        this.isPaused = true;
        try {
            function0.invoke();
        } finally {
            this.isPaused = z;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final void callOnChanged() {
        MutableVector mutableVector = this.applyMaps;
        int i = mutableVector.size;
        if (i > 0) {
            int i2 = 0;
            Object[] objArr = mutableVector.content;
            do {
                ApplyMap applyMap = (ApplyMap) objArr[i2];
                HashSet hashSet = applyMap.invalidated;
                if (!hashSet.isEmpty()) {
                    applyMap.callOnChanged(hashSet);
                    hashSet.clear();
                }
                i2++;
            } while (i2 < i);
        }
    }

    private final ApplyMap ensureMap(Function1 function1) {
        MutableVector mutableVector = this.applyMaps;
        int i = mutableVector.size;
        if (i > 0) {
            Object[] objArr = mutableVector.content;
            int i2 = 0;
            while (true) {
                ApplyMap applyMap = (ApplyMap) objArr[i2];
                if (applyMap.onChanged != function1) {
                    i2++;
                    if (i2 >= i) {
                        break;
                    }
                } else if (i2 != -1) {
                    return applyMap;
                }
            }
        }
        ApplyMap applyMap2 = new ApplyMap(function1);
        this.applyMaps.add(applyMap2);
        return applyMap2;
    }

    public final void start() {
        this.applyUnsubscribe = Snapshot.Companion.registerApplyObserver(this.applyObserver);
    }

    public final void stop() {
        ObserverHandle observerHandle = this.applyUnsubscribe;
        if (observerHandle != null) {
            observerHandle.dispose();
        }
    }

    public final void notifyChanges(Set set, Snapshot snapshot) {
        AnonymousClass000.A1L(set, snapshot);
        this.applyObserver.invoke(set, snapshot);
    }

    public final void clear() {
        synchronized (this.applyMaps) {
            MutableVector mutableVector = this.applyMaps;
            int i = mutableVector.size;
            if (i > 0) {
                int i2 = 0;
                Object[] objArr = mutableVector.content;
                do {
                    ((ApplyMap) objArr[i2]).map.clear();
                    i2++;
                } while (i2 < i);
            }
        }
    }
}
