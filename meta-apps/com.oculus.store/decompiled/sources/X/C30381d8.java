package X;

import com.google.common.base.Supplier;

/* renamed from: X.1d8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C30381d8 implements Supplier {
    public final int $t;
    public final long A00;

    public C30381d8(long j, int i) {
        this.$t = i;
        if (i != 0) {
            this.A00 = j;
        } else {
            this.A00 = j;
        }
    }

    @Override // com.google.common.base.Supplier
    public final /* bridge */ /* synthetic */ Object get() {
        return Long.valueOf(this.A00);
    }
}
