package kotlin;

import java.lang.annotation.Annotation;
import java.util.HashMap;

/* renamed from: X.2X8, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2X8 implements InterfaceC12082ad {
    public HashMap<Class<? extends Annotation>, Annotation> A00;

    public final void A00(Annotation annotation) {
        HashMap<Class<? extends Annotation>, Annotation> map = this.A00;
        if (map == null || !map.containsKey(annotation.annotationType())) {
            HashMap<Class<? extends Annotation>, Annotation> mapA0l = this.A00;
            if (mapA0l == null) {
                mapA0l = AnonymousClass000.A0l();
                this.A00 = mapA0l;
            }
            mapA0l.put(annotation.annotationType(), annotation);
        }
    }

    public final String toString() {
        HashMap<Class<? extends Annotation>, Annotation> map = this.A00;
        return map == null ? "[null]" : map.toString();
    }

    public C2X8(HashMap<Class<? extends Annotation>, Annotation> map) {
        this.A00 = map;
    }

    public C2X8() {
    }
}
