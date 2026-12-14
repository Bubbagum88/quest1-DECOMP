package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Z9, reason: invalid class name */
/* loaded from: classes2.dex */
public class C2Z9 {
    public final C09842Zn A00;

    @Nullable
    public final Object A01;
    public final Object A02;

    public C2Z9(C09842Zn c09842Zn, Object obj, @Nullable Object obj2) {
        this.A00 = c09842Zn;
        this.A02 = obj;
        this.A01 = obj2;
    }

    public String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        C09842Zn c09842Zn = this.A00;
        A0g.append(c09842Zn.A03.toString());
        A0g.append(' ');
        return AnonymousClass001.A0W(C2Y2.fromInt(c09842Zn.A02), A0g);
    }
}
