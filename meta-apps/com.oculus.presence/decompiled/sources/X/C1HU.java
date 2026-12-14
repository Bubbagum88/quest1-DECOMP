package X;

import java.lang.annotation.Annotation;
import java.lang.reflect.AccessibleObject;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;

/* renamed from: X.1HU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HU extends C1If {
    public static final C1IG[] A0C = new C1IG[0];
    public C02801Hk A00;
    public C02941Hy A01;
    public C1IG A02;
    public List A03;
    public List A04;
    public List A05;
    public boolean A06 = false;
    public final C0eM A07;
    public final C1JX A08;
    public final Class A09;
    public final Class A0A;
    public final List A0B;

    public C1HU(C0eM c0eM, C1JX c1jx, Class cls, List list) {
        this.A09 = cls;
        this.A0B = list;
        this.A07 = c0eM;
        this.A08 = c1jx;
        this.A0A = c1jx == null ? null : c1jx.A20(cls);
        this.A02 = null;
    }

    public static C1HU A00(C0eM c0eM, C1JX c1jx, Class cls) {
        ArrayList A0w = AnonymousClass000.A0w(8);
        A0D(cls, null, A0w, false);
        return new C1HU(c0eM, c1jx, cls, A0w);
    }

    private final Map A03(Class cls) {
        Class A20;
        AbstractC02981Ih abstractC02981Ih;
        Map map = null;
        Class superclass = cls.getSuperclass();
        if (superclass != null) {
            map = A03(superclass);
            for (Field field : cls.getDeclaredFields()) {
                if (!field.isSynthetic()) {
                    int modifiers = field.getModifiers();
                    if (!Modifier.isStatic(modifiers) && !Modifier.isTransient(modifiers)) {
                        if (map == null) {
                            map = new LinkedHashMap();
                        }
                        map.put(field.getName(), new C02821Hm(this.A07 == null ? new C1IG() : A02(this, field), field));
                    }
                }
            }
            C1JX c1jx = this.A08;
            if (c1jx != null && (A20 = c1jx.A20(cls)) != null) {
                ArrayList A0v = AnonymousClass000.A0v();
                A0v.add(A20);
                A0D(A20, superclass, A0v, false);
                Iterator it = A0v.iterator();
                while (it.hasNext()) {
                    for (Field field2 : ((Class) it.next()).getDeclaredFields()) {
                        if (!field2.isSynthetic()) {
                            int modifiers2 = field2.getModifiers();
                            if (!Modifier.isStatic(modifiers2) && !Modifier.isTransient(modifiers2) && (abstractC02981Ih = (AbstractC02981Ih) map.get(field2.getName())) != null) {
                                A08(abstractC02981Ih, field2.getDeclaredAnnotations());
                            }
                        }
                    }
                }
            }
        }
        return map;
    }

    private final C02751He A01(Method method) {
        return new C02751He(this.A07 == null ? new C1IG() : A02(this, method), method, null);
    }

    public static void A04(C1HU c1hu) {
        if (c1hu.A02 == null) {
            C1IG c1ig = new C1IG();
            c1hu.A02 = c1ig;
            if (c1hu.A07 != null) {
                Class cls = c1hu.A0A;
                if (cls != null) {
                    c1hu.A0B(c1ig, c1hu.A09, cls);
                }
                c1hu.A0C(c1hu.A02, c1hu.A09.getDeclaredAnnotations());
                for (Class cls2 : c1hu.A0B) {
                    C1IG c1ig2 = c1hu.A02;
                    C1JX c1jx = c1hu.A08;
                    if (c1jx != null) {
                        c1hu.A0B(c1ig2, cls2, c1jx.A20(cls2));
                    }
                    c1hu.A0C(c1hu.A02, cls2.getDeclaredAnnotations());
                }
                C1IG c1ig3 = c1hu.A02;
                C1JX c1jx2 = c1hu.A08;
                if (c1jx2 != null) {
                    c1hu.A0B(c1ig3, Object.class, c1jx2.A20(Object.class));
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:41:0x00a0, code lost:
    
        if (r2 == r14) goto L39;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r18v0, types: [X.1HU] */
    /* JADX WARN: Type inference failed for: r1v0 */
    /* JADX WARN: Type inference failed for: r1v1 */
    /* JADX WARN: Type inference failed for: r1v2, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r1v29, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r1v30, types: [java.util.AbstractCollection] */
    /* JADX WARN: Type inference failed for: r1v33 */
    /* JADX WARN: Type inference failed for: r1v34 */
    /* JADX WARN: Type inference failed for: r1v35 */
    /* JADX WARN: Type inference failed for: r1v36 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A05(X.C1HU r18) {
        /*
            Method dump skipped, instructions count: 752
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1HU.A05(X.1HU):void");
    }

    public static void A06(C1HU c1hu) {
        LinkedHashMap linkedHashMap;
        Class A20;
        C02941Hy c02941Hy = new C02941Hy();
        c1hu.A01 = c02941Hy;
        C02941Hy c02941Hy2 = new C02941Hy();
        Class cls = c1hu.A09;
        c1hu.A09(c02941Hy, c02941Hy2, cls, c1hu.A0A);
        for (Class cls2 : c1hu.A0B) {
            C1JX c1jx = c1hu.A08;
            c1hu.A09(c1hu.A01, c02941Hy2, cls2, c1jx == null ? null : c1jx.A20(cls2));
        }
        C1JX c1jx2 = c1hu.A08;
        if (c1jx2 != null && (A20 = c1jx2.A20(Object.class)) != null) {
            c1hu.A0A(c1hu.A01, c02941Hy2, cls, A20);
        }
        if (c1hu.A07 == null || (linkedHashMap = c02941Hy2.A00) == null || linkedHashMap.size() == 0) {
            return;
        }
        Iterator it = c02941Hy2.iterator();
        while (it.hasNext()) {
            C02751He c02751He = (C02751He) it.next();
            try {
                Method method = c02751He.A00;
                String name = method.getName();
                Class<?>[] clsArr = c02751He._paramClasses;
                if (clsArr == null) {
                    clsArr = method.getParameterTypes();
                    c02751He._paramClasses = clsArr;
                }
                Method declaredMethod = Object.class.getDeclaredMethod(name, clsArr);
                if (declaredMethod != null) {
                    C02751He A01 = c1hu.A01(declaredMethod);
                    c1hu.A08(A01, method.getDeclaredAnnotations());
                    c1hu.A01.A00(A01);
                }
            } catch (Exception unused) {
            }
        }
    }

    private void A07(AbstractC02981Ih abstractC02981Ih, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                C0eM c0eM = this.A07;
                if (c0eM == null || !c0eM.A0j(annotation)) {
                    abstractC02981Ih.A00.A00(annotation);
                } else {
                    if (linkedList == null) {
                        linkedList = new LinkedList();
                    }
                    linkedList.add(annotation.annotationType().getDeclaredAnnotations());
                }
            }
            if (linkedList != null) {
                Iterator it = linkedList.iterator();
                while (it.hasNext()) {
                    A07(abstractC02981Ih, (Annotation[]) it.next());
                }
            }
        }
    }

    private void A08(AbstractC02981Ih abstractC02981Ih, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                C0eM c0eM = this.A07;
                if (c0eM == null || !c0eM.A0j(annotation)) {
                    C1IG c1ig = abstractC02981Ih.A00;
                    HashMap hashMap = c1ig.A00;
                    if (hashMap == null) {
                        hashMap = AnonymousClass001.A11();
                        c1ig.A00 = hashMap;
                    }
                    hashMap.put(annotation.annotationType(), annotation);
                } else {
                    if (linkedList == null) {
                        linkedList = new LinkedList();
                    }
                    linkedList.add(annotation.annotationType().getDeclaredAnnotations());
                }
            }
            if (linkedList != null) {
                Iterator it = linkedList.iterator();
                while (it.hasNext()) {
                    A08(abstractC02981Ih, (Annotation[]) it.next());
                }
            }
        }
    }

    private final void A09(C02941Hy c02941Hy, C02941Hy c02941Hy2, Class cls, Class cls2) {
        C02751He c02751He;
        C02751He c02751He2;
        if (cls2 != null) {
            A0A(c02941Hy, c02941Hy2, cls, cls2);
        }
        if (cls != null) {
            for (Method method : cls.getDeclaredMethods()) {
                if (!Modifier.isStatic(method.getModifiers()) && !method.isSynthetic() && !method.isBridge() && method.getParameterTypes().length <= 2) {
                    LinkedHashMap linkedHashMap = c02941Hy.A00;
                    if (linkedHashMap == null || (c02751He2 = (C02751He) linkedHashMap.get(new C1IA(method))) == null) {
                        C02751He A01 = A01(method);
                        c02941Hy.A00(A01);
                        LinkedHashMap linkedHashMap2 = c02941Hy2.A00;
                        if (linkedHashMap2 != null && (c02751He = (C02751He) linkedHashMap2.remove(new C1IA(method))) != null) {
                            A08(A01, c02751He.A00.getDeclaredAnnotations());
                        }
                    } else {
                        A07(c02751He2, method.getDeclaredAnnotations());
                        if (c02751He2.A00.getDeclaringClass().isInterface() && !method.getDeclaringClass().isInterface()) {
                            c02941Hy.A00(new C02751He(((AbstractC02981Ih) c02751He2).A00, method, c02751He2._paramAnnotations));
                        }
                    }
                }
            }
        }
    }

    private final void A0B(C1IG c1ig, Class cls, Class cls2) {
        if (cls2 != null) {
            A0C(c1ig, cls2.getDeclaredAnnotations());
            ArrayList A0w = AnonymousClass000.A0w(8);
            A0D(cls2, cls, A0w, false);
            Iterator it = A0w.iterator();
            while (it.hasNext()) {
                A0C(c1ig, ((Class) it.next()).getDeclaredAnnotations());
            }
        }
    }

    private void A0C(C1IG c1ig, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                C0eM c0eM = this.A07;
                if (c0eM == null || !c0eM.A0j(annotation)) {
                    c1ig.A00(annotation);
                } else {
                    if (linkedList == null) {
                        linkedList = new LinkedList();
                    }
                    linkedList.add(annotation.annotationType().getDeclaredAnnotations());
                }
            }
            if (linkedList != null) {
                Iterator it = linkedList.iterator();
                while (it.hasNext()) {
                    A0C(c1ig, (Annotation[]) it.next());
                }
            }
        }
    }

    public static void A0D(Class cls, Class cls2, Collection collection, boolean z) {
        if (cls == cls2 || cls == null || cls == Object.class) {
            return;
        }
        if (z) {
            if (collection.contains(cls)) {
                return;
            } else {
                collection.add(cls);
            }
        }
        for (Class<?> cls3 : cls.getInterfaces()) {
            A0D(cls3, cls2, collection, true);
        }
        A0D(cls.getSuperclass(), cls2, collection, true);
    }

    public final Iterable A0J() {
        if (this.A05 == null) {
            Map A03 = A03(this.A09);
            if (A03 == null || A03.size() == 0) {
                this.A05 = Collections.emptyList();
            } else {
                ArrayList A0w = AnonymousClass000.A0w(A03.size());
                this.A05 = A0w;
                A0w.addAll(A03.values());
            }
        }
        return this.A05;
    }

    public final String toString() {
        return C00170Hu.A0B("[AnnotedClass ", this.A09.getName(), "]");
    }

    public static C1IG A02(C1HU c1hu, AccessibleObject accessibleObject) {
        Annotation[] declaredAnnotations = accessibleObject.getDeclaredAnnotations();
        C1IG c1ig = new C1IG();
        c1hu.A0C(c1ig, declaredAnnotations);
        return c1ig;
    }

    private final void A0A(C02941Hy c02941Hy, C02941Hy c02941Hy2, Class cls, Class cls2) {
        AbstractC02981Ih abstractC02981Ih;
        ArrayList A0v = AnonymousClass000.A0v();
        A0v.add(cls2);
        A0D(cls2, cls, A0v, false);
        Iterator it = A0v.iterator();
        while (it.hasNext()) {
            for (Method method : ((Class) it.next()).getDeclaredMethods()) {
                if (!Modifier.isStatic(method.getModifiers()) && !method.isSynthetic() && !method.isBridge() && method.getParameterTypes().length <= 2) {
                    LinkedHashMap linkedHashMap = c02941Hy.A00;
                    if (linkedHashMap == null || (abstractC02981Ih = (AbstractC02981Ih) linkedHashMap.get(new C1IA(method))) == null) {
                        c02941Hy2.A00(A01(method));
                    } else {
                        A07(abstractC02981Ih, method.getDeclaredAnnotations());
                    }
                }
            }
        }
    }
}
