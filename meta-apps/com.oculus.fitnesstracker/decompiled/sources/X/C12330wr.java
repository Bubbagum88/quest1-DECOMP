package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.0wr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12330wr implements Iterator, InterfaceC12550xa, InterfaceC03730Ty {
    public int A00;
    public Iterator A01;
    public InterfaceC12550xa A02;
    public Object A03;

    private final Throwable A00() {
        int i = this.A00;
        if (i != 4) {
            return AnonymousClass000.A0G(i != 5 ? C000200j.A0C("Unexpected state of the iterator: ", i) : "Iterator has failed.");
        }
        return new NoSuchElementException();
    }

    public final void A02(Object obj, InterfaceC12550xa interfaceC12550xa) {
        this.A03 = obj;
        this.A00 = 3;
        this.A02 = interfaceC12550xa;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        while (true) {
            int i = this.A00;
            if (i != 0) {
                if (i != 1) {
                    if (i == 2 || i == 3) {
                        return true;
                    }
                    if (i == 4) {
                        return false;
                    }
                    throw A00();
                }
                Iterator it = this.A01;
                C0U5.A03(it);
                if (it.hasNext()) {
                    this.A00 = 2;
                    return true;
                }
                this.A01 = null;
            }
            this.A00 = 5;
            InterfaceC12550xa interfaceC12550xa = this.A02;
            C0U5.A03(interfaceC12550xa);
            this.A02 = null;
            interfaceC12550xa.resumeWith(C0UD.A00);
        }
    }

    @Override // java.util.Iterator
    public final Object next() {
        int i = this.A00;
        if (i == 0 || i == 1) {
            if (hasNext()) {
                return next();
            }
            throw new NoSuchElementException();
        }
        if (i == 2) {
            this.A00 = 1;
            Iterator it = this.A01;
            C0U5.A03(it);
            return it.next();
        }
        if (i != 3) {
            throw A00();
        }
        this.A00 = 0;
        Object obj = this.A03;
        this.A03 = null;
        return obj;
    }

    public final Object A01(InterfaceC12550xa interfaceC12550xa, InterfaceC07340hd interfaceC07340hd) {
        Object obj;
        Iterator it = interfaceC07340hd.iterator();
        if (it.hasNext()) {
            this.A01 = it;
            this.A00 = 2;
            this.A02 = interfaceC12550xa;
            obj = EnumC12350wt.COROUTINE_SUSPENDED;
        } else {
            obj = C0UD.A00;
        }
        return obj != EnumC12350wt.COROUTINE_SUSPENDED ? C0UD.A00 : obj;
    }

    @Override // X.InterfaceC12550xa
    public final InterfaceC12520xX getContext() {
        return C12340ws.A00;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw C06910gm.A0s();
    }

    @Override // X.InterfaceC12550xa
    public final void resumeWith(Object obj) {
        C12360wu.A00(obj);
        this.A00 = 4;
    }

    public C12330wr(int i) {
    }

    public C12330wr() {
    }
}
