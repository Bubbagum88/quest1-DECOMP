package kotlin;

import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0UE, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0UE extends RuntimeException {
    public C0UE(String str) {
        super(A00("Should not call getContext in singleton creation. Can lead to memory leaks."));
    }

    public static String A00(@Nullable String str) {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        if (str == null) {
            str = "Failure to provision.";
        }
        sbA0b.append(str);
        sbA0b.append(LogCatCollector.NEWLINE);
        List<Object> list = C0UD.A00.get();
        ArrayList<C0UB> arrayListA0j = AnonymousClass000.A0j();
        for (int i = 0; i < list.size(); i += 2) {
            arrayListA0j.add(new C0UB((C0UC) list.get(i), (C01X) list.get(i + 1)));
        }
        Collections.reverse(arrayListA0j);
        for (C0UB c0ub : arrayListA0j) {
            C0UC c0uc = c0ub.A00;
            sbA0b.append(c0uc == C0UC.INSTANCE_GET ? " while trying to get instance of " : c0uc == C0UC.INJECT_COMPONENT ? " while trying to inject component of " : " while trying to get provider of ");
            sbA0b.append(c0ub.A01);
            sbA0b.append(LogCatCollector.NEWLINE);
        }
        sbA0b.append("If this is an instrumentation/screenshot test then you likely need to pass the ");
        sbA0b.append("relevant DI module to the test rule, see https://fburl.com/wiki/24nviijj for ");
        return AnonymousClass000.A0U("more details.\n", sbA0b);
    }

    public C0UE() {
        super(A00(null));
    }
}
