package com.google.common.collect;

import com.google.common.annotations.GwtIncompatible;
import com.google.common.base.Equivalence;
import com.google.common.collect.MapMakerInternalMap.Segment;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import com.google.errorprone.annotations.concurrent.GuardedBy;
import com.google.j2objc.annotations.Weak;
import java.io.IOException;
import java.io.ObjectOutputStream;
import java.io.Serializable;
import java.lang.ref.Reference;
import java.lang.ref.ReferenceQueue;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.locks.ReentrantLock;
import kotlin.AnonymousClass00;
import kotlin.AnonymousClass89;
import kotlin.C0;
import kotlin.C00237w;
import kotlin.C00247x;
import kotlin.C00257y;
import kotlin.C7z;
import kotlin.CD;
import kotlin.CF;
import kotlin.CN;
import kotlin.CT;
import kotlin.CW;
import kotlin.DS;
import kotlin.PU;
import kotlin.WF;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtIncompatible
/* loaded from: classes.dex */
public class MapMakerInternalMap<K, V, E extends WF<K, V, E>, S extends Segment<K, V, E, S>> extends AbstractMap<K, V> implements ConcurrentMap<K, V>, Serializable {
    public static final CN<Object, Object, DummyInternalEntry> A07 = new CW();
    public static final long serialVersionUID = 5;

    @MonotonicNonNullDecl
    public transient Collection<V> A00;

    @MonotonicNonNullDecl
    public transient Set<Map.Entry<K, V>> A01;

    @MonotonicNonNullDecl
    public transient Set<K> A02;
    public final transient int A03;
    public final transient int A04;
    public final transient DS<K, V, E, S> A05;
    public final transient Segment<K, V, E, S>[] A06;
    public final int concurrencyLevel;
    public final Equivalence<Object> keyEquivalence;

    public static abstract class Segment<K, V, E extends WF<K, V, E>, S extends Segment<K, V, E, S>> extends ReentrantLock {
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
                Reference<? extends K> poll = referenceQueue.poll();
                if (poll == null) {
                    return;
                }
                WF wf = (WF) poll;
                MapMakerInternalMap<K, V, E, S> mapMakerInternalMap = this.map;
                int A1A = wf.A1A();
                Segment A05 = AnonymousClass00.A05(mapMakerInternalMap, A1A);
                A05.lock();
                try {
                    AtomicReferenceArray<E> atomicReferenceArray = A05.table;
                    int length = A1A & (atomicReferenceArray.length() - 1);
                    WF wf2 = (WF) atomicReferenceArray.get(length);
                    WF wf3 = wf2;
                    while (true) {
                        if (wf3 == null) {
                            break;
                        }
                        if (wf3 == wf) {
                            A05.modCount++;
                            WF A00 = A00(wf2, wf3, A05);
                            int i2 = A05.count - 1;
                            atomicReferenceArray.set(length, A00);
                            A05.count = i2;
                            break;
                        }
                        wf3 = wf3.A1G();
                    }
                    A05.unlock();
                    i++;
                } catch (Throwable th) {
                    A05.unlock();
                    throw th;
                }
            } while (i != 16);
        }

        @GuardedBy("this")
        public final void A09(ReferenceQueue<V> referenceQueue) {
            int i = 0;
            do {
                Reference<? extends V> poll = referenceQueue.poll();
                if (poll == null) {
                    return;
                }
                CN<K, V, E> cn = (CN) poll;
                MapMakerInternalMap<K, V, E, S> mapMakerInternalMap = this.map;
                E A17 = cn.A17();
                int A1A = A17.A1A();
                Segment A05 = AnonymousClass00.A05(mapMakerInternalMap, A1A);
                Object key = A17.getKey();
                A05.lock();
                try {
                    AtomicReferenceArray<E> atomicReferenceArray = A05.table;
                    int length = (atomicReferenceArray.length() - 1) & A1A;
                    WF wf = (WF) atomicReferenceArray.get(length);
                    for (WF wf2 = wf; wf2 != null; wf2 = wf2.A1G()) {
                        Object key2 = wf2.getKey();
                        if (wf2.A1A() == A1A && key2 != null) {
                            Equivalence<Object> equivalence = A05.map.keyEquivalence;
                            if (key == key2 || (key != null && equivalence.doEquivalent(key, key2))) {
                                if (((C0) wf2).A1T() == cn) {
                                    A05.modCount++;
                                    WF A00 = A00(wf, wf2, A05);
                                    int i2 = A05.count - 1;
                                    atomicReferenceArray.set(length, A00);
                                    A05.count = i2;
                                }
                                A05.unlock();
                                i++;
                            }
                        }
                    }
                    A05.unlock();
                    i++;
                } catch (Throwable th) {
                    A05.unlock();
                    throw th;
                }
            } while (i != 16);
        }

        @GuardedBy("this")
        public static final WF A00(WF wf, WF wf2, Segment segment) {
            int i = segment.count;
            WF A1G = wf2.A1G();
            while (wf != wf2) {
                WF A0o = segment.map.A05.A0o(wf, A1G, segment);
                if (A0o != null) {
                    A1G = A0o;
                } else {
                    i--;
                }
                wf = wf.A1G();
            }
            segment.count = i;
            return A1G;
        }

        public static final WF A01(Segment segment, Object obj, int i) {
            if (segment.count == 0) {
                return null;
            }
            for (E e = segment.table.get((r1.length() - 1) & i); e != null; e = e.A1G()) {
                if (e.A1A() == i) {
                    Object key = e.getKey();
                    if (key == null) {
                        A03(segment);
                    } else {
                        Equivalence<Object> equivalence = segment.map.keyEquivalence;
                        if (obj == key || equivalence.doEquivalent(obj, key)) {
                            return e;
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

        /* JADX WARN: Incorrect types in method signature: (TK;ITV;Z)TV; */
        /* JADX WARN: Multi-variable type inference failed */
        public final Object A04(Object obj, Object obj2, int i, boolean z) {
            lock();
            try {
                A02(this);
                int i2 = this.count + 1;
                if (i2 > this.threshold) {
                    AtomicReferenceArray<E> atomicReferenceArray = this.table;
                    int length = atomicReferenceArray.length();
                    if (length < 1073741824) {
                        int i3 = this.count;
                        AtomicReferenceArray<E> atomicReferenceArray2 = (AtomicReferenceArray<E>) new AtomicReferenceArray(length << 1);
                        this.threshold = (atomicReferenceArray2.length() * 3) >> 2;
                        int length2 = atomicReferenceArray2.length() - 1;
                        for (int i4 = 0; i4 < length; i4++) {
                            E e = atomicReferenceArray.get(i4);
                            if (e != null) {
                                WF A1G = e.A1G();
                                int A1A = e.A1A() & length2;
                                if (A1G == null) {
                                    atomicReferenceArray2.set(A1A, e);
                                } else {
                                    WF wf = e;
                                    do {
                                        int A1A2 = A1G.A1A() & length2;
                                        if (A1A2 != A1A) {
                                            wf = A1G;
                                            A1A = A1A2;
                                        }
                                        A1G = A1G.A1G();
                                    } while (A1G != null);
                                    atomicReferenceArray2.set(A1A, wf);
                                    while (e != wf) {
                                        int A1A3 = e.A1A() & length2;
                                        WF A0o = this.map.A05.A0o(e, (WF) atomicReferenceArray2.get(A1A3), this);
                                        if (A0o != null) {
                                            atomicReferenceArray2.set(A1A3, A0o);
                                        } else {
                                            i3--;
                                        }
                                        e = e.A1G();
                                    }
                                }
                            }
                        }
                        this.table = atomicReferenceArray2;
                        this.count = i3;
                    }
                    i2 = this.count + 1;
                }
                AtomicReferenceArray<E> atomicReferenceArray3 = this.table;
                int length3 = (atomicReferenceArray3.length() - 1) & i;
                WF wf2 = (WF) atomicReferenceArray3.get(length3);
                WF wf3 = wf2;
                while (true) {
                    if (wf3 == null) {
                        this.modCount++;
                        WF A1j = this.map.A05.A1j(wf2, this, obj, i);
                        this.map.A05.A2s(A1j, this, obj2);
                        atomicReferenceArray3.set(length3, A1j);
                        this.count = i2;
                        break;
                    }
                    Object key = wf3.getKey();
                    if (wf3.A1A() == i && key != null) {
                        if (obj == key ? true : this.map.keyEquivalence.doEquivalent(obj, key)) {
                            Object value = wf3.getValue();
                            if (value != null) {
                                if (!z) {
                                    DS.A00(wf3, this, obj2);
                                }
                                return value;
                            }
                            DS.A00(wf3, this, obj2);
                            this.count = this.count;
                        }
                    }
                    wf3 = wf3.A1G();
                }
                return null;
            } finally {
                unlock();
            }
        }
    }

    public static final class StrongKeyWeakValueSegment<K, V> extends Segment<K, V, C00257y<K, V>, StrongKeyWeakValueSegment<K, V>> {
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

        public StrongKeyWeakValueSegment(MapMakerInternalMap<K, V, C00257y<K, V>, StrongKeyWeakValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
            this.queueForValues = new ReferenceQueue<>();
        }
    }

    public static final class WeakKeyStrongValueSegment<K, V> extends Segment<K, V, C00247x<K, V>, WeakKeyStrongValueSegment<K, V>> {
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

        public WeakKeyStrongValueSegment(MapMakerInternalMap<K, V, C00247x<K, V>, WeakKeyStrongValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
            this.queueForKeys = new ReferenceQueue<>();
        }
    }

    public static final class WeakKeyWeakValueSegment<K, V> extends Segment<K, V, C00237w<K, V>, WeakKeyWeakValueSegment<K, V>> {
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

        public WeakKeyWeakValueSegment(MapMakerInternalMap<K, V, C00237w<K, V>, WeakKeyWeakValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
            this.queueForKeys = new ReferenceQueue<>();
            this.queueForValues = new ReferenceQueue<>();
        }
    }

    public Object writeReplace() {
        DS<K, V, E, S> ds = this.A05;
        return new SerializationProxy(this.keyEquivalence, ds.A32().defaultEquivalence(), ds.A1d(), ds.A32(), this, this.concurrencyLevel);
    }

    public static abstract class AbstractSerializationProxy<K, V> extends AnonymousClass89<K, V> implements Serializable {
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

        @Override // kotlin.F5
        public final /* bridge */ /* synthetic */ Object A00() {
            return this.A00;
        }
    }

    public static final class SerializationProxy<K, V> extends AbstractSerializationProxy<K, V> {
        public static final long serialVersionUID = 3;

        /* JADX WARN: Code restructure failed: missing block: B:33:0x003d, code lost:
        
            if (r5 == r2) goto L21;
         */
        /* JADX WARN: Multi-variable type inference failed */
        /* JADX WARN: Removed duplicated region for block: B:17:0x0033 A[LOOP:0: B:15:0x002c->B:17:0x0033, LOOP_END] */
        /* JADX WARN: Removed duplicated region for block: B:18:0x0032 A[SYNTHETIC] */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private void readObject(java.io.ObjectInputStream r9) throws java.io.IOException, java.lang.ClassNotFoundException {
            /*
                r8 = this;
                r9.defaultReadObject()
                int r7 = r9.readInt()
                r0 = 0
                if (r7 < 0) goto L7b
                com.google.common.collect.MapMakerInternalMap$Strength r5 = r8.keyStrength
                if (r5 == 0) goto L7a
                com.google.common.collect.MapMakerInternalMap$Strength r2 = com.google.common.collect.MapMakerInternalMap.Strength.STRONG
                com.google.common.collect.MapMakerInternalMap$Strength r1 = r8.valueStrength
                if (r1 == 0) goto L7a
                com.google.common.base.Equivalence<java.lang.Object> r3 = r8.keyEquivalence
                if (r3 == 0) goto L7a
                int r6 = r8.concurrencyLevel
                if (r6 <= 0) goto L74
                if (r5 != r2) goto L3d
                if (r1 != r2) goto L3f
                X.CA r4 = new X.CA
                r4.<init>()
                com.google.common.collect.MapMakerInternalMap r2 = new com.google.common.collect.MapMakerInternalMap
                r2.<init>(r3, r4, r5, r6, r7)
            L2a:
                r8.A00 = r2
            L2c:
                java.lang.Object r2 = r9.readObject()
                if (r2 != 0) goto L33
                return
            L33:
                java.lang.Object r1 = r9.readObject()
                java.util.concurrent.ConcurrentMap<K, V> r0 = r8.A00
                r0.put(r2, r1)
                goto L2c
            L3d:
                if (r5 != r2) goto L4e
            L3f:
                com.google.common.collect.MapMakerInternalMap$Strength r0 = com.google.common.collect.MapMakerInternalMap.Strength.WEAK
                if (r1 != r0) goto L4e
                X.C8 r4 = new X.C8
                r4.<init>()
                com.google.common.collect.MapMakerInternalMap r2 = new com.google.common.collect.MapMakerInternalMap
                r2.<init>(r3, r4, r5, r6, r7)
                goto L2a
            L4e:
                com.google.common.collect.MapMakerInternalMap$Strength r0 = com.google.common.collect.MapMakerInternalMap.Strength.WEAK
                if (r5 != r0) goto L5f
                if (r1 != r2) goto L5f
                X.C4 r4 = new X.C4
                r4.<init>()
                com.google.common.collect.MapMakerInternalMap r2 = new com.google.common.collect.MapMakerInternalMap
                r2.<init>(r3, r4, r5, r6, r7)
                goto L2a
            L5f:
                if (r5 != r0) goto L6e
                if (r1 != r0) goto L6e
                X.C2 r4 = new X.C2
                r4.<init>()
                com.google.common.collect.MapMakerInternalMap r2 = new com.google.common.collect.MapMakerInternalMap
                r2.<init>(r3, r4, r5, r6, r7)
                goto L2a
            L6e:
                java.lang.AssertionError r0 = new java.lang.AssertionError
                r0.<init>()
                throw r0
            L74:
                java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException
                r0.<init>()
                throw r0
            L7a:
                throw r0
            L7b:
                java.lang.IllegalArgumentException r0 = new java.lang.IllegalArgumentException
                r0.<init>()
                throw r0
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
                Map.Entry A0T = AnonymousClass00.A0T(it);
                objectOutputStream.writeObject(A0T.getKey());
                objectOutputStream.writeObject(A0T.getValue());
            }
            objectOutputStream.writeObject(null);
        }

        /* JADX WARN: Incorrect types in method signature: (Lcom/google/common/collect/MapMakerInternalMap$Strength;Lcom/google/common/collect/MapMakerInternalMap$Strength;Lcom/google/common/base/Equivalence<Ljava/lang/Object;>;Lcom/google/common/base/Equivalence<Ljava/lang/Object;>;ILjava/util/concurrent/ConcurrentMap<TK;TV;>;)V */
        public SerializationProxy(Equivalence equivalence, Equivalence equivalence2, Strength strength, Strength strength2, ConcurrentMap concurrentMap, int i) {
            super(equivalence, equivalence2, strength, strength2, concurrentMap, i);
        }
    }

    private final int A00(Object obj) {
        int doHash = this.keyEquivalence.doHash(obj);
        int i = doHash + ((doHash << 15) ^ (-12931));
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
        WF A01;
        if (obj == null) {
            return false;
        }
        int A00 = A00(obj);
        Segment A05 = AnonymousClass00.A05(this, A00);
        try {
            boolean z = false;
            if (A05.count != 0 && (A01 = Segment.A01(A05, obj, A00)) != null) {
                if (A01.getValue() != null) {
                    z = true;
                }
            }
            return z;
        } finally {
            A05.A07();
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
                    for (E e = atomicReferenceArray.get(i2); e != null; e = e.A1G()) {
                        if (e.getKey() == null || (value = e.getValue()) == null) {
                            Segment.A03(segment);
                        } else {
                            Equivalence<Object> defaultEquivalence = this.A05.A32().defaultEquivalence();
                            if (obj == value || defaultEquivalence.doEquivalent(obj, value)) {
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
        CF cf = new CF(this);
        this.A01 = cf;
        return cf;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(@NullableDecl Object obj) {
        V v;
        if (obj == null) {
            return null;
        }
        int A00 = A00(obj);
        Segment A05 = AnonymousClass00.A05(this, A00);
        try {
            WF A01 = Segment.A01(A05, obj, A00);
            if (A01 == null) {
                v = null;
            } else {
                v = (V) A01.getValue();
                if (v == null) {
                    Segment.A03(A05);
                }
            }
            return v;
        } finally {
            A05.A07();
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
        CD cd = new CD(this);
        this.A02 = cd;
        return cd;
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    public final V put(K k, V v) {
        if (k == null || v == null) {
            throw null;
        }
        int A00 = A00(k);
        return (V) AnonymousClass00.A05(this, A00).A04(k, v, A00, false);
    }

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final V putIfAbsent(K k, V v) {
        if (k == null || v == null) {
            throw null;
        }
        int A00 = A00(k);
        return (V) AnonymousClass00.A05(this, A00).A04(k, v, A00, true);
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0046, code lost:
    
        r2 = (V) r1.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x004a, code lost:
    
        if (r2 != null) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0054, code lost:
    
        if (kotlin.AnonymousClass00.A0f(r1.getValue()) == false) goto L28;
     */
    /* JADX WARN: Code restructure failed: missing block: B:26:0x0056, code lost:
    
        r4.modCount++;
        r1 = com.google.common.collect.MapMakerInternalMap.Segment.A00(r6, r1, r4);
        r0 = r4.count - 1;
        r5.set(r3, r1);
        r4.count = r0;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x006c, code lost:
    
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
            com.google.common.collect.MapMakerInternalMap$Segment r4 = kotlin.AnonymousClass00.A05(r9, r8)
            r4.lock()
            com.google.common.collect.MapMakerInternalMap.Segment.A02(r4)     // Catch: java.lang.Throwable -> L71
            java.util.concurrent.atomic.AtomicReferenceArray<E extends X.WF<K, V, E>> r5 = r4.table     // Catch: java.lang.Throwable -> L71
            int r0 = r5.length()     // Catch: java.lang.Throwable -> L71
            int r3 = r0 + (-1)
            r3 = r3 & r8
            java.lang.Object r6 = r5.get(r3)     // Catch: java.lang.Throwable -> L71
            X.WF r6 = (kotlin.WF) r6     // Catch: java.lang.Throwable -> L71
            r1 = r6
        L22:
            r7 = 0
            if (r1 == 0) goto L6d
            java.lang.Object r2 = r1.getKey()     // Catch: java.lang.Throwable -> L71
            int r0 = r1.A1A()     // Catch: java.lang.Throwable -> L71
            if (r0 != r8) goto L41
            if (r2 == 0) goto L41
            com.google.common.collect.MapMakerInternalMap<K, V, E extends X.WF<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r4.map     // Catch: java.lang.Throwable -> L71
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
            X.WF r1 = r1.A1G()     // Catch: java.lang.Throwable -> L71
            goto L22
        L46:
            java.lang.Object r2 = r1.getValue()     // Catch: java.lang.Throwable -> L71
            if (r2 != 0) goto L56
            java.lang.Object r0 = r1.getValue()     // Catch: java.lang.Throwable -> L71
            boolean r0 = kotlin.AnonymousClass00.A0f(r0)
            if (r0 == 0) goto L6d
        L56:
            int r0 = r4.modCount     // Catch: java.lang.Throwable -> L71
            int r0 = r0 + 1
            r4.modCount = r0     // Catch: java.lang.Throwable -> L71
            X.WF r1 = com.google.common.collect.MapMakerInternalMap.Segment.A00(r6, r1, r4)     // Catch: java.lang.Throwable -> L71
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

    /* JADX WARN: Code restructure failed: missing block: B:25:0x0074, code lost:
    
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
            com.google.common.collect.MapMakerInternalMap$Segment r3 = kotlin.AnonymousClass00.A05(r9, r8)
            r3.lock()
            com.google.common.collect.MapMakerInternalMap.Segment.A02(r3)     // Catch: java.lang.Throwable -> L75
            java.util.concurrent.atomic.AtomicReferenceArray<E extends X.WF<K, V, E>> r4 = r3.table     // Catch: java.lang.Throwable -> L75
            int r0 = r4.length()     // Catch: java.lang.Throwable -> L75
            int r2 = r0 + (-1)
            r2 = r2 & r8
            java.lang.Object r5 = r4.get(r2)     // Catch: java.lang.Throwable -> L75
            X.WF r5 = (kotlin.WF) r5     // Catch: java.lang.Throwable -> L75
            r1 = r5
        L22:
            r7 = 0
            if (r1 == 0) goto L71
            java.lang.Object r6 = r1.getKey()     // Catch: java.lang.Throwable -> L75
            int r0 = r1.A1A()     // Catch: java.lang.Throwable -> L75
            if (r0 != r8) goto L41
            if (r6 == 0) goto L41
            com.google.common.collect.MapMakerInternalMap<K, V, E extends X.WF<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r3.map     // Catch: java.lang.Throwable -> L75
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
            X.WF r1 = r1.A1G()     // Catch: java.lang.Throwable -> L75
            goto L22
        L46:
            java.lang.Object r0 = r1.getValue()     // Catch: java.lang.Throwable -> L75
            if (r0 != 0) goto L6a
            java.lang.Object r0 = r1.getValue()     // Catch: java.lang.Throwable -> L75
            boolean r0 = kotlin.AnonymousClass00.A0f(r0)
            if (r0 == 0) goto L71
            int r0 = r3.modCount     // Catch: java.lang.Throwable -> L75
            int r0 = r0 + 1
            r3.modCount = r0     // Catch: java.lang.Throwable -> L75
            X.WF r1 = com.google.common.collect.MapMakerInternalMap.Segment.A00(r5, r1, r3)     // Catch: java.lang.Throwable -> L75
            int r0 = r3.count     // Catch: java.lang.Throwable -> L75
            int r0 = r0 + (-1)
            r4.set(r2, r1)     // Catch: java.lang.Throwable -> L75
            r3.count = r0     // Catch: java.lang.Throwable -> L75
            goto L71
        L6a:
            kotlin.DS.A00(r1, r3, r11)     // Catch: java.lang.Throwable -> L75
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
        if (j > 2147483647L) {
            return Integer.MAX_VALUE;
        }
        return j < -2147483648L ? PU.DEFAULT_INT_KEY : (int) j;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection<V> values() {
        Collection<V> collection = this.A00;
        if (collection != null) {
            return collection;
        }
        CT ct = new CT(this);
        this.A00 = ct;
        return ct;
    }

    public MapMakerInternalMap(Equivalence equivalence, DS ds, Strength strength, int i, int i2) {
        int min = Math.min(i, 65536);
        this.concurrencyLevel = min;
        Equivalence<Object> defaultEquivalence = (strength == null ? Strength.STRONG : strength).defaultEquivalence();
        if (equivalence == null) {
            if (defaultEquivalence == null) {
                throw AnonymousClass00.A0B("Both parameters are null");
            }
            equivalence = defaultEquivalence;
        }
        this.keyEquivalence = equivalence;
        this.A05 = ds;
        int min2 = Math.min(i2 == -1 ? 16 : i2, 1073741824);
        int i3 = 0;
        int i4 = 1;
        int i5 = 1;
        int i6 = 0;
        while (i5 < min) {
            i6++;
            i5 <<= 1;
        }
        this.A04 = 32 - i6;
        this.A03 = i5 - 1;
        this.A06 = new Segment[i5];
        int i7 = min2 / i5;
        while (i4 < (i5 * i7 < min2 ? i7 + 1 : i7)) {
            i4 <<= 1;
        }
        while (true) {
            Segment<K, V, E, S>[] segmentArr = this.A06;
            if (i3 >= segmentArr.length) {
                return;
            }
            segmentArr[i3] = this.A05.A1k(this, i4, -1);
            i3++;
        }
    }

    public static <E> ArrayList<E> A01(Collection<E> collection) {
        ArrayList<E> arrayList = new ArrayList<>(collection.size());
        Iterator<E> it = collection.iterator();
        if (it == null) {
            throw null;
        }
        while (it.hasNext()) {
            arrayList.add(it.next());
        }
        return arrayList;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractMap, java.util.Map
    public final void putAll(Map<? extends K, ? extends V> map) {
        Iterator A0S = AnonymousClass00.A0S(map);
        while (A0S.hasNext()) {
            Map.Entry A0T = AnonymousClass00.A0T(A0S);
            put(A0T.getKey(), A0T.getValue());
        }
    }

    public static final class StrongKeyStrongValueSegment<K, V> extends Segment<K, V, C7z<K, V>, StrongKeyStrongValueSegment<K, V>> {
        public StrongKeyStrongValueSegment(MapMakerInternalMap<K, V, C7z<K, V>, StrongKeyStrongValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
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

        /* synthetic */ Strength(CW cw) {
            this();
        }
    }

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final boolean replace(K k, @NullableDecl V v, V v2) {
        if (k != null && v2 != null) {
            if (v != null) {
                int A00 = A00(k);
                Segment A05 = AnonymousClass00.A05(this, A00);
                A05.lock();
                try {
                    Segment.A02(A05);
                    AtomicReferenceArray<E> atomicReferenceArray = A05.table;
                    int length = (atomicReferenceArray.length() - 1) & A00;
                    WF wf = (WF) atomicReferenceArray.get(length);
                    for (WF wf2 = wf; wf2 != null; wf2 = wf2.A1G()) {
                        Object key = wf2.getKey();
                        if (wf2.A1A() == A00 && key != null) {
                            Equivalence<Object> equivalence = A05.map.keyEquivalence;
                            if (k == key || equivalence.doEquivalent(k, key)) {
                                Object value = wf2.getValue();
                                if (value == null) {
                                    if (wf2.getValue() == null) {
                                        A05.modCount++;
                                        WF A002 = Segment.A00(wf, wf2, A05);
                                        int i = A05.count - 1;
                                        atomicReferenceArray.set(length, A002);
                                        A05.count = i;
                                    }
                                } else {
                                    Equivalence<Object> defaultEquivalence = A05.map.A05.A32().defaultEquivalence();
                                    if (v == value || defaultEquivalence.doEquivalent(v, value)) {
                                        DS.A00(wf2, A05, v2);
                                        A05.unlock();
                                        return true;
                                    }
                                }
                                return false;
                            }
                        }
                    }
                    return false;
                } finally {
                    A05.unlock();
                }
            }
            return false;
        }
        throw null;
    }

    /* JADX WARN: Code restructure failed: missing block: B:23:0x0063, code lost:
    
        if (r1.getValue() == null) goto L25;
     */
    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @com.google.errorprone.annotations.CanIgnoreReturnValue
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean remove(@org.checkerframework.checker.nullness.compatqual.NullableDecl java.lang.Object r11, @org.checkerframework.checker.nullness.compatqual.NullableDecl java.lang.Object r12) {
        /*
            r10 = this;
            if (r11 == 0) goto L80
            if (r12 == 0) goto L80
            int r9 = r10.A00(r11)
            com.google.common.collect.MapMakerInternalMap$Segment r3 = kotlin.AnonymousClass00.A05(r10, r9)
            r3.lock()
            com.google.common.collect.MapMakerInternalMap.Segment.A02(r3)     // Catch: java.lang.Throwable -> L7b
            java.util.concurrent.atomic.AtomicReferenceArray<E extends X.WF<K, V, E>> r4 = r3.table     // Catch: java.lang.Throwable -> L7b
            int r2 = r4.length()     // Catch: java.lang.Throwable -> L7b
            r8 = 1
            int r2 = r2 - r8
            r2 = r2 & r9
            java.lang.Object r5 = r4.get(r2)     // Catch: java.lang.Throwable -> L7b
            X.WF r5 = (kotlin.WF) r5     // Catch: java.lang.Throwable -> L7b
            r1 = r5
        L22:
            r7 = 0
            if (r1 == 0) goto L77
            java.lang.Object r6 = r1.getKey()     // Catch: java.lang.Throwable -> L7b
            int r0 = r1.A1A()     // Catch: java.lang.Throwable -> L7b
            if (r0 != r9) goto L50
            if (r6 == 0) goto L50
            com.google.common.collect.MapMakerInternalMap<K, V, E extends X.WF<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r3.map     // Catch: java.lang.Throwable -> L7b
            com.google.common.base.Equivalence<java.lang.Object> r0 = r0.keyEquivalence     // Catch: java.lang.Throwable -> L7b
            if (r11 == r6) goto L3d
            boolean r0 = r0.doEquivalent(r11, r6)     // Catch: java.lang.Throwable -> L7b
            if (r0 == 0) goto L50
        L3d:
            java.lang.Object r6 = r1.getValue()     // Catch: java.lang.Throwable -> L7b
            com.google.common.collect.MapMakerInternalMap<K, V, E extends X.WF<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r3.map     // Catch: java.lang.Throwable -> L7b
            X.DS<K, V, E extends X.WF<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r0.A05     // Catch: java.lang.Throwable -> L7b
            com.google.common.collect.MapMakerInternalMap$Strength r0 = r0.A32()     // Catch: java.lang.Throwable -> L7b
            com.google.common.base.Equivalence r0 = r0.defaultEquivalence()     // Catch: java.lang.Throwable -> L7b
            if (r12 == r6) goto L5d
            goto L55
        L50:
            X.WF r1 = r1.A1G()     // Catch: java.lang.Throwable -> L7b
            goto L22
        L55:
            if (r6 == 0) goto L5f
            boolean r0 = r0.doEquivalent(r12, r6)     // Catch: java.lang.Throwable -> L7b
            if (r0 == 0) goto L5f
        L5d:
            r7 = 1
            goto L65
        L5f:
            java.lang.Object r0 = r1.getValue()     // Catch: java.lang.Throwable -> L7b
            if (r0 != 0) goto L77
        L65:
            int r0 = r3.modCount     // Catch: java.lang.Throwable -> L7b
            int r0 = r0 + 1
            r3.modCount = r0     // Catch: java.lang.Throwable -> L7b
            X.WF r1 = com.google.common.collect.MapMakerInternalMap.Segment.A00(r5, r1, r3)     // Catch: java.lang.Throwable -> L7b
            int r0 = r3.count     // Catch: java.lang.Throwable -> L7b
            int r0 = r0 - r8
            r4.set(r2, r1)     // Catch: java.lang.Throwable -> L7b
            r3.count = r0     // Catch: java.lang.Throwable -> L7b
        L77:
            r3.unlock()
            return r7
        L7b:
            r0 = move-exception
            r3.unlock()
            throw r0
        L80:
            r7 = 0
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.google.common.collect.MapMakerInternalMap.remove(java.lang.Object, java.lang.Object):boolean");
    }
}
