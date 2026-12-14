package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1p7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1p7 {
    public static final C19p A00(C0qP c0qP) throws IOException {
        C19p A0U = c0qP.A0U();
        if (A0U != null) {
            return A0U;
        }
        throw AnonymousClass001.A0J("Unexpected end of json input");
    }
}
