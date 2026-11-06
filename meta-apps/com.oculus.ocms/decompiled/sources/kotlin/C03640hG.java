package kotlin;

import com.google.gson.InstanceCreator;
import java.io.ObjectInputStream;
import java.io.ObjectStreamClass;
import java.lang.reflect.Constructor;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.lang.reflect.ParameterizedType;
import java.lang.reflect.Type;
import java.util.ArrayDeque;
import java.util.Collection;
import java.util.EnumSet;
import java.util.LinkedHashMap;
import java.util.LinkedHashSet;
import java.util.Map;
import java.util.Queue;
import java.util.Set;
import java.util.SortedMap;
import java.util.SortedSet;
import java.util.TreeMap;
import java.util.TreeSet;
import java.util.concurrent.ConcurrentHashMap;
import java.util.concurrent.ConcurrentMap;
import java.util.concurrent.ConcurrentNavigableMap;
import java.util.concurrent.ConcurrentSkipListMap;

/* renamed from: X.0hG, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03640hG {
    public final AbstractC03470gs A00 = AbstractC03470gs.A00;
    public final Map<Type, InstanceCreator<?>> A01;

    public final <T> C0h7<T> A00(C03460gr<T> c03460gr) throws NoSuchMethodException, SecurityException {
        final Type type = c03460gr.type;
        final Class<? super T> cls = c03460gr.rawType;
        Map<Type, InstanceCreator<?>> map = this.A01;
        map.get(type);
        map.get(cls);
        try {
            final Constructor<? super T> declaredConstructor = cls.getDeclaredConstructor(new Class[0]);
            if (!declaredConstructor.isAccessible()) {
                this.A00.A00(declaredConstructor);
            }
            return new C0h7<T>() { // from class: X.0Pn
                @Override // kotlin.C0h7
                public final T A1h() {
                    try {
                        return (T) declaredConstructor.newInstance(null);
                    } catch (IllegalAccessException e) {
                        throw AnonymousClass000.A0F(e);
                    } catch (InstantiationException e2) {
                        StringBuilder sbA0X = AnonymousClass000.A0X("Failed to invoke ");
                        sbA0X.append(declaredConstructor);
                        throw new RuntimeException(AnonymousClass000.A0Q(" with no args", sbA0X), e2);
                    } catch (InvocationTargetException e3) {
                        StringBuilder sbA0X2 = AnonymousClass000.A0X("Failed to invoke ");
                        sbA0X2.append(declaredConstructor);
                        throw new RuntimeException(AnonymousClass000.A0Q(" with no args", sbA0X2), e3.getTargetException());
                    }
                }
            };
        } catch (NoSuchMethodException unused) {
            return Collection.class.isAssignableFrom(cls) ? SortedSet.class.isAssignableFrom(cls) ? new C0h7<T>() { // from class: X.0Pm
                @Override // kotlin.C0h7
                public final T A1h() {
                    return (T) new TreeSet();
                }
            } : EnumSet.class.isAssignableFrom(cls) ? new C0h7<T>() { // from class: X.0Pl
                @Override // kotlin.C0h7
                public final T A1h() {
                    Type type2 = type;
                    if (!(type2 instanceof ParameterizedType)) {
                        throw new C0QC(AnonymousClass000.A0Q(type2.toString(), AnonymousClass000.A0X("Invalid EnumSet type: ")));
                    }
                    Type type3 = ((ParameterizedType) type2).getActualTypeArguments()[0];
                    if (type3 instanceof Class) {
                        return (T) EnumSet.noneOf((Class) type3);
                    }
                    throw new C0QC(AnonymousClass000.A0Q(type2.toString(), AnonymousClass000.A0X("Invalid EnumSet type: ")));
                }
            } : Set.class.isAssignableFrom(cls) ? new C0h7<T>() { // from class: X.0Pc
                @Override // kotlin.C0h7
                public final T A1h() {
                    return (T) new LinkedHashSet();
                }
            } : Queue.class.isAssignableFrom(cls) ? new C0h7<T>() { // from class: X.0PX
                @Override // kotlin.C0h7
                public final T A1h() {
                    return (T) new ArrayDeque();
                }
            } : new C0h7<T>() { // from class: X.0PV
                @Override // kotlin.C0h7
                public final T A1h() {
                    return (T) AnonymousClass000.A0c();
                }
            } : Map.class.isAssignableFrom(cls) ? ConcurrentNavigableMap.class.isAssignableFrom(cls) ? new C0h7<T>() { // from class: X.0PQ
                @Override // kotlin.C0h7
                public final T A1h() {
                    return (T) new ConcurrentSkipListMap();
                }
            } : ConcurrentMap.class.isAssignableFrom(cls) ? new C0h7<T>() { // from class: X.0Q1
                @Override // kotlin.C0h7
                public final T A1h() {
                    return (T) new ConcurrentHashMap();
                }
            } : SortedMap.class.isAssignableFrom(cls) ? new C0h7<T>() { // from class: X.0Q0
                @Override // kotlin.C0h7
                public final T A1h() {
                    return (T) new TreeMap();
                }
            } : (!(type instanceof ParameterizedType) || String.class.isAssignableFrom(new C03460gr(((ParameterizedType) type).getActualTypeArguments()[0]).rawType)) ? new C0h7<T>() { // from class: X.0Pu
                @Override // kotlin.C0h7
                public final T A1h() {
                    return (T) new C03560h8();
                }
            } : new C0h7<T>() { // from class: X.0Px
                @Override // kotlin.C0h7
                public final T A1h() {
                    return (T) new LinkedHashMap();
                }
            } : new C0h7<T>() { // from class: X.0Pq
                public final AbstractC03520h1 A00;

                {
                    AbstractC03520h1 abstractC03520h1;
                    try {
                        Class<?> cls2 = Class.forName("sun.misc.Unsafe");
                        Field declaredField = cls2.getDeclaredField("theUnsafe");
                        declaredField.setAccessible(true);
                        final Object obj = declaredField.get(null);
                        final Method methodA0b = AnonymousClass000.A0b(cls2, Class.class, "allocateInstance", new Class[1], 0);
                        abstractC03520h1 = new AbstractC03520h1() { // from class: X.0P6
                            @Override // kotlin.AbstractC03520h1
                            public final <T> T A01(Class<T> cls3) throws Exception {
                                AbstractC03520h1.A00(cls3);
                                return (T) methodA0b.invoke(obj, AnonymousClass000.A1M(cls3));
                            }
                        };
                    } catch (Exception unused2) {
                        try {
                            try {
                                Method declaredMethod = ObjectStreamClass.class.getDeclaredMethod("getConstructorId", Class.class);
                                declaredMethod.setAccessible(true);
                                final int iIntValue = ((Integer) declaredMethod.invoke(null, Object.class)).intValue();
                                final Method declaredMethod2 = ObjectStreamClass.class.getDeclaredMethod("newInstance", Class.class, Integer.TYPE);
                                declaredMethod2.setAccessible(true);
                                abstractC03520h1 = new AbstractC03520h1() { // from class: X.0P4
                                    @Override // kotlin.AbstractC03520h1
                                    public final <T> T A01(Class<T> cls3) throws Exception {
                                        AbstractC03520h1.A00(cls3);
                                        Method method = declaredMethod2;
                                        Object[] objArrA1N = AnonymousClass000.A1N(cls3, 2);
                                        objArrA1N[1] = Integer.valueOf(iIntValue);
                                        return (T) method.invoke(null, objArrA1N);
                                    }
                                };
                            } catch (Exception unused3) {
                                abstractC03520h1 = new AbstractC03520h1() { // from class: X.0Ok
                                    @Override // kotlin.AbstractC03520h1
                                    public final <T> T A01(Class<T> cls3) {
                                        throw new UnsupportedOperationException(AnonymousClass000.A0P("Cannot allocate ", cls3));
                                    }
                                };
                            }
                        } catch (Exception unused4) {
                            final Method declaredMethod3 = ObjectInputStream.class.getDeclaredMethod("newInstance", Class.class, Class.class);
                            declaredMethod3.setAccessible(true);
                            abstractC03520h1 = new AbstractC03520h1() { // from class: X.0Or
                                @Override // kotlin.AbstractC03520h1
                                public final <T> T A01(Class<T> cls3) throws Exception {
                                    AbstractC03520h1.A00(cls3);
                                    Method method = declaredMethod3;
                                    Object[] objArrA1N = AnonymousClass000.A1N(cls3, 2);
                                    objArrA1N[1] = Object.class;
                                    return (T) method.invoke(null, objArrA1N);
                                }
                            };
                        }
                    }
                    this.A00 = abstractC03520h1;
                }

                @Override // kotlin.C0h7
                public final T A1h() {
                    try {
                        return (T) this.A00.A01(cls);
                    } catch (Exception e) {
                        StringBuilder sbA0Y = AnonymousClass000.A0Y("Unable to invoke no-args constructor for ");
                        sbA0Y.append(type);
                        throw new RuntimeException(AnonymousClass000.A0Q(". Registering an InstanceCreator with Gson for this type may fix this problem.", sbA0Y), e);
                    }
                }
            };
        }
    }

    public final String toString() {
        return this.A01.toString();
    }

    public C03640hG(Map<Type, InstanceCreator<?>> map) {
        this.A01 = map;
    }
}
