package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.concurrent.Immutable;
import org.apache.commons.cli.HelpFormatter;

@Nullsafe(Nullsafe.Mode.LOCAL)
@Immutable
/* renamed from: X.2ZR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2ZR extends C2Z9 {
    public C2ZR(C09842Zn c09842Zn, C2a4 c2a4) {
        super(c09842Zn, c2a4, null);
    }

    @Override // kotlin.C2Z9
    public final String toString() {
        return C03K.A0C(super.toString(), HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR, ((C2a4) this.A02).toString());
    }
}
