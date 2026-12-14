package X;

import java.util.NoSuchElementException;

/* renamed from: X.0Hz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01830Hz extends C0Y8 {
    public boolean A00;
    public final /* synthetic */ Object A01;

    public C01830Hz(Object obj) {
        this.A01 = obj;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return !this.A00;
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (this.A00) {
            throw new NoSuchElementException();
        }
        this.A00 = true;
        return this.A01;
    }
}
