package X;

import X.C12060fs;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.NativeModule;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReactMethod;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.internal.turbomodule.core.TurboModuleInteropUtils$MethodDescriptor;
import com.facebook.react.turbomodule.core.interfaces.TurboModule;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.List;
import java.util.Map;

/* renamed from: X.1IL, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1IL {
    public static final List<TurboModuleInteropUtils$MethodDescriptor> A00(NativeModule nativeModule) throws SecurityException {
        String strA0O;
        final String str;
        String strA0O2;
        C12060fs.A0P(nativeModule, 0);
        Class<?> cls = nativeModule.getClass();
        Class<? super Object> superclass = cls.getSuperclass();
        if (superclass != null && TurboModule.class.isAssignableFrom(superclass)) {
            cls = superclass;
        }
        Method[] declaredMethods = cls.getDeclaredMethods();
        C12060fs.A0L(declaredMethods);
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        HashSet hashSetA0x = AnonymousClass000.A0x();
        for (Method method : declaredMethods) {
            ReactMethod reactMethod = (ReactMethod) method.getAnnotation(ReactMethod.class);
            final String name = nativeModule.getName();
            C12060fs.A0L(name);
            final String name2 = method.getName();
            if (reactMethod != null || "getConstants".equals(name2)) {
                if (hashSetA0x.contains(name2)) {
                    throw new RuntimeException(AbstractC10410d4.A0V("Unable to parse @ReactMethod annotations from native module: ", name, ". Details: ", AbstractC10410d4.A0G("Module exports two methods to JavaScript with the same name: \"", name2))) { // from class: X.1IM
                        {
                            super(AbstractC10410d4.A0Z("Unable to parse @ReactMethod annotation from native module method: ", str, ".", str, "(). Details: ", str));
                        }
                    };
                }
                C12060fs.A0O(name2);
                hashSetA0x.add(name2);
                Class<?>[] parameterTypes = method.getParameterTypes();
                Class<?> returnType = method.getReturnType();
                if ("getConstants".equals(name2)) {
                    if (!Map.class.equals(returnType)) {
                        throw new RuntimeException(AbstractC10410d4.A0V("Unable to parse @ReactMethod annotations from native module: ", name, ". Details: ", "getConstants must return a Map")) { // from class: X.1IM
                            {
                                super(AbstractC10410d4.A0Z("Unable to parse @ReactMethod annotation from native module method: ", str, ".", str, "(). Details: ", str));
                            }
                        };
                    }
                } else if (reactMethod != null) {
                    boolean zIsBlockingSynchronousMethod = reactMethod.isBlockingSynchronousMethod();
                    boolean zAreEqual = C12060fs.areEqual(returnType, Void.TYPE);
                    if (zIsBlockingSynchronousMethod) {
                        if (zAreEqual) {
                            throw new RuntimeException(AbstractC10410d4.A0V("Unable to parse @ReactMethod annotations from native module: ", name, ". Details: ", "TurboModule system assumes returnType == void iff the method is synchronous.")) { // from class: X.1IM
                                {
                                    super(AbstractC10410d4.A0Z("Unable to parse @ReactMethod annotation from native module method: ", str, ".", str, "(). Details: ", str));
                                }
                            };
                        }
                    } else if (!zAreEqual) {
                        throw new RuntimeException(AbstractC10410d4.A0V("Unable to parse @ReactMethod annotations from native module: ", name, ". Details: ", "TurboModule system assumes returnType == void iff the method is synchronous.")) { // from class: X.1IM
                            {
                                super(AbstractC10410d4.A0Z("Unable to parse @ReactMethod annotation from native module method: ", str, ".", str, "(). Details: ", str));
                            }
                        };
                    }
                }
                C12060fs.A0O(parameterTypes);
                C12060fs.A0O(returnType);
                StringBuilder sbA0o = AnonymousClass000.A0o("(");
                final int length = parameterTypes.length;
                for (Class<?> cls2 : parameterTypes) {
                    if (C12060fs.areEqual(cls2, Boolean.TYPE)) {
                        strA0O2 = "Z";
                    } else if (C12060fs.areEqual(cls2, Integer.TYPE)) {
                        strA0O2 = "I";
                    } else if (C12060fs.areEqual(cls2, Double.TYPE)) {
                        strA0O2 = "D";
                    } else if (C12060fs.areEqual(cls2, Float.TYPE)) {
                        strA0O2 = "F";
                    } else {
                        if (!Boolean.class.equals(cls2) && !Integer.class.equals(cls2) && !Double.class.equals(cls2) && !Float.class.equals(cls2) && !String.class.equals(cls2) && !Callback.class.equals(cls2) && !Promise.class.equals(cls2) && !ReadableMap.class.equals(cls2) && !ReadableArray.class.equals(cls2) && !Dynamic.class.equals(cls2)) {
                            final String strA0G = AbstractC10410d4.A0G("Unable to parse JNI signature. Detected unsupported parameter class: ", cls2.getCanonicalName());
                            throw new RuntimeException(name, name2, strA0G) { // from class: X.1IM
                                {
                                    super(AbstractC10410d4.A0Z("Unable to parse @ReactMethod annotation from native module method: ", name, ".", name2, "(). Details: ", strA0G));
                                }
                            };
                        }
                        String canonicalName = cls2.getCanonicalName();
                        if (canonicalName == null) {
                            throw AnonymousClass000.A0V("Class must have a canonical name");
                        }
                        strA0O2 = AbstractC10410d4.A0O("L", canonicalName.replace('.', '/'), ";");
                    }
                    sbA0o.append(strA0O2);
                }
                sbA0o.append(")");
                if (returnType.equals(Boolean.TYPE)) {
                    strA0O = "Z";
                } else if (returnType.equals(Integer.TYPE)) {
                    strA0O = "I";
                } else if (returnType.equals(Double.TYPE)) {
                    strA0O = "D";
                } else if (returnType.equals(Float.TYPE)) {
                    strA0O = "F";
                } else if (returnType.equals(Void.TYPE)) {
                    strA0O = "V";
                } else {
                    if (!Boolean.class.equals(returnType) && !Integer.class.equals(returnType) && !Double.class.equals(returnType) && !Float.class.equals(returnType) && !String.class.equals(returnType) && !WritableMap.class.equals(returnType) && !WritableArray.class.equals(returnType) && !Map.class.equals(returnType)) {
                        final String strA0G2 = AbstractC10410d4.A0G("Unable to parse JNI signature. Detected unsupported return class: ", returnType.getCanonicalName());
                        throw new RuntimeException(name, name2, strA0G2) { // from class: X.1IM
                            {
                                super(AbstractC10410d4.A0Z("Unable to parse @ReactMethod annotation from native module method: ", name, ".", name2, "(). Details: ", strA0G2));
                            }
                        };
                    }
                    String canonicalName2 = returnType.getCanonicalName();
                    if (canonicalName2 == null) {
                        throw AnonymousClass000.A0V("Class must have a canonical name");
                    }
                    strA0O = AbstractC10410d4.A0O("L", canonicalName2.replace('.', '/'), ";");
                }
                final String strA0i = AnonymousClass000.A0i(strA0O, sbA0o);
                int i = 0;
                while (true) {
                    if (i < length) {
                        if (!Promise.class.equals(parameterTypes[i])) {
                            i++;
                        } else {
                            if (i != length - 1) {
                                final String str2 = "Unable to parse JSI return kind. Promises must be used as last parameter only.";
                                throw new RuntimeException(name, name2, str2) { // from class: X.1IM
                                    {
                                        super(AbstractC10410d4.A0Z("Unable to parse @ReactMethod annotation from native module method: ", name, ".", name2, "(). Details: ", str2));
                                    }
                                };
                            }
                            str = "PromiseKind";
                        }
                    } else if (returnType.equals(Boolean.TYPE) || Boolean.class.equals(returnType)) {
                        str = "BooleanKind";
                    } else if (returnType.equals(Double.TYPE) || Double.class.equals(returnType) || returnType.equals(Float.TYPE) || Float.class.equals(returnType) || returnType.equals(Integer.TYPE) || Integer.class.equals(returnType)) {
                        str = "NumberKind";
                    } else if (String.class.equals(returnType)) {
                        str = "StringKind";
                    } else if (returnType.equals(Void.TYPE)) {
                        str = "VoidKind";
                    } else if (WritableMap.class.equals(returnType) || Map.class.equals(returnType)) {
                        str = "ObjectKind";
                    } else {
                        if (!WritableArray.class.equals(returnType)) {
                            final String strA0G3 = AbstractC10410d4.A0G("Unable to parse JSI return kind. Detected unsupported return class: ", returnType.getCanonicalName());
                            throw new RuntimeException(name, name2, strA0G3) { // from class: X.1IM
                                {
                                    super(AbstractC10410d4.A0Z("Unable to parse @ReactMethod annotation from native module method: ", name, ".", name2, "(). Details: ", strA0G3));
                                }
                            };
                        }
                        str = "ArrayKind";
                    }
                }
                int i2 = 0;
                while (true) {
                    if (i2 >= length) {
                        break;
                    }
                    if (Promise.class.equals(parameterTypes[i2])) {
                        length--;
                        if (i2 != length) {
                            final String str3 = "Unable to parse JavaScript arg count. Promises must be used as last parameter only.";
                            throw new RuntimeException(name, name2, str3) { // from class: X.1IM
                                {
                                    super(AbstractC10410d4.A0Z("Unable to parse @ReactMethod annotation from native module method: ", name, ".", name2, "(). Details: ", str3));
                                }
                            };
                        }
                    } else {
                        i2++;
                    }
                }
                arrayListA0t.add(new Object(name2, strA0i, str, length) { // from class: com.facebook.react.internal.turbomodule.core.TurboModuleInteropUtils$MethodDescriptor
                    public final String jniSignature;
                    public final int jsArgCount;
                    public final String jsiReturnKind;
                    public final String methodName;

                    {
                        C12060fs.A0P(strA0i, 1);
                        this.methodName = name2;
                        this.jniSignature = strA0i;
                        this.jsiReturnKind = str;
                        this.jsArgCount = length;
                    }
                });
            }
        }
        return arrayListA0t;
    }
}
