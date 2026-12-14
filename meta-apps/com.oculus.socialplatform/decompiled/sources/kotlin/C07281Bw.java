package kotlin;

import java.lang.annotation.Annotation;
import java.util.HashMap;
import java.util.Iterator;

/* renamed from: X.1Bw, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C07281Bw implements C1vU {
    public HashMap<Class<? extends Annotation>, Annotation> A00;

    public static C07281Bw A00(C07281Bw c07281Bw, C07281Bw c07281Bw2) {
        HashMap<Class<? extends Annotation>, Annotation> hashMap;
        HashMap<Class<? extends Annotation>, Annotation> hashMap2;
        if (c07281Bw == null || (hashMap = c07281Bw.A00) == null || hashMap.isEmpty()) {
            return c07281Bw2;
        }
        if (c07281Bw2 == null || (hashMap2 = c07281Bw2.A00) == null || hashMap2.isEmpty()) {
            return c07281Bw;
        }
        HashMap A0p = AnonymousClass001.A0p();
        Iterator A0r = AnonymousClass001.A0r(hashMap2);
        while (A0r.hasNext()) {
            Annotation annotation = (Annotation) A0r.next();
            A0p.put(annotation.annotationType(), annotation);
        }
        Iterator A0r2 = AnonymousClass001.A0r(c07281Bw.A00);
        while (A0r2.hasNext()) {
            Annotation annotation2 = (Annotation) A0r2.next();
            A0p.put(annotation2.annotationType(), annotation2);
        }
        return new C07281Bw(A0p);
    }

    public final int A01() {
        HashMap<Class<? extends Annotation>, Annotation> hashMap = this.A00;
        if (hashMap == null) {
            return 0;
        }
        return hashMap.size();
    }

    public final <A extends Annotation> A A02(Class<A> cls) {
        HashMap<Class<? extends Annotation>, Annotation> hashMap = this.A00;
        if (hashMap == null) {
            return null;
        }
        return (A) hashMap.get(cls);
    }

    public final void A03(Annotation annotation) {
        HashMap<Class<? extends Annotation>, Annotation> hashMap = this.A00;
        if (hashMap == null) {
            hashMap = AnonymousClass001.A0p();
            this.A00 = hashMap;
        }
        hashMap.put(annotation.annotationType(), annotation);
    }

    public final void A04(Annotation annotation) {
        HashMap<Class<? extends Annotation>, Annotation> hashMap = this.A00;
        if (hashMap == null || !hashMap.containsKey(annotation.annotationType())) {
            HashMap<Class<? extends Annotation>, Annotation> hashMap2 = this.A00;
            if (hashMap2 == null) {
                hashMap2 = AnonymousClass001.A0p();
                this.A00 = hashMap2;
            }
            hashMap2.put(annotation.annotationType(), annotation);
        }
    }

    public final String toString() {
        HashMap<Class<? extends Annotation>, Annotation> hashMap = this.A00;
        return hashMap == null ? "[null]" : hashMap.toString();
    }

    public C07281Bw(HashMap<Class<? extends Annotation>, Annotation> hashMap) {
        this.A00 = hashMap;
    }

    public C07281Bw() {
    }
}
