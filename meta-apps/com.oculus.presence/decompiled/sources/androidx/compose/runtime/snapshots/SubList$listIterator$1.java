package androidx.compose.runtime.snapshots;

import X.AnonymousClass001;
import java.util.ListIterator;
import kotlin.jvm.internal.Ref;
import kotlin.jvm.internal.markers.KMutableListIterator;

/* loaded from: classes2.dex */
public final class SubList$listIterator$1 implements ListIterator, KMutableListIterator {
    public final /* synthetic */ Ref.IntRef $current;
    public final /* synthetic */ SubList this$0;

    public SubList$listIterator$1(Ref.IntRef intRef, SubList subList) {
        this.$current = intRef;
        this.this$0 = subList;
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public boolean hasNext() {
        return this.$current.element < this.this$0.size() - 1;
    }

    @Override // java.util.ListIterator
    public boolean hasPrevious() {
        return AnonymousClass001.A1T(this.$current.element);
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public Object next() {
        int i = this.$current.element + 1;
        SnapshotStateListKt.validateRange(i, this.this$0.size());
        this.$current.element = i;
        return this.this$0.get(i);
    }

    @Override // java.util.ListIterator
    public int nextIndex() {
        return this.$current.element + 1;
    }

    @Override // java.util.ListIterator
    public Object previous() {
        int i = this.$current.element;
        SnapshotStateListKt.validateRange(i, this.this$0.size());
        this.$current.element = i - 1;
        return this.this$0.get(i);
    }

    @Override // java.util.ListIterator
    public int previousIndex() {
        return this.$current.element;
    }

    @Override // java.util.ListIterator
    public Void add(Object obj) {
        SnapshotStateListKt.modificationError();
        throw null;
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public Void remove() {
        SnapshotStateListKt.modificationError();
        throw null;
    }

    @Override // java.util.ListIterator
    public Void set(Object obj) {
        SnapshotStateListKt.modificationError();
        throw null;
    }

    @Override // java.util.ListIterator
    public /* bridge */ /* synthetic */ void add(Object obj) {
        SnapshotStateListKt.modificationError();
        throw null;
    }

    @Override // java.util.ListIterator, java.util.Iterator
    public /* bridge */ /* synthetic */ void remove() {
        SnapshotStateListKt.modificationError();
        throw null;
    }

    @Override // java.util.ListIterator
    public /* bridge */ /* synthetic */ void set(Object obj) {
        SnapshotStateListKt.modificationError();
        throw null;
    }
}
