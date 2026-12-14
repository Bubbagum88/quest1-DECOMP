package X;

import android.content.Context;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.uimanager.ReactShadowNode;
import com.facebook.react.uimanager.ViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.uimanager.annotations.ReactPropGroup;
import java.lang.reflect.Executable;
import java.lang.reflect.Method;
import java.util.HashMap;
import java.util.Map;

/* renamed from: X.04d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C002104d {
    public static final Map A00 = AnonymousClass000.A0j();
    public static final Map A01 = AnonymousClass000.A0j();

    public static void A04(ReactPropGroup reactPropGroup, Class cls, Method method, Map map) {
        String[] names = reactPropGroup.names();
        int i = 0;
        if (cls == InterfaceC06370f4.class) {
            while (i < names.length) {
                map.put(names[i], new C02790Nq(reactPropGroup, method, i));
                i++;
            }
            return;
        }
        if (cls == Integer.TYPE) {
            while (i < names.length) {
                map.put(names[i], new C02770No(reactPropGroup, method, i, reactPropGroup.defaultInt()));
                i++;
            }
            return;
        }
        if (cls == Float.TYPE) {
            while (i < names.length) {
                map.put(names[i], new C02780Np(reactPropGroup, method, reactPropGroup.defaultFloat(), i));
                i++;
            }
        } else if (cls == Double.TYPE) {
            while (i < names.length) {
                map.put(names[i], new C02800Nr(reactPropGroup, method, reactPropGroup.defaultDouble(), i));
                i++;
            }
        } else if (cls == Integer.class) {
            while (i < names.length) {
                map.put(names[i], new C02820Nt(reactPropGroup, method, i));
                i++;
            }
        } else {
            StringBuilder A0f = AnonymousClass000.A0f(cls, "Unrecognized type: ");
            A0f.append(" for method: ");
            AnonymousClass000.A13(method.getDeclaringClass(), A0f);
            A0f.append("#");
            throw AnonymousClass001.A0I(AnonymousClass000.A0P(method.getName(), A0f));
        }
    }

    public static AbstractC002604r A00(final ReactProp reactProp, Class cls, final Method method) {
        if (cls == InterfaceC06370f4.class) {
            return new C02790Nq(reactProp, method);
        }
        if (cls == Boolean.TYPE) {
            final boolean defaultBoolean = reactProp.defaultBoolean();
            return new AbstractC002604r(reactProp, method, defaultBoolean) { // from class: X.0Nw
                public final boolean A00;

                {
                    this.A00 = defaultBoolean;
                }

                @Override // X.AbstractC002604r
                public final Object A00(Context context, Object obj) {
                    return obj == null ? this.A00 : AnonymousClass000.A1V(obj) ? Boolean.TRUE : Boolean.FALSE;
                }
            };
        }
        if (cls == Integer.TYPE) {
            boolean equals = "Color".equals(reactProp.customType());
            final int defaultInt = reactProp.defaultInt();
            return equals ? new AbstractC002604r(reactProp, method, defaultInt) { // from class: X.0Ns
                public final int A00;

                {
                    this.A00 = defaultInt;
                }

                @Override // X.AbstractC002604r
                public final Object A00(Context context, Object obj) {
                    return obj == null ? Integer.valueOf(this.A00) : C0f3.A01(context, obj);
                }
            } : new C02770No(reactProp, method, defaultInt);
        }
        if (cls == Float.TYPE) {
            return new C02780Np(reactProp, method, reactProp.defaultFloat());
        }
        if (cls == Double.TYPE) {
            return new C02800Nr(reactProp, method, reactProp.defaultDouble());
        }
        if (cls == String.class) {
            return new AbstractC002604r(reactProp, method) { // from class: X.0Nm
                @Override // X.AbstractC002604r
                public final Object A00(Context context, Object obj) {
                    return obj;
                }
            };
        }
        if (cls == Boolean.class) {
            return new AbstractC002604r(reactProp, method) { // from class: X.0Nv
                @Override // X.AbstractC002604r
                public final Object A00(Context context, Object obj) {
                    if (obj != null) {
                        return AnonymousClass000.A1V(obj) ? Boolean.TRUE : Boolean.FALSE;
                    }
                    return null;
                }
            };
        }
        if (cls == Integer.class) {
            return "Color".equals(reactProp.customType()) ? new AbstractC002604r(reactProp, method) { // from class: X.0Nu
                @Override // X.AbstractC002604r
                public final Object A00(Context context, Object obj) {
                    if (obj != null) {
                        return C0f3.A01(context, obj);
                    }
                    return null;
                }
            } : new C02820Nt(reactProp, method);
        }
        if (cls == ReadableArray.class) {
            return new AbstractC002604r(reactProp, method) { // from class: X.0Nx
                @Override // X.AbstractC002604r
                public final Object A00(Context context, Object obj) {
                    return obj;
                }
            };
        }
        if (cls == ReadableMap.class) {
            return new AbstractC002604r(reactProp, method) { // from class: X.0Nn
                @Override // X.AbstractC002604r
                public final Object A00(Context context, Object obj) {
                    return obj;
                }
            };
        }
        StringBuilder A0f = AnonymousClass000.A0f(cls, "Unrecognized type: ");
        A0f.append(" for method: ");
        AnonymousClass000.A13(method.getDeclaringClass(), A0f);
        A0f.append("#");
        throw AnonymousClass001.A0I(AnonymousClass000.A0P(method.getName(), A0f));
    }

    public static RuntimeException A01(Class cls, String str, Executable executable) {
        return new RuntimeException(C000200j.A0J(str, cls.getName(), "#", executable.getName()));
    }

    public static Map A03(Class cls) {
        String str;
        if (cls == ViewManager.class) {
            return A01;
        }
        Map map = A00;
        Map map2 = (Map) map.get(cls);
        if (map2 != null) {
            return map2;
        }
        HashMap hashMap = new HashMap(A03(cls.getSuperclass()));
        for (Method method : cls.getDeclaredMethods()) {
            ReactProp reactProp = (ReactProp) method.getAnnotation(ReactProp.class);
            if (reactProp != null) {
                Class<?>[] parameterTypes = method.getParameterTypes();
                if (parameterTypes.length != 2) {
                    str = "Wrong number of args for prop setter: ";
                    throw A01(cls, str, method);
                }
                if (!View.class.isAssignableFrom(parameterTypes[0])) {
                    throw A01(cls, "First param should be a view subclass to be updated: ", method);
                }
                hashMap.put(reactProp.name(), A00(reactProp, parameterTypes[1], method));
            }
            ReactPropGroup reactPropGroup = (ReactPropGroup) method.getAnnotation(ReactPropGroup.class);
            if (reactPropGroup != null) {
                Class<?>[] parameterTypes2 = method.getParameterTypes();
                if (parameterTypes2.length != 3) {
                    str = "Wrong number of args for group prop setter: ";
                } else {
                    if (!View.class.isAssignableFrom(parameterTypes2[0])) {
                        throw A01(cls, "First param should be a view subclass to be updated: ", method);
                    }
                    if (parameterTypes2[1] == Integer.TYPE) {
                        A04(reactPropGroup, parameterTypes2[2], method, hashMap);
                    } else {
                        str = "Second argument should be property index: ";
                    }
                }
                throw A01(cls, str, method);
            }
        }
        map.put(cls, hashMap);
        return hashMap;
    }

    public static Map A02(Class cls) {
        String str;
        for (Class<?> cls2 : cls.getInterfaces()) {
            if (cls2 == ReactShadowNode.class) {
                return A01;
            }
        }
        Map map = A00;
        Map map2 = (Map) map.get(cls);
        if (map2 == null) {
            map2 = new HashMap(A02(cls.getSuperclass()));
            for (Method method : cls.getDeclaredMethods()) {
                ReactProp reactProp = (ReactProp) method.getAnnotation(ReactProp.class);
                if (reactProp != null) {
                    Class<?>[] parameterTypes = method.getParameterTypes();
                    if (parameterTypes.length != 1) {
                        str = "Wrong number of args for prop setter: ";
                        throw A01(cls, str, method);
                    }
                    map2.put(reactProp.name(), A00(reactProp, parameterTypes[0], method));
                }
                ReactPropGroup reactPropGroup = (ReactPropGroup) method.getAnnotation(ReactPropGroup.class);
                if (reactPropGroup != null) {
                    Class<?>[] parameterTypes2 = method.getParameterTypes();
                    if (parameterTypes2.length != 2) {
                        str = "Wrong number of args for group prop setter: ";
                    } else if (parameterTypes2[0] == Integer.TYPE) {
                        A04(reactPropGroup, parameterTypes2[1], method, map2);
                    } else {
                        str = "Second argument should be property index: ";
                    }
                    throw A01(cls, str, method);
                }
            }
            map.put(cls, map2);
        }
        return map2;
    }
}
