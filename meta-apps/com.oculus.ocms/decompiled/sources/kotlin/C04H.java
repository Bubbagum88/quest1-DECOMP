package kotlin;

/* renamed from: X.04H, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C04H {
    public abstract C0TX<?> A05();

    public static C02440Ti A00(AbstractC02470Tm abstractC02470Tm, String str) {
        return C02440Ti.A00(abstractC02470Tm.A00, str);
    }

    /* JADX WARN: Incorrect return type in method signature: (LX/0Va;Ljava/lang/Object;)LX/0DQ<Ljava/lang/Object;Ljava/lang/Object;>; */
    public final void A04(Object obj) throws C02440Ti {
        String str;
        String strA0M;
        String str2;
        if (obj instanceof Class) {
            Class cls = (Class) obj;
            if (cls == AbstractC02310Su.class || cls == C0CP.class) {
                return;
            }
            if (C0DQ.class.isAssignableFrom(cls)) {
                C0DP.A01(cls, A05().A06(EnumC02410Te.CAN_OVERRIDE_ACCESS_MODIFIERS));
                return;
            } else {
                str = "AnnotationIntrospector returned Class ";
                strA0M = cls.getName();
                str2 = "; expected Class<Converter>";
            }
        } else {
            str = "AnnotationIntrospector returned Converter definition of type ";
            strA0M = AnonymousClass000.A0M(obj);
            str2 = "; expected type Converter or Class<Converter> instead";
        }
        throw AnonymousClass000.A0H(AnonymousClass008.A0C(str, strA0M, str2));
    }
}
