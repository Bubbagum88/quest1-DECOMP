package kotlin;

import com.fasterxml.jackson.annotation.JacksonAnnotationsInside;
import java.lang.annotation.Annotation;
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

/* renamed from: X.2Vf, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Vf extends C2XN {
    public static final C2X8[] A0C = new C2X8[0];
    public C2WL A00;
    public C11662Wn A01;
    public C2X8 A02;
    public List<C2WL> A03;
    public List<C2WA> A04;
    public List<C2WG> A05;
    public boolean A06 = false;
    public final C2Vl A07;
    public final InterfaceC11922Ys A08;
    public final Class<?> A09;
    public final Class<?> A0A;
    public final List<Class<?>> A0B;

    public C2Vf(C2Vl c2Vl, InterfaceC11922Ys interfaceC11922Ys, Class cls, List list) {
        this.A09 = cls;
        this.A0B = list;
        this.A07 = c2Vl;
        this.A08 = interfaceC11922Ys;
        this.A0A = interfaceC11922Ys == null ? null : interfaceC11922Ys.A2P(cls);
        this.A02 = null;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/2Vl;LX/2Ys;)LX/2Vf; */
    public static C2Vf A00(C2Vl c2Vl, InterfaceC11922Ys interfaceC11922Ys, Class cls) {
        ArrayList arrayListA0k = AnonymousClass000.A0k(8);
        A0C(cls, null, arrayListA0k, false);
        return new C2Vf(c2Vl, interfaceC11922Ys, cls, arrayListA0k);
    }

    private final Map A02(Class cls) {
        Class<?> clsA2P;
        AbstractC11742Xm abstractC11742Xm;
        C2X8 c2x8;
        Map mapA02 = null;
        Class superclass = cls.getSuperclass();
        if (superclass != null) {
            mapA02 = A02(superclass);
            for (Field field : cls.getDeclaredFields()) {
                if (!field.isSynthetic()) {
                    int modifiers = field.getModifiers();
                    if (!Modifier.isStatic(modifiers) && !Modifier.isTransient(modifiers)) {
                        if (mapA02 == null) {
                            mapA02 = C08540qd.A0r();
                        }
                        String name = field.getName();
                        if (this.A07 == null) {
                            c2x8 = new C2X8();
                        } else {
                            Annotation[] declaredAnnotations = field.getDeclaredAnnotations();
                            c2x8 = new C2X8();
                            A0B(c2x8, declaredAnnotations);
                        }
                        mapA02.put(name, new C2WG(c2x8, field));
                    }
                }
            }
            InterfaceC11922Ys interfaceC11922Ys = this.A08;
            if (interfaceC11922Ys != null && (clsA2P = interfaceC11922Ys.A2P(cls)) != null) {
                ArrayList arrayListA0j = AnonymousClass000.A0j();
                arrayListA0j.add(clsA2P);
                A0C(clsA2P, superclass, arrayListA0j, false);
                Iterator it = arrayListA0j.iterator();
                while (it.hasNext()) {
                    for (Field field2 : ((Class) it.next()).getDeclaredFields()) {
                        if (!field2.isSynthetic()) {
                            int modifiers2 = field2.getModifiers();
                            if (!Modifier.isStatic(modifiers2) && !Modifier.isTransient(modifiers2) && (abstractC11742Xm = (AbstractC11742Xm) mapA02.get(field2.getName())) != null) {
                                A07(abstractC11742Xm, field2.getDeclaredAnnotations());
                            }
                        }
                    }
                }
            }
        }
        return mapA02;
    }

    private final C2WA A01(Method method) {
        C2X8 c2x8;
        if (this.A07 == null) {
            c2x8 = new C2X8();
        } else {
            Annotation[] declaredAnnotations = method.getDeclaredAnnotations();
            c2x8 = new C2X8();
            A0B(c2x8, declaredAnnotations);
        }
        return new C2WA(c2x8, method, null);
    }

    public static void A03(C2Vf c2Vf) {
        C2X8 c2x8 = new C2X8();
        c2Vf.A02 = c2x8;
        if (c2Vf.A07 != null) {
            Class<?> cls = c2Vf.A0A;
            if (cls != null) {
                c2Vf.A0A(c2x8, c2Vf.A09, cls);
            }
            c2Vf.A0B(c2Vf.A02, c2Vf.A09.getDeclaredAnnotations());
            for (Class<?> cls2 : c2Vf.A0B) {
                C2X8 c2x82 = c2Vf.A02;
                InterfaceC11922Ys interfaceC11922Ys = c2Vf.A08;
                if (interfaceC11922Ys != null) {
                    c2Vf.A0A(c2x82, cls2, interfaceC11922Ys.A2P(cls2));
                }
                c2Vf.A0B(c2Vf.A02, cls2.getDeclaredAnnotations());
            }
            C2X8 c2x83 = c2Vf.A02;
            InterfaceC11922Ys interfaceC11922Ys2 = c2Vf.A08;
            if (interfaceC11922Ys2 != null) {
                c2Vf.A0A(c2x83, Object.class, interfaceC11922Ys2.A2P(Object.class));
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:42:0x00c3  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A04(kotlin.C2Vf r18) throws java.lang.SecurityException {
        /*
            Method dump skipped, instructions count: 776
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2Vf.A04(X.2Vf):void");
    }

    public static void A05(C2Vf c2Vf) throws NoSuchMethodException, SecurityException {
        LinkedHashMap<C11692Wv, C2WA> linkedHashMap;
        Class<?> clsA2P;
        C11662Wn c11662Wn = new C11662Wn();
        c2Vf.A01 = c11662Wn;
        C11662Wn c11662Wn2 = new C11662Wn();
        Class<?> cls = c2Vf.A09;
        c2Vf.A08(c11662Wn, c11662Wn2, cls, c2Vf.A0A);
        for (Class<?> cls2 : c2Vf.A0B) {
            InterfaceC11922Ys interfaceC11922Ys = c2Vf.A08;
            c2Vf.A08(c2Vf.A01, c11662Wn2, cls2, interfaceC11922Ys == null ? null : interfaceC11922Ys.A2P(cls2));
        }
        InterfaceC11922Ys interfaceC11922Ys2 = c2Vf.A08;
        if (interfaceC11922Ys2 != null && (clsA2P = interfaceC11922Ys2.A2P(Object.class)) != null) {
            c2Vf.A09(c2Vf.A01, c11662Wn2, cls, clsA2P);
        }
        if (c2Vf.A07 == null || (linkedHashMap = c11662Wn2.A00) == null || linkedHashMap.size() == 0) {
            return;
        }
        Iterator<C2WA> it = c11662Wn2.iterator();
        while (it.hasNext()) {
            C2WA next = it.next();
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
                    C2WA c2waA01 = c2Vf.A01(declaredMethod);
                    c2Vf.A07(c2waA01, method.getDeclaredAnnotations());
                    c2Vf.A01.A00(c2waA01);
                }
            } catch (Exception unused) {
            }
        }
    }

    private void A06(AbstractC11742Xm abstractC11742Xm, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedListA0s = null;
            for (Annotation annotation : annotationArr) {
                C2Vl c2Vl = this.A07;
                if (c2Vl != null && (c2Vl instanceof C2Vg) && AnonymousClass000.A1V(annotation.annotationType().getAnnotation(JacksonAnnotationsInside.class))) {
                    if (linkedListA0s == null) {
                        linkedListA0s = C08540qd.A0s();
                    }
                    linkedListA0s.add(annotation.annotationType().getDeclaredAnnotations());
                } else {
                    abstractC11742Xm.A00.A00(annotation);
                }
            }
            if (linkedListA0s != null) {
                Iterator it = linkedListA0s.iterator();
                while (it.hasNext()) {
                    A06(abstractC11742Xm, (Annotation[]) it.next());
                }
            }
        }
    }

    private void A07(AbstractC11742Xm abstractC11742Xm, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedListA0s = null;
            for (Annotation annotation : annotationArr) {
                C2Vl c2Vl = this.A07;
                if (c2Vl != null && (c2Vl instanceof C2Vg) && AnonymousClass000.A1V(annotation.annotationType().getAnnotation(JacksonAnnotationsInside.class))) {
                    if (linkedListA0s == null) {
                        linkedListA0s = C08540qd.A0s();
                    }
                    linkedListA0s.add(annotation.annotationType().getDeclaredAnnotations());
                } else {
                    C2X8 c2x8 = abstractC11742Xm.A00;
                    HashMap<Class<? extends Annotation>, Annotation> mapA0l = c2x8.A00;
                    if (mapA0l == null) {
                        mapA0l = AnonymousClass000.A0l();
                        c2x8.A00 = mapA0l;
                    }
                    mapA0l.put(annotation.annotationType(), annotation);
                }
            }
            if (linkedListA0s != null) {
                Iterator it = linkedListA0s.iterator();
                while (it.hasNext()) {
                    A07(abstractC11742Xm, (Annotation[]) it.next());
                }
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/2Wn;Ljava/lang/Class<*>;LX/2Wn;)V */
    private final void A08(C11662Wn c11662Wn, C11662Wn c11662Wn2, Class cls, Class cls2) throws SecurityException {
        C2WA c2waRemove;
        C2WA c2wa;
        if (cls2 != null) {
            A09(c11662Wn, c11662Wn2, cls, cls2);
        }
        if (cls != null) {
            for (Method method : cls.getDeclaredMethods()) {
                if (!Modifier.isStatic(method.getModifiers()) && !method.isSynthetic() && !method.isBridge() && method.getParameterTypes().length <= 2) {
                    LinkedHashMap<C11692Wv, C2WA> linkedHashMap = c11662Wn.A00;
                    if (linkedHashMap == null || (c2wa = linkedHashMap.get(new C11692Wv(method))) == null) {
                        C2WA c2waA01 = A01(method);
                        c11662Wn.A00(c2waA01);
                        LinkedHashMap<C11692Wv, C2WA> linkedHashMap2 = c11662Wn2.A00;
                        if (linkedHashMap2 != null && (c2waRemove = linkedHashMap2.remove(new C11692Wv(method))) != null) {
                            A07(c2waA01, c2waRemove.A00.getDeclaredAnnotations());
                        }
                    } else {
                        A06(c2wa, method.getDeclaredAnnotations());
                        if (c2wa.A00.getDeclaringClass().isInterface() && !method.getDeclaringClass().isInterface()) {
                            c11662Wn.A00(new C2WA(((AbstractC11742Xm) c2wa).A00, method, c2wa._paramAnnotations));
                        }
                    }
                }
            }
        }
    }

    private final void A0A(C2X8 c2x8, Class<?> cls, Class<?> cls2) {
        if (cls2 != null) {
            A0B(c2x8, cls2.getDeclaredAnnotations());
            ArrayList arrayListA0k = AnonymousClass000.A0k(8);
            A0C(cls2, cls, arrayListA0k, false);
            Iterator it = arrayListA0k.iterator();
            while (it.hasNext()) {
                A0B(c2x8, ((Class) it.next()).getDeclaredAnnotations());
            }
        }
    }

    private void A0B(C2X8 c2x8, Annotation[] annotationArr) {
        if (annotationArr != null) {
            LinkedList linkedListA0s = null;
            for (Annotation annotation : annotationArr) {
                C2Vl c2Vl = this.A07;
                if (c2Vl != null && (c2Vl instanceof C2Vg) && AnonymousClass000.A1V(annotation.annotationType().getAnnotation(JacksonAnnotationsInside.class))) {
                    if (linkedListA0s == null) {
                        linkedListA0s = C08540qd.A0s();
                    }
                    linkedListA0s.add(annotation.annotationType().getDeclaredAnnotations());
                } else {
                    c2x8.A00(annotation);
                }
            }
            if (linkedListA0s != null) {
                Iterator it = linkedListA0s.iterator();
                while (it.hasNext()) {
                    A0B(c2x8, (Annotation[]) it.next());
                }
            }
        }
    }

    public static void A0C(Class<?> cls, Class<?> cls2, Collection<Class<?>> collection, boolean z) {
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

    public final Iterable<C2WG> A0I() {
        if (this.A05 == null) {
            Map mapA02 = A02(this.A09);
            if (mapA02 == null || mapA02.size() == 0) {
                this.A05 = Collections.emptyList();
            } else {
                ArrayList arrayListA0k = AnonymousClass000.A0k(mapA02.size());
                this.A05 = arrayListA0k;
                arrayListA0k.addAll(mapA02.values());
            }
        }
        return this.A05;
    }

    public final String toString() {
        return C003303x.A09("[AnnotedClass ", this.A09.getName(), "]");
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<*>;LX/2Wn;Ljava/lang/Class<*>;LX/2Wn;)V */
    private final void A09(C11662Wn c11662Wn, C11662Wn c11662Wn2, Class cls, Class cls2) throws SecurityException {
        C2WA c2wa;
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        arrayListA0j.add(cls2);
        A0C(cls2, cls, arrayListA0j, false);
        Iterator it = arrayListA0j.iterator();
        while (it.hasNext()) {
            for (Method method : ((Class) it.next()).getDeclaredMethods()) {
                if (!Modifier.isStatic(method.getModifiers()) && !method.isSynthetic() && !method.isBridge() && method.getParameterTypes().length <= 2) {
                    LinkedHashMap<C11692Wv, C2WA> linkedHashMap = c11662Wn.A00;
                    if (linkedHashMap == null || (c2wa = linkedHashMap.get(new C11692Wv(method))) == null) {
                        c11662Wn2.A00(A01(method));
                    } else {
                        A06(c2wa, method.getDeclaredAnnotations());
                    }
                }
            }
        }
    }
}
