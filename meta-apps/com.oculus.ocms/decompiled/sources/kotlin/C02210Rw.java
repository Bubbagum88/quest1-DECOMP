package kotlin;

import com.google.common.collect.ImmutableCollection;
import com.google.common.collect.RegularImmutableMultiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

/* renamed from: X.0Rw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C02210Rw<E> extends AbstractC04520jq<E> {
    public C04290j8<E> A00;
    public boolean A01;

    @Override // kotlin.AbstractC04520jq
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ AbstractC04520jq add(Object obj) {
        A00(obj, 1);
        return this;
    }

    /* JADX WARN: Incorrect return type in method signature: (TE;I)LX/0Rw<TE;>; */
    @CanIgnoreReturnValue
    public final void A00(Object obj, int i) {
        if (i != 0) {
            if (this.A01) {
                this.A00 = new C04290j8<>(this.A00);
            }
            this.A01 = false;
            if (obj == null) {
                throw null;
            }
            C04290j8<E> c04290j8 = this.A00;
            int iA05 = c04290j8.A05(obj);
            c04290j8.A06(obj, i + (iA05 == -1 ? 0 : c04290j8.A05[iA05]));
        }
    }

    @Override // kotlin.AbstractC04520jq
    public final /* bridge */ /* synthetic */ ImmutableCollection build() {
        C04290j8<E> c04290j8 = this.A00;
        if (c04290j8.A02 == 0) {
            return RegularImmutableMultiset.A03;
        }
        this.A01 = true;
        return new RegularImmutableMultiset(c04290j8);
    }

    public C02210Rw(int i) {
        this.A01 = false;
        this.A00 = new C04290j8<>(i);
    }

    public C02210Rw() {
        this(4);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AbstractC04520jq
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ AbstractC04520jq add(Object[] objArr) {
        super.add(objArr);
        return this;
    }
}
