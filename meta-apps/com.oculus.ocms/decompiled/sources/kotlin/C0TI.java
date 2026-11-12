package kotlin;

import java.lang.annotation.Annotation;
import java.lang.reflect.AnnotatedElement;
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

/* renamed from: X.0TI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TI extends AbstractC02740Va {
    public static final C0TG[] A0C = new C0TG[0];
    public C08C A00;
    public C03040Yj A01;
    public C0TG A02;
    public List<C08C> A03;
    public List<C08B> A04;
    public List<C0CV> A05;
    public boolean A06 = false;
    public final AbstractC02480To A07;
    public final InterfaceC03050Yk A08;
    public final Class<?> A09;
    public final Class<?> A0A;
    public final List<Class<?>> A0B;

    public C0TI(AbstractC02480To abstractC02480To, InterfaceC03050Yk interfaceC03050Yk, Class cls, List list) {
        this.A09 = cls;
        this.A0B = list;
        this.A07 = abstractC02480To;
        this.A08 = interfaceC03050Yk;
        this.A0A = interfaceC03050Yk == null ? null : interfaceC03050Yk.A2R(cls);
        this.A02 = null;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0To;LX/0Yk;)LX/0TI; */
    public static C0TI A00(AbstractC02480To abstractC02480To, InterfaceC03050Yk interfaceC03050Yk, Class cls) {
        ArrayList arrayListA0d = AnonymousClass000.A0d(8);
        A0D(cls, null, arrayListA0d, false);
        return new C0TI(abstractC02480To, interfaceC03050Yk, cls, arrayListA0d);
    }

    private final Map A03(Class cls) {
        Class<?> clsA2R;
        C0TH c0th;
        C0TG c0tg;
        Map mapA03 = null;
        Class superclass = cls.getSuperclass();
        if (superclass != null) {
            mapA03 = A03(superclass);
            for (Field field : cls.getDeclaredFields()) {
                if (!field.isSynthetic()) {
                    int modifiers = field.getModifiers();
                    if (!Modifier.isStatic(modifiers) && !Modifier.isTransient(modifiers)) {
                        if (mapA03 == null) {
                            mapA03 = new LinkedHashMap();
                        }
                        String name = field.getName();
                        if (this.A07 == null) {
                            c0tg = new C0TG();
                        } else {
                            Annotation[] declaredAnnotations = field.getDeclaredAnnotations();
                            c0tg = new C0TG();
                            A0C(c0tg, declaredAnnotations);
                        }
                        mapA03.put(name, new C0CV(c0tg, field));
                    }
                }
            }
            InterfaceC03050Yk interfaceC03050Yk = this.A08;
            if (interfaceC03050Yk != null && (clsA2R = interfaceC03050Yk.A2R(cls)) != null) {
                ArrayList arrayListA0c = AnonymousClass000.A0c();
                arrayListA0c.add(clsA2R);
                A0D(clsA2R, superclass, arrayListA0c, false);
                Iterator it = arrayListA0c.iterator();
                while (it.hasNext()) {
                    for (Field field2 : ((Class) it.next()).getDeclaredFields()) {
                        if (!field2.isSynthetic()) {
                            int modifiers2 = field2.getModifiers();
                            if (!Modifier.isStatic(modifiers2) && !Modifier.isTransient(modifiers2) && (c0th = (C0TH) mapA03.get(field2.getName())) != null) {
                                A08(c0th, field2.getDeclaredAnnotations());
                            }
                        }
                    }
                }
            }
        }
        return mapA03;
    }

    private final C08B A02(Method method) {
        C0TG c0tg;
        if (this.A07 == null) {
            c0tg = new C0TG();
        } else {
            Annotation[] declaredAnnotations = method.getDeclaredAnnotations();
            c0tg = new C0TG();
            A0C(c0tg, declaredAnnotations);
        }
        return new C08B(c0tg, method, null);
    }

    public static void A04(C0TI c0ti) {
        C0TG c0tg = new C0TG();
        c0ti.A02 = c0tg;
        if (c0ti.A07 != null) {
            Class<?> cls = c0ti.A0A;
            if (cls != null) {
                c0ti.A0B(c0tg, c0ti.A09, cls);
            }
            c0ti.A0C(c0ti.A02, c0ti.A09.getDeclaredAnnotations());
            for (Class<?> cls2 : c0ti.A0B) {
                C0TG c0tg2 = c0ti.A02;
                InterfaceC03050Yk interfaceC03050Yk = c0ti.A08;
                if (interfaceC03050Yk != null) {
                    c0ti.A0B(c0tg2, cls2, interfaceC03050Yk.A2R(cls2));
                }
                c0ti.A0C(c0ti.A02, cls2.getDeclaredAnnotations());
            }
            C0TG c0tg3 = c0ti.A02;
            InterfaceC03050Yk interfaceC03050Yk2 = c0ti.A08;
            if (interfaceC03050Yk2 != null) {
                c0ti.A0B(c0tg3, Object.class, interfaceC03050Yk2.A2R(Object.class));
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x00c3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A05(kotlin.C0TI r18) {
        /*
            Method dump skipped, instructions count: 776
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0TI.A05(X.0TI):void");
    }

    public static void A06(C0TI c0ti) throws NoSuchMethodException, SecurityException {
        LinkedHashMap<C0ZY, C08B> linkedHashMap;
        Class<?> clsA2R;
        C03040Yj c03040Yj = new C03040Yj();
        c0ti.A01 = c03040Yj;
        C03040Yj c03040Yj2 = new C03040Yj();
        Class<?> cls = c0ti.A09;
        c0ti.A09(c03040Yj, c03040Yj2, cls, c0ti.A0A);
        for (Class<?> cls2 : c0ti.A0B) {
            InterfaceC03050Yk interfaceC03050Yk = c0ti.A08;
            c0ti.A09(c0ti.A01, c03040Yj2, cls2, interfaceC03050Yk == null ? null : interfaceC03050Yk.A2R(cls2));
        }
        InterfaceC03050Yk interfaceC03050Yk2 = c0ti.A08;
        if (interfaceC03050Yk2 != null && (clsA2R = interfaceC03050Yk2.A2R(Object.class)) != null) {
            c0ti.A0A(c0ti.A01, c03040Yj2, cls, clsA2R);
        }
        if (c0ti.A07 == null || (linkedHashMap = c03040Yj2.A00) == null || linkedHashMap.size() == 0) {
            return;
        }
        Iterator<C08B> it = c03040Yj2.iterator();
        while (it.hasNext()) {
            C08B next = it.next();
            try {
                Method method = next.A00;
                String name = method.getName();
                Class<?>[] parameterTypes = next._paramClasses;
                if (parameterTypes == null) {
                    parameterTypes = method.getParameterTypes();
                    next._paramClasses = parameterTypes;
                }
                Method declaredMethod = Object.class.getDeclaredMethod(name, parameterTypes);
                if (declaredMethod != null) {
                    C08B c08bA02 = c0ti.A02(declaredMethod);
                    c0ti.A08(c08bA02, method.getDeclaredAnnotations());
                    c0ti.A01.A00(c08bA02);
                }
            } catch (Exception unused) {
            }
        }
    }

    private void A07(C0TH c0th, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                AbstractC02480To abstractC02480To = this.A07;
                if (abstractC02480To == null || !abstractC02480To.A0f(annotation)) {
                    c0th.A00.A00(annotation);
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
                    A07(c0th, (Annotation[]) it.next());
                }
            }
        }
    }

    private void A08(C0TH c0th, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                AbstractC02480To abstractC02480To = this.A07;
                if (abstractC02480To == null || !abstractC02480To.A0f(annotation)) {
                    C0TG c0tg = c0th.A00;
                    HashMap<Class<? extends Annotation>, Annotation> mapA0e = c0tg.A00;
                    if (mapA0e == null) {
                        mapA0e = AnonymousClass000.A0e();
                        c0tg.A00 = mapA0e;
                    }
                    mapA0e.put(annotation.annotationType(), annotation);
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
                    A08(c0th, (Annotation[]) it.next());
                }
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0Yj;Ljava/lang/Class<*>;LX/0Yj;)V */
    private final void A09(C03040Yj c03040Yj, C03040Yj c03040Yj2, Class cls, Class cls2) throws SecurityException {
        C08B c08bRemove;
        C08B c08b;
        if (cls2 != null) {
            A0A(c03040Yj, c03040Yj2, cls, cls2);
        }
        if (cls != null) {
            for (Method method : cls.getDeclaredMethods()) {
                if (!Modifier.isStatic(method.getModifiers()) && !method.isSynthetic() && !method.isBridge() && method.getParameterTypes().length <= 2) {
                    LinkedHashMap<C0ZY, C08B> linkedHashMap = c03040Yj.A00;
                    if (linkedHashMap == null || (c08b = linkedHashMap.get(new C0ZY(method))) == null) {
                        C08B c08bA02 = A02(method);
                        c03040Yj.A00(c08bA02);
                        LinkedHashMap<C0ZY, C08B> linkedHashMap2 = c03040Yj2.A00;
                        if (linkedHashMap2 != null && (c08bRemove = linkedHashMap2.remove(new C0ZY(method))) != null) {
                            A08(c08bA02, c08bRemove.A00.getDeclaredAnnotations());
                        }
                    } else {
                        A07(c08b, method.getDeclaredAnnotations());
                        if (c08b.A00.getDeclaringClass().isInterface() && !method.getDeclaringClass().isInterface()) {
                            c03040Yj.A00(new C08B(((C0TH) c08b).A00, method, c08b._paramAnnotations));
                        }
                    }
                }
            }
        }
    }

    private final void A0B(C0TG c0tg, Class<?> cls, Class<?> cls2) {
        if (cls2 != null) {
            A0C(c0tg, cls2.getDeclaredAnnotations());
            ArrayList arrayListA0d = AnonymousClass000.A0d(8);
            A0D(cls2, cls, arrayListA0d, false);
            Iterator it = arrayListA0d.iterator();
            while (it.hasNext()) {
                A0C(c0tg, ((Class) it.next()).getDeclaredAnnotations());
            }
        }
    }

    private void A0C(C0TG c0tg, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedList = null;
            for (Annotation annotation : annotationArr) {
                AbstractC02480To abstractC02480To = this.A07;
                if (abstractC02480To == null || !abstractC02480To.A0f(annotation)) {
                    c0tg.A00(annotation);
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
                    A0C(c0tg, (Annotation[]) it.next());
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

    @Override // kotlin.AbstractC02740Va
    public final String A0F() {
        return this.A09.getName();
    }

    @Override // kotlin.AbstractC02740Va
    public final <A extends Annotation> A A0G(Class<A> cls) {
        if (this.A02 == null) {
            A04(this);
        }
        HashMap<Class<? extends Annotation>, Annotation> map = this.A02.A00;
        if (map == null) {
            return null;
        }
        return (A) map.get(cls);
    }

    public final Iterable<C0CV> A0J() {
        if (this.A05 == null) {
            Map mapA03 = A03(this.A09);
            if (mapA03 == null || mapA03.size() == 0) {
                this.A05 = Collections.emptyList();
            } else {
                ArrayList arrayListA0d = AnonymousClass000.A0d(mapA03.size());
                this.A05 = arrayListA0d;
                arrayListA0d.addAll(mapA03.values());
            }
        }
        return this.A05;
    }

    public final String toString() {
        return AnonymousClass008.A0C("[AnnotedClass ", this.A09.getName(), "]");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0To;LX/0Yk;)LX/0TI; */
    public static C0TI A01(AbstractC02480To abstractC02480To, InterfaceC03050Yk interfaceC03050Yk, Class cls) {
        return new C0TI(abstractC02480To, interfaceC03050Yk, cls, Collections.emptyList());
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/0Yj;Ljava/lang/Class<*>;LX/0Yj;)V */
    private final void A0A(C03040Yj c03040Yj, C03040Yj c03040Yj2, Class cls, Class cls2) throws SecurityException {
        C08B c08b;
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        arrayListA0c.add(cls2);
        A0D(cls2, cls, arrayListA0c, false);
        Iterator it = arrayListA0c.iterator();
        while (it.hasNext()) {
            for (Method method : ((Class) it.next()).getDeclaredMethods()) {
                if (!Modifier.isStatic(method.getModifiers()) && !method.isSynthetic() && !method.isBridge() && method.getParameterTypes().length <= 2) {
                    LinkedHashMap<C0ZY, C08B> linkedHashMap = c03040Yj.A00;
                    if (linkedHashMap == null || (c08b = linkedHashMap.get(new C0ZY(method))) == null) {
                        c03040Yj2.A00(A02(method));
                    } else {
                        A07(c08b, method.getDeclaredAnnotations());
                    }
                }
            }
        }
    }

    @Override // kotlin.AbstractC02740Va
    public final Class<?> A0E() {
        return this.A09;
    }

    @Override // kotlin.AbstractC02740Va
    public final /* bridge */ /* synthetic */ AnnotatedElement A0H() {
        return this.A09;
    }

    @Override // kotlin.AbstractC02740Va
    public final Type A0I() {
        return this.A09;
    }
}
