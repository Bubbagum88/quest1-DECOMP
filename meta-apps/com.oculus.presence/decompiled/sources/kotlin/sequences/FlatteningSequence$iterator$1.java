package kotlin.sequences;

import X.AnonymousClass000;
import java.util.Iterator;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class FlatteningSequence$iterator$1 implements Iterator, KMappedMarker {
    public Iterator itemIterator;
    public final Iterator iterator;
    public final /* synthetic */ FlatteningSequence this$0;

    public FlatteningSequence$iterator$1(FlatteningSequence flatteningSequence) {
        this.this$0 = flatteningSequence;
        this.iterator = flatteningSequence.sequence.iterator();
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003a, code lost:
    
        return true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean ensureItemIterator() {
        /*
            r5 = this;
            java.util.Iterator r0 = r5.itemIterator
            r4 = 1
            r3 = 0
            if (r0 == 0) goto Lf
            boolean r0 = r0.hasNext()
            if (r0 != 0) goto Lf
            r0 = 0
            r5.itemIterator = r0
        Lf:
            java.util.Iterator r0 = r5.itemIterator
            if (r0 != 0) goto L3a
            java.util.Iterator r0 = r5.iterator
            boolean r0 = r0.hasNext()
            if (r0 != 0) goto L1c
            return r3
        L1c:
            java.util.Iterator r0 = r5.iterator
            java.lang.Object r2 = r0.next()
            kotlin.sequences.FlatteningSequence r0 = r5.this$0
            kotlin.jvm.functions.Function1 r1 = r0.iterator
            kotlin.jvm.functions.Function1 r0 = r0.transformer
            java.lang.Object r0 = r0.invoke(r2)
            java.lang.Object r1 = r1.invoke(r0)
            java.util.Iterator r1 = (java.util.Iterator) r1
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto Lf
            r5.itemIterator = r1
        L3a:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.sequences.FlatteningSequence$iterator$1.ensureItemIterator():boolean");
    }

    public final void setItemIterator(Iterator it) {
        this.itemIterator = it;
    }

    public final Iterator getItemIterator() {
        return this.itemIterator;
    }

    public final Iterator getIterator() {
        return this.iterator;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return ensureItemIterator();
    }

    @Override // java.util.Iterator
    public Object next() {
        if (!ensureItemIterator()) {
            throw AnonymousClass000.A18();
        }
        Iterator it = this.itemIterator;
        Intrinsics.checkNotNull(it);
        return it.next();
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }
}
