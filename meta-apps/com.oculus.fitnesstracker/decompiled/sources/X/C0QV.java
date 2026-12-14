package X;

import com.facebook.react.bridge.BaseJavaModule;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.IDxAExtractorShape2S0000000;
import com.facebook.react.bridge.JavaModuleWrapper;
import com.facebook.react.bridge.Promise;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.WritableArray;
import com.facebook.react.bridge.WritableMap;
import com.facebook.systrace.SystraceMessage;
import java.lang.reflect.Method;

/* renamed from: X.0QV, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0QV {
    public int A00;
    public String A01;
    public String A02;
    public boolean A03 = false;
    public C0fQ[] A04;
    public Object[] A05;
    public final JavaModuleWrapper A06;
    public final Method A07;
    public final Class[] A08;
    public static final C0fQ A0A = new IDxAExtractorShape2S0000000(1);
    public static final C0fQ A0C = new IDxAExtractorShape2S0000000(2);
    public static final C0fQ A0E = new IDxAExtractorShape2S0000000(3);
    public static final C0fQ A0F = new IDxAExtractorShape2S0000000(4);
    public static final C0fQ A0I = new IDxAExtractorShape2S0000000(5);
    public static final C0fQ A09 = new IDxAExtractorShape2S0000000(6);
    public static final C0fQ A0D = new IDxAExtractorShape2S0000000(7);
    public static final C0fQ A0G = new IDxAExtractorShape2S0000000(8);
    public static final C0fQ A0B = new IDxAExtractorShape2S0000000(9);
    public static final C0fQ A0H = new IDxAExtractorShape2S0000000(0);

    public static char A00(Class cls) {
        if (cls == Boolean.TYPE) {
            return 'z';
        }
        if (cls == Boolean.class) {
            return 'Z';
        }
        if (cls == Integer.TYPE) {
            return 'i';
        }
        if (cls == Integer.class) {
            return 'I';
        }
        if (cls == Double.TYPE) {
            return 'd';
        }
        if (cls == Double.class) {
            return 'D';
        }
        if (cls == Float.TYPE) {
            return 'f';
        }
        if (cls == Float.class) {
            return 'F';
        }
        return cls == String.class ? 'S' : (char) 0;
    }

    public static void A01(C0QV c0qv) {
        C0fQ c0fQ;
        if (c0qv.A03) {
            return;
        }
        C0d3 A00 = SystraceMessage.A00(SystraceMessage.A00, "processArguments", 8192L);
        String str = c0qv.A06.mModuleHolder.mName;
        Method method = c0qv.A07;
        A00.A00(C000200j.A0H(str, ".", method.getName()), "method");
        A00.A02();
        try {
            c0qv.A03 = true;
            Class[] clsArr = c0qv.A08;
            int length = clsArr.length;
            C0fQ[] c0fQArr = new C0fQ[length];
            int i = 0;
            while (i < length) {
                Class cls = clsArr[i];
                if (cls == Boolean.class || cls == Boolean.TYPE) {
                    c0fQ = A0A;
                } else if (cls == Integer.class || cls == Integer.TYPE) {
                    c0fQ = A0F;
                } else if (cls == Double.class || cls == Double.TYPE) {
                    c0fQ = A0C;
                } else if (cls == Float.class || cls == Float.TYPE) {
                    c0fQ = A0E;
                } else if (cls == String.class) {
                    c0fQ = A0I;
                } else if (cls == Callback.class) {
                    c0fQ = A0B;
                } else if (cls == Promise.class) {
                    c0fQArr[i] = A0H;
                    C01860Id.A05(i == length - 1, "Promise must be used as last parameter only");
                    i += c0fQArr[i].A00();
                } else if (cls == ReadableMap.class) {
                    c0fQ = A0G;
                } else if (cls == ReadableArray.class) {
                    c0fQ = A09;
                } else {
                    if (cls != InterfaceC06370f4.class) {
                        throw C000200j.A06("Got unknown argument class: ", cls.getSimpleName());
                    }
                    c0fQ = A0D;
                }
                c0fQArr[i] = c0fQ;
                i += c0fQArr[i].A00();
            }
            c0qv.A04 = c0fQArr;
            boolean equals = c0qv.A02.equals(BaseJavaModule.METHOD_TYPE_SYNC);
            StringBuilder A0N = AnonymousClass001.A0N(length + 2);
            if (equals) {
                Class<?> returnType = method.getReturnType();
                char A002 = A00(returnType);
                if (A002 == 0) {
                    if (returnType == Void.TYPE) {
                        A002 = 'v';
                    } else if (returnType == WritableMap.class) {
                        A002 = 'M';
                    } else {
                        if (returnType != WritableArray.class) {
                            throw C000200j.A06("Got unknown return class: ", returnType.getSimpleName());
                        }
                        A002 = 'A';
                    }
                }
                A0N.append(A002);
                A0N.append('.');
            } else {
                A0N.append("v.");
            }
            int i2 = 0;
            while (i2 < length) {
                Class cls2 = clsArr[i2];
                if (cls2 == Promise.class) {
                    C01860Id.A05(i2 == length - 1, "Promise must be used as last parameter only");
                }
                char A003 = A00(cls2);
                if (A003 == 0) {
                    if (cls2 == Callback.class) {
                        A003 = 'X';
                    } else if (cls2 == Promise.class) {
                        A003 = 'P';
                    } else if (cls2 == ReadableMap.class) {
                        A003 = 'M';
                    } else if (cls2 == ReadableArray.class) {
                        A003 = 'A';
                    } else {
                        if (cls2 != InterfaceC06370f4.class) {
                            throw C000200j.A06("Got unknown param class: ", cls2.getSimpleName());
                        }
                        A003 = 'Y';
                    }
                }
                A0N.append(A003);
                i2++;
            }
            c0qv.A01 = A0N.toString();
            c0qv.A05 = new Object[length];
            C0fQ[] c0fQArr2 = c0qv.A04;
            C01860Id.A02(c0fQArr2);
            int i3 = 0;
            for (C0fQ c0fQ2 : c0fQArr2) {
                i3 += c0fQ2.A00();
            }
            c0qv.A00 = i3;
        } finally {
            SystraceMessage.A01();
        }
    }

    public C0QV(JavaModuleWrapper javaModuleWrapper, Method method, boolean z) {
        String str;
        this.A02 = BaseJavaModule.METHOD_TYPE_ASYNC;
        this.A06 = javaModuleWrapper;
        this.A07 = method;
        method.setAccessible(true);
        Class<?>[] parameterTypes = method.getParameterTypes();
        this.A08 = parameterTypes;
        int length = parameterTypes.length;
        if (z) {
            str = BaseJavaModule.METHOD_TYPE_SYNC;
        } else if (length <= 0 || parameterTypes[length - 1] != Promise.class) {
            return;
        } else {
            str = BaseJavaModule.METHOD_TYPE_PROMISE;
        }
        this.A02 = str;
    }
}
