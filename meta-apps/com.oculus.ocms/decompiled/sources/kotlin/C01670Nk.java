package kotlin;

import com.facebook.acra.LogCatCollector;
import com.facebook.infer.annotation.Nullsafe;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Nk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01670Nk extends RuntimeException {
    public C01670Nk(String str) {
        super(A00("Should not call getContext in singleton creation. Can lead to memory leaks."));
    }

    public static String A00(@Nullable String str) {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        if (str == null) {
            str = "Failure to provision.";
        }
        sbA0U.append(str);
        sbA0U.append(LogCatCollector.NEWLINE);
        List<Object> list = C01660Nj.A00.get();
        ArrayList<C0Nh> arrayListA0c = AnonymousClass000.A0c();
        for (int i = 0; i < list.size(); i += 2) {
            arrayListA0c.add(new C0Nh((C0Ni) list.get(i), (C03410gk) list.get(i + 1)));
        }
        Collections.reverse(arrayListA0c);
        for (C0Nh c0Nh : arrayListA0c) {
            C0Ni c0Ni = c0Nh.A00;
            sbA0U.append(c0Ni == C0Ni.INSTANCE_GET ? " while trying to get instance of " : c0Ni == C0Ni.INJECT_COMPONENT ? " while trying to inject component of " : " while trying to get provider of ");
            sbA0U.append(c0Nh.A01);
            sbA0U.append(LogCatCollector.NEWLINE);
        }
        sbA0U.append("If this is an instrumentation/screenshot test then you likely need to pass the ");
        sbA0U.append("relevant DI module to the test rule, see https://fburl.com/wiki/24nviijj for ");
        return AnonymousClass000.A0Q("more details.\n", sbA0U);
    }

    public C01670Nk() {
        super(A00(null));
    }
}
