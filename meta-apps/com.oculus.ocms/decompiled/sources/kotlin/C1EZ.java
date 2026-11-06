package kotlin;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1EZ, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1EZ {
    public final C1Ea A00 = new GraphQlCallInput() { // from class: X.1Ea
    };

    public final void A00(String str, @Nullable String str2) {
        if (str2 != null) {
            GraphQlCallInput.A05(this.A00, str2, str);
        }
    }
}
