package kotlin;

import com.facebook.graphql.calls.GraphQlCallInput;
import com.facebook.infer.annotation.Nullsafe;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2UV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2UV {
    public final C2UW A00 = new GraphQlCallInput() { // from class: X.2UW
    };

    public static C2UV A00() {
        return new C2UV();
    }

    public final void A01(String str, GraphQlCallInput graphQlCallInput) {
        if (graphQlCallInput != null) {
            put(str, graphQlCallInput);
        }
    }

    public final void A02(String str, Boolean bool) {
        if (bool != null) {
            put(str, bool);
        }
    }

    public final void A03(String str, Number number) {
        if (number != null) {
            put(str, number);
        }
    }

    public final void A04(String str, @Nullable String str2) {
        if (str2 != null) {
            put(str, str2);
        }
    }

    /* JADX WARN: Incorrect return type in method signature: (Ljava/lang/String;Ljava/util/List<*>;)LX/2UV; */
    public final void A05(String str, @Nullable List list) {
        if (list != null) {
            put(str, list);
        }
    }
}
