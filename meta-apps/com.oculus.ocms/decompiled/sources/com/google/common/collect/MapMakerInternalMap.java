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
import kotlin.AbstractC04390jO;
import kotlin.AnonymousClass000;
import kotlin.C04040iZ;
import kotlin.C0BJ;
import kotlin.C0BK;
import kotlin.C0BL;
import kotlin.C0BM;
import kotlin.C0Bc;
import kotlin.C0RO;
import kotlin.InterfaceC04380jK;
import kotlin.InterfaceC04400jP;
import kotlin.InterfaceC04410jQ;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtIncompatible
/* loaded from: classes.dex */
public class MapMakerInternalMap<K, V, E extends InterfaceC04410jQ<K, V, E>, S extends Segment<K, V, E, S>> extends AbstractMap<K, V> implements ConcurrentMap<K, V>, Serializable {
    public static final InterfaceC04380jK<Object, Object, DummyInternalEntry> A07 = new InterfaceC04380jK<Object, Object, DummyInternalEntry>() { // from class: X.0Ri
        @Override // kotlin.InterfaceC04380jK
        public final void clear() {
        }

        @Override // kotlin.InterfaceC04380jK
        public final Object get() {
            return null;
        }

        @Override // kotlin.InterfaceC04380jK
        public final /* bridge */ /* synthetic */ InterfaceC04410jQ A2s() {
            return null;
        }

        @Override // kotlin.InterfaceC04380jK
        public final /* bridge */ /* synthetic */ InterfaceC04380jK A1l(InterfaceC04410jQ interfaceC04410jQ, ReferenceQueue referenceQueue) {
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
    public final transient InterfaceC04400jP<K, V, E, S> A05;
    public final transient Segment<K, V, E, S>[] A06;
    public final int concurrencyLevel;
    public final Equivalence<Object> keyEquivalence;

    public static abstract class Segment<K, V, E extends InterfaceC04410jQ<K, V, E>, S extends Segment<K, V, E, S>> extends ReentrantLock {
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
                InterfaceC04410jQ interfaceC04410jQ = (InterfaceC04410jQ) referencePoll;
                MapMakerInternalMap<K, V, E, S> mapMakerInternalMap = this.map;
                int iA2v = interfaceC04410jQ.A2v();
                Segment segmentA09 = AnonymousClass000.A09(mapMakerInternalMap, iA2v);
                segmentA09.lock();
                try {
                    AtomicReferenceArray<E> atomicReferenceArray = segmentA09.table;
                    int length = iA2v & (atomicReferenceArray.length() - 1);
                    InterfaceC04410jQ interfaceC04410jQ2 = (InterfaceC04410jQ) atomicReferenceArray.get(length);
                    InterfaceC04410jQ interfaceC04410jQA3C = interfaceC04410jQ2;
                    while (true) {
                        if (interfaceC04410jQA3C == null) {
                            break;
                        }
                        if (interfaceC04410jQA3C == interfaceC04410jQ) {
                            segmentA09.modCount++;
                            InterfaceC04410jQ interfaceC04410jQA00 = A00(interfaceC04410jQ2, interfaceC04410jQA3C, segmentA09);
                            int i2 = segmentA09.count - 1;
                            atomicReferenceArray.set(length, interfaceC04410jQA00);
                            segmentA09.count = i2;
                            break;
                        }
                        interfaceC04410jQA3C = interfaceC04410jQA3C.A3C();
                    }
                    segmentA09.unlock();
                    i++;
                } catch (Throwable th) {
                    segmentA09.unlock();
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
                InterfaceC04380jK<K, V, E> interfaceC04380jK = (InterfaceC04380jK) referencePoll;
                MapMakerInternalMap<K, V, E, S> mapMakerInternalMap = this.map;
                InterfaceC04410jQ interfaceC04410jQA2s = interfaceC04380jK.A2s();
                int iA2v = interfaceC04410jQA2s.A2v();
                Segment segmentA09 = AnonymousClass000.A09(mapMakerInternalMap, iA2v);
                Object key = interfaceC04410jQA2s.getKey();
                segmentA09.lock();
                try {
                    AtomicReferenceArray<E> atomicReferenceArray = segmentA09.table;
                    int length = (atomicReferenceArray.length() - 1) & iA2v;
                    InterfaceC04410jQ interfaceC04410jQ = (InterfaceC04410jQ) atomicReferenceArray.get(length);
                    for (InterfaceC04410jQ interfaceC04410jQA3C = interfaceC04410jQ; interfaceC04410jQA3C != null; interfaceC04410jQA3C = interfaceC04410jQA3C.A3C()) {
                        Object key2 = interfaceC04410jQA3C.getKey();
                        if (interfaceC04410jQA3C.A2v() == iA2v && key2 != null) {
                            Equivalence<Object> equivalence = segmentA09.map.keyEquivalence;
                            if (key == key2 || (key != null && equivalence.doEquivalent(key, key2))) {
                                if (((C0RO) interfaceC04410jQA3C).A3f() == interfaceC04380jK) {
                                    segmentA09.modCount++;
                                    InterfaceC04410jQ interfaceC04410jQA00 = A00(interfaceC04410jQ, interfaceC04410jQA3C, segmentA09);
                                    int i2 = segmentA09.count - 1;
                                    atomicReferenceArray.set(length, interfaceC04410jQA00);
                                    segmentA09.count = i2;
                                }
                                segmentA09.unlock();
                                i++;
                            }
                        }
                    }
                    segmentA09.unlock();
                    i++;
                } catch (Throwable th) {
                    segmentA09.unlock();
                    throw th;
                }
            } while (i != 16);
        }

        @GuardedBy("this")
        public static final InterfaceC04410jQ A00(InterfaceC04410jQ interfaceC04410jQ, InterfaceC04410jQ interfaceC04410jQ2, Segment segment) {
            int i = segment.count;
            InterfaceC04410jQ interfaceC04410jQA3C = interfaceC04410jQ2.A3C();
            while (interfaceC04410jQ != interfaceC04410jQ2) {
                InterfaceC04410jQ interfaceC04410jQA1k = segment.map.A05.A1k(interfaceC04410jQ, interfaceC04410jQA3C, segment);
                if (interfaceC04410jQA1k != null) {
                    interfaceC04410jQA3C = interfaceC04410jQA1k;
                } else {
                    i--;
                }
                interfaceC04410jQ = interfaceC04410jQ.A3C();
            }
            segment.count = i;
            return interfaceC04410jQA3C;
        }

        public static final InterfaceC04410jQ A01(Segment segment, Object obj, int i) {
            if (segment.count != 0) {
                for (E eA3C = segment.table.get((r1.length() - 1) & i); eA3C != null; eA3C = eA3C.A3C()) {
                    if (eA3C.A2v() == i) {
                        Object key = eA3C.getKey();
                        if (key == null) {
                            A03(segment);
                        } else {
                            Equivalence<Object> equivalence = segment.map.keyEquivalence;
                            if (obj == key) {
                                return eA3C;
                            }
                            if (equivalence.doEquivalent(obj, key)) {
                                return eA3C;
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

    public static final class StrongKeyWeakValueSegment<K, V> extends Segment<K, V, C0BL<K, V>, StrongKeyWeakValueSegment<K, V>> {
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

        public StrongKeyWeakValueSegment(MapMakerInternalMap<K, V, C0BL<K, V>, StrongKeyWeakValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
            this.queueForValues = new ReferenceQueue<>();
        }
    }

    public static final class WeakKeyStrongValueSegment<K, V> extends Segment<K, V, C0BK<K, V>, WeakKeyStrongValueSegment<K, V>> {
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

        public WeakKeyStrongValueSegment(MapMakerInternalMap<K, V, C0BK<K, V>, WeakKeyStrongValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
            this.queueForKeys = new ReferenceQueue<>();
        }
    }

    public static final class WeakKeyWeakValueSegment<K, V> extends Segment<K, V, C0BJ<K, V>, WeakKeyWeakValueSegment<K, V>> {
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

        public WeakKeyWeakValueSegment(MapMakerInternalMap<K, V, C0BJ<K, V>, WeakKeyWeakValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
            this.queueForKeys = new ReferenceQueue<>();
            this.queueForValues = new ReferenceQueue<>();
        }
    }

    public Object writeReplace() {
        InterfaceC04400jP<K, V, E, S> interfaceC04400jP = this.A05;
        return new SerializationProxy(this.keyEquivalence, interfaceC04400jP.A6x().defaultEquivalence(), interfaceC04400jP.A4A(), interfaceC04400jP.A6x(), this, this.concurrencyLevel);
    }

    public static abstract class AbstractSerializationProxy<K, V> extends C0Bc<K, V> implements Serializable {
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

        @Override // kotlin.AbstractC04560jw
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
                if (r1 == 0) goto L7c
                com.google.common.base.Equivalence<java.lang.Object> r4 = r9.keyEquivalence
                if (r4 == 0) goto L7c
                int r7 = r9.concurrencyLevel
                r0 = 1
                if (r7 > 0) goto L23
                r0 = 0
            L23:
                com.google.common.base.Preconditions.checkArgument(r0)
                if (r6 != r2) goto L47
                if (r1 != r2) goto L49
                X.0RY r5 = new X.0RY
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
                X.0RW r5 = new X.0RW
                r5.<init>()
                com.google.common.collect.MapMakerInternalMap r3 = new com.google.common.collect.MapMakerInternalMap
                r3.<init>(r4, r5, r6, r7, r8)
                goto L34
            L58:
                com.google.common.collect.MapMakerInternalMap$Strength r0 = com.google.common.collect.MapMakerInternalMap.Strength.WEAK
                if (r6 != r0) goto L69
                if (r1 != r2) goto L69
                X.0RS r5 = new X.0RS
                r5.<init>()
                com.google.common.collect.MapMakerInternalMap r3 = new com.google.common.collect.MapMakerInternalMap
                r3.<init>(r4, r5, r6, r7, r8)
                goto L34
            L69:
                if (r6 != r0) goto L78
                if (r1 != r0) goto L78
                X.0RQ r5 = new X.0RQ
                r5.<init>()
                com.google.common.collect.MapMakerInternalMap r3 = new com.google.common.collect.MapMakerInternalMap
                r3.<init>(r4, r5, r6, r7, r8)
                goto L34
            L78:
                java.lang.AssertionError r3 = kotlin.AnonymousClass000.A0E()
            L7c:
                throw r3
            */
            throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.MapMakerInternalMap.SerializationProxy.readObject(java.io.ObjectInputStream):void");
        }

        private Object readResolve() {
            return this.A00;
        }

        private void writeObject(ObjectOutputStream objectOutputStream) throws IOException {
            objectOutputStream.defaultWriteObject();
            objectOutputStream.writeInt(this.A00.size());
            Iterator<Map.Entry<K, V>> it = this.A00.entrySet().iterator();
            while (it.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(it);
                objectOutputStream.writeObject(entryA0h.getKey());
                objectOutputStream.writeObject(entryA0h.getValue());
            }
            objectOutputStream.writeObject(null);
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
        InterfaceC04410jQ interfaceC04410jQA01;
        if (obj == null) {
            return false;
        }
        int iA00 = A00(obj);
        Segment segmentA09 = AnonymousClass000.A09(this, iA00);
        try {
            boolean z = false;
            if (segmentA09.count != 0 && (interfaceC04410jQA01 = Segment.A01(segmentA09, obj, iA00)) != null) {
                if (interfaceC04410jQA01.getValue() != null) {
                    z = true;
                }
            }
            return z;
        } finally {
            segmentA09.A07();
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
                    for (E eA3C = atomicReferenceArray.get(i2); eA3C != null; eA3C = eA3C.A3C()) {
                        if (eA3C.getKey() == null || (value = eA3C.getValue()) == null) {
                            Segment.A03(segment);
                        } else {
                            Equivalence<Object> equivalenceDefaultEquivalence = this.A05.A6x().defaultEquivalence();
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
        AbstractC04390jO<Map.Entry<K, V>> abstractC04390jO = new AbstractC04390jO<Map.Entry<K, V>>() { // from class: X.0Rd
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
                Equivalence<Object> equivalenceDefaultEquivalence = mapMakerInternalMap.A05.A6x().defaultEquivalence();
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
                return new MapMakerInternalMap<K, V, E, S>.HashIterator<Map.Entry<K, V>>() { // from class: X.0Re
                    {
                        super(this.A00);
                    }

                    public final /* bridge */ /* synthetic */ Object next() {
                        C0RM c0rm = this.A05;
                        if (c0rm == null) {
                            throw AnonymousClass000.A0i();
                        }
                        this.A04 = c0rm;
                        AbstractC04420jR.A00(this);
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
        this.A01 = abstractC04390jO;
        return abstractC04390jO;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(@NullableDecl Object obj) {
        V v;
        if (obj == null) {
            return null;
        }
        int iA00 = A00(obj);
        Segment segmentA09 = AnonymousClass000.A09(this, iA00);
        try {
            InterfaceC04410jQ interfaceC04410jQA01 = Segment.A01(segmentA09, obj, iA00);
            if (interfaceC04410jQA01 == null) {
                v = null;
            } else {
                v = (V) interfaceC04410jQA01.getValue();
                if (v == null) {
                    Segment.A03(segmentA09);
                }
            }
            return v;
        } finally {
            segmentA09.A07();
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
        AbstractC04390jO<K> abstractC04390jO = new AbstractC04390jO<K>() { // from class: X.0Rb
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
                return new MapMakerInternalMap<K, V, E, S>.HashIterator<K>() { // from class: X.0Rc
                    {
                        super(this.A00);
                    }

                    public final K next() {
                        C0RM c0rm = this.A05;
                        if (c0rm == null) {
                            throw AnonymousClass000.A0i();
                        }
                        this.A04 = c0rm;
                        AbstractC04420jR.A00(this);
                        return getKey();
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object obj) {
                return AnonymousClass000.A1I(this.A00.remove(obj));
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return this.A00.size();
            }
        };
        this.A02 = abstractC04390jO;
        return abstractC04390jO;
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    public final V put(K k, V v) {
        if (k == null || v == null) {
            throw null;
        }
        int iA00 = A00(k);
        return (V) AnonymousClass000.A09(this, iA00).A04(k, v, iA00, false);
    }

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final V putIfAbsent(K k, V v) {
        if (k == null || v == null) {
            throw null;
        }
        int iA00 = A00(k);
        return (V) AnonymousClass000.A09(this, iA00).A04(k, v, iA00, true);
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x0046, code lost:
    
        r2 = (V) r1.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x004a, code lost:
    
        if (r2 != null) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0054, code lost:
    
        if (kotlin.AnonymousClass000.A1J(r1.getValue()) == false) goto L28;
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
            com.google.common.collect.MapMakerInternalMap$Segment r4 = kotlin.AnonymousClass000.A09(r9, r8)
            r4.lock()
            com.google.common.collect.MapMakerInternalMap.Segment.A02(r4)     // Catch: java.lang.Throwable -> L71
            java.util.concurrent.atomic.AtomicReferenceArray<E extends X.0jQ<K, V, E>> r5 = r4.table     // Catch: java.lang.Throwable -> L71
            int r0 = r5.length()     // Catch: java.lang.Throwable -> L71
            int r3 = r0 + (-1)
            r3 = r3 & r8
            java.lang.Object r6 = r5.get(r3)     // Catch: java.lang.Throwable -> L71
            X.0jQ r6 = (kotlin.InterfaceC04410jQ) r6     // Catch: java.lang.Throwable -> L71
            r1 = r6
        L22:
            r7 = 0
            if (r1 == 0) goto L6d
            java.lang.Object r2 = r1.getKey()     // Catch: java.lang.Throwable -> L71
            int r0 = r1.A2v()     // Catch: java.lang.Throwable -> L71
            if (r0 != r8) goto L41
            if (r2 == 0) goto L41
            com.google.common.collect.MapMakerInternalMap<K, V, E extends X.0jQ<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r4.map     // Catch: java.lang.Throwable -> L71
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
            X.0jQ r1 = r1.A3C()     // Catch: java.lang.Throwable -> L71
            goto L22
        L46:
            java.lang.Object r2 = r1.getValue()     // Catch: java.lang.Throwable -> L71
            if (r2 != 0) goto L56
            java.lang.Object r0 = r1.getValue()     // Catch: java.lang.Throwable -> L71
            boolean r0 = kotlin.AnonymousClass000.A1J(r0)
            if (r0 == 0) goto L6d
        L56:
            int r0 = r4.modCount     // Catch: java.lang.Throwable -> L71
            int r0 = r0 + 1
            r4.modCount = r0     // Catch: java.lang.Throwable -> L71
            X.0jQ r1 = com.google.common.collect.MapMakerInternalMap.Segment.A00(r6, r1, r4)     // Catch: java.lang.Throwable -> L71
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
            com.google.common.collect.MapMakerInternalMap$Segment r3 = kotlin.AnonymousClass000.A09(r9, r8)
            r3.lock()
            com.google.common.collect.MapMakerInternalMap.Segment.A02(r3)     // Catch: java.lang.Throwable -> L75
            java.util.concurrent.atomic.AtomicReferenceArray<E extends X.0jQ<K, V, E>> r4 = r3.table     // Catch: java.lang.Throwable -> L75
            int r0 = r4.length()     // Catch: java.lang.Throwable -> L75
            int r2 = r0 + (-1)
            r2 = r2 & r8
            java.lang.Object r5 = r4.get(r2)     // Catch: java.lang.Throwable -> L75
            X.0jQ r5 = (kotlin.InterfaceC04410jQ) r5     // Catch: java.lang.Throwable -> L75
            r1 = r5
        L22:
            r7 = 0
            if (r1 == 0) goto L71
            java.lang.Object r6 = r1.getKey()     // Catch: java.lang.Throwable -> L75
            int r0 = r1.A2v()     // Catch: java.lang.Throwable -> L75
            if (r0 != r8) goto L41
            if (r6 == 0) goto L41
            com.google.common.collect.MapMakerInternalMap<K, V, E extends X.0jQ<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r3.map     // Catch: java.lang.Throwable -> L75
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
            X.0jQ r1 = r1.A3C()     // Catch: java.lang.Throwable -> L75
            goto L22
        L46:
            java.lang.Object r0 = r1.getValue()     // Catch: java.lang.Throwable -> L75
            if (r0 != 0) goto L6a
            java.lang.Object r0 = r1.getValue()     // Catch: java.lang.Throwable -> L75
            boolean r0 = kotlin.AnonymousClass000.A1J(r0)
            if (r0 == 0) goto L71
            int r0 = r3.modCount     // Catch: java.lang.Throwable -> L75
            int r0 = r0 + 1
            r3.modCount = r0     // Catch: java.lang.Throwable -> L75
            X.0jQ r1 = com.google.common.collect.MapMakerInternalMap.Segment.A00(r5, r1, r3)     // Catch: java.lang.Throwable -> L75
            int r0 = r3.count     // Catch: java.lang.Throwable -> L75
            int r0 = r0 + (-1)
            r4.set(r2, r1)     // Catch: java.lang.Throwable -> L75
            r3.count = r0     // Catch: java.lang.Throwable -> L75
            goto L71
        L6a:
            kotlin.AnonymousClass000.A0n(r1, r3, r11)     // Catch: java.lang.Throwable -> L75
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
        return C04040iZ.A00(j);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection<V> values() {
        Collection<V> collection = this.A00;
        if (collection != null) {
            return collection;
        }
        AbstractCollection<V> abstractCollection = new AbstractCollection<V>() { // from class: X.0jL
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
                return new MapMakerInternalMap<K, V, E, S>.HashIterator<V>() { // from class: X.0RT
                    {
                        super(this.A00);
                    }

                    public final V next() {
                        C0RM c0rm = this.A05;
                        if (c0rm == null) {
                            throw AnonymousClass000.A0i();
                        }
                        this.A04 = c0rm;
                        AbstractC04420jR.A00(this);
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
                return (T[]) C04470ja.A00(this).toArray(tArr);
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final Object[] toArray() {
                return C04470ja.A00(this).toArray();
            }
        };
        this.A00 = abstractCollection;
        return abstractCollection;
    }

    public MapMakerInternalMap(Equivalence equivalence, InterfaceC04400jP interfaceC04400jP, Strength strength, int i, int i2) {
        int iMin = Math.min(i == -1 ? 4 : i, 65536);
        this.concurrencyLevel = iMin;
        Equivalence<Object> equivalenceDefaultEquivalence = (strength == null ? Strength.STRONG : strength).defaultEquivalence();
        if (equivalence == null) {
            if (equivalenceDefaultEquivalence == null) {
                throw AnonymousClass000.A0I("Both parameters are null");
            }
            equivalence = equivalenceDefaultEquivalence;
        }
        this.keyEquivalence = equivalence;
        this.A05 = interfaceC04400jP;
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
            segmentArr[i3] = this.A05.A4M(this, i4, -1);
            i3++;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractMap, java.util.Map
    public final void putAll(Map<? extends K, ? extends V> map) {
        Iterator itA0g = AnonymousClass000.A0g(map);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            put(entryA0h.getKey(), entryA0h.getValue());
        }
    }

    public static final class StrongKeyStrongValueSegment<K, V> extends Segment<K, V, C0BM<K, V>, StrongKeyStrongValueSegment<K, V>> {
        public StrongKeyStrongValueSegment(MapMakerInternalMap<K, V, C0BM<K, V>, StrongKeyStrongValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
        }
    }

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final boolean remove(@NullableDecl Object obj, @NullableDecl Object obj2) {
        boolean z;
        if (obj != null && obj2 != null) {
            int iA00 = A00(obj);
            Segment segmentA09 = AnonymousClass000.A09(this, iA00);
            segmentA09.lock();
            try {
                Segment.A02(segmentA09);
                AtomicReferenceArray<E> atomicReferenceArray = segmentA09.table;
                int length = (atomicReferenceArray.length() - 1) & iA00;
                InterfaceC04410jQ interfaceC04410jQ = (InterfaceC04410jQ) atomicReferenceArray.get(length);
                InterfaceC04410jQ interfaceC04410jQA3C = interfaceC04410jQ;
                while (true) {
                    z = false;
                    if (interfaceC04410jQA3C == null) {
                        break;
                    }
                    Object key = interfaceC04410jQA3C.getKey();
                    if (interfaceC04410jQA3C.A2v() == iA00 && key != null) {
                        Equivalence<Object> equivalence = segmentA09.map.keyEquivalence;
                        if (obj == key || equivalence.doEquivalent(obj, key)) {
                            break;
                        }
                    }
                    interfaceC04410jQA3C = interfaceC04410jQA3C.A3C();
                }
                Object value = interfaceC04410jQA3C.getValue();
                Equivalence<Object> equivalenceDefaultEquivalence = segmentA09.map.A05.A6x().defaultEquivalence();
                if (obj2 == value || (value != null && equivalenceDefaultEquivalence.doEquivalent(obj2, value))) {
                    z = true;
                } else {
                    if (interfaceC04410jQA3C.getValue() == null) {
                    }
                    return z;
                }
                segmentA09.modCount++;
                InterfaceC04410jQ interfaceC04410jQA00 = Segment.A00(interfaceC04410jQ, interfaceC04410jQA3C, segmentA09);
                int i = segmentA09.count - 1;
                atomicReferenceArray.set(length, interfaceC04410jQA00);
                segmentA09.count = i;
                return z;
            } finally {
                segmentA09.unlock();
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
                Segment segmentA09 = AnonymousClass000.A09(this, iA00);
                segmentA09.lock();
                try {
                    Segment.A02(segmentA09);
                    AtomicReferenceArray<E> atomicReferenceArray = segmentA09.table;
                    int length = (atomicReferenceArray.length() - 1) & iA00;
                    InterfaceC04410jQ interfaceC04410jQ = (InterfaceC04410jQ) atomicReferenceArray.get(length);
                    for (InterfaceC04410jQ interfaceC04410jQA3C = interfaceC04410jQ; interfaceC04410jQA3C != null; interfaceC04410jQA3C = interfaceC04410jQA3C.A3C()) {
                        Object key = interfaceC04410jQA3C.getKey();
                        if (interfaceC04410jQA3C.A2v() == iA00 && key != null) {
                            Equivalence<Object> equivalence = segmentA09.map.keyEquivalence;
                            if (k == key || equivalence.doEquivalent(k, key)) {
                                Object value = interfaceC04410jQA3C.getValue();
                                if (value == null) {
                                    if (interfaceC04410jQA3C.getValue() == null) {
                                        segmentA09.modCount++;
                                        InterfaceC04410jQ interfaceC04410jQA00 = Segment.A00(interfaceC04410jQ, interfaceC04410jQA3C, segmentA09);
                                        int i = segmentA09.count - 1;
                                        atomicReferenceArray.set(length, interfaceC04410jQA00);
                                        segmentA09.count = i;
                                    }
                                } else {
                                    Equivalence<Object> equivalenceDefaultEquivalence = segmentA09.map.A05.A6x().defaultEquivalence();
                                    if (v == value || equivalenceDefaultEquivalence.doEquivalent(v, value)) {
                                        AnonymousClass000.A0n(interfaceC04410jQA3C, segmentA09, v2);
                                        segmentA09.unlock();
                                        return true;
                                    }
                                }
                                return false;
                            }
                        }
                    }
                    return false;
                } finally {
                    segmentA09.unlock();
                }
            }
            return false;
        }
        throw null;
    }
}
