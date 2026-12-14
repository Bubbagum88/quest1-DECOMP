package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.44R, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C44R implements C44H {

    @NonNull
    public final C4Jy A00;

    @Override // kotlin.C44H
    public final void A5v(int i, int i2, Object obj) {
        this.A00.notifyItemRangeChanged(i, i2, obj);
    }

    @Override // kotlin.C44H
    public final void A6G(int i, int i2) {
        this.A00.notifyItemRangeInserted(i, i2);
    }

    @Override // kotlin.C44H
    public final void A6P(int i, int i2) {
        this.A00.notifyItemMoved(i, i2);
    }

    @Override // kotlin.C44H
    public final void A6q(int i, int i2) {
        this.A00.notifyItemRangeRemoved(i, i2);
    }

    public C44R(@NonNull C4Jy c4Jy) {
        this.A00 = c4Jy;
    }
}
