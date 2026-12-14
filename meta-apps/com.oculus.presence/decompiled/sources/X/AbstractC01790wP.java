package X;

/* renamed from: X.0wP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01790wP {
    public abstract AbstractC02811Hl A06();

    public final void A05(Object obj) {
        String str;
        String A0i;
        String str2;
        if (obj instanceof Class) {
            Class cls = (Class) obj;
            if (cls == C1JZ.class || cls == C1Jb.class) {
                return;
            }
            if (C1GG.class.isAssignableFrom(cls)) {
                C1H2.A01(cls, A06().A07());
                return;
            } else {
                str = "AnnotationIntrospector returned Class ";
                A0i = cls.getName();
                str2 = "; expected Class<Converter>";
            }
        } else {
            str = "AnnotationIntrospector returned Converter definition of type ";
            A0i = AnonymousClass000.A0i(obj);
            str2 = "; expected type Converter or Class<Converter> instead";
        }
        throw AnonymousClass000.A0Z(C00170Hu.A0B(str, A0i, str2));
    }

    public final C0vL A04(C1HF c1hf) {
        return ((C0vL) C1H2.A01(c1hf.A00(), A06().A07())).A00(c1hf.A01());
    }
}
