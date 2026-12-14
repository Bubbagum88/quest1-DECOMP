package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.atomic.AtomicReferenceArray;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX WARN: Incorrect field signature: TE; */
/* renamed from: X.1AG, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1AG<T> implements Iterator<T> {
    public int A00;

    @MonotonicNonNullDecl
    public MapMakerInternalMap.Segment<K, V, E, S> A01;
    public int A02 = -1;

    @NullableDecl
    public C19x A03;

    /* JADX WARN: Incorrect inner types in field signature: Lcom/google/common/collect/MapMakerInternalMap<TK;TV;TE;TS;>.WriteThroughEntry; */
    @NullableDecl
    public C04940oR A04;

    /* JADX WARN: Incorrect inner types in field signature: Lcom/google/common/collect/MapMakerInternalMap<TK;TV;TE;TS;>.WriteThroughEntry; */
    @NullableDecl
    public C04940oR A05;

    @MonotonicNonNullDecl
    public AtomicReferenceArray<E> A06;
    public final /* synthetic */ MapMakerInternalMap A07;

    /* JADX WARN: Code restructure failed: missing block: B:31:0x003a, code lost:
    
        continue;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A00(kotlin.C1AG r3) {
        /*
            r0 = 0
            r3.A05 = r0
            X.19x r0 = r3.A03
            if (r0 == 0) goto L3a
        L7:
            X.19x r0 = r0.A3v()
            r3.A03 = r0
            if (r0 == 0) goto L3a
            boolean r0 = r3.A01(r0)
            if (r0 != 0) goto L69
            X.19x r0 = r3.A03
            goto L7
        L18:
            int r2 = r3.A00
            if (r2 < 0) goto L69
            com.google.common.collect.MapMakerInternalMap r0 = r3.A07
            com.google.common.collect.MapMakerInternalMap$Segment<K, V, E extends X.19x<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>>[] r1 = r0.A06
            int r0 = r2 + (-1)
            r3.A00 = r0
            r0 = r1[r2]
            r3.A01 = r0
            int r0 = r0.count
            if (r0 == 0) goto L18
            com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S> r0 = r3.A01
            java.util.concurrent.atomic.AtomicReferenceArray<E extends X.19x<K, V, E>> r0 = r0.table
            r3.A06 = r0
            int r0 = r0.length()
            int r0 = r0 + (-1)
            r3.A02 = r0
        L3a:
            int r2 = r3.A02
            if (r2 < 0) goto L18
            java.util.concurrent.atomic.AtomicReferenceArray<E> r1 = r3.A06
            int r0 = r2 + (-1)
            r3.A02 = r0
            java.lang.Object r0 = r1.get(r2)
            X.19x r0 = (kotlin.C19x) r0
            r3.A03 = r0
            if (r0 == 0) goto L3a
            boolean r0 = r3.A01(r0)
            if (r0 != 0) goto L69
            X.19x r0 = r3.A03
            if (r0 == 0) goto L3a
        L58:
            X.19x r0 = r0.A3v()
            r3.A03 = r0
            if (r0 == 0) goto L3a
            boolean r0 = r3.A01(r0)
            if (r0 != 0) goto L69
            X.19x r0 = r3.A03
            goto L58
        L69:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1AG.A00(X.1AG):void");
    }

    @Override // java.util.Iterator
    public abstract T next();

    public C1AG(MapMakerInternalMap mapMakerInternalMap) {
        this.A07 = mapMakerInternalMap;
        this.A00 = mapMakerInternalMap.A06.length - 1;
        A00(this);
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A1W(this.A05);
    }

    @Override // java.util.Iterator
    public final void remove() {
        C1FD.A02(AnonymousClass001.A1W(this.A04));
        this.A07.remove(getKey());
        this.A04 = null;
    }

    /* JADX WARN: Incorrect types in method signature: (TE;)Z */
    /* JADX WARN: Type inference failed for: r0v3, types: [X.0oR] */
    private final boolean A01(C19x c19x) {
        boolean z;
        final Object value;
        try {
            final Object key = c19x.getKey();
            final MapMakerInternalMap mapMakerInternalMap = this.A07;
            if (c19x.getKey() == null || (value = c19x.getValue()) == null) {
                z = false;
            } else {
                this.A05 = new C1F3<K, V>(key, value) { // from class: X.0oR
                    public V A00;
                    public final K A01;

                    {
                        this.A01 = key;
                        this.A00 = value;
                    }

                    @Override // kotlin.C1F3, java.util.Map.Entry
                    public final boolean equals(@NullableDecl Object obj) {
                        if (!(obj instanceof Map.Entry)) {
                            return false;
                        }
                        Map.Entry entry = (Map.Entry) obj;
                        return this.A01.equals(entry.getKey()) && this.A00.equals(entry.getValue());
                    }

                    @Override // kotlin.C1F3, java.util.Map.Entry
                    public final int hashCode() {
                        return this.A01.hashCode() ^ this.A00.hashCode();
                    }

                    @Override // kotlin.C1F3, java.util.Map.Entry
                    public final V setValue(V v) {
                        V v2 = (V) MapMakerInternalMap.this.put(this.A01, v);
                        this.A00 = v;
                        return v2;
                    }

                    @Override // kotlin.C1F3, java.util.Map.Entry
                    public final K getKey() {
                        return this.A01;
                    }

                    @Override // kotlin.C1F3, java.util.Map.Entry
                    public final V getValue() {
                        return this.A00;
                    }
                };
                z = true;
            }
            return z;
        } finally {
            this.A01.A07();
        }
    }
}
