package com.google.common.collect;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Equivalence;
import com.google.common.collect.MapMakerInternalMap;
import com.google.common.collect.MapMakerInternalMap.Segment;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.concurrent.GuardedBy;
import com.google.j2objc.annotations.Weak;
import java.io.IOException;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.lang.ref.Reference;
import java.lang.ref.ReferenceQueue;
import java.util.AbstractCollection;
import java.util.AbstractMap;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.locks.ReentrantLock;
import kotlin.AbstractC03790dE;
import kotlin.AbstractConcurrentMapC007907q;
import kotlin.AnonymousClass000;
import kotlin.C007707d;
import kotlin.C007807f;
import kotlin.C07Y;
import kotlin.C07Z;
import kotlin.C0Lp;
import kotlin.C0YR;
import kotlin.InterfaceC03780dA;
import kotlin.InterfaceC03800dF;
import kotlin.InterfaceC03810dG;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtIncompatible
/* loaded from: classes.dex */
public class MapMakerInternalMap<K, V, E extends InterfaceC03810dG<K, V, E>, S extends Segment<K, V, E, S>> extends AbstractMap<K, V> implements ConcurrentMap<K, V>, Serializable {
    public static final InterfaceC03780dA<Object, Object, DummyInternalEntry> A07 = new InterfaceC03780dA<Object, Object, DummyInternalEntry>() { // from class: X.0M9
        @Override // kotlin.InterfaceC03780dA
        public final void clear() {
        }

        @Override // kotlin.InterfaceC03780dA
        public final Object get() {
            return null;
        }

        @Override // kotlin.InterfaceC03780dA
        public final /* bridge */ /* synthetic */ InterfaceC03810dG A2q() {
            return null;
        }

        @Override // kotlin.InterfaceC03780dA
        public final /* bridge */ /* synthetic */ InterfaceC03780dA A1q(InterfaceC03810dG interfaceC03810dG, ReferenceQueue referenceQueue) {
            return this;
        }
    };
    public static final long serialVersionUID = 5;

    @MonotonicNonNullDecl
    public transient Collection<V> A00;

    @MonotonicNonNullDecl
    public transient Set<Map.Entry<K, V>> A01;

    @MonotonicNonNullDecl
    public transient Set<K> A02;
    public final transient int A03;
    public final transient int A04;
    public final transient InterfaceC03800dF<K, V, E, S> A05;
    public final transient Segment<K, V, E, S>[] A06;
    public final int concurrencyLevel;
    public final Equivalence<Object> keyEquivalence;

    public static abstract class Segment<K, V, E extends InterfaceC03810dG<K, V, E>, S extends Segment<K, V, E, S>> extends ReentrantLock {
        public volatile int count;

        @Weak
        public final MapMakerInternalMap<K, V, E, S> map;
        public final int maxSegmentSize;
        public int modCount;
        public final AtomicInteger readCount = new AtomicInteger();

        @MonotonicNonNullDecl
        public volatile AtomicReferenceArray<E> table;
        public int threshold;

        @GuardedBy("this")
        public void A05() {
        }

        public void A06() {
        }

        @GuardedBy("this")
        public final void A08(ReferenceQueue<K> referenceQueue) {
            int i = 0;
            do {
                Reference<? extends K> referencePoll = referenceQueue.poll();
                if (referencePoll == null) {
                    return;
                }
                InterfaceC03810dG interfaceC03810dG = (InterfaceC03810dG) referencePoll;
                MapMakerInternalMap<K, V, E, S> mapMakerInternalMap = this.map;
                int iA2y = interfaceC03810dG.A2y();
                Segment segmentA0B = AnonymousClass000.A0B(mapMakerInternalMap, iA2y);
                segmentA0B.lock();
                try {
                    AtomicReferenceArray<E> atomicReferenceArray = segmentA0B.table;
                    int length = iA2y & (atomicReferenceArray.length() - 1);
                    InterfaceC03810dG interfaceC03810dG2 = (InterfaceC03810dG) atomicReferenceArray.get(length);
                    InterfaceC03810dG interfaceC03810dGA3J = interfaceC03810dG2;
                    while (true) {
                        if (interfaceC03810dGA3J == null) {
                            break;
                        }
                        if (interfaceC03810dGA3J == interfaceC03810dG) {
                            segmentA0B.modCount++;
                            InterfaceC03810dG interfaceC03810dGA00 = A00(interfaceC03810dG2, interfaceC03810dGA3J, segmentA0B);
                            int i2 = segmentA0B.count - 1;
                            atomicReferenceArray.set(length, interfaceC03810dGA00);
                            segmentA0B.count = i2;
                            break;
                        }
                        interfaceC03810dGA3J = interfaceC03810dGA3J.A3J();
                    }
                    segmentA0B.unlock();
                    i++;
                } catch (Throwable th) {
                    segmentA0B.unlock();
                    throw th;
                }
            } while (i != 16);
        }

        @GuardedBy("this")
        public final void A09(ReferenceQueue<V> referenceQueue) {
            int i = 0;
            do {
                Reference<? extends V> referencePoll = referenceQueue.poll();
                if (referencePoll == null) {
                    return;
                }
                InterfaceC03780dA<K, V, E> interfaceC03780dA = (InterfaceC03780dA) referencePoll;
                MapMakerInternalMap<K, V, E, S> mapMakerInternalMap = this.map;
                InterfaceC03810dG interfaceC03810dGA2q = interfaceC03780dA.A2q();
                int iA2y = interfaceC03810dGA2q.A2y();
                Segment segmentA0B = AnonymousClass000.A0B(mapMakerInternalMap, iA2y);
                Object key = interfaceC03810dGA2q.getKey();
                segmentA0B.lock();
                try {
                    AtomicReferenceArray<E> atomicReferenceArray = segmentA0B.table;
                    int length = (atomicReferenceArray.length() - 1) & iA2y;
                    InterfaceC03810dG interfaceC03810dG = (InterfaceC03810dG) atomicReferenceArray.get(length);
                    for (InterfaceC03810dG interfaceC03810dGA3J = interfaceC03810dG; interfaceC03810dGA3J != null; interfaceC03810dGA3J = interfaceC03810dGA3J.A3J()) {
                        Object key2 = interfaceC03810dGA3J.getKey();
                        if (interfaceC03810dGA3J.A2y() == iA2y && key2 != null) {
                            Equivalence<Object> equivalence = segmentA0B.map.keyEquivalence;
                            if (key == key2 || (key != null && equivalence.doEquivalent(key, key2))) {
                                if (((C0Lp) interfaceC03810dGA3J).A3r() == interfaceC03780dA) {
                                    segmentA0B.modCount++;
                                    InterfaceC03810dG interfaceC03810dGA00 = A00(interfaceC03810dG, interfaceC03810dGA3J, segmentA0B);
                                    int i2 = segmentA0B.count - 1;
                                    atomicReferenceArray.set(length, interfaceC03810dGA00);
                                    segmentA0B.count = i2;
                                }
                                segmentA0B.unlock();
                                i++;
                            }
                        }
                    }
                    segmentA0B.unlock();
                    i++;
                } catch (Throwable th) {
                    segmentA0B.unlock();
                    throw th;
                }
            } while (i != 16);
        }

        @GuardedBy("this")
        public static final InterfaceC03810dG A00(InterfaceC03810dG interfaceC03810dG, InterfaceC03810dG interfaceC03810dG2, Segment segment) {
            int i = segment.count;
            InterfaceC03810dG interfaceC03810dGA3J = interfaceC03810dG2.A3J();
            while (interfaceC03810dG != interfaceC03810dG2) {
                InterfaceC03810dG interfaceC03810dGA1p = segment.map.A05.A1p(interfaceC03810dG, interfaceC03810dGA3J, segment);
                if (interfaceC03810dGA1p != null) {
                    interfaceC03810dGA3J = interfaceC03810dGA1p;
                } else {
                    i--;
                }
                interfaceC03810dG = interfaceC03810dG.A3J();
            }
            segment.count = i;
            return interfaceC03810dGA3J;
        }

        public static final InterfaceC03810dG A01(Segment segment, Object obj, int i) {
            if (segment.count != 0) {
                for (E eA3J = segment.table.get((r1.length() - 1) & i); eA3J != null; eA3J = eA3J.A3J()) {
                    if (eA3J.A2y() == i) {
                        Object key = eA3J.getKey();
                        if (key == null) {
                            A03(segment);
                        } else {
                            Equivalence<Object> equivalence = segment.map.keyEquivalence;
                            if (obj == key) {
                                return eA3J;
                            }
                            if (equivalence.doEquivalent(obj, key)) {
                                return eA3J;
                            }
                        }
                    }
                }
            }
            return null;
        }

        public final void A07() {
            if ((this.readCount.incrementAndGet() & 63) == 0) {
                A02(this);
            }
        }

        public Segment(MapMakerInternalMap<K, V, E, S> mapMakerInternalMap, int i, int i2) {
            this.map = mapMakerInternalMap;
            this.maxSegmentSize = i2;
            AtomicReferenceArray<E> atomicReferenceArray = new AtomicReferenceArray<>(i);
            int length = (atomicReferenceArray.length() * 3) >> 2;
            this.threshold = length;
            if (length == this.maxSegmentSize) {
                this.threshold = length + 1;
            }
            this.table = atomicReferenceArray;
        }

        public static final void A02(Segment segment) {
            if (segment.tryLock()) {
                try {
                    segment.A05();
                    segment.readCount.set(0);
                } finally {
                    segment.unlock();
                }
            }
        }

        public static final void A03(Segment segment) {
            if (segment.tryLock()) {
                try {
                    segment.A05();
                } finally {
                    segment.unlock();
                }
            }
        }

        /* JADX WARN: Code restructure failed: missing block: B:53:0x00f3, code lost:
        
            return null;
         */
        /* JADX WARN: Incorrect types in method signature: (TK;ITV;Z)TV; */
        /* JADX WARN: Multi-variable type inference failed */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final java.lang.Object A04(java.lang.Object r12, java.lang.Object r13, int r14, boolean r15) {
            /*
                Method dump skipped, instructions count: 249
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.MapMakerInternalMap.Segment.A04(java.lang.Object, java.lang.Object, int, boolean):java.lang.Object");
        }
    }

    public enum Strength {
        STRONG { // from class: com.google.common.collect.MapMakerInternalMap.Strength.1
            @Override // com.google.common.collect.MapMakerInternalMap.Strength
            public Equivalence<Object> defaultEquivalence() {
                return Equivalence.Equals.INSTANCE;
            }
        },
        WEAK { // from class: com.google.common.collect.MapMakerInternalMap.Strength.2
            @Override // com.google.common.collect.MapMakerInternalMap.Strength
            public Equivalence<Object> defaultEquivalence() {
                return Equivalence.Identity.INSTANCE;
            }
        };

        public abstract Equivalence<Object> defaultEquivalence();
    }

    public static final class StrongKeyWeakValueSegment<K, V> extends Segment<K, V, C007707d<K, V>, StrongKeyWeakValueSegment<K, V>> {
        public final ReferenceQueue<V> queueForValues;

        @Override // com.google.common.collect.MapMakerInternalMap.Segment
        public final void A05() {
            A09(this.queueForValues);
        }

        @Override // com.google.common.collect.MapMakerInternalMap.Segment
        public final void A06() {
            while (this.queueForValues.poll() != null) {
            }
        }

        public StrongKeyWeakValueSegment(MapMakerInternalMap<K, V, C007707d<K, V>, StrongKeyWeakValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
            this.queueForValues = new ReferenceQueue<>();
        }
    }

    public static final class WeakKeyStrongValueSegment<K, V> extends Segment<K, V, C07Z<K, V>, WeakKeyStrongValueSegment<K, V>> {
        public final ReferenceQueue<K> queueForKeys;

        @Override // com.google.common.collect.MapMakerInternalMap.Segment
        public final void A05() {
            A08(this.queueForKeys);
        }

        @Override // com.google.common.collect.MapMakerInternalMap.Segment
        public final void A06() {
            while (this.queueForKeys.poll() != null) {
            }
        }

        public WeakKeyStrongValueSegment(MapMakerInternalMap<K, V, C07Z<K, V>, WeakKeyStrongValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
            this.queueForKeys = new ReferenceQueue<>();
        }
    }

    public static final class WeakKeyWeakValueSegment<K, V> extends Segment<K, V, C07Y<K, V>, WeakKeyWeakValueSegment<K, V>> {
        public final ReferenceQueue<K> queueForKeys;
        public final ReferenceQueue<V> queueForValues;

        @Override // com.google.common.collect.MapMakerInternalMap.Segment
        public final void A05() {
            A08(this.queueForKeys);
            A09(this.queueForValues);
        }

        @Override // com.google.common.collect.MapMakerInternalMap.Segment
        public final void A06() {
            while (this.queueForKeys.poll() != null) {
            }
        }

        public WeakKeyWeakValueSegment(MapMakerInternalMap<K, V, C07Y<K, V>, WeakKeyWeakValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
            this.queueForKeys = new ReferenceQueue<>();
            this.queueForValues = new ReferenceQueue<>();
        }
    }

    public Object writeReplace() {
        InterfaceC03800dF<K, V, E, S> interfaceC03800dF = this.A05;
        return new SerializationProxy(this.keyEquivalence, interfaceC03800dF.A8n().defaultEquivalence(), interfaceC03800dF.A4Z(), interfaceC03800dF.A8n(), this, this.concurrencyLevel);
    }

    public static abstract class AbstractSerializationProxy<K, V> extends AbstractConcurrentMapC007907q<K, V> implements Serializable {
        public static final long serialVersionUID = 3;
        public transient ConcurrentMap<K, V> A00;
        public final int concurrencyLevel;
        public final Equivalence<Object> keyEquivalence;
        public final Strength keyStrength;
        public final Equivalence<Object> valueEquivalence;
        public final Strength valueStrength;

        /* JADX WARN: Incorrect types in method signature: (Lcom/google/common/collect/MapMakerInternalMap$Strength;Lcom/google/common/collect/MapMakerInternalMap$Strength;Lcom/google/common/base/Equivalence<Ljava/lang/Object;>;Lcom/google/common/base/Equivalence<Ljava/lang/Object;>;ILjava/util/concurrent/ConcurrentMap<TK;TV;>;)V */
        public AbstractSerializationProxy(Equivalence equivalence, Equivalence equivalence2, Strength strength, Strength strength2, ConcurrentMap concurrentMap, int i) {
            this.keyStrength = strength;
            this.valueStrength = strength2;
            this.keyEquivalence = equivalence;
            this.valueEquivalence = equivalence2;
            this.concurrencyLevel = i;
            this.A00 = concurrentMap;
        }

        @Override // kotlin.AbstractC04220eM
        public final /* bridge */ /* synthetic */ Object A00() {
            return this.A00;
        }
    }

    public static final class SerializationProxy<K, V> extends AbstractSerializationProxy<K, V> {
        public static final long serialVersionUID = 3;

        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Removed duplicated region for block: B:22:0x003d A[LOOP:0: B:19:0x0036->B:22:0x003d, LOOP_END] */
        /* JADX WARN: Removed duplicated region for block: B:27:0x0058  */
        /* JADX WARN: Removed duplicated region for block: B:36:0x003c A[SYNTHETIC] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private void readObject(java.io.ObjectInputStream r10) throws java.lang.ClassNotFoundException, java.io.IOException {
            /*
                r9 = this;
                r10.defaultReadObject()
                int r8 = r10.readInt()
                r3 = 0
                r0 = 1
                if (r8 >= 0) goto Lc
                r0 = 0
            Lc:
                com.google.common.base.Preconditions.checkArgument(r0)
                com.google.common.collect.MapMakerInternalMap$Strength r6 = r9.keyStrength
                if (r6 == 0) goto L7c
                com.google.common.collect.MapMakerInternalMap$Strength r2 = com.google.common.collect.MapMakerInternalMap.Strength.STRONG
                com.google.common.collect.MapMakerInternalMap$Strength r1 = r9.valueStrength
                r0 = 1
                if (r1 == 0) goto L7c
                com.google.common.base.Equivalence<java.lang.Object> r4 = r9.keyEquivalence
                if (r4 == 0) goto L7c
                int r7 = r9.concurrencyLevel
                if (r7 > 0) goto L23
                r0 = 0
            L23:
                com.google.common.base.Preconditions.checkArgument(r0)
                if (r6 != r2) goto L47
                if (r1 != r2) goto L49
                X.0Lz r5 = new X.0Lz
                r5.<init>()
                com.google.common.collect.MapMakerInternalMap r3 = new com.google.common.collect.MapMakerInternalMap
                r3.<init>(r4, r5, r6, r7, r8)
            L34:
                r9.A00 = r3
            L36:
                java.lang.Object r2 = r10.readObject()
                if (r2 != 0) goto L3d
                return
            L3d:
                java.lang.Object r1 = r10.readObject()
                java.util.concurrent.ConcurrentMap<K, V> r0 = r9.A00
                r0.put(r2, r1)
                goto L36
            L47:
                if (r6 != r2) goto L58
            L49:
                com.google.common.collect.MapMakerInternalMap$Strength r0 = com.google.common.collect.MapMakerInternalMap.Strength.WEAK
                if (r1 != r0) goto L58
                X.0Lx r5 = new X.0Lx
                r5.<init>()
                com.google.common.collect.MapMakerInternalMap r3 = new com.google.common.collect.MapMakerInternalMap
                r3.<init>(r4, r5, r6, r7, r8)
                goto L34
            L58:
                com.google.common.collect.MapMakerInternalMap$Strength r0 = com.google.common.collect.MapMakerInternalMap.Strength.WEAK
                if (r6 != r0) goto L69
                if (r1 != r2) goto L69
                X.0Lt r5 = new X.0Lt
                r5.<init>()
                com.google.common.collect.MapMakerInternalMap r3 = new com.google.common.collect.MapMakerInternalMap
                r3.<init>(r4, r5, r6, r7, r8)
                goto L34
            L69:
                if (r6 != r0) goto L78
                if (r1 != r0) goto L78
                X.0Lr r5 = new X.0Lr
                r5.<init>()
                com.google.common.collect.MapMakerInternalMap r3 = new com.google.common.collect.MapMakerInternalMap
                r3.<init>(r4, r5, r6, r7, r8)
                goto L34
            L78:
                java.lang.AssertionError r3 = kotlin.AnonymousClass000.A0F()
            L7c:
                throw r3
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.MapMakerInternalMap.SerializationProxy.readObject(java.io.ObjectInputStream):void");
        }

        private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
            objectOutputStream.defaultWriteObject();
            objectOutputStream.writeInt(this.A00.size());
            Iterator<Map.Entry<K, V>> it = this.A00.entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry entryA0p = AnonymousClass000.A0p(it);
                objectOutputStream.writeObject(entryA0p.getKey());
                objectOutputStream.writeObject(entryA0p.getValue());
            }
            objectOutputStream.writeObject(null);
        }

        private Object readResolve() {
            return this.A00;
        }

        /* JADX WARN: Incorrect types in method signature: (Lcom/google/common/collect/MapMakerInternalMap$Strength;Lcom/google/common/collect/MapMakerInternalMap$Strength;Lcom/google/common/base/Equivalence<Ljava/lang/Object;>;Lcom/google/common/base/Equivalence<Ljava/lang/Object;>;ILjava/util/concurrent/ConcurrentMap<TK;TV;>;)V */
        public SerializationProxy(Equivalence equivalence, Equivalence equivalence2, Strength strength, Strength strength2, ConcurrentMap concurrentMap, int i) {
            super(equivalence, equivalence2, strength, strength2, concurrentMap, i);
        }
    }

    private final int A00(Object obj) {
        int iDoHash = this.keyEquivalence.doHash(obj);
        int i = iDoHash + ((iDoHash << 15) ^ (-12931));
        int i2 = i ^ (i >>> 10);
        int i3 = i2 + (i2 << 3);
        int i4 = i3 ^ (i3 >>> 6);
        int i5 = i4 + (i4 << 2) + (i4 << 14);
        return i5 ^ (i5 >>> 16);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        Segment<K, V, E, S>[] segmentArr = this.A06;
        int length = segmentArr.length;
        for (int i = 0; i < length; i++) {
            Segment<K, V, E, S> segment = segmentArr[i];
            if (segment.count != 0) {
                segment.lock();
                try {
                    AtomicReferenceArray<E> atomicReferenceArray = segment.table;
                    for (int i2 = 0; i2 < atomicReferenceArray.length(); i2++) {
                        atomicReferenceArray.set(i2, null);
                    }
                    segment.A06();
                    segment.readCount.set(0);
                    segment.modCount++;
                    segment.count = 0;
                } finally {
                    segment.unlock();
                }
            }
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(@NullableDecl Object obj) {
        InterfaceC03810dG interfaceC03810dGA01;
        if (obj == null) {
            return false;
        }
        int iA00 = A00(obj);
        Segment segmentA0B = AnonymousClass000.A0B(this, iA00);
        try {
            boolean z = false;
            if (segmentA0B.count != 0 && (interfaceC03810dGA01 = Segment.A01(segmentA0B, obj, iA00)) != null) {
                if (interfaceC03810dGA01.getValue() != null) {
                    z = true;
                }
            }
            return z;
        } finally {
            segmentA0B.A07();
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsValue(@NullableDecl Object obj) {
        Object value;
        if (obj == null) {
            return false;
        }
        Segment<K, V, E, S>[] segmentArr = this.A06;
        long j = -1;
        int i = 0;
        do {
            long j2 = 0;
            for (Segment<K, V, E, S> segment : segmentArr) {
                AtomicReferenceArray<E> atomicReferenceArray = segment.table;
                for (int i2 = 0; i2 < atomicReferenceArray.length(); i2++) {
                    for (E eA3J = atomicReferenceArray.get(i2); eA3J != null; eA3J = eA3J.A3J()) {
                        if (eA3J.getKey() == null || (value = eA3J.getValue()) == null) {
                            Segment.A03(segment);
                        } else {
                            Equivalence<Object> equivalenceDefaultEquivalence = this.A05.A8n().defaultEquivalence();
                            if (obj == value || equivalenceDefaultEquivalence.doEquivalent(obj, value)) {
                                return true;
                            }
                        }
                    }
                }
                j2 += segment.modCount;
            }
            if (j2 == j) {
                return false;
            }
            i++;
            j = j2;
        } while (i < 3);
        return false;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<Map.Entry<K, V>> entrySet() {
        Set<Map.Entry<K, V>> set = this.A01;
        if (set != null) {
            return set;
        }
        AbstractC03790dE<Map.Entry<K, V>> abstractC03790dE = new AbstractC03790dE<Map.Entry<K, V>>() { // from class: X.0M4
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object obj) {
                Map.Entry entry;
                Object key;
                MapMakerInternalMap mapMakerInternalMap;
                Object obj2;
                if (!(obj instanceof Map.Entry) || (key = (entry = (Map.Entry) obj).getKey()) == null || (obj2 = (mapMakerInternalMap = this.A00).get(key)) == null) {
                    return false;
                }
                Equivalence<Object> equivalenceDefaultEquivalence = mapMakerInternalMap.A05.A8n().defaultEquivalence();
                Object value = entry.getValue();
                return value == obj2 || (value != null && equivalenceDefaultEquivalence.doEquivalent(value, obj2));
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean isEmpty() {
                return this.A00.isEmpty();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Map.Entry<K, V>> iterator() {
                final MapMakerInternalMap mapMakerInternalMap = this.A00;
                return new MapMakerInternalMap<K, V, E, S>.HashIterator<Map.Entry<K, V>>() { // from class: X.0M5
                    {
                        super(this.A00);
                    }

                    public final /* bridge */ /* synthetic */ Object next() {
                        C0Ln c0Ln = this.A05;
                        if (c0Ln == null) {
                            throw AnonymousClass001.A04();
                        }
                        this.A04 = c0Ln;
                        AbstractC03820dH.A00(this);
                        return this.A04;
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object obj) {
                Map.Entry entry;
                Object key;
                return (obj instanceof Map.Entry) && (key = (entry = (Map.Entry) obj).getKey()) != null && this.A00.remove(key, entry.getValue());
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.size();
            }
        };
        this.A01 = abstractC03790dE;
        return abstractC03790dE;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(@NullableDecl Object obj) {
        V v;
        if (obj == null) {
            return null;
        }
        int iA00 = A00(obj);
        Segment segmentA0B = AnonymousClass000.A0B(this, iA00);
        try {
            InterfaceC03810dG interfaceC03810dGA01 = Segment.A01(segmentA0B, obj, iA00);
            if (interfaceC03810dGA01 == null) {
                v = null;
            } else {
                v = (V) interfaceC03810dGA01.getValue();
                if (v == null) {
                    Segment.A03(segmentA0B);
                }
            }
            return v;
        } finally {
            segmentA0B.A07();
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean isEmpty() {
        Segment<K, V, E, S>[] segmentArr = this.A06;
        long j = 0;
        int i = 0;
        while (true) {
            int length = segmentArr.length;
            if (i >= length) {
                if (j != 0) {
                    for (int i2 = 0; i2 < length; i2++) {
                        if (segmentArr[i2].count != 0) {
                            return false;
                        }
                        j -= segmentArr[i2].modCount;
                    }
                    if (j != 0) {
                        return false;
                    }
                }
                return true;
            }
            if (segmentArr[i].count != 0) {
                return false;
            }
            j += segmentArr[i].modCount;
            i++;
        }
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Set<K> keySet() {
        Set<K> set = this.A02;
        if (set != null) {
            return set;
        }
        AbstractC03790dE<K> abstractC03790dE = new AbstractC03790dE<K>() { // from class: X.0M2
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object obj) {
                return this.A00.containsKey(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean isEmpty() {
                return this.A00.isEmpty();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<K> iterator() {
                final MapMakerInternalMap mapMakerInternalMap = this.A00;
                return new MapMakerInternalMap<K, V, E, S>.HashIterator<K>() { // from class: X.0M3
                    {
                        super(this.A00);
                    }

                    public final K next() {
                        C0Ln c0Ln = this.A05;
                        if (c0Ln == null) {
                            throw AnonymousClass001.A04();
                        }
                        this.A04 = c0Ln;
                        AbstractC03820dH.A00(this);
                        return getKey();
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object obj) {
                return AnonymousClass000.A1V(this.A00.remove(obj));
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.size();
            }
        };
        this.A02 = abstractC03790dE;
        return abstractC03790dE;
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    public final V put(K k, V v) {
        if (k == null || v == null) {
            throw null;
        }
        int iA00 = A00(k);
        return (V) AnonymousClass000.A0B(this, iA00).A04(k, v, iA00, false);
    }

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final V putIfAbsent(K k, V v) {
        if (k == null || v == null) {
            throw null;
        }
        int iA00 = A00(k);
        return (V) AnonymousClass000.A0B(this, iA00).A04(k, v, iA00, true);
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0046, code lost:
    
        r2 = (V) r1.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x004a, code lost:
    
        if (r2 != null) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0054, code lost:
    
        if (kotlin.AnonymousClass000.A1W(r1.getValue()) == false) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0056, code lost:
    
        r4.modCount++;
        r1 = com.google.common.collect.MapMakerInternalMap.Segment.A00(r6, r1, r4);
        r0 = r4.count - 1;
        r5.set(r3, r1);
        r4.count = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:27:0x006c, code lost:
    
        return r2;
     */
    @Override // java.util.AbstractMap, java.util.Map
    @com.google.errorprone.annotations.CanIgnoreReturnValue
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final V remove(@org.checkerframework.checker.nullness.compatqual.NullableDecl java.lang.Object r10) {
        /*
            r9 = this;
            if (r10 != 0) goto L4
            r2 = 0
            return r2
        L4:
            int r8 = r9.A00(r10)
            com.google.common.collect.MapMakerInternalMap$Segment r4 = kotlin.AnonymousClass000.A0B(r9, r8)
            r4.lock()
            com.google.common.collect.MapMakerInternalMap.Segment.A02(r4)     // Catch: java.lang.Throwable -> L71
            java.util.concurrent.atomic.AtomicReferenceArray<E extends X.0dG<K, V, E>> r5 = r4.table     // Catch: java.lang.Throwable -> L71
            int r0 = r5.length()     // Catch: java.lang.Throwable -> L71
            int r3 = r0 + (-1)
            r3 = r3 & r8
            java.lang.Object r6 = r5.get(r3)     // Catch: java.lang.Throwable -> L71
            X.0dG r6 = (kotlin.InterfaceC03810dG) r6     // Catch: java.lang.Throwable -> L71
            r1 = r6
        L22:
            r7 = 0
            if (r1 == 0) goto L6d
            java.lang.Object r2 = r1.getKey()     // Catch: java.lang.Throwable -> L71
            int r0 = r1.A2y()     // Catch: java.lang.Throwable -> L71
            if (r0 != r8) goto L41
            if (r2 == 0) goto L41
            com.google.common.collect.MapMakerInternalMap<K, V, E extends X.0dG<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r4.map     // Catch: java.lang.Throwable -> L71
            com.google.common.base.Equivalence<java.lang.Object> r0 = r0.keyEquivalence     // Catch: java.lang.Throwable -> L71
            if (r10 != r2) goto L38
            goto L3d
        L38:
            boolean r0 = r0.doEquivalent(r10, r2)     // Catch: java.lang.Throwable -> L71
            goto L3e
        L3d:
            r0 = 1
        L3e:
            if (r0 == 0) goto L41
            goto L46
        L41:
            X.0dG r1 = r1.A3J()     // Catch: java.lang.Throwable -> L71
            goto L22
        L46:
            java.lang.Object r2 = r1.getValue()     // Catch: java.lang.Throwable -> L71
            if (r2 != 0) goto L56
            java.lang.Object r0 = r1.getValue()     // Catch: java.lang.Throwable -> L71
            boolean r0 = kotlin.AnonymousClass000.A1W(r0)
            if (r0 == 0) goto L6d
        L56:
            int r0 = r4.modCount     // Catch: java.lang.Throwable -> L71
            int r0 = r0 + 1
            r4.modCount = r0     // Catch: java.lang.Throwable -> L71
            X.0dG r1 = com.google.common.collect.MapMakerInternalMap.Segment.A00(r6, r1, r4)     // Catch: java.lang.Throwable -> L71
            int r0 = r4.count     // Catch: java.lang.Throwable -> L71
            int r0 = r0 + (-1)
            r5.set(r3, r1)     // Catch: java.lang.Throwable -> L71
            r4.count = r0     // Catch: java.lang.Throwable -> L71
            r4.unlock()
            return r2
        L6d:
            r4.unlock()
            return r7
        L71:
            r0 = move-exception
            r4.unlock()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.MapMakerInternalMap.remove(java.lang.Object):java.lang.Object");
    }

    /* JADX WARN: Code restructure failed: missing block: B:29:0x0074, code lost:
    
        return null;
     */
    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @com.google.errorprone.annotations.CanIgnoreReturnValue
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final V replace(K r10, V r11) {
        /*
            r9 = this;
            if (r10 == 0) goto L7a
            if (r11 == 0) goto L7a
            int r8 = r9.A00(r10)
            com.google.common.collect.MapMakerInternalMap$Segment r3 = kotlin.AnonymousClass000.A0B(r9, r8)
            r3.lock()
            com.google.common.collect.MapMakerInternalMap.Segment.A02(r3)     // Catch: java.lang.Throwable -> L75
            java.util.concurrent.atomic.AtomicReferenceArray<E extends X.0dG<K, V, E>> r4 = r3.table     // Catch: java.lang.Throwable -> L75
            int r0 = r4.length()     // Catch: java.lang.Throwable -> L75
            int r2 = r0 + (-1)
            r2 = r2 & r8
            java.lang.Object r5 = r4.get(r2)     // Catch: java.lang.Throwable -> L75
            X.0dG r5 = (kotlin.InterfaceC03810dG) r5     // Catch: java.lang.Throwable -> L75
            r1 = r5
        L22:
            r7 = 0
            if (r1 == 0) goto L71
            java.lang.Object r6 = r1.getKey()     // Catch: java.lang.Throwable -> L75
            int r0 = r1.A2y()     // Catch: java.lang.Throwable -> L75
            if (r0 != r8) goto L41
            if (r6 == 0) goto L41
            com.google.common.collect.MapMakerInternalMap<K, V, E extends X.0dG<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r3.map     // Catch: java.lang.Throwable -> L75
            com.google.common.base.Equivalence<java.lang.Object> r0 = r0.keyEquivalence     // Catch: java.lang.Throwable -> L75
            if (r10 != r6) goto L38
            goto L3d
        L38:
            boolean r0 = r0.doEquivalent(r10, r6)     // Catch: java.lang.Throwable -> L75
            goto L3e
        L3d:
            r0 = 1
        L3e:
            if (r0 == 0) goto L41
            goto L46
        L41:
            X.0dG r1 = r1.A3J()     // Catch: java.lang.Throwable -> L75
            goto L22
        L46:
            java.lang.Object r0 = r1.getValue()     // Catch: java.lang.Throwable -> L75
            if (r0 != 0) goto L6a
            java.lang.Object r0 = r1.getValue()     // Catch: java.lang.Throwable -> L75
            boolean r0 = kotlin.AnonymousClass000.A1W(r0)
            if (r0 == 0) goto L71
            int r0 = r3.modCount     // Catch: java.lang.Throwable -> L75
            int r0 = r0 + 1
            r3.modCount = r0     // Catch: java.lang.Throwable -> L75
            X.0dG r1 = com.google.common.collect.MapMakerInternalMap.Segment.A00(r5, r1, r3)     // Catch: java.lang.Throwable -> L75
            int r0 = r3.count     // Catch: java.lang.Throwable -> L75
            int r0 = r0 + (-1)
            r4.set(r2, r1)     // Catch: java.lang.Throwable -> L75
            r3.count = r0     // Catch: java.lang.Throwable -> L75
            goto L71
        L6a:
            kotlin.AnonymousClass000.A0w(r1, r3, r11)     // Catch: java.lang.Throwable -> L75
            r3.unlock()
            return r0
        L71:
            r3.unlock()
            return r7
        L75:
            r0 = move-exception
            r3.unlock()
            throw r0
        L7a:
            r0 = 0
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.MapMakerInternalMap.replace(java.lang.Object, java.lang.Object):java.lang.Object");
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        long j = 0;
        for (int i = 0; i < this.A06.length; i++) {
            j += r5[i].count;
        }
        return C0YR.A00(j);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection<V> values() {
        Collection<V> collection = this.A00;
        if (collection != null) {
            return collection;
        }
        AbstractCollection<V> abstractCollection = new AbstractCollection<V>() { // from class: X.0dB
            @Override // java.util.AbstractCollection, java.util.Collection
            public final void clear() {
                this.A00.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final boolean contains(Object obj) {
                return this.A00.containsValue(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final boolean isEmpty() {
                return this.A00.isEmpty();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
            public final Iterator<V> iterator() {
                return new MapMakerInternalMap<K, V, E, S>.HashIterator<V>() { // from class: X.0Lu
                    {
                        super(this.A00);
                    }

                    public final V next() {
                        C0Ln c0Ln = this.A05;
                        if (c0Ln == null) {
                            throw AnonymousClass001.A04();
                        }
                        this.A04 = c0Ln;
                        AbstractC03820dH.A00(this);
                        return getValue();
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final int size() {
                return this.A00.size();
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final <T> T[] toArray(T[] tArr) {
                return (T[]) C04000dg.A00(this).toArray(tArr);
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final Object[] toArray() {
                return C04000dg.A00(this).toArray();
            }
        };
        this.A00 = abstractCollection;
        return abstractCollection;
    }

    public MapMakerInternalMap(Equivalence equivalence, InterfaceC03800dF interfaceC03800dF, Strength strength, int i, int i2) {
        int iMin = Math.min(i == -1 ? 4 : i, 65536);
        this.concurrencyLevel = iMin;
        Equivalence<Object> equivalenceDefaultEquivalence = (strength == null ? Strength.STRONG : strength).defaultEquivalence();
        if (equivalence == null) {
            if (equivalenceDefaultEquivalence == null) {
                throw AnonymousClass000.A0K("Both parameters are null");
            }
            equivalence = equivalenceDefaultEquivalence;
        }
        this.keyEquivalence = equivalence;
        this.A05 = interfaceC03800dF;
        int iMin2 = Math.min(i2 == -1 ? 16 : i2, 1073741824);
        int i3 = 0;
        int i4 = 1;
        int i5 = 1;
        int i6 = 0;
        while (i5 < iMin) {
            i6++;
            i5 <<= 1;
        }
        this.A04 = 32 - i6;
        this.A03 = i5 - 1;
        this.A06 = new Segment[i5];
        int i7 = iMin2 / i5;
        while (i4 < (i5 * i7 < iMin2 ? i7 + 1 : i7)) {
            i4 <<= 1;
        }
        while (true) {
            Segment<K, V, E, S>[] segmentArr = this.A06;
            if (i3 >= segmentArr.length) {
                return;
            }
            segmentArr[i3] = this.A05.A4x(this, i4, -1);
            i3++;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractMap, java.util.Map
    public final void putAll(Map<? extends K, ? extends V> map) {
        Iterator itA0n = AnonymousClass000.A0n(map);
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            put(entryA0p.getKey(), entryA0p.getValue());
        }
    }

    public static final class StrongKeyStrongValueSegment<K, V> extends Segment<K, V, C007807f<K, V>, StrongKeyStrongValueSegment<K, V>> {
        public StrongKeyStrongValueSegment(MapMakerInternalMap<K, V, C007807f<K, V>, StrongKeyStrongValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
        }
    }

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final boolean remove(@NullableDecl Object obj, @NullableDecl Object obj2) {
        boolean z;
        if (obj != null && obj2 != null) {
            int iA00 = A00(obj);
            Segment segmentA0B = AnonymousClass000.A0B(this, iA00);
            segmentA0B.lock();
            try {
                Segment.A02(segmentA0B);
                AtomicReferenceArray<E> atomicReferenceArray = segmentA0B.table;
                int length = (atomicReferenceArray.length() - 1) & iA00;
                InterfaceC03810dG interfaceC03810dG = (InterfaceC03810dG) atomicReferenceArray.get(length);
                InterfaceC03810dG interfaceC03810dGA3J = interfaceC03810dG;
                while (true) {
                    z = false;
                    if (interfaceC03810dGA3J == null) {
                        break;
                    }
                    Object key = interfaceC03810dGA3J.getKey();
                    if (interfaceC03810dGA3J.A2y() == iA00 && key != null) {
                        Equivalence<Object> equivalence = segmentA0B.map.keyEquivalence;
                        if (obj == key || equivalence.doEquivalent(obj, key)) {
                            break;
                        }
                    }
                    interfaceC03810dGA3J = interfaceC03810dGA3J.A3J();
                }
                Object value = interfaceC03810dGA3J.getValue();
                Equivalence<Object> equivalenceDefaultEquivalence = segmentA0B.map.A05.A8n().defaultEquivalence();
                if (obj2 == value || (value != null && equivalenceDefaultEquivalence.doEquivalent(obj2, value))) {
                    z = true;
                } else {
                    if (interfaceC03810dGA3J.getValue() == null) {
                    }
                    return z;
                }
                segmentA0B.modCount++;
                InterfaceC03810dG interfaceC03810dGA00 = Segment.A00(interfaceC03810dG, interfaceC03810dGA3J, segmentA0B);
                int i = segmentA0B.count - 1;
                atomicReferenceArray.set(length, interfaceC03810dGA00);
                segmentA0B.count = i;
                return z;
            } finally {
                segmentA0B.unlock();
            }
        }
        return false;
    }

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final boolean replace(K k, @NullableDecl V v, V v2) {
        if (k != null && v2 != null) {
            if (v != null) {
                int iA00 = A00(k);
                Segment segmentA0B = AnonymousClass000.A0B(this, iA00);
                segmentA0B.lock();
                try {
                    Segment.A02(segmentA0B);
                    AtomicReferenceArray<E> atomicReferenceArray = segmentA0B.table;
                    int length = (atomicReferenceArray.length() - 1) & iA00;
                    InterfaceC03810dG interfaceC03810dG = (InterfaceC03810dG) atomicReferenceArray.get(length);
                    for (InterfaceC03810dG interfaceC03810dGA3J = interfaceC03810dG; interfaceC03810dGA3J != null; interfaceC03810dGA3J = interfaceC03810dGA3J.A3J()) {
                        Object key = interfaceC03810dGA3J.getKey();
                        if (interfaceC03810dGA3J.A2y() == iA00 && key != null) {
                            Equivalence<Object> equivalence = segmentA0B.map.keyEquivalence;
                            if (k == key || equivalence.doEquivalent(k, key)) {
                                Object value = interfaceC03810dGA3J.getValue();
                                if (value == null) {
                                    if (interfaceC03810dGA3J.getValue() == null) {
                                        segmentA0B.modCount++;
                                        InterfaceC03810dG interfaceC03810dGA00 = Segment.A00(interfaceC03810dG, interfaceC03810dGA3J, segmentA0B);
                                        int i = segmentA0B.count - 1;
                                        atomicReferenceArray.set(length, interfaceC03810dGA00);
                                        segmentA0B.count = i;
                                    }
                                } else {
                                    Equivalence<Object> equivalenceDefaultEquivalence = segmentA0B.map.A05.A8n().defaultEquivalence();
                                    if (v == value || equivalenceDefaultEquivalence.doEquivalent(v, value)) {
                                        AnonymousClass000.A0w(interfaceC03810dGA3J, segmentA0B, v2);
                                        segmentA0B.unlock();
                                        return true;
                                    }
                                }
                                return false;
                            }
                        }
                    }
                    return false;
                } finally {
                    segmentA0B.unlock();
                }
            }
            return false;
        }
        throw null;
    }
}
