package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.0hq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13030hq<T> implements Iterator<T>, InterfaceC17170qF<C2RN>, InterfaceC03720Fv {
    public int A00;
    public T A01;
    public InterfaceC17170qF<? super C2RN> A02;

    public C13030hq(int i) {
    }

    @Override // X.InterfaceC17170qF
    public final InterfaceC31911fw A6G() {
        return C31781fj.A00;
    }

    @Override // X.InterfaceC17170qF
    public final void AKw(Object obj) throws Throwable {
        AbstractC15950nj.A00(obj);
        this.A00 = 4;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        int i;
        while (true) {
            i = this.A00;
            if (i != 0) {
                break;
            }
            this.A00 = 5;
            InterfaceC17170qF<? super C2RN> interfaceC17170qF = this.A02;
            C12060fs.A0O(interfaceC17170qF);
            this.A02 = null;
            interfaceC17170qF.AKw(C2RN.A00);
        }
        if (i == 3) {
            return true;
        }
        if (i == 4) {
            return false;
        }
        if (i != 5) {
            throw AbstractC10410d4.A05("Unexpected state of the iterator: ", i);
        }
        throw AnonymousClass000.A0Y("Iterator has failed.");
    }

    @Override // java.util.Iterator
    public final T next() {
        int i = this.A00;
        if (i == 0) {
            if (hasNext()) {
                return next();
            }
            throw new NoSuchElementException();
        }
        if (i == 3) {
            this.A00 = 0;
            T t = this.A01;
            this.A01 = null;
            return t;
        }
        if (i == 4) {
            throw new NoSuchElementException();
        }
        if (i != 5) {
            throw AbstractC10410d4.A05("Unexpected state of the iterator: ", i);
        }
        throw AnonymousClass000.A0Y("Iterator has failed.");
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass001.A0t();
    }

    public C13030hq() {
    }
}
