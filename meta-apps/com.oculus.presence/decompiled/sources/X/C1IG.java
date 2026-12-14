package X;

import java.lang.annotation.Annotation;
import java.util.HashMap;

/* renamed from: X.1IG, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1IG implements C1Go {
    public HashMap A00;

    public final void A00(Annotation annotation) {
        HashMap hashMap = this.A00;
        if (hashMap == null || !hashMap.containsKey(annotation.annotationType())) {
            HashMap hashMap2 = this.A00;
            if (hashMap2 == null) {
                hashMap2 = AnonymousClass001.A11();
                this.A00 = hashMap2;
            }
            hashMap2.put(annotation.annotationType(), annotation);
        }
    }

    public final String toString() {
        HashMap hashMap = this.A00;
        return hashMap == null ? "[null]" : hashMap.toString();
    }

    public C1IG(HashMap hashMap) {
        this.A00 = hashMap;
    }

    public C1IG() {
    }
}
