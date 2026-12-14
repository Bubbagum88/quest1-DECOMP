package X;

/* renamed from: X.1Ah, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13921Ah {
    public final AbstractC14241Do A03(C1CH c1ch) {
        AbstractC14241Do abstractC14241Do = (AbstractC14241Do) C131612a.A01(A05(), c1ch.A00);
        Class cls = c1ch.A01;
        if (abstractC14241Do instanceof C1BV) {
            C1BV c1bv = (C1BV) abstractC14241Do;
            return cls != c1bv._scope ? new C1BV(c1bv._property, cls) : c1bv;
        }
        AbstractC14291Dv abstractC14291Dv = (AbstractC14291Dv) abstractC14241Do;
        return cls != abstractC14291Dv._scope ? new C14131Cp(cls) : abstractC14291Dv;
    }

    public final C1B8 A05() {
        return this instanceof C19l ? ((C19l) this)._config : ((C19e) this)._config;
    }

    public final C19h A06() {
        return this instanceof C19l ? ((C19l) this)._config._base._typeFactory : ((C19e) this)._config._base._typeFactory;
    }

    public final void A07(Object obj) {
        String str;
        String A0C;
        String str2;
        if (obj instanceof Class) {
            Class cls = (Class) obj;
            if (cls == C1ER.class || cls == AnonymousClass194.class) {
                return;
            }
            if (C1EX.class.isAssignableFrom(cls)) {
                C131612a.A02(cls, A05().A06(C1BW.CAN_OVERRIDE_ACCESS_MODIFIERS));
                return;
            } else {
                str = "AnnotationIntrospector returned Class ";
                A0C = cls.getName();
                str2 = "; expected Class<Converter>";
            }
        } else {
            str = "AnnotationIntrospector returned Converter definition of type ";
            A0C = AnonymousClass000.A0C(obj);
            str2 = "; expected type Converter or Class<Converter> instead";
        }
        throw AnonymousClass000.A0A(AnonymousClass002.A07(str, A0C, str2));
    }

    public final C1AR A04(C1AR c1ar, Class cls) {
        return A05()._base._typeFactory.A08(c1ar, cls);
    }
}
