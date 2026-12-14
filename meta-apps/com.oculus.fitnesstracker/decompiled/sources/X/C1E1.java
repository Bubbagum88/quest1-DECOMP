package X;

import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.deviceconfigclient.ConfigStorageCache;
import java.io.IOException;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeSet;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.1E1, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1E1 extends C1E3 {
    public static Map defaultInstanceMap = new ConcurrentHashMap();
    public C1E8 unknownFields = C1E8.A05;
    public int memoizedSerializedSize = -1;

    public static C1E1 A05(C1HE c1he, C1E1 c1e1, byte[] bArr) {
        String message;
        int length = bArr.length;
        C1E1 c1e12 = (C1E1) c1e1.A0D(AnonymousClass003.A0M);
        try {
            C1EE A0V = C06910gm.A0V(c1e12);
            A0V.A50(new C1EN(c1he), c1e12, bArr, 0, length);
            A0V.A4s(c1e12);
        } catch (IOException e) {
            if (e.getCause() instanceof C1E0) {
                throw e.getCause();
            }
            message = e.getMessage();
        } catch (IndexOutOfBoundsException unused) {
            C1E0 A00 = C1E0.A00();
            A00.unfinishedMessage = c1e12;
            throw A00;
        }
        if (c1e12.memoizedHashCode != 0) {
            throw new RuntimeException();
        }
        if (A0C(c1e12)) {
            return c1e12;
        }
        message = new C1ER().getMessage();
        C1E0 A01 = C1E0.A01(message);
        A01.unfinishedMessage = c1e12;
        throw A01;
    }

    public static int A00(C1EE c1ee, Object obj) {
        C1E3 c1e3 = (C1E3) obj;
        C1E1 c1e1 = (C1E1) c1e3;
        int i = c1e1.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int A3d = c1ee.A3d(c1e3);
        c1e1.memoizedSerializedSize = A3d;
        return A3d;
    }

    public static int A01(Object obj) {
        C1E1 c1e1 = (C1E1) obj;
        int i = c1e1.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int A3d = C1E9.A02.A00(c1e1.getClass()).A3d(c1e1);
        c1e1.memoizedSerializedSize = A3d;
        return A3d;
    }

    public static C1E2 A02(C1E1 c1e1) {
        return (C1E2) c1e1.A0D(AnonymousClass003.A0N);
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.1HC] */
    public static C1HC A03(final C1E1 c1e1) {
        return new C1HD(c1e1) { // from class: X.1HC
            public final C1E1 A00;

            {
                this.A00 = c1e1;
            }
        };
    }

    public static C1E1 A04(AbstractC15371Au abstractC15371Au, C1HE c1he, C1E1 c1e1) {
        C1E0 e;
        try {
            C15351As c15351As = (C15351As) abstractC15371Au;
            byte[] bArr = c15351As.bytes;
            int A05 = c15351As.A05();
            int A03 = c15351As.A03();
            C1EC c1ec = new C1EC(bArr, A05, A03);
            try {
                c1ec.A09(A03);
                C1E1 c1e12 = (C1E1) c1e1.A0D(AnonymousClass003.A0M);
                try {
                    C1EE A0V = C06910gm.A0V(c1e12);
                    C1E7 c1e7 = c1ec.A06;
                    if (c1e7 == null) {
                        c1e7 = new C1E7(c1ec);
                    }
                    A0V.A4z(c1e7, c1he, c1e12);
                    A0V.A4s(c1e12);
                    try {
                        if (c1ec.A02 != 0) {
                            throw C1E0.A01("Protocol message end-group tag did not match expected tag.");
                        }
                        if (A0C(c1e12)) {
                            return c1e12;
                        }
                        C1E0 A01 = C1E0.A01(new C1ER().getMessage());
                        A01.unfinishedMessage = c1e12;
                        throw A01;
                    } catch (C1E0 e2) {
                        e = e2;
                        e.unfinishedMessage = c1e12;
                        throw e;
                    }
                } catch (IOException e3) {
                    if (e3.getCause() instanceof C1E0) {
                        throw e3.getCause();
                    }
                    e = C1E0.A01(e3.getMessage());
                    e.unfinishedMessage = c1e12;
                    throw e;
                } catch (RuntimeException e4) {
                    if (e4.getCause() instanceof C1E0) {
                        throw e4.getCause();
                    }
                    throw e4;
                }
            } catch (C1E0 e5) {
                throw new IllegalArgumentException(e5);
            }
        } catch (C1E0 e6) {
            throw e6;
        }
    }

    public static C1EK A06(C1EM c1em, String str, Object[] objArr) {
        return new C1EK(c1em, str, objArr);
    }

    public static void A0A(Object obj, Object obj2) {
        defaultInstanceMap.put(obj, obj2);
    }

    public static final void A0B(Object obj, String str, StringBuilder sb, int i) {
        String A00;
        if (obj instanceof List) {
            Iterator it = ((List) obj).iterator();
            while (it.hasNext()) {
                A0B(it.next(), str, sb, i);
            }
            return;
        }
        if (obj instanceof Map) {
            Iterator A0o = AnonymousClass000.A0o((Map) obj);
            while (A0o.hasNext()) {
                A0B(A0o.next(), str, sb, i);
            }
            return;
        }
        sb.append('\n');
        int i2 = 0;
        for (int i3 = 0; i3 < i; i3++) {
            sb.append(' ');
        }
        sb.append(str);
        if (obj instanceof String) {
            sb.append(": \"");
            A00 = C1B1.A00(new C15351As(((String) obj).getBytes(C1Dy.A03)));
        } else {
            if (!(obj instanceof AbstractC15371Au)) {
                String str2 = "}";
                if (obj instanceof C1E1) {
                    sb.append(" {");
                    A09((C1E3) obj, sb, i + 2);
                    sb.append("\n");
                    while (i2 < i) {
                        sb.append(' ');
                        i2++;
                    }
                } else if (obj instanceof Map.Entry) {
                    sb.append(" {");
                    Map.Entry entry = (Map.Entry) obj;
                    int i4 = i + 2;
                    A0B(entry.getKey(), "key", sb, i4);
                    A0B(entry.getValue(), ConfigStorageCache.PARAM_VALUE_JSON_KEY, sb, i4);
                    sb.append("\n");
                    while (i2 < i) {
                        sb.append(' ');
                        i2++;
                    }
                } else {
                    sb.append(": ");
                    str2 = obj.toString();
                }
                sb.append(str2);
                return;
            }
            sb.append(": \"");
            A00 = C1B1.A00((AbstractC15371Au) obj);
        }
        sb.append(A00);
        sb.append('\"');
    }

    public static final boolean A0C(C1E1 c1e1) {
        byte byteValue = ((Number) c1e1.A0D(AnonymousClass003.A00)).byteValue();
        if (byteValue == 1) {
            return true;
        }
        if (byteValue == 0) {
            return false;
        }
        boolean A4h = C06910gm.A0V(c1e1).A4h(c1e1);
        c1e1.A0D(AnonymousClass003.A01);
        return A4h;
    }

    @Override // X.C1ES
    public final /* bridge */ /* synthetic */ C1EM A2o() {
        return (C1E3) A0D(AnonymousClass003.A0O);
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (A0D(AnonymousClass003.A0O).getClass().isInstance(obj)) {
            return C06910gm.A0V(this).A2L(this, obj);
        }
        return false;
    }

    public final int hashCode() {
        int i = this.memoizedHashCode;
        if (i != 0) {
            return i;
        }
        int A4K = C06910gm.A0V(this).A4K(this);
        this.memoizedHashCode = A4K;
        return A4K;
    }

    public static Object A07(Object obj, Method method, Object... objArr) {
        try {
            return method.invoke(obj, objArr);
        } catch (IllegalAccessException e) {
            throw AnonymousClass001.A0J("Couldn't use Java reflection to implement protocol message reflection.", e);
        } catch (InvocationTargetException e2) {
            Throwable cause = e2.getCause();
            if (cause instanceof RuntimeException) {
                throw cause;
            }
            if (cause instanceof Error) {
                throw cause;
            }
            throw AnonymousClass001.A0J("Unexpected exception thrown by generated accessor method.", cause);
        }
    }

    public static final String A08(String str) {
        StringBuilder A0e = AnonymousClass000.A0e();
        for (int i = 0; i < str.length(); i++) {
            char charAt = str.charAt(i);
            if (Character.isUpperCase(charAt)) {
                A0e.append("_");
            }
            A0e.append(Character.toLowerCase(charAt));
        }
        return A0e.toString();
    }

    public static void A09(C1EM c1em, StringBuilder sb, int i) {
        boolean z;
        int A06;
        Method method;
        String A08;
        HashMap A0j = AnonymousClass000.A0j();
        HashMap A0j2 = AnonymousClass000.A0j();
        TreeSet treeSet = new TreeSet();
        for (Method method2 : c1em.getClass().getDeclaredMethods()) {
            A0j2.put(method2.getName(), method2);
            if (method2.getParameterTypes().length == 0) {
                A0j.put(method2.getName(), method2);
                if (method2.getName().startsWith("get")) {
                    treeSet.add(method2.getName());
                }
            }
        }
        Iterator it = treeSet.iterator();
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            String substring = A0T.startsWith("get") ? A0T.substring(3) : A0T;
            if (substring.endsWith("List") && !substring.endsWith("OrBuilderList") && !substring.equals("List")) {
                String A0E = C000200j.A0E(substring.substring(0, 1).toLowerCase(), substring.substring(1, substring.length() - 4));
                method = (Method) A0j.get(A0T);
                if (method != null && method.getReturnType().equals(List.class)) {
                    A08 = A08(A0E);
                    A0B(A07(c1em, method, new Object[0]), A08, sb, i);
                }
            }
            if (substring.endsWith("Map") && !substring.equals("Map")) {
                String A0E2 = C000200j.A0E(substring.substring(0, 1).toLowerCase(), substring.substring(1, substring.length() - 3));
                method = (Method) A0j.get(A0T);
                if (method != null && method.getReturnType().equals(Map.class) && !method.isAnnotationPresent(Deprecated.class) && Modifier.isPublic(method.getModifiers())) {
                    A08 = A08(A0E2);
                    A0B(A07(c1em, method, new Object[0]), A08, sb, i);
                }
            }
            if (A0j2.get(C000200j.A0E("set", substring)) != null && (!substring.endsWith("Bytes") || !A0j.containsKey(C000200j.A0E("get", substring.substring(0, substring.length() - 5))))) {
                String A0E3 = C000200j.A0E(substring.substring(0, 1).toLowerCase(), substring.substring(1));
                Method method3 = (Method) A0j.get(C000200j.A0E("get", substring));
                Method method4 = (Method) A0j.get(C000200j.A0E("has", substring));
                if (method3 != null) {
                    Object A07 = A07(c1em, method3, new Object[0]);
                    if (method4 == null) {
                        if (A07 instanceof Boolean) {
                            z = !AnonymousClass000.A1V(A07);
                        } else {
                            if (A07 instanceof Integer) {
                                A06 = AnonymousClass000.A06(A07);
                            } else if (A07 instanceof Float) {
                                A06 = (C06920gn.A01(A07) > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 1 : (C06920gn.A01(A07) == BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? 0 : -1));
                            } else if (A07 instanceof Double) {
                                A06 = (AnonymousClass001.A00(A07) > 0.0d ? 1 : (AnonymousClass001.A00(A07) == 0.0d ? 0 : -1));
                            } else if (A07 instanceof String) {
                                z = A07.equals("");
                            } else if (A07 instanceof AbstractC15371Au) {
                                z = A07.equals(AbstractC15371Au.A00);
                            } else {
                                if (A07 instanceof C1EM) {
                                    if (A07 == ((C1ES) A07).A2o()) {
                                    }
                                } else if (A07 instanceof Enum) {
                                    A06 = ((Enum) A07).ordinal();
                                }
                                A0B(A07, A08(A0E3), sb, i);
                            }
                            if (A06 != 0) {
                                A0B(A07, A08(A0E3), sb, i);
                            }
                        }
                        if (!z) {
                            A0B(A07, A08(A0E3), sb, i);
                        }
                    } else if (AnonymousClass000.A1V(A07(c1em, method4, new Object[0]))) {
                        A0B(A07, A08(A0E3), sb, i);
                    }
                }
            }
        }
        C1E8 c1e8 = ((C1E1) c1em).unknownFields;
        if (c1e8 != null) {
            for (int i2 = 0; i2 < c1e8.A00; i2++) {
                A0B(c1e8.A04[i2], String.valueOf(c1e8.A03[i2] >>> 3), sb, i);
            }
        }
    }

    public final String toString() {
        String obj = super.toString();
        StringBuilder A0h = AnonymousClass000.A0h("# ");
        A0h.append(obj);
        A09(this, A0h, 0);
        return A0h.toString();
    }

    /* JADX WARN: Removed duplicated region for block: B:29:0x0631  */
    /* JADX WARN: Removed duplicated region for block: B:5:0x000c  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0a25 A[PHI: r3
      0x0a25: PHI (r3v20 byte) = 
      (r3v0 byte)
      (r3v0 byte)
      (r3v1 byte)
      (r3v2 byte)
      (r3v3 byte)
      (r3v4 byte)
      (r3v5 byte)
      (r3v6 byte)
      (r3v7 byte)
      (r3v8 byte)
      (r3v9 byte)
      (r3v10 byte)
      (r3v11 byte)
      (r3v12 byte)
      (r3v15 byte)
      (r3v17 byte)
      (r3v18 byte)
      (r3v19 byte)
      (r3v21 byte)
     binds: [B:1017:0x0215, B:992:0x0210, B:937:0x01f2, B:881:0x01d4, B:825:0x01b6, B:769:0x0198, B:713:0x017a, B:657:0x015c, B:601:0x013e, B:545:0x0120, B:489:0x0103, B:433:0x00e5, B:377:0x00c7, B:321:0x00a9, B:265:0x008b, B:209:0x006f, B:153:0x0053, B:97:0x0037, B:37:0x001b] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x09af A[PHI: r0
      0x09af: PHI (r0v203 byte) = 
      (r0v44 byte)
      (r0v54 byte)
      (r0v64 byte)
      (r0v74 byte)
      (r0v84 byte)
      (r0v94 byte)
      (r0v104 byte)
      (r0v114 byte)
      (r0v133 byte)
      (r0v143 byte)
      (r0v153 byte)
      (r0v163 byte)
      (r0v173 byte)
      (r0v183 byte)
      (r0v193 byte)
      (r0v204 byte)
     binds: [B:965:0x0201, B:909:0x01e3, B:853:0x01c5, B:797:0x01a7, B:741:0x0189, B:685:0x016b, B:629:0x014d, B:573:0x012f, B:461:0x00f4, B:405:0x00d6, B:349:0x00b8, B:293:0x009a, B:237:0x007d, B:181:0x0061, B:125:0x0045, B:67:0x0029] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0D(java.lang.Integer r6) {
        /*
            Method dump skipped, instructions count: 3302
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1E1.A0D(java.lang.Integer):java.lang.Object");
    }
}
