package kotlin;

import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Type;

/* renamed from: X.1Br, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC07231Br {
    public abstract Class<?> A0F();

    public abstract String A0G();

    public abstract <A extends Annotation> A A0H(Class<A> cls);

    public abstract AnnotatedElement A0I();

    public abstract Type A0J();

    public C0qE A0E(C1ub c1ub) {
        return c1ub.A03(A0J());
    }
}
