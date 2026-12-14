package kotlin;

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
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.LinkedList;
import java.util.List;
import java.util.Map;

/* renamed from: X.0pl, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0pl extends AbstractC07231Br {
    public static final C07281Bw[] A0C = new C07281Bw[0];
    public AnonymousClass079 A00;
    public C07271Bv A01;
    public List<AnonymousClass079> A02;
    public List<AnonymousClass078> A03;
    public List<C0Gg> A04;
    public boolean A05 = false;
    public C07281Bw A06;
    public final C0qI A07;
    public final InterfaceC07301By A08;
    public final Class<?> A09;
    public final Class<?> A0A;
    public final List<Class<?>> A0B;

    public C0pl(C0qI c0qI, InterfaceC07301By interfaceC07301By, Class cls, List list) {
        this.A09 = cls;
        this.A0B = list;
        this.A07 = c0qI;
        this.A08 = interfaceC07301By;
        this.A0A = interfaceC07301By == null ? null : interfaceC07301By.A2d(cls);
        this.A06 = null;
    }

    private final Map A03(Class cls) {
        Class<?> A2d;
        C0pk c0pk;
        C07281Bw c07281Bw;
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
                        String name = field.getName();
                        if (this.A07 == null) {
                            c07281Bw = new C07281Bw();
                        } else {
                            Annotation[] declaredAnnotations = field.getDeclaredAnnotations();
                            c07281Bw = new C07281Bw();
                            A0C(c07281Bw, declaredAnnotations);
                        }
                        map.put(name, new C0Gg(c07281Bw, field));
                    }
                }
            }
            InterfaceC07301By interfaceC07301By = this.A08;
            if (interfaceC07301By != null && (A2d = interfaceC07301By.A2d(cls)) != null) {
                ArrayList A0m = AnonymousClass001.A0m();
                A0m.add(A2d);
                A0D(A2d, superclass, A0m, false);
                Iterator it = A0m.iterator();
                while (it.hasNext()) {
                    for (Field field2 : ((Class) it.next()).getDeclaredFields()) {
                        if (!field2.isSynthetic()) {
                            int modifiers2 = field2.getModifiers();
                            if (!Modifier.isStatic(modifiers2) && !Modifier.isTransient(modifiers2) && (c0pk = (C0pk) map.get(field2.getName())) != null) {
                                A08(c0pk, field2.getDeclaredAnnotations());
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
        r3 = new kotlin.C07281Bw[r4];
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:0x004e, code lost:
    
        if (r2 >= r4) goto L38;
     */
    /* JADX WARN: Code restructure failed: missing block: B:24:0x0050, code lost:
    
        r1 = r5[r2];
        r0 = new kotlin.C07281Bw();
        A0C(r0, r1);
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
    private final kotlin.AnonymousClass079 A01(java.lang.reflect.Constructor<?> r8, boolean r9) {
        /*
            r7 = this;
            X.0qI r0 = r7.A07
            if (r0 != 0) goto L27
            X.1Bw r4 = new X.1Bw
            r4.<init>()
            java.lang.Class[] r0 = r8.getParameterTypes()
            int r3 = r0.length
            if (r3 != 0) goto L18
            X.1Bw[] r2 = kotlin.C0pl.A0C
        L12:
            X.079 r1 = new X.079
            r1.<init>(r4, r8, r2)
            return r1
        L18:
            X.1Bw[] r2 = new kotlin.C07281Bw[r3]
            r1 = 0
        L1b:
            X.1Bw r0 = new X.1Bw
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
            X.1Bw[] r3 = new kotlin.C07281Bw[r4]
        L4e:
            if (r2 >= r4) goto La7
            r1 = r5[r2]
            X.1Bw r0 = new X.1Bw
            r0.<init>()
            r7.A0C(r0, r1)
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
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0j(r0)
            java.lang.Class r0 = r8.getDeclaringClass()
            kotlin.AnonymousClass001.A1C(r0, r1)
            java.lang.String r0 = " has mismatch: "
            r1.append(r0)
            r1.append(r3)
            java.lang.String r0 = " parameters; "
            r1.append(r0)
            r1.append(r4)
            java.lang.String r0 = " sets of annotations"
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r0, r1)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
            throw r0
        L93:
            X.1Bw[] r3 = new kotlin.C07281Bw[r4]
            r2 = 0
        L96:
            if (r2 >= r4) goto La7
            r1 = r6[r2]
            X.1Bw r0 = new X.1Bw
            r0.<init>()
            r7.A0C(r0, r1)
            r3[r2] = r0
            int r2 = r2 + 1
            goto L96
        La7:
            java.lang.annotation.Annotation[] r1 = r8.getDeclaredAnnotations()
            X.1Bw r0 = new X.1Bw
            r0.<init>()
            r7.A0C(r0, r1)
            X.079 r1 = new X.079
            r1.<init>(r0, r8, r3)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0pl.A01(java.lang.reflect.Constructor, boolean):X.079");
    }

    private final AnonymousClass078 A02(Method method) {
        C07281Bw c07281Bw;
        if (this.A07 == null) {
            c07281Bw = new C07281Bw();
        } else {
            Annotation[] declaredAnnotations = method.getDeclaredAnnotations();
            c07281Bw = new C07281Bw();
            A0C(c07281Bw, declaredAnnotations);
        }
        return new AnonymousClass078(c07281Bw, method, null);
    }

    private void A04() {
        C07281Bw c07281Bw = new C07281Bw();
        this.A06 = c07281Bw;
        if (this.A07 != null) {
            Class<?> cls = this.A0A;
            if (cls != null) {
                A0B(c07281Bw, this.A09, cls);
            }
            A0C(this.A06, this.A09.getDeclaredAnnotations());
            for (Class<?> cls2 : this.A0B) {
                C07281Bw c07281Bw2 = this.A06;
                InterfaceC07301By interfaceC07301By = this.A08;
                if (interfaceC07301By != null) {
                    A0B(c07281Bw2, cls2, interfaceC07301By.A2d(cls2));
                }
                A0C(this.A06, cls2.getDeclaredAnnotations());
            }
            C07281Bw c07281Bw3 = this.A06;
            InterfaceC07301By interfaceC07301By2 = this.A08;
            if (interfaceC07301By2 != null) {
                A0B(c07281Bw3, Object.class, interfaceC07301By2.A2d(Object.class));
            }
        }
    }

    public static void A05(C0pl c0pl) {
        C07281Bw c07281Bw;
        C07281Bw[] c07281BwArr;
        Class<?> cls = c0pl.A09;
        Constructor<?>[] declaredConstructors = cls.getDeclaredConstructors();
        int length = declaredConstructors.length;
        ArrayList arrayList = null;
        List<AnonymousClass079> list = null;
        for (Constructor<?> constructor : declaredConstructors) {
            if (constructor.getParameterTypes().length == 0) {
                c0pl.A00 = c0pl.A01(constructor, true);
            } else {
                if (list == null) {
                    list = AnonymousClass001.A0n(Math.max(10, length));
                }
                list.add(c0pl.A01(constructor, false));
            }
        }
        if (list == null) {
            list = Collections.emptyList();
        }
        c0pl.A02 = list;
        Class<?> cls2 = c0pl.A0A;
        if (cls2 != null && (c0pl.A00 != null || !list.isEmpty())) {
            List<AnonymousClass079> list2 = c0pl.A02;
            int size = list2 == null ? 0 : list2.size();
            C1C1[] c1c1Arr = null;
            for (Constructor<?> constructor2 : cls2.getDeclaredConstructors()) {
                if (constructor2.getParameterTypes().length == 0) {
                    C0pk c0pk = c0pl.A00;
                    if (c0pk != null) {
                        c0pl.A08(c0pk, constructor2.getDeclaredAnnotations());
                    }
                } else {
                    if (c1c1Arr == null) {
                        c1c1Arr = new C1C1[size];
                        for (int i = 0; i < size; i++) {
                            c1c1Arr[i] = new C1C1("", c0pl.A02.get(i)._constructor.getParameterTypes());
                        }
                    }
                    C1C1 c1c1 = new C1C1("", constructor2.getParameterTypes());
                    int i2 = 0;
                    while (true) {
                        if (i2 >= size) {
                            break;
                        }
                        if (c1c1.equals(c1c1Arr[i2])) {
                            AnonymousClass079 anonymousClass079 = c0pl.A02.get(i2);
                            c0pl.A08(anonymousClass079, constructor2.getDeclaredAnnotations());
                            Annotation[][] parameterAnnotations = constructor2.getParameterAnnotations();
                            int length2 = parameterAnnotations.length;
                            for (int i3 = 0; i3 < length2; i3++) {
                                for (Annotation annotation : parameterAnnotations[i3]) {
                                    anonymousClass079.A0Y(annotation, i3);
                                }
                            }
                        } else {
                            i2++;
                        }
                    }
                }
            }
        }
        C0qI c0qI = c0pl.A07;
        if (c0qI != null) {
            AnonymousClass079 anonymousClass0792 = c0pl.A00;
            if (anonymousClass0792 != null && c0qI.A0t(anonymousClass0792)) {
                c0pl.A00 = null;
            }
            List<AnonymousClass079> list3 = c0pl.A02;
            if (list3 != null) {
                int size2 = list3.size();
                while (true) {
                    size2--;
                    if (size2 < 0) {
                        break;
                    } else if (c0qI.A0t(c0pl.A02.get(size2))) {
                        c0pl.A02.remove(size2);
                    }
                }
            }
        }
        for (Method method : cls.getDeclaredMethods()) {
            if (Modifier.isStatic(method.getModifiers())) {
                if (arrayList == null) {
                    arrayList = AnonymousClass001.A0n(8);
                }
                if (c0qI == null) {
                    c07281Bw = new C07281Bw();
                    int length3 = method.getParameterTypes().length;
                    if (length3 == 0) {
                        c07281BwArr = A0C;
                    } else {
                        c07281BwArr = new C07281Bw[length3];
                        int i4 = 0;
                        do {
                            c07281BwArr[i4] = new C07281Bw();
                            i4++;
                        } while (i4 < length3);
                    }
                } else {
                    Annotation[] declaredAnnotations = method.getDeclaredAnnotations();
                    c07281Bw = new C07281Bw();
                    c0pl.A0C(c07281Bw, declaredAnnotations);
                    Annotation[][] parameterAnnotations2 = method.getParameterAnnotations();
                    int length4 = parameterAnnotations2.length;
                    c07281BwArr = new C07281Bw[length4];
                    for (int i5 = 0; i5 < length4; i5++) {
                        Annotation[] annotationArr = parameterAnnotations2[i5];
                        C07281Bw c07281Bw2 = new C07281Bw();
                        c0pl.A0C(c07281Bw2, annotationArr);
                        c07281BwArr[i5] = c07281Bw2;
                    }
                }
                arrayList.add(new AnonymousClass078(c07281Bw, method, c07281BwArr));
            }
        }
        if (arrayList == null) {
            c0pl.A03 = Collections.emptyList();
        } else {
            c0pl.A03 = arrayList;
            if (cls2 != null) {
                int size3 = arrayList.size();
                C1C1[] c1c1Arr2 = null;
                for (Method method2 : cls2.getDeclaredMethods()) {
                    if (Modifier.isStatic(method2.getModifiers()) && method2.getParameterTypes().length != 0) {
                        if (c1c1Arr2 == null) {
                            c1c1Arr2 = new C1C1[size3];
                            for (int i6 = 0; i6 < size3; i6++) {
                                c1c1Arr2[i6] = new C1C1(c0pl.A03.get(i6).A00);
                            }
                        }
                        C1C1 c1c12 = new C1C1(method2);
                        int i7 = 0;
                        while (true) {
                            if (i7 >= size3) {
                                break;
                            }
                            if (c1c12.equals(c1c1Arr2[i7])) {
                                AnonymousClass078 anonymousClass078 = c0pl.A03.get(i7);
                                c0pl.A08(anonymousClass078, method2.getDeclaredAnnotations());
                                Annotation[][] parameterAnnotations3 = method2.getParameterAnnotations();
                                int length5 = parameterAnnotations3.length;
                                for (int i8 = 0; i8 < length5; i8++) {
                                    for (Annotation annotation2 : parameterAnnotations3[i8]) {
                                        anonymousClass078.A0Y(annotation2, i8);
                                    }
                                }
                            } else {
                                i7++;
                            }
                        }
                    }
                }
            }
            if (c0qI != null) {
                int size4 = c0pl.A03.size();
                while (true) {
                    size4--;
                    if (size4 < 0) {
                        break;
                    } else if (c0qI.A0t(c0pl.A03.get(size4))) {
                        c0pl.A03.remove(size4);
                    }
                }
            }
        }
        c0pl.A05 = true;
    }

    public static void A06(C0pl c0pl) {
        LinkedHashMap<C1C1, AnonymousClass078> linkedHashMap;
        Class<?> A2d;
        C07271Bv c07271Bv = new C07271Bv();
        c0pl.A01 = c07271Bv;
        C07271Bv c07271Bv2 = new C07271Bv();
        Class<?> cls = c0pl.A09;
        c0pl.A09(c07271Bv, c07271Bv2, cls, c0pl.A0A);
        for (Class<?> cls2 : c0pl.A0B) {
            InterfaceC07301By interfaceC07301By = c0pl.A08;
            c0pl.A09(c0pl.A01, c07271Bv2, cls2, interfaceC07301By == null ? null : interfaceC07301By.A2d(cls2));
        }
        InterfaceC07301By interfaceC07301By2 = c0pl.A08;
        if (interfaceC07301By2 != null && (A2d = interfaceC07301By2.A2d(Object.class)) != null) {
            c0pl.A0A(c0pl.A01, c07271Bv2, cls, A2d);
        }
        if (c0pl.A07 == null || (linkedHashMap = c07271Bv2.A00) == null || linkedHashMap.size() == 0) {
            return;
        }
        Iterator<AnonymousClass078> it = c07271Bv2.iterator();
        while (it.hasNext()) {
            AnonymousClass078 next = it.next();
            try {
                Method method = next.A00;
                String name = method.getName();
                Class<?>[] clsArr = next._paramClasses;
                if (clsArr == null) {
                    clsArr = method.getParameterTypes();
                    next._paramClasses = clsArr;
                }
                Method declaredMethod = Object.class.getDeclaredMethod(name, clsArr);
                if (declaredMethod != null) {
                    AnonymousClass078 A02 = c0pl.A02(declaredMethod);
                    c0pl.A08(A02, method.getDeclaredAnnotations());
                    c0pl.A01.A00(A02);
                }
            } catch (Exception unused) {
            }
        }
    }

    private void A07(C0pk c0pk, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                C0qI c0qI = this.A07;
                if (c0qI == null || !c0qI.A0x(annotation)) {
                    c0pk.A0P(annotation);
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
                    A07(c0pk, (Annotation[]) it.next());
                }
            }
        }
    }

    private void A08(C0pk c0pk, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                C0qI c0qI = this.A07;
                if (c0qI == null || !c0qI.A0x(annotation)) {
                    c0pk.A0Q(annotation);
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
                    A08(c0pk, (Annotation[]) it.next());
                }
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/1Bv;Ljava/lang/Class<*>;LX/1Bv;)V */
    private final void A09(C07271Bv c07271Bv, C07271Bv c07271Bv2, Class cls, Class cls2) {
        AnonymousClass078 remove;
        AnonymousClass078 anonymousClass078;
        if (cls2 != null) {
            A0A(c07271Bv, c07271Bv2, cls, cls2);
        }
        if (cls != null) {
            for (Method method : cls.getDeclaredMethods()) {
                if (!Modifier.isStatic(method.getModifiers()) && !method.isSynthetic() && !method.isBridge() && method.getParameterTypes().length <= 2) {
                    LinkedHashMap<C1C1, AnonymousClass078> linkedHashMap = c07271Bv.A00;
                    if (linkedHashMap == null || (anonymousClass078 = linkedHashMap.get(new C1C1(method))) == null) {
                        AnonymousClass078 A02 = A02(method);
                        c07271Bv.A00(A02);
                        LinkedHashMap<C1C1, AnonymousClass078> linkedHashMap2 = c07271Bv2.A00;
                        if (linkedHashMap2 != null && (remove = linkedHashMap2.remove(new C1C1(method))) != null) {
                            A08(A02, remove.A00.getDeclaredAnnotations());
                        }
                    } else {
                        A07(anonymousClass078, method.getDeclaredAnnotations());
                        if (anonymousClass078.A00.getDeclaringClass().isInterface() && !method.getDeclaringClass().isInterface()) {
                            c07271Bv.A00(anonymousClass078.A0b(method));
                        }
                    }
                }
            }
        }
    }

    private final void A0B(C07281Bw c07281Bw, Class<?> cls, Class<?> cls2) {
        if (cls2 != null) {
            A0C(c07281Bw, cls2.getDeclaredAnnotations());
            ArrayList A0n = AnonymousClass001.A0n(8);
            A0D(cls2, cls, A0n, false);
            Iterator it = A0n.iterator();
            while (it.hasNext()) {
                A0C(c07281Bw, ((Class) it.next()).getDeclaredAnnotations());
            }
        }
    }

    private void A0C(C07281Bw c07281Bw, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                C0qI c0qI = this.A07;
                if (c0qI == null || !c0qI.A0x(annotation)) {
                    c07281Bw.A04(annotation);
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
                    A0C(c07281Bw, (Annotation[]) it.next());
                }
            }
        }
    }

    public static void A0D(Class<?> cls, Class<?> cls2, Collection<Class<?>> collection, boolean z) {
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

    @Override // kotlin.AbstractC07231Br
    public final String A0G() {
        return this.A09.getName();
    }

    @Override // kotlin.AbstractC07231Br
    public final <A extends Annotation> A A0H(Class<A> cls) {
        if (this.A06 == null) {
            A04();
        }
        return (A) this.A06.A02(cls);
    }

    public final C1vU A0K() {
        if (this.A06 == null) {
            A04();
        }
        return this.A06;
    }

    public final Iterable<C0Gg> A0L() {
        if (this.A04 == null) {
            Map A03 = A03(this.A09);
            if (A03 == null || A03.size() == 0) {
                this.A04 = Collections.emptyList();
            } else {
                ArrayList A0n = AnonymousClass001.A0n(A03.size());
                this.A04 = A0n;
                A0n.addAll(A03.values());
            }
        }
        return this.A04;
    }

    public final boolean A0M() {
        if (this.A06 == null) {
            A04();
        }
        return AnonymousClass001.A1R(this.A06.A01());
    }

    public final String toString() {
        return C03K.A0C("[AnnotedClass ", this.A09.getName(), "]");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0qI;LX/1By;)LX/0pl; */
    public static C0pl A00(C0qI c0qI, InterfaceC07301By interfaceC07301By, Class cls) {
        return new C0pl(c0qI, interfaceC07301By, cls, Collections.emptyList());
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/1Bv;Ljava/lang/Class<*>;LX/1Bv;)V */
    private final void A0A(C07271Bv c07271Bv, C07271Bv c07271Bv2, Class cls, Class cls2) {
        AnonymousClass078 anonymousClass078;
        ArrayList A0m = AnonymousClass001.A0m();
        A0m.add(cls2);
        A0D(cls2, cls, A0m, false);
        Iterator it = A0m.iterator();
        while (it.hasNext()) {
            for (Method method : ((Class) it.next()).getDeclaredMethods()) {
                if (!Modifier.isStatic(method.getModifiers()) && !method.isSynthetic() && !method.isBridge() && method.getParameterTypes().length <= 2) {
                    LinkedHashMap<C1C1, AnonymousClass078> linkedHashMap = c07271Bv.A00;
                    if (linkedHashMap == null || (anonymousClass078 = linkedHashMap.get(new C1C1(method))) == null) {
                        c07271Bv2.A00(A02(method));
                    } else {
                        A07(anonymousClass078, method.getDeclaredAnnotations());
                    }
                }
            }
        }
    }

    @Override // kotlin.AbstractC07231Br
    public final Class<?> A0F() {
        return this.A09;
    }

    @Override // kotlin.AbstractC07231Br
    public final /* bridge */ /* synthetic */ AnnotatedElement A0I() {
        return this.A09;
    }

    @Override // kotlin.AbstractC07231Br
    public final Type A0J() {
        return this.A09;
    }
}
