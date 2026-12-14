package X;

/* renamed from: X.0bM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04770bM {
    public abstract C0KZ A06();

    public abstract C0ZR A07();

    public final AbstractC05200c6 A03(C04170aB c04170aB) {
        return ((AbstractC05200c6) C0KZ.A02(A06(), c04170aB.A00)).A00(c04170aB.A01);
    }

    public final void A05(Object obj) {
        String str;
        String A0K;
        String str2;
        if (obj instanceof Class) {
            Class cls = (Class) obj;
            if (cls == C0J8.class || cls == C04690b3.class) {
                return;
            }
            if (C0ZH.class.isAssignableFrom(cls)) {
                C0ZI.A01(cls, A06().A09(C0L8.CAN_OVERRIDE_ACCESS_MODIFIERS));
                return;
            } else {
                str = "AnnotationIntrospector returned Class ";
                A0K = cls.getName();
                str2 = "; expected Class<Converter>";
            }
        } else {
            str = "AnnotationIntrospector returned Converter definition of type ";
            A0K = AnonymousClass000.A0K(obj);
            str2 = "; expected type Converter or Class<Converter> instead";
        }
        throw AnonymousClass000.A0G(C000200j.A0H(str, A0K, str2));
    }

    public final C0LL A04(C0LL c0ll, Class cls) {
        return A06()._base._typeFactory.A07(c0ll, cls);
    }
}
