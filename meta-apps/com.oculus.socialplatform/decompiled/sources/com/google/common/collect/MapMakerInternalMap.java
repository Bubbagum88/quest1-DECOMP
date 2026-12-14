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
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReferenceArray;
import java.util.concurrent.locks.ReentrantLock;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass191;
import kotlin.C01560Fj;
import kotlin.C01570Fk;
import kotlin.C01580Fl;
import kotlin.C0ET;
import kotlin.C0Fi;
import kotlin.C0G5;
import kotlin.C0IN;
import kotlin.C0oT;
import kotlin.C14t;
import kotlin.C19x;
import kotlin.RunnableC03000hq;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtIncompatible
/* loaded from: classes.dex */
public class MapMakerInternalMap<K, V, E extends C19x<K, V, E>, S extends Segment<K, V, E, S>> extends AbstractMap<K, V> implements ConcurrentMap<K, V>, Serializable {
    public static final C0ET<Object, Object, DummyInternalEntry> A07 = new C0ET<Object, Object, DummyInternalEntry>() { // from class: X.0on
        @Override // kotlin.C0ET
        public final void clear() {
        }

        @Override // kotlin.C0ET
        public final Object get() {
            return null;
        }

        @Override // kotlin.C0ET
        public final /* bridge */ /* synthetic */ MapMakerInternalMap.DummyInternalEntry A3K() {
            return null;
        }

        @Override // kotlin.C0ET
        public final /* bridge */ /* synthetic */ C0ET A24(C19x c19x, ReferenceQueue referenceQueue) {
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
    public final transient AnonymousClass191<K, V, E, S> A05;
    public final transient Segment<K, V, E, S>[] A06;
    public final int concurrencyLevel;
    public final Equivalence<Object> keyEquivalence;

    public static abstract class Segment<K, V, E extends C19x<K, V, E>, S extends Segment<K, V, E, S>> extends ReentrantLock {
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
                C19x c19x = (C19x) poll;
                MapMakerInternalMap<K, V, E, S> mapMakerInternalMap = this.map;
                int A3T = c19x.A3T();
                Segment A0D = AnonymousClass001.A0D(mapMakerInternalMap, A3T);
                A0D.lock();
                try {
                    AtomicReferenceArray<E> atomicReferenceArray = A0D.table;
                    int length = A3T & (atomicReferenceArray.length() - 1);
                    C19x c19x2 = (C19x) atomicReferenceArray.get(length);
                    C19x c19x3 = c19x2;
                    while (true) {
                        if (c19x3 == null) {
                            break;
                        }
                        if (c19x3 == c19x) {
                            A0D.modCount++;
                            C19x A00 = A00(c19x2, c19x3, A0D);
                            int i2 = A0D.count - 1;
                            atomicReferenceArray.set(length, A00);
                            A0D.count = i2;
                            break;
                        }
                        c19x3 = c19x3.A3v();
                    }
                    A0D.unlock();
                    i++;
                } catch (Throwable th) {
                    A0D.unlock();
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
                C0ET<K, V, E> c0et = (C0ET) poll;
                MapMakerInternalMap<K, V, E, S> mapMakerInternalMap = this.map;
                E A3K = c0et.A3K();
                int A3T = A3K.A3T();
                Segment A0D = AnonymousClass001.A0D(mapMakerInternalMap, A3T);
                Object key = A3K.getKey();
                A0D.lock();
                try {
                    AtomicReferenceArray<E> atomicReferenceArray = A0D.table;
                    int length = (atomicReferenceArray.length() - 1) & A3T;
                    C19x c19x = (C19x) atomicReferenceArray.get(length);
                    for (C19x c19x2 = c19x; c19x2 != null; c19x2 = c19x2.A3v()) {
                        Object key2 = c19x2.getKey();
                        if (c19x2.A3T() == A3T && key2 != null) {
                            Equivalence<Object> equivalence = A0D.map.keyEquivalence;
                            if (key == key2 || (key != null && equivalence.doEquivalent(key, key2))) {
                                if (((C0oT) c19x2).A4f() == c0et) {
                                    A0D.modCount++;
                                    C19x A00 = A00(c19x, c19x2, A0D);
                                    int i2 = A0D.count - 1;
                                    atomicReferenceArray.set(length, A00);
                                    A0D.count = i2;
                                }
                                A0D.unlock();
                                i++;
                            }
                        }
                    }
                    A0D.unlock();
                    i++;
                } catch (Throwable th) {
                    A0D.unlock();
                    throw th;
                }
            } while (i != 16);
        }

        @GuardedBy("this")
        public static final C19x A00(C19x c19x, C19x c19x2, Segment segment) {
            int i = segment.count;
            C19x A3v = c19x2.A3v();
            while (c19x != c19x2) {
                C19x A23 = segment.map.A05.A23(c19x, A3v, segment);
                if (A23 != null) {
                    A3v = A23;
                } else {
                    i--;
                }
                c19x = c19x.A3v();
            }
            segment.count = i;
            return A3v;
        }

        public static final C19x A01(Segment segment, Object obj, int i) {
            if (segment.count == 0) {
                return null;
            }
            for (E e = segment.table.get((r1.length() - 1) & i); e != null; e = e.A3v()) {
                if (e.A3T() == i) {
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
                        RunnableC03000hq runnableC03000hq = (AtomicReferenceArray<E>) new AtomicReferenceArray(length << 1);
                        this.threshold = (runnableC03000hq.length() * 3) >> 2;
                        int length2 = runnableC03000hq.length() - 1;
                        for (int i4 = 0; i4 < length; i4++) {
                            E e = atomicReferenceArray.get(i4);
                            if (e != null) {
                                C19x A3v = e.A3v();
                                int A3T = e.A3T() & length2;
                                if (A3v == null) {
                                    runnableC03000hq.set(A3T, e);
                                } else {
                                    C19x c19x = e;
                                    do {
                                        int A3T2 = A3v.A3T() & length2;
                                        if (A3T2 != A3T) {
                                            c19x = A3v;
                                            A3T = A3T2;
                                        }
                                        A3v = A3v.A3v();
                                    } while (A3v != null);
                                    runnableC03000hq.set(A3T, c19x);
                                    while (e != c19x) {
                                        int A3T3 = e.A3T() & length2;
                                        C19x A23 = this.map.A05.A23(e, (C19x) runnableC03000hq.get(A3T3), this);
                                        if (A23 != null) {
                                            runnableC03000hq.set(A3T3, A23);
                                        } else {
                                            i3--;
                                        }
                                        e = e.A3v();
                                    }
                                }
                            }
                        }
                        this.table = runnableC03000hq;
                        this.count = i3;
                    }
                    i2 = this.count + 1;
                }
                AtomicReferenceArray<E> atomicReferenceArray2 = this.table;
                int length3 = (atomicReferenceArray2.length() - 1) & i;
                C19x c19x2 = (C19x) atomicReferenceArray2.get(length3);
                C19x c19x3 = c19x2;
                while (true) {
                    if (c19x3 == null) {
                        this.modCount++;
                        C19x A5e = this.map.A05.A5e(c19x2, this, obj, i);
                        this.map.A05.A97(A5e, this, obj2);
                        atomicReferenceArray2.set(length3, A5e);
                        this.count = i2;
                        break;
                    }
                    Object key = c19x3.getKey();
                    if (c19x3.A3T() == i && key != null) {
                        if (obj == key ? true : obj != null ? this.map.keyEquivalence.doEquivalent(obj, key) : false) {
                            Object value = c19x3.getValue();
                            if (value != null) {
                                if (!z) {
                                    AnonymousClass191.A00(c19x3, this, obj2);
                                }
                                return value;
                            }
                            AnonymousClass191.A00(c19x3, this, obj2);
                            this.count = this.count;
                        }
                    }
                    c19x3 = c19x3.A3v();
                }
                return null;
            } finally {
                unlock();
            }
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

    public static final class StrongKeyWeakValueSegment<K, V> extends Segment<K, V, C01570Fk<K, V>, StrongKeyWeakValueSegment<K, V>> {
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

        public StrongKeyWeakValueSegment(MapMakerInternalMap<K, V, C01570Fk<K, V>, StrongKeyWeakValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
            this.queueForValues = new ReferenceQueue<>();
        }
    }

    public static final class WeakKeyStrongValueSegment<K, V> extends Segment<K, V, C01560Fj<K, V>, WeakKeyStrongValueSegment<K, V>> {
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

        public WeakKeyStrongValueSegment(MapMakerInternalMap<K, V, C01560Fj<K, V>, WeakKeyStrongValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
            this.queueForKeys = new ReferenceQueue<>();
        }
    }

    public static final class WeakKeyWeakValueSegment<K, V> extends Segment<K, V, C0Fi<K, V>, WeakKeyWeakValueSegment<K, V>> {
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

        public WeakKeyWeakValueSegment(MapMakerInternalMap<K, V, C0Fi<K, V>, WeakKeyWeakValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
            this.queueForKeys = new ReferenceQueue<>();
            this.queueForValues = new ReferenceQueue<>();
        }
    }

    public Object writeReplace() {
        AnonymousClass191<K, V, E, S> anonymousClass191 = this.A05;
        return new SerializationProxy(this.keyEquivalence, anonymousClass191.A9p().defaultEquivalence(), anonymousClass191.A5S(), anonymousClass191.A9p(), this, this.concurrencyLevel);
    }

    public static abstract class AbstractSerializationProxy<K, V> extends C0G5<K, V> implements Serializable {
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

        @Override // kotlin.AbstractC07341Fl
        public final /* bridge */ /* synthetic */ Object A00() {
            return this.A00;
        }
    }

    public static final class SerializationProxy<K, V> extends AbstractSerializationProxy<K, V> {
        public static final long serialVersionUID = 3;

        /* JADX WARN: Code restructure failed: missing block: B:10:0x0029, code lost:
        
            if (r6 == r3) goto L15;
         */
        /* JADX WARN: Code restructure failed: missing block: B:11:0x002b, code lost:
        
            r1 = r2;
         */
        /* JADX WARN: Code restructure failed: missing block: B:12:0x002c, code lost:
        
            if (r2 != null) goto L18;
         */
        /* JADX WARN: Code restructure failed: missing block: B:13:0x002e, code lost:
        
            r1 = r3;
         */
        /* JADX WARN: Code restructure failed: missing block: B:15:0x0031, code lost:
        
            if (r1 != com.google.common.collect.MapMakerInternalMap.Strength.WEAK) goto L26;
         */
        /* JADX WARN: Code restructure failed: missing block: B:16:0x0033, code lost:
        
            r3 = new com.google.common.collect.MapMakerInternalMap(r4, new kotlin.C0ob<>(), r6, r7, r8);
         */
        /* JADX WARN: Code restructure failed: missing block: B:24:0x0050, code lost:
        
            r0 = r6;
         */
        /* JADX WARN: Code restructure failed: missing block: B:25:0x0051, code lost:
        
            if (r6 != null) goto L29;
         */
        /* JADX WARN: Code restructure failed: missing block: B:26:0x0053, code lost:
        
            r0 = r3;
         */
        /* JADX WARN: Code restructure failed: missing block: B:27:0x0054, code lost:
        
            r1 = com.google.common.collect.MapMakerInternalMap.Strength.WEAK;
         */
        /* JADX WARN: Code restructure failed: missing block: B:28:0x0056, code lost:
        
            if (r0 != r1) goto L34;
         */
        /* JADX WARN: Code restructure failed: missing block: B:29:0x0058, code lost:
        
            if (r2 == null) goto L33;
         */
        /* JADX WARN: Code restructure failed: missing block: B:30:0x005a, code lost:
        
            if (r2 != r3) goto L34;
         */
        /* JADX WARN: Code restructure failed: missing block: B:31:0x005c, code lost:
        
            r3 = new com.google.common.collect.MapMakerInternalMap(r4, new kotlin.C04960oX(), r6, r7, r8);
         */
        /* JADX WARN: Code restructure failed: missing block: B:32:0x0067, code lost:
        
            r0 = r6;
         */
        /* JADX WARN: Code restructure failed: missing block: B:33:0x0068, code lost:
        
            if (r6 != null) goto L37;
         */
        /* JADX WARN: Code restructure failed: missing block: B:34:0x006a, code lost:
        
            r0 = r3;
         */
        /* JADX WARN: Code restructure failed: missing block: B:35:0x006b, code lost:
        
            if (r0 != r1) goto L43;
         */
        /* JADX WARN: Code restructure failed: missing block: B:36:0x006d, code lost:
        
            if (r2 != null) goto L40;
         */
        /* JADX WARN: Code restructure failed: missing block: B:37:0x006f, code lost:
        
            r2 = r3;
         */
        /* JADX WARN: Code restructure failed: missing block: B:38:0x0070, code lost:
        
            if (r2 != r1) goto L43;
         */
        /* JADX WARN: Code restructure failed: missing block: B:39:0x0072, code lost:
        
            r3 = new com.google.common.collect.MapMakerInternalMap(r4, new kotlin.C04950oV<>(), r6, r7, r8);
         */
        /* JADX WARN: Code restructure failed: missing block: B:41:0x008c, code lost:
        
            throw kotlin.AnonymousClass001.A0K();
         */
        /* JADX WARN: Code restructure failed: missing block: B:44:0x0027, code lost:
        
            if (r6 != null) goto L14;
         */
        /* JADX WARN: Multi-variable type inference failed */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private void readObject(java.io.ObjectInputStream r10) throws java.io.IOException, java.lang.ClassNotFoundException {
            /*
                r9 = this;
                r10.defaultReadObject()
                int r8 = r10.readInt()
                r0 = 1
                if (r8 >= 0) goto Lb
                r0 = 0
            Lb:
                com.google.common.base.Preconditions.checkArgument(r0)
                com.google.common.collect.MapMakerInternalMap$Strength r6 = r9.keyStrength
                com.google.common.collect.MapMakerInternalMap$Strength r3 = com.google.common.collect.MapMakerInternalMap.Strength.STRONG
                com.google.common.collect.MapMakerInternalMap$Strength r2 = r9.valueStrength
                com.google.common.base.Equivalence<java.lang.Object> r4 = r9.keyEquivalence
                int r7 = r9.concurrencyLevel
                r0 = 1
                if (r7 > 0) goto L1c
                r0 = 0
            L1c:
                com.google.common.base.Preconditions.checkArgument(r0)
                if (r6 == 0) goto L23
                if (r6 != r3) goto L29
            L23:
                if (r2 == 0) goto L7d
                if (r2 == r3) goto L7d
                if (r6 == 0) goto L2b
            L29:
                if (r6 != r3) goto L50
            L2b:
                r1 = r2
                if (r2 != 0) goto L2f
                r1 = r3
            L2f:
                com.google.common.collect.MapMakerInternalMap$Strength r0 = com.google.common.collect.MapMakerInternalMap.Strength.WEAK
                if (r1 != r0) goto L50
                X.0ob r5 = new X.0ob
                r5.<init>()
                com.google.common.collect.MapMakerInternalMap r3 = new com.google.common.collect.MapMakerInternalMap
                r3.<init>(r4, r5, r6, r7, r8)
            L3d:
                r9.A00 = r3
            L3f:
                java.lang.Object r2 = r10.readObject()
                if (r2 != 0) goto L46
                return
            L46:
                java.lang.Object r1 = r10.readObject()
                java.util.concurrent.ConcurrentMap<K, V> r0 = r9.A00
                r0.put(r2, r1)
                goto L3f
            L50:
                r0 = r6
                if (r6 != 0) goto L54
                r0 = r3
            L54:
                com.google.common.collect.MapMakerInternalMap$Strength r1 = com.google.common.collect.MapMakerInternalMap.Strength.WEAK
                if (r0 != r1) goto L67
                if (r2 == 0) goto L5c
                if (r2 != r3) goto L67
            L5c:
                X.0oX r5 = new X.0oX
                r5.<init>()
                com.google.common.collect.MapMakerInternalMap r3 = new com.google.common.collect.MapMakerInternalMap
                r3.<init>(r4, r5, r6, r7, r8)
                goto L3d
            L67:
                r0 = r6
                if (r6 != 0) goto L6b
                r0 = r3
            L6b:
                if (r0 != r1) goto L88
                if (r2 != 0) goto L70
                r2 = r3
            L70:
                if (r2 != r1) goto L88
                X.0oV r5 = new X.0oV
                r5.<init>()
                com.google.common.collect.MapMakerInternalMap r3 = new com.google.common.collect.MapMakerInternalMap
                r3.<init>(r4, r5, r6, r7, r8)
                goto L3d
            L7d:
                X.0od r5 = new X.0od
                r5.<init>()
                com.google.common.collect.MapMakerInternalMap r3 = new com.google.common.collect.MapMakerInternalMap
                r3.<init>(r4, r5, r6, r7, r8)
                goto L3d
            L88:
                java.lang.AssertionError r0 = kotlin.AnonymousClass001.A0K()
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
                Map.Entry A0w = AnonymousClass001.A0w(it);
                objectOutputStream.writeObject(A0w.getKey());
                objectOutputStream.writeObject(A0w.getValue());
            }
            objectOutputStream.writeObject(null);
        }

        /* JADX WARN: Incorrect types in method signature: (Lcom/google/common/collect/MapMakerInternalMap$Strength;Lcom/google/common/collect/MapMakerInternalMap$Strength;Lcom/google/common/base/Equivalence<Ljava/lang/Object;>;Lcom/google/common/base/Equivalence<Ljava/lang/Object;>;ILjava/util/concurrent/ConcurrentMap<TK;TV;>;)V */
        public SerializationProxy(Equivalence equivalence, Equivalence equivalence2, Strength strength, Strength strength2, ConcurrentMap concurrentMap, int i) {
            super(equivalence, equivalence2, strength, strength2, concurrentMap, i);
        }
    }

    private final int A00(Object obj) {
        int doHash = obj == null ? 0 : this.keyEquivalence.doHash(obj);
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
        C19x A01;
        if (obj == null) {
            return false;
        }
        int A00 = A00(obj);
        Segment A0D = AnonymousClass001.A0D(this, A00);
        try {
            boolean z = false;
            if (A0D.count != 0 && (A01 = Segment.A01(A0D, obj, A00)) != null) {
                if (A01.getValue() != null) {
                    z = true;
                }
            }
            return z;
        } finally {
            A0D.A07();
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
                    for (E e = atomicReferenceArray.get(i2); e != null; e = e.A3v()) {
                        if (e.getKey() == null || (value = e.getValue()) == null) {
                            Segment.A03(segment);
                        } else {
                            Equivalence<Object> defaultEquivalence = this.A05.A9p().defaultEquivalence();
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
        C14t<Map.Entry<K, V>> c14t = new C14t<Map.Entry<K, V>>() { // from class: X.0oi
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final void clear() {
                MapMakerInternalMap.this.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object obj) {
                Map.Entry entry;
                Object key;
                MapMakerInternalMap mapMakerInternalMap;
                Object obj2;
                if (!(obj instanceof Map.Entry) || (key = (entry = (Map.Entry) obj).getKey()) == null || (obj2 = (mapMakerInternalMap = MapMakerInternalMap.this).get(key)) == null) {
                    return false;
                }
                Equivalence<Object> defaultEquivalence = mapMakerInternalMap.A05.A9p().defaultEquivalence();
                Object value = entry.getValue();
                return value == obj2 || (value != null && defaultEquivalence.doEquivalent(value, obj2));
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean isEmpty() {
                return MapMakerInternalMap.this.isEmpty();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<Map.Entry<K, V>> iterator() {
                final MapMakerInternalMap mapMakerInternalMap = MapMakerInternalMap.this;
                return new MapMakerInternalMap<K, V, E, S>.HashIterator<Map.Entry<K, V>>() { // from class: X.0oj
                    {
                        super(MapMakerInternalMap.this);
                    }

                    public final /* bridge */ /* synthetic */ Object next() {
                        C04940oR c04940oR = this.A05;
                        if (c04940oR == null) {
                            throw AnonymousClass002.A08();
                        }
                        this.A04 = c04940oR;
                        C1AG.A00(this);
                        return this.A04;
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object obj) {
                Map.Entry entry;
                Object key;
                return (obj instanceof Map.Entry) && (key = (entry = (Map.Entry) obj).getKey()) != null && MapMakerInternalMap.this.remove(key, entry.getValue());
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return MapMakerInternalMap.this.size();
            }
        };
        this.A01 = c14t;
        return c14t;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final V get(@NullableDecl Object obj) {
        V v;
        if (obj == null) {
            return null;
        }
        int A00 = A00(obj);
        Segment A0D = AnonymousClass001.A0D(this, A00);
        try {
            C19x A01 = Segment.A01(A0D, obj, A00);
            if (A01 == null) {
                v = null;
            } else {
                v = (V) A01.getValue();
                if (v == null) {
                    Segment.A03(A0D);
                }
            }
            return v;
        } finally {
            A0D.A07();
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
        C14t<K> c14t = new C14t<K>() { // from class: X.0og
            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final void clear() {
                MapMakerInternalMap.this.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean contains(Object obj) {
                return MapMakerInternalMap.this.containsKey(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean isEmpty() {
                return MapMakerInternalMap.this.isEmpty();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator<K> iterator() {
                final MapMakerInternalMap mapMakerInternalMap = MapMakerInternalMap.this;
                return new MapMakerInternalMap<K, V, E, S>.HashIterator<K>() { // from class: X.0oh
                    {
                        super(MapMakerInternalMap.this);
                    }

                    public final K next() {
                        C04940oR c04940oR = this.A05;
                        if (c04940oR == null) {
                            throw AnonymousClass002.A08();
                        }
                        this.A04 = c04940oR;
                        C1AG.A00(this);
                        return getKey();
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final boolean remove(Object obj) {
                return AnonymousClass001.A1W(MapMakerInternalMap.this.remove(obj));
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return MapMakerInternalMap.this.size();
            }
        };
        this.A02 = c14t;
        return c14t;
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0046, code lost:
    
        r2 = (V) r1.getValue();
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x004a, code lost:
    
        if (r2 != null) goto L25;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x0054, code lost:
    
        if (kotlin.AnonymousClass001.A1X(r1.getValue()) == false) goto L28;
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
            com.google.common.collect.MapMakerInternalMap$Segment r4 = kotlin.AnonymousClass001.A0D(r9, r8)
            r4.lock()
            com.google.common.collect.MapMakerInternalMap.Segment.A02(r4)     // Catch: java.lang.Throwable -> L71
            java.util.concurrent.atomic.AtomicReferenceArray<E extends X.19x<K, V, E>> r5 = r4.table     // Catch: java.lang.Throwable -> L71
            int r0 = r5.length()     // Catch: java.lang.Throwable -> L71
            int r3 = r0 + (-1)
            r3 = r3 & r8
            java.lang.Object r6 = r5.get(r3)     // Catch: java.lang.Throwable -> L71
            X.19x r6 = (kotlin.C19x) r6     // Catch: java.lang.Throwable -> L71
            r1 = r6
        L22:
            r7 = 0
            if (r1 == 0) goto L6d
            java.lang.Object r2 = r1.getKey()     // Catch: java.lang.Throwable -> L71
            int r0 = r1.A3T()     // Catch: java.lang.Throwable -> L71
            if (r0 != r8) goto L41
            if (r2 == 0) goto L41
            com.google.common.collect.MapMakerInternalMap<K, V, E extends X.19x<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r4.map     // Catch: java.lang.Throwable -> L71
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
            X.19x r1 = r1.A3v()     // Catch: java.lang.Throwable -> L71
            goto L22
        L46:
            java.lang.Object r2 = r1.getValue()     // Catch: java.lang.Throwable -> L71
            if (r2 != 0) goto L56
            java.lang.Object r0 = r1.getValue()     // Catch: java.lang.Throwable -> L71
            boolean r0 = kotlin.AnonymousClass001.A1X(r0)
            if (r0 == 0) goto L6d
        L56:
            int r0 = r4.modCount     // Catch: java.lang.Throwable -> L71
            int r0 = r0 + 1
            r4.modCount = r0     // Catch: java.lang.Throwable -> L71
            X.19x r1 = com.google.common.collect.MapMakerInternalMap.Segment.A00(r6, r1, r4)     // Catch: java.lang.Throwable -> L71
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

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        long j = 0;
        for (int i = 0; i < this.A06.length; i++) {
            j += r5[i].count;
        }
        return C0IN.A00(j);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final Collection<V> values() {
        Collection<V> collection = this.A00;
        if (collection != null) {
            return collection;
        }
        AbstractCollection<V> abstractCollection = new AbstractCollection<V>() { // from class: X.0LN
            @Override // java.util.AbstractCollection, java.util.Collection
            public final void clear() {
                MapMakerInternalMap.this.clear();
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final boolean contains(Object obj) {
                return MapMakerInternalMap.this.containsValue(obj);
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final boolean isEmpty() {
                return MapMakerInternalMap.this.isEmpty();
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable
            public final Iterator<V> iterator() {
                final MapMakerInternalMap mapMakerInternalMap = MapMakerInternalMap.this;
                return new MapMakerInternalMap<K, V, E, S>.HashIterator<V>() { // from class: X.0oY
                    {
                        super(MapMakerInternalMap.this);
                    }

                    public final V next() {
                        C04940oR c04940oR = this.A05;
                        if (c04940oR == null) {
                            throw AnonymousClass002.A08();
                        }
                        this.A04 = c04940oR;
                        C1AG.A00(this);
                        return getValue();
                    }
                };
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final int size() {
                return MapMakerInternalMap.this.size();
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final <T> T[] toArray(T[] tArr) {
                return (T[]) MapMakerInternalMap.A01(this).toArray(tArr);
            }

            @Override // java.util.AbstractCollection, java.util.Collection
            public final Object[] toArray() {
                return MapMakerInternalMap.A01(this).toArray();
            }
        };
        this.A00 = abstractCollection;
        return abstractCollection;
    }

    public MapMakerInternalMap(Equivalence equivalence, AnonymousClass191 anonymousClass191, Strength strength, int i, int i2) {
        int min = Math.min(i == -1 ? 4 : i, 65536);
        this.concurrencyLevel = min;
        Equivalence<Object> defaultEquivalence = (strength == null ? Strength.STRONG : strength).defaultEquivalence();
        if (equivalence == null) {
            if (defaultEquivalence == null) {
                throw AnonymousClass001.A0O("Both parameters are null");
            }
            equivalence = defaultEquivalence;
        }
        this.keyEquivalence = equivalence;
        this.A05 = anonymousClass191;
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
            segmentArr[i3] = this.A05.A5f(this, i4, -1);
            i3++;
        }
    }

    public static <E> ArrayList<E> A01(Collection<E> collection) {
        ArrayList<E> A0n = AnonymousClass001.A0n(collection.size());
        Iterator<E> it = collection.iterator();
        while (it.hasNext()) {
            A0n.add(it.next());
        }
        return A0n;
    }

    @Override // java.util.AbstractMap, java.util.Map
    @CanIgnoreReturnValue
    public final V put(K k, V v) {
        int A00 = A00(k);
        return (V) AnonymousClass001.A0D(this, A00).A04(k, v, A00, false);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.AbstractMap, java.util.Map
    public final void putAll(Map<? extends K, ? extends V> map) {
        Iterator A0t = AnonymousClass001.A0t(map);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            put(A0w.getKey(), A0w.getValue());
        }
    }

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final V putIfAbsent(K k, V v) {
        int A00 = A00(k);
        return (V) AnonymousClass001.A0D(this, A00).A04(k, v, A00, true);
    }

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final V replace(K k, V v) {
        int A00 = A00(k);
        Segment A0D = AnonymousClass001.A0D(this, A00);
        A0D.lock();
        try {
            Segment.A02(A0D);
            AtomicReferenceArray<E> atomicReferenceArray = A0D.table;
            int length = (atomicReferenceArray.length() - 1) & A00;
            C19x c19x = (C19x) atomicReferenceArray.get(length);
            C19x c19x2 = c19x;
            while (true) {
                if (c19x2 == null) {
                    break;
                }
                Object key = c19x2.getKey();
                if (c19x2.A3T() == A00 && key != null) {
                    if (k == key ? true : k != null ? A0D.map.keyEquivalence.doEquivalent(k, key) : false) {
                        V v2 = (V) c19x2.getValue();
                        if (v2 != null) {
                            AnonymousClass191.A00(c19x2, A0D, v);
                            return v2;
                        }
                        if (AnonymousClass001.A1X(c19x2.getValue())) {
                            A0D.modCount++;
                            C19x A002 = Segment.A00(c19x, c19x2, A0D);
                            int i = A0D.count - 1;
                            atomicReferenceArray.set(length, A002);
                            A0D.count = i;
                        }
                    }
                }
                c19x2 = c19x2.A3v();
            }
            return null;
        } finally {
            A0D.unlock();
        }
    }

    public static final class StrongKeyStrongValueSegment<K, V> extends Segment<K, V, C01580Fl<K, V>, StrongKeyStrongValueSegment<K, V>> {
        public StrongKeyStrongValueSegment(MapMakerInternalMap<K, V, C01580Fl<K, V>, StrongKeyStrongValueSegment<K, V>> mapMakerInternalMap, int i, int i2) {
            super(mapMakerInternalMap, i, i2);
        }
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
            com.google.common.collect.MapMakerInternalMap$Segment r3 = kotlin.AnonymousClass001.A0D(r10, r9)
            r3.lock()
            com.google.common.collect.MapMakerInternalMap.Segment.A02(r3)     // Catch: java.lang.Throwable -> L7b
            java.util.concurrent.atomic.AtomicReferenceArray<E extends X.19x<K, V, E>> r4 = r3.table     // Catch: java.lang.Throwable -> L7b
            int r2 = r4.length()     // Catch: java.lang.Throwable -> L7b
            r8 = 1
            int r2 = r2 - r8
            r2 = r2 & r9
            java.lang.Object r5 = r4.get(r2)     // Catch: java.lang.Throwable -> L7b
            X.19x r5 = (kotlin.C19x) r5     // Catch: java.lang.Throwable -> L7b
            r1 = r5
        L22:
            r7 = 0
            if (r1 == 0) goto L77
            java.lang.Object r6 = r1.getKey()     // Catch: java.lang.Throwable -> L7b
            int r0 = r1.A3T()     // Catch: java.lang.Throwable -> L7b
            if (r0 != r9) goto L50
            if (r6 == 0) goto L50
            com.google.common.collect.MapMakerInternalMap<K, V, E extends X.19x<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r3.map     // Catch: java.lang.Throwable -> L7b
            com.google.common.base.Equivalence<java.lang.Object> r0 = r0.keyEquivalence     // Catch: java.lang.Throwable -> L7b
            if (r11 == r6) goto L3d
            boolean r0 = r0.doEquivalent(r11, r6)     // Catch: java.lang.Throwable -> L7b
            if (r0 == 0) goto L50
        L3d:
            java.lang.Object r6 = r1.getValue()     // Catch: java.lang.Throwable -> L7b
            com.google.common.collect.MapMakerInternalMap<K, V, E extends X.19x<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r3.map     // Catch: java.lang.Throwable -> L7b
            X.191<K, V, E extends X.19x<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>> r0 = r0.A05     // Catch: java.lang.Throwable -> L7b
            com.google.common.collect.MapMakerInternalMap$Strength r0 = r0.A9p()     // Catch: java.lang.Throwable -> L7b
            com.google.common.base.Equivalence r0 = r0.defaultEquivalence()     // Catch: java.lang.Throwable -> L7b
            if (r12 == r6) goto L5d
            goto L55
        L50:
            X.19x r1 = r1.A3v()     // Catch: java.lang.Throwable -> L7b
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
            X.19x r1 = com.google.common.collect.MapMakerInternalMap.Segment.A00(r5, r1, r3)     // Catch: java.lang.Throwable -> L7b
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

    @Override // java.util.Map, java.util.concurrent.ConcurrentMap
    @CanIgnoreReturnValue
    public final boolean replace(K k, @NullableDecl V v, V v2) {
        if (v != null) {
            int A00 = A00(k);
            Segment A0D = AnonymousClass001.A0D(this, A00);
            A0D.lock();
            try {
                Segment.A02(A0D);
                AtomicReferenceArray<E> atomicReferenceArray = A0D.table;
                int length = (atomicReferenceArray.length() - 1) & A00;
                C19x c19x = (C19x) atomicReferenceArray.get(length);
                for (C19x c19x2 = c19x; c19x2 != null; c19x2 = c19x2.A3v()) {
                    Object key = c19x2.getKey();
                    if (c19x2.A3T() == A00 && key != null) {
                        Equivalence<Object> equivalence = A0D.map.keyEquivalence;
                        if (k == key || (k != null && equivalence.doEquivalent(k, key))) {
                            Object value = c19x2.getValue();
                            if (value == null) {
                                if (c19x2.getValue() == null) {
                                    A0D.modCount++;
                                    C19x A002 = Segment.A00(c19x, c19x2, A0D);
                                    int i = A0D.count - 1;
                                    atomicReferenceArray.set(length, A002);
                                    A0D.count = i;
                                }
                            } else {
                                Equivalence<Object> defaultEquivalence = A0D.map.A05.A9p().defaultEquivalence();
                                if (v == value || defaultEquivalence.doEquivalent(v, value)) {
                                    AnonymousClass191.A00(c19x2, A0D, v2);
                                    A0D.unlock();
                                    return true;
                                }
                            }
                            return false;
                        }
                    }
                }
                return false;
            } finally {
                A0D.unlock();
            }
        }
        return false;
    }
}
