package X;

import java.util.Iterator;
import java.util.NoSuchElementException;

/* renamed from: X.2SS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2SS implements Iterator, InterfaceC03720Fv {
    public final int $t;
    public int A00;
    public Object A01;
    public final Object A02;

    public C2SS(Object[] objArr, String[] strArr) {
        this.$t = 0;
        this.A01 = strArr;
        this.A02 = objArr;
    }

    private final void A00() {
        Object objABE;
        int i = this.A00;
        C0X6 c0x6 = (C0X6) this.A02;
        if (i == -2) {
            objABE = c0x6.A00.ABD();
        } else {
            C2O1<T, T> c2o1 = c0x6.A01;
            Object obj = this.A01;
            C12060fs.A0O(obj);
            objABE = c2o1.ABE(obj);
        }
        this.A01 = objABE;
        this.A00 = objABE == null ? 0 : 1;
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        boolean z;
        if (this.$t != 0) {
            if (this.A00 < 0) {
                A00();
            }
            z = true;
            if (this.A00 != 1) {
                return false;
            }
        } else {
            z = true;
            if (this.A00 >= ((String[]) this.A01).length) {
                return false;
            }
        }
        return z;
    }

    /* JADX WARN: Type inference failed for: r3v0, types: [T, X.0gZ] */
    /* JADX WARN: Type inference failed for: r3v1, types: [T, java.lang.Object] */
    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ T next() {
        if (this.$t == 0) {
            int i = this.A00;
            this.A00 = i + 1;
            return new C12260gZ((Object[]) this.A02, (String[]) this.A01, i);
        }
        if (this.A00 < 0) {
            A00();
        }
        if (this.A00 == 0) {
            throw new NoSuchElementException();
        }
        ?? r3 = this.A01;
        C12060fs.A0Y(r3, "null cannot be cast to non-null type T of kotlin.sequences.GeneratorSequence");
        this.A00 = -1;
        return r3;
    }

    @Override // java.util.Iterator
    public final void remove() {
        int i = this.$t;
        throw AnonymousClass001.A0t();
    }

    public C2SS(C0X6<T> c0x6) {
        this.$t = 1;
        this.A02 = c0x6;
        this.A00 = -2;
    }
}
