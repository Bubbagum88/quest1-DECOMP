package androidx.lifecycle;

import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.lifecycle.Lifecycle;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.List;
import java.util.Map;

@RestrictTo
/* loaded from: classes.dex */
public class Lifecycling {
    public static Map<Class<?>, Integer> sCallbackCache = new HashMap();
    public static Map<Class<?>, List<Constructor<? extends GeneratedAdapter>>> sClassToAdapters = new HashMap();

    /* renamed from: androidx.lifecycle.Lifecycling$1, reason: invalid class name */
    public class AnonymousClass1 implements LifecycleEventObserver {
        public final /* synthetic */ LifecycleEventObserver val$observer;

        @Override // androidx.lifecycle.LifecycleEventObserver
        public void onStateChanged(@NonNull LifecycleOwner lifecycleOwner, @NonNull Lifecycle.Event event) {
            this.val$observer.onStateChanged(lifecycleOwner, event);
        }
    }

    public static GeneratedAdapter createGeneratedAdapter(Constructor<? extends GeneratedAdapter> constructor, Object obj) {
        try {
            constructor.newInstance(obj);
            return null;
        } catch (IllegalAccessException e) {
            throw new RuntimeException(e);
        } catch (InstantiationException e2) {
            throw new RuntimeException(e2);
        } catch (InvocationTargetException e3) {
            throw new RuntimeException(e3);
        }
    }

    @Nullable
    public static Constructor<? extends GeneratedAdapter> generatedConstructor(Class<?> cls) {
        String str;
        try {
            Package r0 = cls.getPackage();
            String canonicalName = cls.getCanonicalName();
            if (r0 != null) {
                str = r0.getName();
            } else {
                str = "";
            }
            boolean isEmpty = str.isEmpty();
            if (!isEmpty) {
                canonicalName = canonicalName.substring(str.length() + 1);
            }
            String str2 = canonicalName.replace(".", "_") + "_LifecycleAdapter";
            if (!isEmpty) {
                str2 = str + "." + str2;
            }
            Constructor declaredConstructor = Class.forName(str2).getDeclaredConstructor(cls);
            if (!declaredConstructor.isAccessible()) {
                declaredConstructor.setAccessible(true);
            }
            return declaredConstructor;
        } catch (ClassNotFoundException unused) {
            return null;
        } catch (NoSuchMethodException e) {
            throw new RuntimeException(e);
        }
    }

    public static int getObserverConstructorType(Class<?> cls) {
        boolean z;
        ArrayList arrayList;
        Map<Class<?>, Integer> map = sCallbackCache;
        Integer num = map.get(cls);
        if (num != null) {
            return num.intValue();
        }
        int i = 1;
        if (cls.getCanonicalName() != null) {
            Constructor<? extends GeneratedAdapter> generatedConstructor = generatedConstructor(cls);
            if (generatedConstructor != null) {
                sClassToAdapters.put(cls, Collections.singletonList(generatedConstructor));
                i = 2;
            } else {
                ClassesInfoCache classesInfoCache = ClassesInfoCache.sInstance;
                Map<Class<?>, Boolean> map2 = classesInfoCache.mHasLifecycleMethods;
                Boolean bool = map2.get(cls);
                if (bool != null) {
                    z = bool.booleanValue();
                } else {
                    Method[] declaredMethods = ClassesInfoCache.getDeclaredMethods(classesInfoCache, cls);
                    int length = declaredMethods.length;
                    z = false;
                    int i2 = 0;
                    while (true) {
                        if (i2 < length) {
                            if (((OnLifecycleEvent) declaredMethods[i2].getAnnotation(OnLifecycleEvent.class)) != null) {
                                ClassesInfoCache.createInfo(classesInfoCache, cls, declaredMethods);
                                z = true;
                                break;
                            }
                            i2++;
                        } else {
                            map2.put(cls, false);
                            break;
                        }
                    }
                }
                if (!z) {
                    Class<? super Object> superclass = cls.getSuperclass();
                    if (isLifecycleParent(superclass)) {
                        arrayList = getObserverConstructorType(superclass) != 1 ? new ArrayList(sClassToAdapters.get(superclass)) : null;
                    }
                    Class<?>[] interfaces = cls.getInterfaces();
                    int length2 = interfaces.length;
                    int i3 = 0;
                    while (true) {
                        if (i3 < length2) {
                            Class<?> cls2 = interfaces[i3];
                            if (isLifecycleParent(cls2)) {
                                if (getObserverConstructorType(cls2) == 1) {
                                    break;
                                }
                                if (arrayList == null) {
                                    arrayList = new ArrayList();
                                }
                                arrayList.addAll(sClassToAdapters.get(cls2));
                            }
                            i3++;
                        } else if (arrayList != null) {
                            sClassToAdapters.put(cls, arrayList);
                            i = 2;
                        }
                    }
                }
            }
        }
        map.put(cls, Integer.valueOf(i));
        return i;
    }

    public static boolean isLifecycleParent(Class<?> cls) {
        return cls != null && LifecycleObserver.class.isAssignableFrom(cls);
    }
}
