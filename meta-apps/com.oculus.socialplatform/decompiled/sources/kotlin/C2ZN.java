package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import org.apache.commons.cli.HelpFormatter;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2ZN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2ZN extends C2Z9 {
    @Override // kotlin.C2Z9
    public final String toString() {
        return C03K.A0C(super.toString(), HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, ((C2Z4) this.A01).toString());
    }

    public C2ZN(C2Z4 c2z4, C09762Ze c09762Ze, C09842Zn c09842Zn) {
        super(c09842Zn, c09762Ze, c2z4);
    }
}
