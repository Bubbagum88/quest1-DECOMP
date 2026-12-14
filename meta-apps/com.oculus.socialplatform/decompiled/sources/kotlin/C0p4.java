package kotlin;

import com.google.common.collect.ImmutableCollection;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Arrays;
import java.util.Collection;
import java.util.Iterator;

/* renamed from: X.0p4, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0p4<E> extends C1Fu<E> {
    public boolean A01;
    public Object[] A02 = new Object[4];
    public int A00 = 0;

    @Override // kotlin.C1Fu
    @CanIgnoreReturnValue
    public C1Fu<E> add(E... eArr) {
        int length = eArr.length;
        C05480qz.A00(eArr, length);
        A00(this.A00 + length);
        System.arraycopy(eArr, 0, this.A02, this.A00, length);
        this.A00 += length;
        return this;
    }

    private void A00(int i) {
        Object[] objArr;
        Object[] objArr2 = this.A02;
        int length = objArr2.length;
        if (length < i) {
            objArr = Arrays.copyOf(objArr2, AnonymousClass001.A01(length, i));
        } else if (!this.A01) {
            return;
        } else {
            objArr = (Object[]) objArr2.clone();
        }
        this.A02 = objArr;
        this.A01 = false;
    }

    @CanIgnoreReturnValue
    public C1Fu<E> A01(Iterable<? extends E> iterable) {
        if (iterable instanceof Collection) {
            Collection collection = (Collection) iterable;
            A00(this.A00 + collection.size());
            if (collection instanceof ImmutableCollection) {
                this.A00 = ((ImmutableCollection) collection).A0G(this.A02, this.A00);
                return this;
            }
        }
        Iterator<? extends E> it = iterable.iterator();
        while (it.hasNext()) {
            add((C0p4<E>) it.next());
        }
        return this;
    }

    @Override // kotlin.C1Fu
    @CanIgnoreReturnValue
    public C0p4<E> add(E e) {
        A00(this.A00 + 1);
        Object[] objArr = this.A02;
        int i = this.A00;
        this.A00 = i + 1;
        objArr[i] = e;
        return this;
    }

    @Override // kotlin.C1Fu
    @CanIgnoreReturnValue
    public /* bridge */ /* synthetic */ C1Fu add(Object obj) {
        throw null;
    }
}
