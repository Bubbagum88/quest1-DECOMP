package kotlin;

/* renamed from: X.1Ac, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC07091Ac {
    public abstract C0q1<?> A06();

    public abstract C08461ua A07();

    public final C19a A04(C1C2 c1c2) throws C0qC {
        return ((C19a) C1tn.A02(c1c2.A00, C0q1.A01(this))).A00(c1c2.A01);
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/1Br;Ljava/lang/Object;)LX/1yb<Ljava/lang/Object;Ljava/lang/Object;>; */
    public final void A05(Object obj) throws C0qC {
        String str;
        String A0U;
        String str2;
        if (obj instanceof Class) {
            Class cls = (Class) obj;
            if (cls == C1ya.class || cls == C1B2.class) {
                return;
            }
            if (C1yb.class.isAssignableFrom(cls)) {
                C1tn.A02(cls, C0q1.A01(this));
                return;
            } else {
                str = "AnnotationIntrospector returned Class ";
                A0U = cls.getName();
                str2 = "; expected Class<Converter>";
            }
        } else {
            str = "AnnotationIntrospector returned Converter definition of type ";
            A0U = AnonymousClass001.A0U(obj);
            str2 = "; expected type Converter or Class<Converter> instead";
        }
        throw AnonymousClass001.A0N(C03K.A0C(str, A0U, str2));
    }
}
