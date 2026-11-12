package X;

import java.lang.annotation.Annotation;
import java.util.List;
import java.util.Set;

/* renamed from: X.2Ju, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C46222Ju {
    public final String A05;
    public List<? extends Annotation> A00 = C12890hc.A00;
    public final List<String> A03 = AnonymousClass000.A0t();
    public final Set<String> A06 = AnonymousClass000.A0x();
    public final List<C2ND> A02 = AnonymousClass000.A0t();
    public final List<List<Annotation>> A01 = AnonymousClass000.A0t();
    public final List<Boolean> A04 = AnonymousClass000.A0t();

    public C46222Ju(String str) {
        this.A05 = str;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/String;LX/2ND;Ljava/util/List<+Ljava/lang/annotation/Annotation;>;Z)V */
    public static final void A00(String str, List list, C46222Ju c46222Ju, C2ND c2nd) {
        if (!c46222Ju.A06.add(str)) {
            throw AnonymousClass000.A0V(AbstractC10410d4.A0V("Element with name '", str, "' is already registered in ", c46222Ju.A05));
        }
        c46222Ju.A03.add(str);
        c46222Ju.A02.add(c2nd);
        c46222Ju.A01.add(list);
        c46222Ju.A04.add(false);
    }
}
