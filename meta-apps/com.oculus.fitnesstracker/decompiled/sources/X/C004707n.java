package X;

import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableSet;
import com.google.common.collect.SingletonImmutableSet;

/* renamed from: X.07n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C004707n extends C0IC {
    @Override // X.AbstractC03760Yg
    /* renamed from: A02, reason: merged with bridge method [inline-methods] */
    public ImmutableSet build() {
        int i = this.A00;
        if (i == 0) {
            return RegularImmutableSet.A05;
        }
        if (i == 1) {
            return new SingletonImmutableSet(this.A02[0]);
        }
        ImmutableSet A03 = ImmutableSet.A03(this.A02, i);
        this.A00 = A03.size();
        this.A01 = true;
        return A03;
    }

    public C004707n A00(Object obj) {
        super.add(obj);
        return this;
    }

    public C004707n A01(Object... objArr) {
        super.add(objArr);
        return this;
    }

    @Override // X.C0IC, X.AbstractC03760Yg
    public /* bridge */ /* synthetic */ C0IC add(Object obj) {
        A00(obj);
        return this;
    }

    @Override // X.C0IC, X.AbstractC03760Yg
    public /* bridge */ /* synthetic */ AbstractC03760Yg add(Object obj) {
        A00(obj);
        return this;
    }

    @Override // X.C0IC, X.AbstractC03760Yg
    public /* bridge */ /* synthetic */ AbstractC03760Yg add(Object[] objArr) {
        A01(objArr);
        return this;
    }
}
