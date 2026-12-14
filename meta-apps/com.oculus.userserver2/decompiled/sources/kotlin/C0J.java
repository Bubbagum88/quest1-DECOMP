package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0J, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0J extends AbstractC00070w implements AnonymousClass95, Od {
    public final GS A00;

    @Override // kotlin.GR
    public final Object A10() {
        return this.A00.A03();
    }

    @Override // kotlin.GR
    public final void A12(@Nullable Object obj) {
        GS.A02((C0116Oi) obj);
    }

    @Override // kotlin.AnonymousClass95
    public final Context A1B() {
        return this.A00.A00;
    }

    public C0J(GS gs, AnonymousClass97 anonymousClass97) {
        super(anonymousClass97);
        this.A00 = gs;
    }
}
