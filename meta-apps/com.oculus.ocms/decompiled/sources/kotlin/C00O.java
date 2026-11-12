package kotlin;

import android.content.Context;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.00O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C00O extends C03U implements C0F8, C0NK {
    public final C02660Uo A00;

    @Override // kotlin.InterfaceC02650Un
    public final Object A2G() {
        return this.A00.A02();
    }

    @Override // kotlin.InterfaceC02650Un
    public final void A2I(@Nullable Object obj) {
        C0NP c0np = (C0NP) obj;
        AnonymousClass000.A14(c0np.A01);
        AnonymousClass000.A14(c0np.A02);
    }

    @Override // kotlin.C0F8
    public final Context A2w() {
        return this.A00.A00;
    }

    public C00O(C02660Uo c02660Uo, C0FB c0fb) {
        super(c0fb);
        this.A00 = c02660Uo;
    }
}
