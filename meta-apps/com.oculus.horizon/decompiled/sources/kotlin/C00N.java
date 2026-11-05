package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.00N, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00N extends C00z implements InterfaceC008608d, C0To {
    public final C04570f1 A00;

    @Override // kotlin.InterfaceC04530ev
    public final Object A2L() {
        return this.A00.A04();
    }

    @Override // kotlin.InterfaceC04530ev
    public final void A2N(@Nullable Object obj) {
        C04570f1.A03((C02700Tt) obj);
    }

    @Override // kotlin.InterfaceC008608d
    public final Context A2z() {
        return this.A00.A00;
    }

    public C00N(C04570f1 c04570f1, C08f c08f) {
        super(c08f);
        this.A00 = c04570f1;
    }
}
