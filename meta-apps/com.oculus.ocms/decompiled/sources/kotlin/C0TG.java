package kotlin;

import java.lang.annotation.Annotation;
import java.util.HashMap;

/* renamed from: X.0TG, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TG implements C0CQ {
    public HashMap<Class<? extends Annotation>, Annotation> A00;

    public final void A00(Annotation annotation) {
        HashMap<Class<? extends Annotation>, Annotation> map = this.A00;
        if (map == null || !map.containsKey(annotation.annotationType())) {
            HashMap<Class<? extends Annotation>, Annotation> mapA0e = this.A00;
            if (mapA0e == null) {
                mapA0e = AnonymousClass000.A0e();
                this.A00 = mapA0e;
            }
            mapA0e.put(annotation.annotationType(), annotation);
        }
    }

    public final String toString() {
        HashMap<Class<? extends Annotation>, Annotation> map = this.A00;
        return map == null ? "[null]" : map.toString();
    }

    public C0TG(HashMap<Class<? extends Annotation>, Annotation> map) {
        this.A00 = map;
    }

    public C0TG() {
    }
}
