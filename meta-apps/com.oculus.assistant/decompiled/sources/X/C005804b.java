package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.04b, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C005804b implements Iterator, C0QN {
    public int A00;
    public int A01;
    public Object A02;
    public C0G8 A03;
    public final /* synthetic */ C02L A04;

    /* JADX WARN: 'this' call moved to the top of the method (can break code semantics) */
    public C005804b(C02L c02l) {
        this();
        this.A04 = c02l;
        this.A00 = c02l.size();
        this.A01 = c02l.A01;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C0G8 c0g8;
        C0G8 c0g82 = this.A03;
        C0G8 c0g83 = C0G8.Failed;
        if (c0g82 == c0g83) {
            throw AnonymousClass000.A09("Failed requirement.".toString());
        }
        switch (c0g82.ordinal()) {
            case 1:
            default:
                this.A03 = c0g83;
                int i = this.A00;
                if (i == 0) {
                    c0g8 = C0G8.Done;
                    this.A03 = c0g8;
                } else {
                    C02L c02l = this.A04;
                    Object[] objArr = c02l.A03;
                    int i2 = this.A01;
                    this.A02 = objArr[i2];
                    c0g8 = C0G8.Ready;
                    this.A03 = c0g8;
                    this.A01 = (i2 + 1) % c02l.A02;
                    this.A00 = i - 1;
                }
                if (c0g8 != C0G8.Ready) {
                    return false;
                }
            case 0:
                return true;
            case 2:
                return false;
        }
    }

    @Override // java.util.Iterator
    public final Object next() {
        if (!hasNext()) {
            throw new NoSuchElementException();
        }
        this.A03 = C0G8.NotReady;
        return this.A02;
    }

    @Override // java.util.Iterator
    public final void remove() {
        throw AnonymousClass000.A0P();
    }

    public C005804b() {
        this.A03 = C0G8.NotReady;
    }
}
