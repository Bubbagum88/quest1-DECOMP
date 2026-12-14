package X;

import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
import java.lang.reflect.Constructor;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.lang.reflect.Type;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;

/* renamed from: X.0K9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0K9 extends AbstractC04260aK {
    public static final C0K7[] A0C = new C0K7[0];
    public C05T A00;
    public C04220aG A01;
    public C0K7 A02;
    public List A03;
    public List A04;
    public List A05;
    public boolean A06 = false;
    public final C0LR A07;
    public final InterfaceC04210aF A08;
    public final Class A09;
    public final Class A0A;
    public final List A0B;

    public C0K9(C0LR c0lr, InterfaceC04210aF interfaceC04210aF, Class cls, List list) {
        this.A09 = cls;
        this.A0B = list;
        this.A07 = c0lr;
        this.A08 = interfaceC04210aF;
        this.A0A = interfaceC04210aF == null ? null : interfaceC04210aF.A2T(cls);
        this.A02 = null;
    }

    private final Map A02(Class cls) {
        Class A2T;
        C0K8 c0k8;
        C0K7 c0k7;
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
                            c0k7 = new C0K7();
                        } else {
                            Annotation[] declaredAnnotations = field.getDeclaredAnnotations();
                            c0k7 = new C0K7();
                            A0B(c0k7, declaredAnnotations);
                        }
                        map.put(name, new AnonymousClass090(c0k7, field));
                    }
                }
            }
            InterfaceC04210aF interfaceC04210aF = this.A08;
            if (interfaceC04210aF != null && (A2T = interfaceC04210aF.A2T(cls)) != null) {
                ArrayList A0i = AnonymousClass000.A0i();
                A0i.add(A2T);
                A0C(A2T, superclass, A0i, false);
                Iterator it = A0i.iterator();
                while (it.hasNext()) {
                    for (Field field2 : ((Class) it.next()).getDeclaredFields()) {
                        if (!field2.isSynthetic()) {
                            int modifiers2 = field2.getModifiers();
                            if (!Modifier.isStatic(modifiers2) && !Modifier.isTransient(modifiers2) && (c0k8 = (C0K8) map.get(field2.getName())) != null) {
                                A07(c0k8, field2.getDeclaredAnnotations());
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
        r3 = new X.C0K7[r4];
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x004e, code lost:
    
        if (r2 >= r4) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0050, code lost:
    
        r1 = r5[r2];
        r0 = new X.C0K7();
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
    private final X.C05T A00(java.lang.reflect.Constructor r8, boolean r9) {
        /*
            r7 = this;
            X.0LR r0 = r7.A07
            if (r0 != 0) goto L27
            X.0K7 r4 = new X.0K7
            r4.<init>()
            java.lang.Class[] r0 = r8.getParameterTypes()
            int r3 = r0.length
            if (r3 != 0) goto L18
            X.0K7[] r2 = X.C0K9.A0C
        L12:
            X.05T r1 = new X.05T
            r1.<init>(r4, r8, r2)
            return r1
        L18:
            X.0K7[] r2 = new X.C0K7[r3]
            r1 = 0
        L1b:
            X.0K7 r0 = new X.0K7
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
            X.0K7[] r3 = new X.C0K7[r4]
        L4e:
            if (r2 >= r4) goto La7
            r1 = r5[r2]
            X.0K7 r0 = new X.0K7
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
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0h(r0)
            java.lang.Class r0 = r8.getDeclaringClass()
            X.AnonymousClass000.A13(r0, r1)
            java.lang.String r0 = " has mismatch: "
            r1.append(r0)
            r1.append(r3)
            java.lang.String r0 = " parameters; "
            r1.append(r0)
            r1.append(r4)
            java.lang.String r0 = " sets of annotations"
            java.lang.String r0 = X.AnonymousClass000.A0P(r0, r1)
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        L93:
            X.0K7[] r3 = new X.C0K7[r4]
            r2 = 0
        L96:
            if (r2 >= r4) goto La7
            r1 = r6[r2]
            X.0K7 r0 = new X.0K7
            r0.<init>()
            r7.A0B(r0, r1)
            r3[r2] = r0
            int r2 = r2 + 1
            goto L96
        La7:
            java.lang.annotation.Annotation[] r1 = r8.getDeclaredAnnotations()
            X.0K7 r0 = new X.0K7
            r0.<init>()
            r7.A0B(r0, r1)
            X.05T r1 = new X.05T
            r1.<init>(r0, r8, r3)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0K9.A00(java.lang.reflect.Constructor, boolean):X.05T");
    }

    private final C05S A01(Method method) {
        C0K7 c0k7;
        if (this.A07 == null) {
            c0k7 = new C0K7();
        } else {
            Annotation[] declaredAnnotations = method.getDeclaredAnnotations();
            c0k7 = new C0K7();
            A0B(c0k7, declaredAnnotations);
        }
        return new C05S(c0k7, method, null);
    }

    public static void A03(C0K9 c0k9) {
        C0K7 c0k7 = new C0K7();
        c0k9.A02 = c0k7;
        if (c0k9.A07 != null) {
            Class cls = c0k9.A0A;
            if (cls != null) {
                c0k9.A0A(c0k7, c0k9.A09, cls);
            }
            c0k9.A0B(c0k9.A02, c0k9.A09.getDeclaredAnnotations());
            for (Class cls2 : c0k9.A0B) {
                C0K7 c0k72 = c0k9.A02;
                InterfaceC04210aF interfaceC04210aF = c0k9.A08;
                if (interfaceC04210aF != null) {
                    c0k9.A0A(c0k72, cls2, interfaceC04210aF.A2T(cls2));
                }
                c0k9.A0B(c0k9.A02, cls2.getDeclaredAnnotations());
            }
            C0K7 c0k73 = c0k9.A02;
            InterfaceC04210aF interfaceC04210aF2 = c0k9.A08;
            if (interfaceC04210aF2 != null) {
                c0k9.A0A(c0k73, Object.class, interfaceC04210aF2.A2T(Object.class));
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r18v0, types: [X.0K9] */
    /* JADX WARN: Type inference failed for: r3v0 */
    /* JADX WARN: Type inference failed for: r3v1 */
    /* JADX WARN: Type inference failed for: r3v10, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r3v11, types: [java.util.AbstractCollection] */
    /* JADX WARN: Type inference failed for: r3v13 */
    /* JADX WARN: Type inference failed for: r3v14 */
    /* JADX WARN: Type inference failed for: r3v15 */
    /* JADX WARN: Type inference failed for: r3v16 */
    /* JADX WARN: Type inference failed for: r3v2, types: [java.util.List] */
    public static void A04(C0K9 c0k9) {
        C0K7 c0k7;
        C0K7[] c0k7Arr;
        Class cls = c0k9.A09;
        Constructor<?>[] declaredConstructors = cls.getDeclaredConstructors();
        int length = declaredConstructors.length;
        ArrayList arrayList = null;
        ?? r3 = 0;
        int i = 0;
        while (i < length) {
            Constructor<?> constructor = declaredConstructors[i];
            r3 = r3;
            if (constructor.getParameterTypes().length == 0) {
                c0k9.A00 = c0k9.A00(constructor, true);
            } else {
                if (r3 == 0) {
                    r3 = AnonymousClass001.A0Q(Math.max(10, length));
                }
                r3.add(c0k9.A00(constructor, false));
            }
            i++;
            r3 = r3;
        }
        if (r3 == 0) {
            r3 = Collections.emptyList();
        }
        c0k9.A03 = r3;
        Class cls2 = c0k9.A0A;
        if (cls2 != null && (c0k9.A00 != null || !r3.isEmpty())) {
            List list = c0k9.A03;
            int size = list == null ? 0 : list.size();
            C04180aC[] c04180aCArr = null;
            for (Constructor<?> constructor2 : cls2.getDeclaredConstructors()) {
                if (constructor2.getParameterTypes().length == 0) {
                    C05T c05t = c0k9.A00;
                    if (c05t != null) {
                        c0k9.A07(c05t, constructor2.getDeclaredAnnotations());
                    }
                } else {
                    if (c04180aCArr == null) {
                        c04180aCArr = new C04180aC[size];
                        for (int i2 = 0; i2 < size; i2++) {
                            c04180aCArr[i2] = new C04180aC("", ((C05T) c0k9.A03.get(i2))._constructor.getParameterTypes());
                        }
                    }
                    C04180aC c04180aC = new C04180aC("", constructor2.getParameterTypes());
                    int i3 = 0;
                    while (true) {
                        if (i3 >= size) {
                            break;
                        }
                        if (c04180aC.equals(c04180aCArr[i3])) {
                            AbstractC007508y abstractC007508y = (AbstractC007508y) c0k9.A03.get(i3);
                            c0k9.A07(abstractC007508y, constructor2.getDeclaredAnnotations());
                            Annotation[][] parameterAnnotations = constructor2.getParameterAnnotations();
                            int length2 = parameterAnnotations.length;
                            for (int i4 = 0; i4 < length2; i4++) {
                                for (Annotation annotation : parameterAnnotations[i4]) {
                                    abstractC007508y.A0T(annotation, i4);
                                }
                            }
                        } else {
                            i3++;
                        }
                    }
                }
            }
        }
        C0LR c0lr = c0k9.A07;
        if (c0lr != null) {
            C05T c05t2 = c0k9.A00;
            if (c05t2 != null && c0lr.A0q(c05t2)) {
                c0k9.A00 = null;
            }
            List list2 = c0k9.A03;
            if (list2 != null) {
                int size2 = list2.size();
                while (true) {
                    size2--;
                    if (size2 < 0) {
                        break;
                    } else if (c0lr.A0q((C0K8) c0k9.A03.get(size2))) {
                        c0k9.A03.remove(size2);
                    }
                }
            }
        }
        for (Method method : cls.getDeclaredMethods()) {
            if (Modifier.isStatic(method.getModifiers())) {
                if (arrayList == null) {
                    arrayList = AnonymousClass001.A0Q(8);
                }
                if (c0lr == null) {
                    c0k7 = new C0K7();
                    int length3 = method.getParameterTypes().length;
                    if (length3 == 0) {
                        c0k7Arr = A0C;
                    } else {
                        c0k7Arr = new C0K7[length3];
                        int i5 = 0;
                        do {
                            c0k7Arr[i5] = new C0K7();
                            i5++;
                        } while (i5 < length3);
                    }
                } else {
                    Annotation[] declaredAnnotations = method.getDeclaredAnnotations();
                    c0k7 = new C0K7();
                    c0k9.A0B(c0k7, declaredAnnotations);
                    Annotation[][] parameterAnnotations2 = method.getParameterAnnotations();
                    int length4 = parameterAnnotations2.length;
                    c0k7Arr = new C0K7[length4];
                    for (int i6 = 0; i6 < length4; i6++) {
                        Annotation[] annotationArr = parameterAnnotations2[i6];
                        C0K7 c0k72 = new C0K7();
                        c0k9.A0B(c0k72, annotationArr);
                        c0k7Arr[i6] = c0k72;
                    }
                }
                arrayList.add(new C05S(c0k7, method, c0k7Arr));
            }
        }
        if (arrayList == null) {
            c0k9.A04 = Collections.emptyList();
        } else {
            c0k9.A04 = arrayList;
            if (cls2 != null) {
                int size3 = arrayList.size();
                C04180aC[] c04180aCArr2 = null;
                for (Method method2 : cls2.getDeclaredMethods()) {
                    if (Modifier.isStatic(method2.getModifiers()) && method2.getParameterTypes().length != 0) {
                        if (c04180aCArr2 == null) {
                            c04180aCArr2 = new C04180aC[size3];
                            for (int i7 = 0; i7 < size3; i7++) {
                                c04180aCArr2[i7] = new C04180aC(((C05S) c0k9.A04.get(i7)).A00);
                            }
                        }
                        C04180aC c04180aC2 = new C04180aC(method2);
                        int i8 = 0;
                        while (true) {
                            if (i8 >= size3) {
                                break;
                            }
                            if (c04180aC2.equals(c04180aCArr2[i8])) {
                                AbstractC007508y abstractC007508y2 = (AbstractC007508y) c0k9.A04.get(i8);
                                c0k9.A07(abstractC007508y2, method2.getDeclaredAnnotations());
                                Annotation[][] parameterAnnotations3 = method2.getParameterAnnotations();
                                int length5 = parameterAnnotations3.length;
                                for (int i9 = 0; i9 < length5; i9++) {
                                    for (Annotation annotation2 : parameterAnnotations3[i9]) {
                                        abstractC007508y2.A0T(annotation2, i9);
                                    }
                                }
                            } else {
                                i8++;
                            }
                        }
                    }
                }
            }
            if (c0lr != null) {
                int size4 = c0k9.A04.size();
                while (true) {
                    size4--;
                    if (size4 < 0) {
                        break;
                    } else if (c0lr.A0q((C0K8) c0k9.A04.get(size4))) {
                        c0k9.A04.remove(size4);
                    }
                }
            }
        }
        c0k9.A06 = true;
    }

    public static void A05(C0K9 c0k9) {
        LinkedHashMap linkedHashMap;
        Class A2T;
        C04220aG c04220aG = new C04220aG();
        c0k9.A01 = c04220aG;
        C04220aG c04220aG2 = new C04220aG();
        Class cls = c0k9.A09;
        c0k9.A08(c04220aG, c04220aG2, cls, c0k9.A0A);
        for (Class cls2 : c0k9.A0B) {
            InterfaceC04210aF interfaceC04210aF = c0k9.A08;
            c0k9.A08(c0k9.A01, c04220aG2, cls2, interfaceC04210aF == null ? null : interfaceC04210aF.A2T(cls2));
        }
        InterfaceC04210aF interfaceC04210aF2 = c0k9.A08;
        if (interfaceC04210aF2 != null && (A2T = interfaceC04210aF2.A2T(Object.class)) != null) {
            c0k9.A09(c0k9.A01, c04220aG2, cls, A2T);
        }
        if (c0k9.A07 == null || (linkedHashMap = c04220aG2.A00) == null || linkedHashMap.size() == 0) {
            return;
        }
        Iterator it = c04220aG2.iterator();
        while (it.hasNext()) {
            C05S c05s = (C05S) it.next();
            try {
                Method method = c05s.A00;
                String name = method.getName();
                Class<?>[] clsArr = c05s._paramClasses;
                if (clsArr == null) {
                    clsArr = method.getParameterTypes();
                    c05s._paramClasses = clsArr;
                }
                Method declaredMethod = Object.class.getDeclaredMethod(name, clsArr);
                if (declaredMethod != null) {
                    C05S A01 = c0k9.A01(declaredMethod);
                    c0k9.A07(A01, method.getDeclaredAnnotations());
                    c0k9.A01.A00(A01);
                }
            } catch (Exception unused) {
            }
        }
    }

    private void A06(C0K8 c0k8, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                C0LR c0lr = this.A07;
                if (c0lr == null || !c0lr.A0u(annotation)) {
                    c0k8.A00.A00(annotation);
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
                    A06(c0k8, (Annotation[]) it.next());
                }
            }
        }
    }

    private void A07(C0K8 c0k8, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                C0LR c0lr = this.A07;
                if (c0lr == null || !c0lr.A0u(annotation)) {
                    C0K7 c0k7 = c0k8.A00;
                    HashMap hashMap = c0k7.A00;
                    if (hashMap == null) {
                        hashMap = AnonymousClass000.A0j();
                        c0k7.A00 = hashMap;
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
                    A07(c0k8, (Annotation[]) it.next());
                }
            }
        }
    }

    private final void A08(C04220aG c04220aG, C04220aG c04220aG2, Class cls, Class cls2) {
        C05S c05s;
        C05S c05s2;
        if (cls2 != null) {
            A09(c04220aG, c04220aG2, cls, cls2);
        }
        if (cls != null) {
            for (Method method : cls.getDeclaredMethods()) {
                if (!Modifier.isStatic(method.getModifiers()) && !method.isSynthetic() && !method.isBridge() && method.getParameterTypes().length <= 2) {
                    LinkedHashMap linkedHashMap = c04220aG.A00;
                    if (linkedHashMap == null || (c05s2 = (C05S) linkedHashMap.get(new C04180aC(method))) == null) {
                        C05S A01 = A01(method);
                        c04220aG.A00(A01);
                        LinkedHashMap linkedHashMap2 = c04220aG2.A00;
                        if (linkedHashMap2 != null && (c05s = (C05S) linkedHashMap2.remove(new C04180aC(method))) != null) {
                            A07(A01, c05s.A00.getDeclaredAnnotations());
                        }
                    } else {
                        A06(c05s2, method.getDeclaredAnnotations());
                        if (c05s2.A00.getDeclaringClass().isInterface() && !method.getDeclaringClass().isInterface()) {
                            c04220aG.A00(new C05S(((C0K8) c05s2).A00, method, c05s2._paramAnnotations));
                        }
                    }
                }
            }
        }
    }

    private final void A0A(C0K7 c0k7, Class cls, Class cls2) {
        if (cls2 != null) {
            A0B(c0k7, cls2.getDeclaredAnnotations());
            ArrayList A0Q = AnonymousClass001.A0Q(8);
            A0C(cls2, cls, A0Q, false);
            Iterator it = A0Q.iterator();
            while (it.hasNext()) {
                A0B(c0k7, ((Class) it.next()).getDeclaredAnnotations());
            }
        }
    }

    private void A0B(C0K7 c0k7, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                C0LR c0lr = this.A07;
                if (c0lr == null || !c0lr.A0u(annotation)) {
                    c0k7.A00(annotation);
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
                    A0B(c0k7, (Annotation[]) it.next());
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

    @Override // X.AbstractC04260aK
    public final Class A0F() {
        return this.A09;
    }

    @Override // X.AbstractC04260aK
    public final String A0G() {
        return this.A09.getName();
    }

    @Override // X.AbstractC04260aK
    public final Annotation A0H(Class cls) {
        if (this.A02 == null) {
            A03(this);
        }
        HashMap hashMap = this.A02.A00;
        if (hashMap == null) {
            return null;
        }
        return (Annotation) hashMap.get(cls);
    }

    @Override // X.AbstractC04260aK
    public final /* bridge */ /* synthetic */ AnnotatedElement A0I() {
        return this.A09;
    }

    @Override // X.AbstractC04260aK
    public final Type A0J() {
        return this.A09;
    }

    public final Iterable A0K() {
        if (this.A05 == null) {
            Map A02 = A02(this.A09);
            if (A02 == null || A02.size() == 0) {
                this.A05 = Collections.emptyList();
            } else {
                ArrayList A0Q = AnonymousClass001.A0Q(A02.size());
                this.A05 = A0Q;
                A0Q.addAll(A02.values());
            }
        }
        return this.A05;
    }

    public final String toString() {
        return C000200j.A0H("[AnnotedClass ", this.A09.getName(), "]");
    }

    private final void A09(C04220aG c04220aG, C04220aG c04220aG2, Class cls, Class cls2) {
        C0K8 c0k8;
        ArrayList A0i = AnonymousClass000.A0i();
        A0i.add(cls2);
        A0C(cls2, cls, A0i, false);
        Iterator it = A0i.iterator();
        while (it.hasNext()) {
            for (Method method : ((Class) it.next()).getDeclaredMethods()) {
                if (!Modifier.isStatic(method.getModifiers()) && !method.isSynthetic() && !method.isBridge() && method.getParameterTypes().length <= 2) {
                    LinkedHashMap linkedHashMap = c04220aG.A00;
                    if (linkedHashMap == null || (c0k8 = (C0K8) linkedHashMap.get(new C04180aC(method))) == null) {
                        c04220aG2.A00(A01(method));
                    } else {
                        A06(c0k8, method.getDeclaredAnnotations());
                    }
                }
            }
        }
    }
}
