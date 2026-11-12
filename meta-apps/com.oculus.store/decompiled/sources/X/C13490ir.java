package X;

import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableSet;
import com.google.common.collect.SingletonImmutableSet;

/* renamed from: X.0ir, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C13490ir<E> extends AbstractC13500is<E> {
    public C13490ir() {
        this.A02 = new Object[4];
        this.A00 = 0;
    }

    @Override // X.AbstractC13550j3
    /* renamed from: A00, reason: merged with bridge method [inline-methods] */
    public final ImmutableSet<E> build() {
        int i = this.A00;
        if (i == 0) {
            return RegularImmutableSet.A05;
        }
        if (i == 1) {
            Object obj = this.A02[0];
            obj.getClass();
            return new SingletonImmutableSet(obj);
        }
        ImmutableSet<E> immutableSetA03 = ImmutableSet.A03(this.A02, i);
        this.A00 = immutableSetA03.size();
        this.A01 = true;
        return immutableSetA03;
    }

    /* JADX WARN: Incorrect return type in method signature: (TE;)LX/0ir<TE;>; */
    /* JADX WARN: Multi-variable type inference failed */
    public final void A01(Object element) {
        element.getClass();
        super.add((C13490ir<E>) element);
    }

    @Override // X.AbstractC13500is, X.AbstractC13550j3
    public final /* bridge */ /* synthetic */ AbstractC13500is add(Object element) {
        A01(element);
        return this;
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // X.AbstractC13500is, X.AbstractC13550j3
    public final /* bridge */ /* synthetic */ AbstractC13550j3 add(Object[] elements) {
        super.add(elements);
        return this;
    }

    @Override // X.AbstractC13500is, X.AbstractC13550j3
    public final /* bridge */ /* synthetic */ AbstractC13550j3 add(Object element) {
        A01(element);
        return this;
    }
}
