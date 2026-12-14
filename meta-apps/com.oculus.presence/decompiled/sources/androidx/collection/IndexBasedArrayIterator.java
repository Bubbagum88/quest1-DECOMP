package androidx.collection;

import X.AnonymousClass000;
import X.AnonymousClass001;
import java.util.Iterator;

/* loaded from: classes.dex */
public abstract class IndexBasedArrayIterator implements Iterator {
    public boolean mCanRemove;
    public int mIndex;
    public int mSize;

    public abstract Object elementAt(int i);

    public abstract void removeAt(int i);

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A1U(this.mIndex, this.mSize);
    }

    @Override // java.util.Iterator
    public void remove() {
        if (!this.mCanRemove) {
            throw new IllegalStateException();
        }
        int i = this.mIndex - 1;
        this.mIndex = i;
        removeAt(i);
        this.mSize--;
        this.mCanRemove = false;
    }

    public IndexBasedArrayIterator(int i) {
        this.mSize = i;
    }

    @Override // java.util.Iterator
    public Object next() {
        if (!hasNext()) {
            throw AnonymousClass000.A18();
        }
        int i = this.mIndex;
        Object elementAt = elementAt(i);
        this.mIndex = i + 1;
        this.mCanRemove = true;
        return elementAt;
    }
}
