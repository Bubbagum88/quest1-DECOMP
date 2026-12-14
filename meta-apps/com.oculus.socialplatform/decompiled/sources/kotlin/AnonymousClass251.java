package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.251, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass251 extends AnonymousClass257 implements C24m, InterfaceC02610cT {
    public final C24v A00;

    @Override // kotlin.C25A
    public final Object A2V() {
        return this.A00.A04();
    }

    @Override // kotlin.C25A
    public final void A2W(@Nullable Object obj) {
        C24v.A03((C24p) obj);
    }

    @Override // kotlin.C24m
    public final Context A3Y() {
        return this.A00.A00;
    }

    public AnonymousClass251(C24v c24v, C24y c24y) {
        super(c24y);
        this.A00 = c24v;
    }
}
