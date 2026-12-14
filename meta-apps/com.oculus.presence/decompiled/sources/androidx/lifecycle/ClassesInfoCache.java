package androidx.lifecycle;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import androidx.lifecycle.Lifecycle;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;

/* loaded from: classes.dex */
public final class ClassesInfoCache {
    public static final int CALL_TYPE_NO_ARG = 0;
    public static final int CALL_TYPE_PROVIDER = 1;
    public static final int CALL_TYPE_PROVIDER_WITH_EVENT = 2;
    public static ClassesInfoCache sInstance = new ClassesInfoCache();
    public final Map mCallbackMap = AnonymousClass001.A11();
    public final Map mHasLifecycleMethods = AnonymousClass001.A11();

    public class CallbackInfo {
        public final Map mEventToHandlers = AnonymousClass001.A11();
        public final Map mHandlerToEvent;

        public static void invokeMethodsForEvent(List list, LifecycleOwner lifecycleOwner, Lifecycle.Event event, Object obj) {
            if (list == null) {
                return;
            }
            int size = list.size();
            while (true) {
                size--;
                if (size < 0) {
                    return;
                } else {
                    ((MethodReference) list.get(size)).invokeCallback(lifecycleOwner, event, obj);
                }
            }
        }

        public void invokeCallbacks(LifecycleOwner lifecycleOwner, Lifecycle.Event event, Object obj) {
            invokeMethodsForEvent((List) this.mEventToHandlers.get(event), lifecycleOwner, event, obj);
            invokeMethodsForEvent((List) this.mEventToHandlers.get(Lifecycle.Event.ON_ANY), lifecycleOwner, event, obj);
        }

        public CallbackInfo(Map map) {
            this.mHandlerToEvent = map;
            Iterator A12 = AnonymousClass000.A12(map);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                Object value = A17.getValue();
                List list = (List) this.mEventToHandlers.get(value);
                if (list == null) {
                    list = AnonymousClass000.A0v();
                    this.mEventToHandlers.put(value, list);
                }
                list.add(A17.getKey());
            }
        }
    }

    public final class MethodReference {
        public final int mCallType;
        public final Method mMethod;

        public boolean equals(Object obj) {
            if (this == obj) {
                return true;
            }
            if (!(obj instanceof MethodReference)) {
                return false;
            }
            MethodReference methodReference = (MethodReference) obj;
            return this.mCallType == methodReference.mCallType && this.mMethod.getName().equals(methodReference.mMethod.getName());
        }

        public int hashCode() {
            return (this.mCallType * 31) + this.mMethod.getName().hashCode();
        }

        public void invokeCallback(LifecycleOwner lifecycleOwner, Lifecycle.Event event, Object obj) {
            Method method;
            Object[] objArr;
            try {
                int i = this.mCallType;
                if (i == 0) {
                    method = this.mMethod;
                    objArr = new Object[0];
                } else if (i == 1) {
                    method = this.mMethod;
                    objArr = new Object[]{lifecycleOwner};
                } else {
                    if (i != 2) {
                        return;
                    }
                    method = this.mMethod;
                    objArr = new Object[]{lifecycleOwner, event};
                }
                method.invoke(obj, objArr);
            } catch (IllegalAccessException e) {
                throw new RuntimeException(e);
            } catch (InvocationTargetException e2) {
                throw AnonymousClass002.A0o("Failed to call observer method", e2.getCause());
            }
        }

        public MethodReference(int i, Method method) {
            this.mCallType = i;
            this.mMethod = method;
            method.setAccessible(true);
        }
    }

    public CallbackInfo getInfo(Class cls) {
        CallbackInfo callbackInfo = (CallbackInfo) this.mCallbackMap.get(cls);
        return callbackInfo == null ? createInfo(cls, null) : callbackInfo;
    }

    public boolean hasLifecycleMethods(Class cls) {
        Boolean bool = (Boolean) this.mHasLifecycleMethods.get(cls);
        if (bool != null) {
            return bool.booleanValue();
        }
        Method[] declaredMethods = getDeclaredMethods(cls);
        for (Method method : declaredMethods) {
            if (method.getAnnotation(OnLifecycleEvent.class) != null) {
                createInfo(cls, declaredMethods);
                return true;
            }
        }
        this.mHasLifecycleMethods.put(cls, false);
        return false;
    }

    private CallbackInfo createInfo(Class cls, Method[] methodArr) {
        int i;
        String str;
        CallbackInfo info;
        Class superclass = cls.getSuperclass();
        HashMap A11 = AnonymousClass001.A11();
        if (superclass != null && (info = getInfo(superclass)) != null) {
            A11.putAll(info.mHandlerToEvent);
        }
        for (Class cls2 : cls.getInterfaces()) {
            Iterator A12 = AnonymousClass000.A12(getInfo(cls2).mHandlerToEvent);
            while (A12.hasNext()) {
                Map.Entry A17 = AnonymousClass000.A17(A12);
                verifyAndPutHandler(A11, (MethodReference) A17.getKey(), (Lifecycle.Event) A17.getValue(), cls);
            }
        }
        if (methodArr == null) {
            methodArr = getDeclaredMethods(cls);
        }
        boolean z = false;
        for (Method method : methodArr) {
            OnLifecycleEvent onLifecycleEvent = (OnLifecycleEvent) method.getAnnotation(OnLifecycleEvent.class);
            if (onLifecycleEvent != null) {
                Class<?>[] parameterTypes = method.getParameterTypes();
                int length = parameterTypes.length;
                if (length <= 0) {
                    i = 0;
                } else {
                    if (!parameterTypes[0].isAssignableFrom(LifecycleOwner.class)) {
                        str = "invalid parameter type. Must be one and instanceof LifecycleOwner";
                        throw AnonymousClass000.A0X(str);
                    }
                    i = 1;
                }
                Lifecycle.Event value = onLifecycleEvent.value();
                if (length > 1) {
                    if (!parameterTypes[1].isAssignableFrom(Lifecycle.Event.class)) {
                        str = "invalid parameter type. second arg must be an event";
                    } else if (value == Lifecycle.Event.ON_ANY) {
                        i = 2;
                        if (length > 2) {
                            str = "cannot have more than 2 params";
                        }
                    } else {
                        str = "Second arg is supported only for ON_ANY value";
                    }
                    throw AnonymousClass000.A0X(str);
                }
                verifyAndPutHandler(A11, new MethodReference(i, method), value, cls);
                z = true;
            }
        }
        CallbackInfo callbackInfo = new CallbackInfo(A11);
        this.mCallbackMap.put(cls, callbackInfo);
        this.mHasLifecycleMethods.put(cls, Boolean.valueOf(z));
        return callbackInfo;
    }

    private Method[] getDeclaredMethods(Class cls) {
        try {
            return cls.getDeclaredMethods();
        } catch (NoClassDefFoundError e) {
            throw new IllegalArgumentException("The observer class has some methods that use newer APIs which are not available in the current OS version. Lifecycles cannot access even other methods so you should make sure that your observer classes only access framework classes that are available in your min API level OR use lifecycle:compiler annotation processor.", e);
        }
    }

    private void verifyAndPutHandler(Map map, MethodReference methodReference, Lifecycle.Event event, Class cls) {
        Object obj = map.get(methodReference);
        if (obj == null) {
            map.put(methodReference, event);
            return;
        }
        if (event != obj) {
            Method method = methodReference.mMethod;
            StringBuilder A0o = AnonymousClass000.A0o("Method ");
            A0o.append(method.getName());
            A0o.append(" in ");
            A0o.append(cls.getName());
            A0o.append(" already declared with different @OnLifecycleEvent value: previous value ");
            A0o.append(obj);
            A0o.append(", new value ");
            throw AnonymousClass000.A0X(AnonymousClass000.A0j(event, A0o));
        }
    }
}
