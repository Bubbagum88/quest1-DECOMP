package kotlin;

/* renamed from: X.2WE, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2WE {
    public final C2WK<?> A02() {
        return this instanceof C2XM ? ((C2XM) this)._config : ((C2V8) this)._config;
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/2XN;Ljava/lang/Object;)LX/2Zq<Ljava/lang/Object;Ljava/lang/Object;>; */
    public final void A03(Object obj) throws C2Mu {
        String str;
        String strA0Q;
        String str2;
        if (obj instanceof Class) {
            Class cls = (Class) obj;
            if (cls == C2Zi.class || cls == C2aV.class) {
                return;
            }
            if (C2Zq.class.isAssignableFrom(cls)) {
                C2Nn.A02(cls, A02().A05(EnumC11702Wz.CAN_OVERRIDE_ACCESS_MODIFIERS));
                return;
            } else {
                str = "AnnotationIntrospector returned Class ";
                strA0Q = cls.getName();
                str2 = "; expected Class<Converter>";
            }
        } else {
            str = "AnnotationIntrospector returned Converter definition of type ";
            strA0Q = AnonymousClass000.A0Q(obj);
            str2 = "; expected type Converter or Class<Converter> instead";
        }
        throw AnonymousClass000.A0J(C003303x.A09(str, strA0Q, str2));
    }
}
