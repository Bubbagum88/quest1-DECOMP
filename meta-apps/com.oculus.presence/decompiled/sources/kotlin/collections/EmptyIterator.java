package kotlin.collections;

import X.AnonymousClass000;
import java.util.ListIterator;
import kotlin.jvm.internal.markers.KMappedMarker;

/* loaded from: classes.dex */
public final class EmptyIterator implements ListIterator, KMappedMarker {
    public static final EmptyIterator INSTANCE = new EmptyIterator();

    @Override // java.util.ListIterator, java.util.Iterator
    public boolean hasNext() {
        return false;
    }

    @Override // java.util.ListIterator
    public boolean hasPrevious() {
        return false;
    }

    @Override // java.util.ListIterator
    public int nextIndex() {
        return 0;
    }

    @Override // java.util.ListIterator
    public int previousIndex() {
        return -1;
    }

    @Override // java.util.ListIterator
    public /* bridge */ /* synthetic */ void add(Object obj) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public /* bridge */ /* synthetic */ Object next() {
        throw AnonymousClass000.A18();
    }

    @Override // java.util.ListIterator
    public /* bridge */ /* synthetic */ Object previous() {
        throw AnonymousClass000.A18();
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public void remove() {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.ListIterator
    public /* bridge */ /* synthetic */ void set(Object obj) {
        throw AnonymousClass000.A0p();
    }

    public void add(Void r2) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public Void next() {
        throw AnonymousClass000.A18();
    }

    @Override // java.util.ListIterator
    public Void previous() {
        throw AnonymousClass000.A18();
    }

    public void set(Void r2) {
        throw AnonymousClass000.A0p();
    }
}
