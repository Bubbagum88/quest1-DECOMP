package X;

import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Type;

/* renamed from: X.0aK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04260aK {
    public abstract Class A0F();

    public abstract String A0G();

    public abstract Annotation A0H(Class cls);

    public abstract AnnotatedElement A0I();

    public abstract Type A0J();

    public static String A0D(AbstractC04260aK abstractC04260aK, Class cls, StringBuilder sb, Throwable th) {
        sb.append(" with concrete-type annotation (value ");
        sb.append(cls.getName());
        sb.append("), method '");
        sb.append(abstractC04260aK.A0G());
        sb.append("': ");
        return th.getMessage();
    }

    public C0LL A0E(C0ZS c0zs) {
        return c0zs.A04.A08(c0zs, A0J());
    }
}
