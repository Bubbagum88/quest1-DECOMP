package kotlin;

import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class P3 extends RuntimeException {
    public P3(String str) {
        super(A00("Should not call getContext in singleton creation. Can lead to memory leaks."));
    }

    public static String A00(@Nullable String str) {
        StringBuilder A0K = AnonymousClass00.A0K();
        if (str == null) {
            str = "Failure to provision.";
        }
        A0K.append(str);
        A0K.append(LogCatCollector.NEWLINE);
        List<Object> list = P2.A00.get();
        ArrayList<P0> A0P = AnonymousClass00.A0P();
        for (int i = 0; i < list.size(); i += 2) {
            A0P.add(new P0((P1) list.get(i), (Vi) list.get(i + 1)));
        }
        Collections.reverse(A0P);
        for (P0 p0 : A0P) {
            P1 p1 = p0.A00;
            A0K.append(p1 == P1.INSTANCE_GET ? " while trying to get instance of " : p1 == P1.INJECT_COMPONENT ? " while trying to inject component of " : " while trying to get provider of ");
            A0K.append(p0.A01);
            A0K.append(LogCatCollector.NEWLINE);
        }
        A0K.append("If this is an instrumentation/screenshot test then you likely need to pass the ");
        A0K.append("relevant DI module to the test rule, see https://fburl.com/wiki/24nviijj for ");
        return AnonymousClass00.A0G("more details.\n", A0K);
    }

    public P3() {
        super(A00(null));
    }
}
