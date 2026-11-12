package X;

import android.content.Context;

/* renamed from: X.0fD, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C11710fD extends AbstractC29511bZ implements C2O1<C11690fB, Boolean> {
    public final /* synthetic */ int $surfaceId;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C11710fD(int i) {
        super(1);
        this.$surfaceId = i;
    }

    @Override // X.C2O1
    public final /* bridge */ /* synthetic */ Boolean ABE(C11690fB c11690fB) {
        Context context = c11690fB.A01.getContext();
        C1H9 c1h9 = context instanceof C1H9 ? (C1H9) context : null;
        boolean z = false;
        if (c1h9 != null && c1h9.A00 == this.$surfaceId) {
            z = true;
        }
        return Boolean.valueOf(z);
    }
}
