package kotlin;

import com.google.common.collect.ImmutableCollection;
import com.google.common.collect.RegularImmutableMultiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;

/* renamed from: X.0oy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C05120oy<E> extends C1Fu<E> {
    public C05450qt<E> A00;
    public boolean A01;

    @Override // kotlin.C1Fu
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C1Fu add(Object obj) {
        A00(obj, 1);
        return this;
    }

    /* JADX WARN: Incorrect return type in method signature: (TE;I)LX/0oy<TE;>; */
    @CanIgnoreReturnValue
    public final void A00(Object obj, int i) {
        if (i != 0) {
            if (this.A01) {
                this.A00 = new C05450qt<>(this.A00);
            }
            this.A01 = false;
            C05450qt<E> c05450qt = this.A00;
            int A05 = c05450qt.A05(obj);
            c05450qt.A06(obj, i + (A05 == -1 ? 0 : c05450qt.A05[A05]));
        }
    }

    @Override // kotlin.C1Fu
    public final /* bridge */ /* synthetic */ ImmutableCollection build() {
        C05450qt<E> c05450qt = this.A00;
        if (c05450qt.A02 == 0) {
            return RegularImmutableMultiset.A03;
        }
        this.A01 = true;
        return new RegularImmutableMultiset(c05450qt);
    }

    public C05120oy(int i) {
        this.A01 = false;
        this.A00 = new C05450qt<>(i);
    }

    public C05120oy() {
        this(4);
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C1Fu
    @CanIgnoreReturnValue
    public final /* bridge */ /* synthetic */ C1Fu add(Object[] objArr) {
        super.add(objArr);
        return this;
    }
}
