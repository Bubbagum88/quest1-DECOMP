package kotlin;

import com.google.common.collect.ImmutableCollection;
import com.google.common.collect.RegularImmutableMultiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

/* renamed from: X.0MJ, reason: invalid class name */
/* loaded from: classes.dex */
public class C0MJ<E> extends AbstractC04170eE<E> {
    public C03690co<E> A00;
    public boolean A01;

    @Override // kotlin.AbstractC04170eE
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ AbstractC04170eE add(Object obj) {
        A00(1, obj);
        return this;
    }

    /* JADX WARN: Incorrect return type in method signature: (TE;I)LX/0MJ<TE;>; */
    @CanIgnoreReturnValue
    public final void A00(int i, Object obj) {
        if (i != 0) {
            if (this.A01) {
                this.A00 = new C03690co<>(this.A00);
            }
            this.A01 = false;
            if (obj == null) {
                throw null;
            }
            C03690co<E> c03690co = this.A00;
            int iA05 = c03690co.A05(obj);
            c03690co.A06(obj, i + (iA05 == -1 ? 0 : c03690co.A05[iA05]));
        }
    }

    @Override // kotlin.AbstractC04170eE
    public final /* bridge */ /* synthetic */ ImmutableCollection build() {
        C03690co<E> c03690co = this.A00;
        if (c03690co.A02 == 0) {
            return RegularImmutableMultiset.A03;
        }
        this.A01 = true;
        return new RegularImmutableMultiset(c03690co);
    }

    public C0MJ(int i) {
        this.A01 = false;
        this.A00 = new C03690co<>(i);
    }

    public C0MJ() {
        this(4);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AbstractC04170eE
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ AbstractC04170eE add(Object[] objArr) {
        super.add(objArr);
        return this;
    }
}
