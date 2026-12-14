package kotlin;

import java.util.Iterator;
import java.util.NoSuchElementException;
import kotlin.Metadata;

@Metadata(d1 = {"\u0000\u0010\n\u0002\u0018\u0002\n\u0002\u0010(\n\u0002\u0010\b\n\u0002\b\u0005\b&\u0018\u00002\b\u0012\u0004\u0012\u00020\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0003J\u000e\u0010\u0004\u001a\u00020\u0002H\u0086\u0002¢\u0006\u0002\u0010\u0005J\b\u0010\u0006\u001a\u00020\u0002H&¨\u0006\u0007"}, d2 = {"Lkotlin/collections/IntIterator;", "", "", "()V", "next", "()Ljava/lang/Integer;", "nextInt", "kotlin-stdlib"}, k = 1, mv = {1, 7, 1}, xi = C0228fR.A0j)
/* loaded from: classes.dex */
public abstract class AY implements Iterator<Integer>, QE {
    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Integer next() {
        C7V c7v = (C7V) this;
        int i = c7v.A00;
        if (i != c7v.A02) {
            c7v.A00 = i + 1;
        } else {
            if (!c7v.A01) {
                throw new NoSuchElementException();
            }
            c7v.A01 = false;
        }
        return Integer.valueOf(i);
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw new UnsupportedOperationException("Operation is not supported for read-only collection");
    }
}
