package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0oE, reason: invalid class name */
/* loaded from: classes.dex */
public class C0oE {
    public final C0oL A00;

    @Nullable
    public final Object A01;
    public final Object A02;

    public C0oE(C0oL c0oL, Object obj, @Nullable Object obj2) {
        this.A00 = c0oL;
        this.A02 = obj;
        this.A01 = obj2;
    }

    public String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        C0oL c0oL = this.A00;
        sbA0b.append(c0oL.A03.toString());
        sbA0b.append(' ');
        return AnonymousClass000.A0S(EnumC07250oC.fromInt(c0oL.A02), sbA0b);
    }
}
