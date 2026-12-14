package kotlin.ranges;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Iterator;
import kotlin.UnsignedKt;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class ULongProgressionIterator implements Iterator, KMappedMarker {
    public final long finalElement;
    public boolean hasNext;
    public long next;
    public final long step;

    public /* synthetic */ ULongProgressionIterator(long j, long j2, long j3, DefaultConstructorMarker defaultConstructorMarker) {
        this(j, j2, j3);
    }

    /* renamed from: next-s-VKNKU, reason: not valid java name */
    public long m1302nextsVKNKU() {
        long j = this.next;
        if (j != this.finalElement) {
            this.next = this.step + j;
            return j;
        }
        if (!this.hasNext) {
            throw AnonymousClass000.A18();
        }
        this.hasNext = false;
        return j;
    }

    public ULongProgressionIterator(long j, long j2, long j3) {
        this.finalElement = j2;
        boolean z = true;
        int ulongCompare = UnsignedKt.ulongCompare(j, j2);
        if (j3 <= 0 ? ulongCompare < 0 : ulongCompare > 0) {
            z = false;
        }
        this.hasNext = z;
        this.step = j3;
        this.next = z ? j : j2;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return this.hasNext;
    }

    @Override // java.util.Iterator
    public /* bridge */ /* synthetic */ Object next() {
        return AnonymousClass001.A1A(m1302nextsVKNKU());
    }

    @Override // java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }
}
