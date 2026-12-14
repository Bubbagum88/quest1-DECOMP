package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import java.util.Iterator;
import java.util.concurrent.atomic.AtomicReferenceArray;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX WARN: Incorrect field signature: TE; */
/* loaded from: classes.dex */
public abstract class QD<T> implements Iterator<T> {
    public int A00;

    @MonotonicNonNullDecl
    public MapMakerInternalMap.Segment<K, V, E, S> A01;
    public int A02 = -1;

    @NullableDecl
    public WF A03;

    /* JADX WARN: Incorrect inner types in field signature: Lcom/google/common/collect/MapMakerInternalMap<TK;TV;TE;TS;>.WriteThroughEntry; */
    @NullableDecl
    public C0046By A04;

    /* JADX WARN: Incorrect inner types in field signature: Lcom/google/common/collect/MapMakerInternalMap<TK;TV;TE;TS;>.WriteThroughEntry; */
    @NullableDecl
    public C0046By A05;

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
    public static final void A00(kotlin.QD r3) {
        /*
            r0 = 0
            r3.A05 = r0
            X.WF r0 = r3.A03
            if (r0 == 0) goto L3a
        L7:
            X.WF r0 = r0.A1G()
            r3.A03 = r0
            if (r0 == 0) goto L3a
            boolean r0 = r3.A01(r0)
            if (r0 != 0) goto L69
            X.WF r0 = r3.A03
            goto L7
        L18:
            int r2 = r3.A00
            if (r2 < 0) goto L69
            com.google.common.collect.MapMakerInternalMap r0 = r3.A07
            com.google.common.collect.MapMakerInternalMap$Segment<K, V, E extends X.WF<K, V, E>, S extends com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S>>[] r1 = r0.A06
            int r0 = r2 + (-1)
            r3.A00 = r0
            r0 = r1[r2]
            r3.A01 = r0
            int r0 = r0.count
            if (r0 == 0) goto L18
            com.google.common.collect.MapMakerInternalMap$Segment<K, V, E, S> r0 = r3.A01
            java.util.concurrent.atomic.AtomicReferenceArray<E extends X.WF<K, V, E>> r0 = r0.table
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
            X.WF r0 = (kotlin.WF) r0
            r3.A03 = r0
            if (r0 == 0) goto L3a
            boolean r0 = r3.A01(r0)
            if (r0 != 0) goto L69
            X.WF r0 = r3.A03
            if (r0 == 0) goto L3a
        L58:
            X.WF r0 = r0.A1G()
            r3.A03 = r0
            if (r0 == 0) goto L3a
            boolean r0 = r3.A01(r0)
            if (r0 != 0) goto L69
            X.WF r0 = r3.A03
            goto L58
        L69:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.QD.A00(X.QD):void");
    }

    @Override // java.util.Iterator
    public abstract T next();

    public QD(MapMakerInternalMap mapMakerInternalMap) {
        this.A07 = mapMakerInternalMap;
        this.A00 = mapMakerInternalMap.A06.length - 1;
        A00(this);
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass00.A0e(this.A05);
    }

    @Override // java.util.Iterator
    public final void remove() {
        C0046By c0046By = this.A04;
        if (!AnonymousClass00.A0e(c0046By)) {
            throw AnonymousClass00.A0A(String.valueOf("no calls to next() since the last call to remove()"));
        }
        this.A07.remove(c0046By.getKey());
        this.A04 = null;
    }

    /* JADX WARN: Incorrect types in method signature: (TE;)Z */
    private final boolean A01(WF wf) {
        boolean z;
        Object value;
        try {
            Object key = wf.getKey();
            MapMakerInternalMap mapMakerInternalMap = this.A07;
            if (wf.getKey() == null || (value = wf.getValue()) == null) {
                z = false;
            } else {
                this.A05 = new C0046By(mapMakerInternalMap, key, value);
                z = true;
            }
            return z;
        } finally {
            this.A01.A07();
        }
    }
}
