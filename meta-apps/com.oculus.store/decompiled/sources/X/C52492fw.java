package X;

import com.google.common.collect.ImmutableList;

/* renamed from: X.2fw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52492fw implements C0KZ {
    public final int $t;
    public final Object A00;

    public C52492fw(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // X.C0KZ
    public final void accept(Object obj) {
        if (this.$t == 0) {
            ((ImmutableList.Builder) this.A00).add((ImmutableList.Builder) obj);
            return;
        }
        C0KZ c0kz = (C0KZ) this.A00;
        if (obj instanceof C0K4) {
            c0kz.accept(obj);
        }
    }
}
