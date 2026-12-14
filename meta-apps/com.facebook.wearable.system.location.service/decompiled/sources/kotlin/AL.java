package kotlin;

import java.util.NoSuchElementException;

/* JADX INFO: Add missing generic type declarations: [T] */
/* loaded from: classes.dex */
public class AL<T> extends C5Z<T> {
    public boolean A00;
    public final /* synthetic */ Object A01;

    public AL(Object obj) {
        this.A01 = obj;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return !this.A00;
    }

    @Override // java.util.Iterator
    public final T next() {
        if (this.A00) {
            throw new NoSuchElementException();
        }
        this.A00 = true;
        return (T) this.A01;
    }
}
