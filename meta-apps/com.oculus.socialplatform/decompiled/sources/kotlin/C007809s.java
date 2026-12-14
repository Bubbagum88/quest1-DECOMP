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

/* renamed from: X.09s, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007809s {
    public final AbstractC01220Bv A00 = AbstractC01220Bv.A00;
    public final Map<Type, InstanceCreator<?>> A01;

    public final <T> C0AK<T> A00(C0C3<T> c0c3) {
        final Type type = c0c3.A02;
        final Class<? super T> cls = c0c3.A01;
        Map<Type, InstanceCreator<?>> map = this.A01;
        map.get(type);
        map.get(cls);
        try {
            final Constructor<? super T> declaredConstructor = cls.getDeclaredConstructor(new Class[0]);
            if (!declaredConstructor.isAccessible()) {
                this.A00.A00(declaredConstructor);
            }
            return new C0AK<T>() { // from class: X.0nW
                @Override // kotlin.C0AK
                public final T A1z() {
                    try {
                        return (T) declaredConstructor.newInstance(null);
                    } catch (IllegalAccessException e) {
                        throw AnonymousClass001.A0L(e);
                    } catch (InstantiationException e2) {
                        StringBuilder A0i = AnonymousClass001.A0i("Failed to invoke ");
                        A0i.append(declaredConstructor);
                        throw new RuntimeException(AnonymousClass001.A0Z(" with no args", A0i), e2);
                    } catch (InvocationTargetException e3) {
                        StringBuilder A0i2 = AnonymousClass001.A0i("Failed to invoke ");
                        A0i2.append(declaredConstructor);
                        throw new RuntimeException(AnonymousClass001.A0Z(" with no args", A0i2), e3.getTargetException());
                    }
                }
            };
        } catch (NoSuchMethodException unused) {
            return Collection.class.isAssignableFrom(cls) ? SortedSet.class.isAssignableFrom(cls) ? new C0AK<T>() { // from class: X.0nV
                @Override // kotlin.C0AK
                public final T A1z() {
                    return (T) new TreeSet();
                }
            } : EnumSet.class.isAssignableFrom(cls) ? new C0AK<T>() { // from class: X.0nU
                @Override // kotlin.C0AK
                public final T A1z() {
                    Type type2 = type;
                    if (!(type2 instanceof ParameterizedType)) {
                        throw new C04730nl(AnonymousClass001.A0Z(type2.toString(), AnonymousClass001.A0i("Invalid EnumSet type: ")));
                    }
                    Type type3 = ((ParameterizedType) type2).getActualTypeArguments()[0];
                    if (type3 instanceof Class) {
                        return (T) EnumSet.noneOf((Class) type3);
                    }
                    throw new C04730nl(AnonymousClass001.A0Z(type2.toString(), AnonymousClass001.A0i("Invalid EnumSet type: ")));
                }
            } : Set.class.isAssignableFrom(cls) ? new C0AK<T>() { // from class: X.0nT
                @Override // kotlin.C0AK
                public final T A1z() {
                    return (T) new LinkedHashSet();
                }
            } : Queue.class.isAssignableFrom(cls) ? new C0AK<T>() { // from class: X.0nS
                @Override // kotlin.C0AK
                public final T A1z() {
                    return (T) new ArrayDeque();
                }
            } : new C0AK<T>() { // from class: X.0nR
                @Override // kotlin.C0AK
                public final T A1z() {
                    return (T) AnonymousClass001.A0m();
                }
            } : Map.class.isAssignableFrom(cls) ? ConcurrentNavigableMap.class.isAssignableFrom(cls) ? new C0AK<T>() { // from class: X.0nQ
                @Override // kotlin.C0AK
                public final T A1z() {
                    return (T) new ConcurrentSkipListMap();
                }
            } : ConcurrentMap.class.isAssignableFrom(cls) ? new C0AK<T>() { // from class: X.0nd
                @Override // kotlin.C0AK
                public final T A1z() {
                    return (T) new ConcurrentHashMap();
                }
            } : SortedMap.class.isAssignableFrom(cls) ? new C0AK<T>() { // from class: X.0nc
                @Override // kotlin.C0AK
                public final T A1z() {
                    return (T) new TreeMap();
                }
            } : (!(type instanceof ParameterizedType) || String.class.isAssignableFrom(new C0C3(((ParameterizedType) type).getActualTypeArguments()[0]).A01)) ? new C0AK<T>() { // from class: X.0na
                @Override // kotlin.C0AK
                public final T A1z() {
                    return (T) new C0AJ();
                }
            } : new C0AK<T>() { // from class: X.0nb
                @Override // kotlin.C0AK
                public final T A1z() {
                    return (T) new LinkedHashMap();
                }
            } : new C0AK<T>() { // from class: X.0nZ
                public final C0B7 A00;

                {
                    C0B7 c0b7;
                    try {
                        try {
                            try {
                                Class<?> cls2 = Class.forName("sun.misc.Unsafe");
                                Field declaredField = cls2.getDeclaredField("theUnsafe");
                                declaredField.setAccessible(true);
                                final Object obj = declaredField.get(null);
                                final Method A0l = AnonymousClass001.A0l(Class.class, cls2, "allocateInstance");
                                c0b7 = new C0B7() { // from class: X.0nL
                                    @Override // kotlin.C0B7
                                    public final <T> T A01(Class<T> cls3) throws Exception {
                                        C0B7.A00(cls3);
                                        return (T) AnonymousClass001.A0P(cls3, obj, A0l);
                                    }
                                };
                            } catch (Exception unused2) {
                                final Method declaredMethod = ObjectInputStream.class.getDeclaredMethod("newInstance", Class.class, Class.class);
                                declaredMethod.setAccessible(true);
                                c0b7 = new C0B7() { // from class: X.0nJ
                                    @Override // kotlin.C0B7
                                    public final <T> T A01(Class<T> cls3) throws Exception {
                                        C0B7.A00(cls3);
                                        return (T) declaredMethod.invoke(null, cls3, Object.class);
                                    }
                                };
                            }
                        } catch (Exception unused3) {
                            Method declaredMethod2 = ObjectStreamClass.class.getDeclaredMethod("getConstructorId", Class.class);
                            declaredMethod2.setAccessible(true);
                            final int intValue = ((Integer) AnonymousClass001.A0P(Object.class, null, declaredMethod2)).intValue();
                            final Method declaredMethod3 = ObjectStreamClass.class.getDeclaredMethod("newInstance", Class.class, Integer.TYPE);
                            declaredMethod3.setAccessible(true);
                            c0b7 = new C0B7() { // from class: X.0nK
                                @Override // kotlin.C0B7
                                public final <T> T A01(Class<T> cls3) throws Exception {
                                    C0B7.A00(cls3);
                                    return (T) declaredMethod3.invoke(null, AnonymousClass001.A1b(cls3, intValue));
                                }
                            };
                        }
                    } catch (Exception unused4) {
                        c0b7 = new C0B7() { // from class: X.0nI
                            @Override // kotlin.C0B7
                            public final <T> T A01(Class<T> cls3) {
                                throw new UnsupportedOperationException(AnonymousClass001.A0Y("Cannot allocate ", cls3));
                            }
                        };
                    }
                    this.A00 = c0b7;
                }

                @Override // kotlin.C0AK
                public final T A1z() {
                    try {
                        return (T) this.A00.A01(cls);
                    } catch (Exception e) {
                        StringBuilder A0j = AnonymousClass001.A0j("Unable to invoke no-args constructor for ");
                        A0j.append(type);
                        throw new RuntimeException(AnonymousClass001.A0Z(". Registering an InstanceCreator with Gson for this type may fix this problem.", A0j), e);
                    }
                }
            };
        }
    }

    public final String toString() {
        return this.A01.toString();
    }

    public C007809s(Map<Type, InstanceCreator<?>> map) {
        this.A01 = map;
    }
}
