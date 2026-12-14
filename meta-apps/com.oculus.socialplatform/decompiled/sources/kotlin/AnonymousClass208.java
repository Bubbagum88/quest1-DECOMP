package kotlin;

import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.208, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass208 extends RuntimeException {
    public AnonymousClass208(String str) {
        super(A00("Should not call getContext in singleton creation. Can lead to memory leaks."));
    }

    public static String A00(@Nullable String str) {
        StringBuilder A0g = AnonymousClass001.A0g();
        if (str == null) {
            str = "Failure to provision.";
        }
        A0g.append(str);
        A0g.append(LogCatCollector.NEWLINE);
        List<Object> list = C20B.A00.get();
        ArrayList<C20A> A0m = AnonymousClass001.A0m();
        for (int i = 0; i < list.size(); i += 2) {
            A0m.add(new C20A((AnonymousClass209) list.get(i), (C1w4) list.get(i + 1)));
        }
        Collections.reverse(A0m);
        for (C20A c20a : A0m) {
            AnonymousClass209 anonymousClass209 = c20a.A00;
            A0g.append(anonymousClass209 == AnonymousClass209.INSTANCE_GET ? " while trying to get instance of " : anonymousClass209 == AnonymousClass209.INJECT_COMPONENT ? " while trying to inject component of " : " while trying to get provider of ");
            A0g.append(c20a.A01);
            A0g.append(LogCatCollector.NEWLINE);
        }
        A0g.append("If this is an instrumentation/screenshot test then you likely need to pass the ");
        A0g.append("relevant DI module to the test rule, see https://fburl.com/wiki/24nviijj for ");
        return AnonymousClass001.A0Z("more details.\n", A0g);
    }

    public AnonymousClass208() {
        super(A00(null));
    }
}
