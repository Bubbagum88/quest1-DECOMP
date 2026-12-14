package X;

import com.facebook.assistant.oacr.OacrConstants;
import com.fasterxml.jackson.annotation.JacksonAnnotationsInside;
import java.lang.annotation.Annotation;
import java.lang.reflect.Constructor;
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

/* renamed from: X.19o, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C19o extends C1Bt {
    public static final C1CF[] A0C = new C1CF[0];
    public C1AW A00;
    public C1BO A01;
    public C1CF A02;
    public List A03;
    public List A04;
    public List A05;
    public boolean A06 = false;
    public final C19w A07;
    public final C1EU A08;
    public final Class A09;
    public final Class A0A;
    public final List A0B;

    public C19o(C19w c19w, C1EU c1eu, Class cls, List list) {
        this.A09 = cls;
        this.A0B = list;
        this.A07 = c19w;
        this.A08 = c1eu;
        this.A0A = c1eu == null ? null : c1eu.A20(cls);
        this.A02 = null;
    }

    private final Map A02(Class cls) {
        Class A20;
        C1CX c1cx;
        C1CF c1cf;
        Map map = null;
        Class superclass = cls.getSuperclass();
        if (superclass != null) {
            map = A02(superclass);
            for (Field field : cls.getDeclaredFields()) {
                if (!field.isSynthetic()) {
                    int modifiers = field.getModifiers();
                    if (!Modifier.isStatic(modifiers) && !Modifier.isTransient(modifiers)) {
                        if (map == null) {
                            map = new LinkedHashMap();
                        }
                        String name = field.getName();
                        if (this.A07 == null) {
                            c1cf = new C1CF();
                        } else {
                            Annotation[] declaredAnnotations = field.getDeclaredAnnotations();
                            c1cf = new C1CF();
                            A0B(c1cf, declaredAnnotations);
                        }
                        map.put(name, new C1AP(c1cf, field));
                    }
                }
            }
            C1EU c1eu = this.A08;
            if (c1eu != null && (A20 = c1eu.A20(cls)) != null) {
                ArrayList A0R = AnonymousClass000.A0R();
                A0R.add(A20);
                A0C(A20, superclass, A0R, false);
                Iterator it = A0R.iterator();
                while (it.hasNext()) {
                    for (Field field2 : ((Class) it.next()).getDeclaredFields()) {
                        if (!field2.isSynthetic()) {
                            int modifiers2 = field2.getModifiers();
                            if (!Modifier.isStatic(modifiers2) && !Modifier.isTransient(modifiers2) && (c1cx = (C1CX) map.get(field2.getName())) != null) {
                                A07(c1cx, field2.getDeclaredAnnotations());
                            }
                        }
                    }
                }
            }
        }
        return map;
    }

    /* JADX WARN: Code restructure failed: missing block: B:21:0x0044, code lost:
    
        if (r3 == r0) goto L21;
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x0046, code lost:
    
        r5 = new java.lang.annotation.Annotation[r0][];
        java.lang.System.arraycopy(r6, 0, r5, r1, r4);
        r4 = r5.length;
        r3 = new X.C1CF[r4];
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x004e, code lost:
    
        if (r2 >= r4) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0050, code lost:
    
        r1 = r5[r2];
        r0 = new X.C1CF();
        A0B(r0, r1);
        r3[r2] = r0;
        r2 = r2 + 1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:29:0x0068, code lost:
    
        if (r3 == r0) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.C1AW A00(java.lang.reflect.Constructor r8, boolean r9) {
        /*
            r7 = this;
            X.19w r0 = r7.A07
            if (r0 != 0) goto L27
            X.1CF r4 = new X.1CF
            r4.<init>()
            java.lang.Class[] r0 = r8.getParameterTypes()
            int r3 = r0.length
            if (r3 != 0) goto L18
            X.1CF[] r2 = X.C19o.A0C
        L12:
            X.1AW r1 = new X.1AW
            r1.<init>(r4, r8, r2)
            return r1
        L18:
            X.1CF[] r2 = new X.C1CF[r3]
            r1 = 0
        L1b:
            X.1CF r0 = new X.1CF
            r0.<init>()
            r2[r1] = r0
            int r1 = r1 + 1
            if (r1 >= r3) goto L12
            goto L1b
        L27:
            r3 = 0
            if (r9 != 0) goto La7
            java.lang.annotation.Annotation[][] r6 = r8.getParameterAnnotations()
            java.lang.Class[] r0 = r8.getParameterTypes()
            int r3 = r0.length
            int r4 = r6.length
            if (r3 == r4) goto L93
            java.lang.Class r5 = r8.getDeclaringClass()
            boolean r0 = r5.isEnum()
            r2 = 0
            if (r0 == 0) goto L5f
            r1 = 2
            int r0 = r4 + 2
            if (r3 != r0) goto L5f
        L46:
            java.lang.annotation.Annotation[][] r5 = new java.lang.annotation.Annotation[r0][]
            java.lang.System.arraycopy(r6, r2, r5, r1, r4)
            int r4 = r5.length
            X.1CF[] r3 = new X.C1CF[r4]
        L4e:
            if (r2 >= r4) goto La7
            r1 = r5[r2]
            X.1CF r0 = new X.1CF
            r0.<init>()
            r7.A0B(r0, r1)
            r3[r2] = r0
            int r2 = r2 + 1
            goto L4e
        L5f:
            boolean r0 = r5.isMemberClass()
            if (r0 == 0) goto L6b
            r1 = 1
            int r0 = r4 + 1
            if (r3 != r0) goto L6b
            goto L46
        L6b:
            java.lang.String r0 = "Internal error: constructor for "
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0O(r0)
            java.lang.Class r0 = r8.getDeclaringClass()
            X.C0S9.A19(r0, r1)
            java.lang.String r0 = " has mismatch: "
            r1.append(r0)
            r1.append(r3)
            java.lang.String r0 = " parameters; "
            r1.append(r0)
            r1.append(r4)
            java.lang.String r0 = " sets of annotations"
            java.lang.String r0 = X.AnonymousClass000.A0G(r0, r1)
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0A(r0)
            throw r0
        L93:
            X.1CF[] r3 = new X.C1CF[r4]
            r2 = 0
        L96:
            if (r2 >= r4) goto La7
            r1 = r6[r2]
            X.1CF r0 = new X.1CF
            r0.<init>()
            r7.A0B(r0, r1)
            r3[r2] = r0
            int r2 = r2 + 1
            goto L96
        La7:
            java.lang.annotation.Annotation[] r1 = r8.getDeclaredAnnotations()
            X.1CF r0 = new X.1CF
            r0.<init>()
            r7.A0B(r0, r1)
            X.1AW r1 = new X.1AW
            r1.<init>(r0, r8, r3)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19o.A00(java.lang.reflect.Constructor, boolean):X.1AW");
    }

    private final C1AC A01(Method method) {
        C1CF c1cf;
        if (this.A07 == null) {
            c1cf = new C1CF();
        } else {
            Annotation[] declaredAnnotations = method.getDeclaredAnnotations();
            c1cf = new C1CF();
            A0B(c1cf, declaredAnnotations);
        }
        return new C1AC(c1cf, method, null);
    }

    public static void A03(C19o c19o) {
        C1CF c1cf = new C1CF();
        c19o.A02 = c1cf;
        if (c19o.A07 != null) {
            Class cls = c19o.A0A;
            if (cls != null) {
                c19o.A0A(c1cf, c19o.A09, cls);
            }
            c19o.A0B(c19o.A02, c19o.A09.getDeclaredAnnotations());
            for (Class cls2 : c19o.A0B) {
                C1CF c1cf2 = c19o.A02;
                C1EU c1eu = c19o.A08;
                if (c1eu != null) {
                    c19o.A0A(c1cf2, cls2, c1eu.A20(cls2));
                }
                c19o.A0B(c19o.A02, cls2.getDeclaredAnnotations());
            }
            C1CF c1cf3 = c19o.A02;
            C1EU c1eu2 = c19o.A08;
            if (c1eu2 != null) {
                c19o.A0A(c1cf3, Object.class, c1eu2.A20(Object.class));
            }
        }
    }

    public static void A04(C19o c19o) {
        C1CF c1cf;
        C1CF[] c1cfArr;
        Class cls = c19o.A09;
        Constructor[] declaredConstructors = cls.getDeclaredConstructors();
        int length = declaredConstructors.length;
        ArrayList arrayList = null;
        List list = null;
        for (Constructor constructor : declaredConstructors) {
            if (constructor.getParameterTypes().length == 0) {
                c19o.A00 = c19o.A00(constructor, true);
            } else {
                if (list == null) {
                    list = AnonymousClass000.A0S(Math.max(10, length));
                }
                list.add(c19o.A00(constructor, false));
            }
        }
        if (list == null) {
            list = Collections.emptyList();
        }
        c19o.A03 = list;
        Class cls2 = c19o.A0A;
        if (cls2 != null && (c19o.A00 != null || !list.isEmpty())) {
            List list2 = c19o.A03;
            int size = list2 == null ? 0 : list2.size();
            C1Bj[] c1BjArr = null;
            for (Constructor<?> constructor2 : cls2.getDeclaredConstructors()) {
                if (constructor2.getParameterTypes().length == 0) {
                    C1CX c1cx = c19o.A00;
                    if (c1cx != null) {
                        c19o.A07(c1cx, constructor2.getDeclaredAnnotations());
                    }
                } else {
                    if (c1BjArr == null) {
                        c1BjArr = new C1Bj[size];
                        for (int i = 0; i < size; i++) {
                            c1BjArr[i] = new C1Bj(OacrConstants.AUTO_SPEECH_DOMAIN, ((C1AW) c19o.A03.get(i))._constructor.getParameterTypes());
                        }
                    }
                    C1Bj c1Bj = new C1Bj(OacrConstants.AUTO_SPEECH_DOMAIN, constructor2.getParameterTypes());
                    int i2 = 0;
                    while (true) {
                        if (i2 >= size) {
                            break;
                        }
                        if (c1Bj.equals(c1BjArr[i2])) {
                            C1AM c1am = (C1AM) c19o.A03.get(i2);
                            c19o.A07(c1am, constructor2.getDeclaredAnnotations());
                            Annotation[][] parameterAnnotations = constructor2.getParameterAnnotations();
                            int length2 = parameterAnnotations.length;
                            for (int i3 = 0; i3 < length2; i3++) {
                                for (Annotation annotation : parameterAnnotations[i3]) {
                                    c1am.A0Q(annotation, i3);
                                }
                            }
                        } else {
                            i2++;
                        }
                    }
                }
            }
        }
        C19w c19w = c19o.A07;
        if (c19w != null) {
            C1AW c1aw = c19o.A00;
            if (c1aw != null && c19w.A0K(c1aw)) {
                c19o.A00 = null;
            }
            List list3 = c19o.A03;
            if (list3 != null) {
                int size2 = list3.size();
                while (true) {
                    size2--;
                    if (size2 < 0) {
                        break;
                    } else if (c19w.A0K((C1CX) c19o.A03.get(size2))) {
                        c19o.A03.remove(size2);
                    }
                }
            }
        }
        for (Method method : cls.getDeclaredMethods()) {
            if (Modifier.isStatic(method.getModifiers())) {
                if (arrayList == null) {
                    arrayList = AnonymousClass000.A0S(8);
                }
                if (c19w == null) {
                    c1cf = new C1CF();
                    int length3 = method.getParameterTypes().length;
                    if (length3 == 0) {
                        c1cfArr = A0C;
                    } else {
                        c1cfArr = new C1CF[length3];
                        int i4 = 0;
                        do {
                            c1cfArr[i4] = new C1CF();
                            i4++;
                        } while (i4 < length3);
                    }
                } else {
                    Annotation[] declaredAnnotations = method.getDeclaredAnnotations();
                    c1cf = new C1CF();
                    c19o.A0B(c1cf, declaredAnnotations);
                    Annotation[][] parameterAnnotations2 = method.getParameterAnnotations();
                    int length4 = parameterAnnotations2.length;
                    c1cfArr = new C1CF[length4];
                    for (int i5 = 0; i5 < length4; i5++) {
                        Annotation[] annotationArr = parameterAnnotations2[i5];
                        C1CF c1cf2 = new C1CF();
                        c19o.A0B(c1cf2, annotationArr);
                        c1cfArr[i5] = c1cf2;
                    }
                }
                arrayList.add(new C1AC(c1cf, method, c1cfArr));
            }
        }
        if (arrayList == null) {
            c19o.A04 = Collections.emptyList();
        } else {
            c19o.A04 = arrayList;
            if (cls2 != null) {
                int size3 = arrayList.size();
                C1Bj[] c1BjArr2 = null;
                for (Method method2 : cls2.getDeclaredMethods()) {
                    if (Modifier.isStatic(method2.getModifiers()) && method2.getParameterTypes().length != 0) {
                        if (c1BjArr2 == null) {
                            c1BjArr2 = new C1Bj[size3];
                            for (int i6 = 0; i6 < size3; i6++) {
                                c1BjArr2[i6] = new C1Bj(((C1AC) c19o.A04.get(i6)).A00);
                            }
                        }
                        C1Bj c1Bj2 = new C1Bj(method2);
                        int i7 = 0;
                        while (true) {
                            if (i7 >= size3) {
                                break;
                            }
                            if (c1Bj2.equals(c1BjArr2[i7])) {
                                C1AM c1am2 = (C1AM) c19o.A04.get(i7);
                                c19o.A07(c1am2, method2.getDeclaredAnnotations());
                                Annotation[][] parameterAnnotations3 = method2.getParameterAnnotations();
                                int length5 = parameterAnnotations3.length;
                                for (int i8 = 0; i8 < length5; i8++) {
                                    for (Annotation annotation2 : parameterAnnotations3[i8]) {
                                        c1am2.A0Q(annotation2, i8);
                                    }
                                }
                            } else {
                                i7++;
                            }
                        }
                    }
                }
            }
            if (c19w != null) {
                int size4 = c19o.A04.size();
                while (true) {
                    size4--;
                    if (size4 < 0) {
                        break;
                    } else if (c19w.A0K((C1CX) c19o.A04.get(size4))) {
                        c19o.A04.remove(size4);
                    }
                }
            }
        }
        c19o.A06 = true;
    }

    public static void A05(C19o c19o) {
        LinkedHashMap linkedHashMap;
        Class A20;
        C1BO c1bo = new C1BO();
        c19o.A01 = c1bo;
        C1BO c1bo2 = new C1BO();
        Class cls = c19o.A09;
        c19o.A08(c1bo, c1bo2, cls, c19o.A0A);
        for (Class cls2 : c19o.A0B) {
            C1EU c1eu = c19o.A08;
            c19o.A08(c19o.A01, c1bo2, cls2, c1eu == null ? null : c1eu.A20(cls2));
        }
        C1EU c1eu2 = c19o.A08;
        if (c1eu2 != null && (A20 = c1eu2.A20(Object.class)) != null) {
            c19o.A09(c19o.A01, c1bo2, cls, A20);
        }
        if (c19o.A07 == null || (linkedHashMap = c1bo2.A00) == null || linkedHashMap.size() == 0) {
            return;
        }
        Iterator it = c1bo2.iterator();
        while (it.hasNext()) {
            C1AC c1ac = (C1AC) it.next();
            try {
                Method method = c1ac.A00;
                String name = method.getName();
                Class<?>[] clsArr = c1ac._paramClasses;
                if (clsArr == null) {
                    clsArr = method.getParameterTypes();
                    c1ac._paramClasses = clsArr;
                }
                Method declaredMethod = Object.class.getDeclaredMethod(name, clsArr);
                if (declaredMethod != null) {
                    C1AC A01 = c19o.A01(declaredMethod);
                    c19o.A07(A01, method.getDeclaredAnnotations());
                    c19o.A01.A00(A01);
                }
            } catch (Exception unused) {
            }
        }
    }

    private void A06(C1CX c1cx, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                C19w c19w = this.A07;
                if (c19w != null && (c19w instanceof C13961As) && AnonymousClass000.A0l(annotation.annotationType().getAnnotation(JacksonAnnotationsInside.class))) {
                    if (linkedList == null) {
                        linkedList = new LinkedList();
                    }
                    linkedList.add(annotation.annotationType().getDeclaredAnnotations());
                } else {
                    c1cx.A00.A00(annotation);
                }
            }
            if (linkedList != null) {
                Iterator it = linkedList.iterator();
                while (it.hasNext()) {
                    A06(c1cx, (Annotation[]) it.next());
                }
            }
        }
    }

    private void A07(C1CX c1cx, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                C19w c19w = this.A07;
                if (c19w != null && (c19w instanceof C13961As) && AnonymousClass000.A0l(annotation.annotationType().getAnnotation(JacksonAnnotationsInside.class))) {
                    if (linkedList == null) {
                        linkedList = new LinkedList();
                    }
                    linkedList.add(annotation.annotationType().getDeclaredAnnotations());
                } else {
                    C1CF c1cf = c1cx.A00;
                    HashMap hashMap = c1cf.A00;
                    if (hashMap == null) {
                        hashMap = AnonymousClass000.A0T();
                        c1cf.A00 = hashMap;
                    }
                    hashMap.put(annotation.annotationType(), annotation);
                }
            }
            if (linkedList != null) {
                Iterator it = linkedList.iterator();
                while (it.hasNext()) {
                    A07(c1cx, (Annotation[]) it.next());
                }
            }
        }
    }

    private final void A08(C1BO c1bo, C1BO c1bo2, Class cls, Class cls2) {
        C1AC c1ac;
        C1AC c1ac2;
        if (cls2 != null) {
            A09(c1bo, c1bo2, cls, cls2);
        }
        if (cls != null) {
            for (Method method : cls.getDeclaredMethods()) {
                if (!Modifier.isStatic(method.getModifiers()) && !method.isSynthetic() && !method.isBridge() && method.getParameterTypes().length <= 2) {
                    LinkedHashMap linkedHashMap = c1bo.A00;
                    if (linkedHashMap == null || (c1ac2 = (C1AC) linkedHashMap.get(new C1Bj(method))) == null) {
                        C1AC A01 = A01(method);
                        c1bo.A00(A01);
                        LinkedHashMap linkedHashMap2 = c1bo2.A00;
                        if (linkedHashMap2 != null && (c1ac = (C1AC) linkedHashMap2.remove(new C1Bj(method))) != null) {
                            A07(A01, c1ac.A00.getDeclaredAnnotations());
                        }
                    } else {
                        A06(c1ac2, method.getDeclaredAnnotations());
                        if (c1ac2.A00.getDeclaringClass().isInterface() && !method.getDeclaringClass().isInterface()) {
                            c1bo.A00(new C1AC(((C1CX) c1ac2).A00, method, c1ac2._paramAnnotations));
                        }
                    }
                }
            }
        }
    }

    private final void A0A(C1CF c1cf, Class cls, Class cls2) {
        if (cls2 != null) {
            A0B(c1cf, cls2.getDeclaredAnnotations());
            ArrayList A0S = AnonymousClass000.A0S(8);
            A0C(cls2, cls, A0S, false);
            Iterator it = A0S.iterator();
            while (it.hasNext()) {
                A0B(c1cf, ((Class) it.next()).getDeclaredAnnotations());
            }
        }
    }

    private void A0B(C1CF c1cf, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                C19w c19w = this.A07;
                if (c19w != null && (c19w instanceof C13961As) && AnonymousClass000.A0l(annotation.annotationType().getAnnotation(JacksonAnnotationsInside.class))) {
                    if (linkedList == null) {
                        linkedList = new LinkedList();
                    }
                    linkedList.add(annotation.annotationType().getDeclaredAnnotations());
                } else {
                    c1cf.A00(annotation);
                }
            }
            if (linkedList != null) {
                Iterator it = linkedList.iterator();
                while (it.hasNext()) {
                    A0B(c1cf, (Annotation[]) it.next());
                }
            }
        }
    }

    public static void A0C(Class cls, Class cls2, Collection collection, boolean z) {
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
            A0C(cls3, cls2, collection, true);
        }
        A0C(cls.getSuperclass(), cls2, collection, true);
    }

    public final Iterable A0J() {
        if (this.A05 == null) {
            Map A02 = A02(this.A09);
            if (A02 == null || A02.size() == 0) {
                this.A05 = Collections.emptyList();
            } else {
                ArrayList A0S = AnonymousClass000.A0S(A02.size());
                this.A05 = A0S;
                A0S.addAll(A02.values());
            }
        }
        return this.A05;
    }

    public final String toString() {
        return AnonymousClass002.A07("[AnnotedClass ", this.A09.getName(), "]");
    }

    private final void A09(C1BO c1bo, C1BO c1bo2, Class cls, Class cls2) {
        C1CX c1cx;
        ArrayList A0R = AnonymousClass000.A0R();
        A0R.add(cls2);
        A0C(cls2, cls, A0R, false);
        Iterator it = A0R.iterator();
        while (it.hasNext()) {
            for (Method method : ((Class) it.next()).getDeclaredMethods()) {
                if (!Modifier.isStatic(method.getModifiers()) && !method.isSynthetic() && !method.isBridge() && method.getParameterTypes().length <= 2) {
                    LinkedHashMap linkedHashMap = c1bo.A00;
                    if (linkedHashMap == null || (c1cx = (C1CX) linkedHashMap.get(new C1Bj(method))) == null) {
                        c1bo2.A00(A01(method));
                    } else {
                        A06(c1cx, method.getDeclaredAnnotations());
                    }
                }
            }
        }
    }
}
