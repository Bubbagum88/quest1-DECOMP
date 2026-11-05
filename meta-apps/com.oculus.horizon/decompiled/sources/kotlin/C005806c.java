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

/* renamed from: X.06c, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C005806c {
    public final AbstractC002803i A00 = AbstractC002803i.A00;
    public final Map<Type, InstanceCreator<?>> A01;

    public final <T> AnonymousClass057<T> A00(C002303d<T> c002303d) throws NoSuchMethodException, SecurityException {
        final Type type = c002303d.type;
        final Class<? super T> cls = c002303d.rawType;
        Map<Type, InstanceCreator<?>> map = this.A01;
        map.get(type);
        map.get(cls);
        try {
            final Constructor<? super T> declaredConstructor = cls.getDeclaredConstructor(new Class[0]);
            if (!declaredConstructor.isAccessible()) {
                this.A00.A00(declaredConstructor);
            }
            return new AnonymousClass057<T>() { // from class: X.0HZ
                @Override // kotlin.AnonymousClass057
                public final T A1n() {
                    try {
                        return (T) declaredConstructor.newInstance(null);
                    } catch (IllegalAccessException e) {
                        throw AnonymousClass000.A0G(e);
                    } catch (InstantiationException e2) {
                        StringBuilder sbA0e = AnonymousClass000.A0e("Failed to invoke ");
                        sbA0e.append(declaredConstructor);
                        throw AnonymousClass000.A0O(AnonymousClass000.A0U(" with no args", sbA0e), e2);
                    } catch (InvocationTargetException e3) {
                        StringBuilder sbA0e2 = AnonymousClass000.A0e("Failed to invoke ");
                        sbA0e2.append(declaredConstructor);
                        throw AnonymousClass000.A0O(AnonymousClass000.A0U(" with no args", sbA0e2), e3.getTargetException());
                    }
                }
            };
        } catch (NoSuchMethodException unused) {
            return Collection.class.isAssignableFrom(cls) ? SortedSet.class.isAssignableFrom(cls) ? new AnonymousClass057<T>() { // from class: X.0HY
                @Override // kotlin.AnonymousClass057
                public final T A1n() {
                    return (T) new TreeSet();
                }
            } : EnumSet.class.isAssignableFrom(cls) ? new AnonymousClass057<T>() { // from class: X.0HB
                @Override // kotlin.AnonymousClass057
                public final T A1n() {
                    Type type2 = type;
                    if (!(type2 instanceof ParameterizedType)) {
                        throw new C0KB(AnonymousClass000.A0U(type2.toString(), AnonymousClass000.A0e("Invalid EnumSet type: ")));
                    }
                    Type type3 = ((ParameterizedType) type2).getActualTypeArguments()[0];
                    if (type3 instanceof Class) {
                        return (T) EnumSet.noneOf((Class) type3);
                    }
                    throw new C0KB(AnonymousClass000.A0U(type2.toString(), AnonymousClass000.A0e("Invalid EnumSet type: ")));
                }
            } : Set.class.isAssignableFrom(cls) ? new AnonymousClass057<T>() { // from class: X.0HA
                @Override // kotlin.AnonymousClass057
                public final T A1n() {
                    return (T) new LinkedHashSet();
                }
            } : Queue.class.isAssignableFrom(cls) ? new AnonymousClass057<T>() { // from class: X.0H8
                @Override // kotlin.AnonymousClass057
                public final T A1n() {
                    return (T) new ArrayDeque();
                }
            } : new AnonymousClass057<T>() { // from class: X.0H7
                @Override // kotlin.AnonymousClass057
                public final T A1n() {
                    return (T) AnonymousClass000.A0j();
                }
            } : Map.class.isAssignableFrom(cls) ? ConcurrentNavigableMap.class.isAssignableFrom(cls) ? new AnonymousClass057<T>() { // from class: X.0H1
                @Override // kotlin.AnonymousClass057
                public final T A1n() {
                    return (T) new ConcurrentSkipListMap();
                }
            } : ConcurrentMap.class.isAssignableFrom(cls) ? new AnonymousClass057<T>() { // from class: X.0Hg
                @Override // kotlin.AnonymousClass057
                public final T A1n() {
                    return (T) new ConcurrentHashMap();
                }
            } : SortedMap.class.isAssignableFrom(cls) ? new AnonymousClass057<T>() { // from class: X.0Hf
                @Override // kotlin.AnonymousClass057
                public final T A1n() {
                    return (T) new TreeMap();
                }
            } : (!(type instanceof ParameterizedType) || String.class.isAssignableFrom(new C002303d(((ParameterizedType) type).getActualTypeArguments()[0]).rawType)) ? new AnonymousClass057<T>() { // from class: X.0Hd
                @Override // kotlin.AnonymousClass057
                public final T A1n() {
                    return (T) new AnonymousClass058();
                }
            } : new AnonymousClass057<T>() { // from class: X.0He
                @Override // kotlin.AnonymousClass057
                public final T A1n() {
                    return (T) new LinkedHashMap();
                }
            } : new AnonymousClass057<T>() { // from class: X.0Hc
                public final C04N A00;

                {
                    C04N c04n;
                    try {
                        Class<?> cls2 = Class.forName("sun.misc.Unsafe");
                        Field declaredField = cls2.getDeclaredField("theUnsafe");
                        declaredField.setAccessible(true);
                        final Object obj = declaredField.get(null);
                        final Method methodA0i = AnonymousClass000.A0i(cls2, Class.class, "allocateInstance", new Class[1], 0);
                        c04n = new C04N() { // from class: X.0Gu
                            @Override // kotlin.C04N
                            public final <T> T A01(Class<T> cls3) throws Exception {
                                C04N.A00(cls3);
                                return (T) methodA0i.invoke(obj, AnonymousClass000.A1a(cls3));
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
                                c04n = new C04N() { // from class: X.0Gt
                                    @Override // kotlin.C04N
                                    public final <T> T A01(Class<T> cls3) throws Exception {
                                        C04N.A00(cls3);
                                        Method method = declaredMethod2;
                                        Object[] objArrA1Z = AnonymousClass000.A1Z();
                                        objArrA1Z[0] = cls3;
                                        AnonymousClass000.A1F(objArrA1Z, iIntValue);
                                        return (T) method.invoke(null, objArrA1Z);
                                    }
                                };
                            } catch (Exception unused3) {
                                c04n = new C04N() { // from class: X.0Gr
                                    @Override // kotlin.C04N
                                    public final <T> T A01(Class<T> cls3) {
                                        throw new UnsupportedOperationException(AnonymousClass000.A0T("Cannot allocate ", cls3));
                                    }
                                };
                            }
                        } catch (Exception unused4) {
                            final Method declaredMethod3 = ObjectInputStream.class.getDeclaredMethod("newInstance", Class.class, Class.class);
                            declaredMethod3.setAccessible(true);
                            c04n = new C04N() { // from class: X.0Gs
                                @Override // kotlin.C04N
                                public final <T> T A01(Class<T> cls3) throws Exception {
                                    C04N.A00(cls3);
                                    Method method = declaredMethod3;
                                    Object[] objArrA1Z = AnonymousClass000.A1Z();
                                    objArrA1Z[0] = cls3;
                                    objArrA1Z[1] = Object.class;
                                    return (T) method.invoke(null, objArrA1Z);
                                }
                            };
                        }
                    }
                    this.A00 = c04n;
                }

                @Override // kotlin.AnonymousClass057
                public final T A1n() {
                    try {
                        return (T) this.A00.A01(cls);
                    } catch (Exception e) {
                        StringBuilder sbA0f = AnonymousClass000.A0f("Unable to invoke no-args constructor for ");
                        sbA0f.append(type);
                        throw AnonymousClass000.A0O(AnonymousClass000.A0U(". Registering an InstanceCreator with Gson for this type may fix this problem.", sbA0f), e);
                    }
                }
            };
        }
    }

    public final String toString() {
        return this.A01.toString();
    }

    public C005806c(Map<Type, InstanceCreator<?>> map) {
        this.A01 = map;
    }
}
