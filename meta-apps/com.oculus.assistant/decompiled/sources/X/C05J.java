package X;

import com.google.common.collect.ImmutableSet;
import com.google.common.collect.RegularImmutableSet;
import com.google.common.collect.SingletonImmutableSet;

/* renamed from: X.05J, reason: invalid class name */
/* loaded from: classes.dex */
public class C05J extends C0CY {
    public C05J() {
        super(4);
    }

    @Override // X.AbstractC007705z
    /* renamed from: A02 */
    public ImmutableSet build() {
        int i = this.A00;
        if (i == 0) {
            return RegularImmutableSet.A05;
        }
        if (i == 1) {
            return new SingletonImmutableSet(this.A02[0]);
        }
        ImmutableSet A04 = ImmutableSet.A04(this.A02, i);
        this.A00 = A04.size();
        this.A01 = true;
        return A04;
    }

    public C05J A00(Object obj) {
        super.add(obj);
        return this;
    }

    public C05J A01(Object... objArr) {
        super.add(objArr);
        return this;
    }

    @Override // X.C0CY, X.AbstractC007705z
    public /* bridge */ /* synthetic */ AbstractC007705z add(Object obj) {
        A00(obj);
        return this;
    }

    @Override // X.C0CY, X.AbstractC007705z
    public /* bridge */ /* synthetic */ AbstractC007705z add(Object[] objArr) {
        A01(objArr);
        return this;
    }

    @Override // X.C0CY, X.AbstractC007705z
    public /* bridge */ /* synthetic */ C0CY add(Object obj) {
        A00(obj);
        return this;
    }
}
