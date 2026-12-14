package androidx.compose.runtime.external.kotlinx.collections.immutable.implementations.persistentOrderedMap;

import X.AnonymousClass000;
import X.AnonymousClass001;
import androidx.compose.runtime.external.kotlinx.collections.immutable.internal.EndOfChain;
import java.util.ConcurrentModificationException;
import java.util.Iterator;
import java.util.NoSuchElementException;
import kotlin.jvm.internal.Intrinsics;
import kotlin.jvm.internal.TypeIntrinsics;
import kotlin.jvm.internal.markers.KMutableIterator;

/* loaded from: classes2.dex */
public class PersistentOrderedMapBuilderLinksIterator implements Iterator, KMutableIterator {
    public final PersistentOrderedMapBuilder builder;
    public int expectedModCount;
    public int index;
    public Object lastIteratedKey;
    public Object nextKey;
    public boolean nextWasInvoked;

    public PersistentOrderedMapBuilderLinksIterator(Object obj, PersistentOrderedMapBuilder persistentOrderedMapBuilder) {
        Intrinsics.A03(persistentOrderedMapBuilder, 2);
        this.nextKey = obj;
        this.builder = persistentOrderedMapBuilder;
        this.lastIteratedKey = EndOfChain.INSTANCE;
        this.expectedModCount = persistentOrderedMapBuilder.hashMapBuilder.modCount;
    }

    private final void checkForComodification() {
        if (this.builder.hashMapBuilder.modCount != this.expectedModCount) {
            throw new ConcurrentModificationException();
        }
    }

    private final void checkNextWasInvoked() {
        if (!this.nextWasInvoked) {
            throw new IllegalStateException();
        }
    }

    public final PersistentOrderedMapBuilder getBuilder$runtime_release() {
        return this.builder;
    }

    public final int getIndex$runtime_release() {
        return this.index;
    }

    public final Object getLastIteratedKey$runtime_release() {
        return this.lastIteratedKey;
    }

    @Override // java.util.Iterator
    public boolean hasNext() {
        return AnonymousClass001.A1U(this.index, this.builder.size());
    }

    private final void checkHasNext() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // java.util.Iterator
    public LinkedValue next() {
        checkForComodification();
        checkHasNext();
        Object obj = this.nextKey;
        this.lastIteratedKey = obj;
        this.nextWasInvoked = true;
        this.index++;
        V v = this.builder.hashMapBuilder.get(obj);
        if (v != 0) {
            LinkedValue linkedValue = (LinkedValue) v;
            this.nextKey = linkedValue.next;
            return linkedValue;
        }
        StringBuilder A0o = AnonymousClass000.A0o("Hash code of a key (");
        A0o.append(this.nextKey);
        throw new ConcurrentModificationException(AnonymousClass000.A0k(") has changed after it was added to the persistent map.", A0o));
    }

    @Override // java.util.Iterator
    public void remove() {
        checkNextWasInvoked();
        TypeIntrinsics.asMutableMap(this.builder).remove(this.lastIteratedKey);
        this.lastIteratedKey = null;
        this.nextWasInvoked = false;
        this.expectedModCount = this.builder.hashMapBuilder.modCount;
        this.index--;
    }

    public final void setIndex$runtime_release(int i) {
        this.index = i;
    }

    public final void setLastIteratedKey$runtime_release(Object obj) {
        this.lastIteratedKey = obj;
    }
}
