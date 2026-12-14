package kotlin;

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
import kotlin.C4E;
import kotlin.C4F;

/* renamed from: X.4E, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C4E<MessageType extends C4E<MessageType, BuilderType>, BuilderType extends C4F<MessageType, BuilderType>> extends C5J<MessageType, BuilderType> {
    public static Map<Object, C4E<?, ?>> defaultInstanceMap = new ConcurrentHashMap();
    public JT unknownFields = JT.A05;
    public int memoizedSerializedSize = -1;

    /* JADX WARN: Incorrect types in method signature: <T:LX/4E<TT;*>;>(TT;[BLX/LX;)TT; */
    public static C4E A04(LX lx, C4E c4e, byte[] bArr) throws LB {
        String message;
        int length = bArr.length;
        C4E c4e2 = (C4E) c4e.A0B(AnonymousClass02.A0E, (Object) null, (Object) null);
        try {
            Jg A03 = AnonymousClass00.A03(c4e2);
            A03.A1Q(new M6(lx), c4e2, bArr, 0, length);
            A03.A1N(c4e2);
        } catch (IOException e) {
            if (e.getCause() instanceof LB) {
                throw e.getCause();
            }
            message = e.getMessage();
        } catch (IndexOutOfBoundsException unused) {
            LB A00 = LB.A00();
            A00.unfinishedMessage = c4e2;
            throw A00;
        }
        if (c4e2.memoizedHashCode != 0) {
            throw new RuntimeException();
        }
        if (c4e2.A0C()) {
            return c4e2;
        }
        message = new JU().getMessage();
        LB A01 = LB.A01(message);
        A01.unfinishedMessage = c4e2;
        throw A01;
    }

    public abstract Object A0B(Integer num, Object obj, Object obj2);

    public static int A00(Jg jg, Object obj) {
        C5J c5j = (C5J) obj;
        C4E c4e = (C4E) c5j;
        int i = c4e.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int A18 = jg.A18(c5j);
        c4e.memoizedSerializedSize = A18;
        return A18;
    }

    public static int A01(Object obj) {
        C4E c4e = (C4E) obj;
        int i = c4e.memoizedSerializedSize;
        if (i != -1) {
            return i;
        }
        int A18 = C0133Jl.A02.A00(c4e.getClass()).A18(c4e);
        c4e.memoizedSerializedSize = A18;
        return A18;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.59] */
    public static AnonymousClass59 A02(final C4E c4e) {
        return new AbstractC00838m<T>(c4e) { // from class: X.59
            public final T A00;

            {
                this.A00 = c4e;
            }
        };
    }

    /* JADX WARN: Incorrect types in method signature: <T:LX/4E<TT;*>;>(TT;LX/Ll;LX/LX;)TT; */
    public static C4E A03(AbstractC0141Ll abstractC0141Ll, LX lx, C4E c4e) throws LB {
        LB e;
        try {
            C5F c5f = (C5F) abstractC0141Ll;
            byte[] bArr = c5f.bytes;
            int A08 = c5f.A08();
            int A05 = c5f.A05();
            C00768e c00768e = new C00768e(bArr, A08, A05);
            try {
                c00768e.A09(A05);
                C4E c4e2 = (C4E) c4e.A0B(AnonymousClass02.A0E, (Object) null, (Object) null);
                try {
                    Jg A03 = AnonymousClass00.A03(c4e2);
                    C8d c8d = ((AbstractC0140Li) c00768e).A01;
                    if (c8d == null) {
                        c8d = new C8d(c00768e);
                    }
                    A03.A1P(c8d, lx, c4e2);
                    A03.A1N(c4e2);
                    try {
                        if (c00768e.A01 != 0) {
                            throw LB.A01("Protocol message end-group tag did not match expected tag.");
                        }
                        if (c4e2.A0C()) {
                            return c4e2;
                        }
                        LB A01 = LB.A01(new JU().getMessage());
                        A01.unfinishedMessage = c4e2;
                        throw A01;
                    } catch (LB e2) {
                        e = e2;
                        e.unfinishedMessage = c4e2;
                        throw e;
                    }
                } catch (IOException e3) {
                    if (e3.getCause() instanceof LB) {
                        throw e3.getCause();
                    }
                    e = LB.A01(e3.getMessage());
                    e.unfinishedMessage = c4e2;
                    throw e;
                } catch (RuntimeException e4) {
                    if (e4.getCause() instanceof LB) {
                        throw e4.getCause();
                    }
                    throw e4;
                }
            } catch (LB e5) {
                throw new IllegalArgumentException(e5);
            }
        } catch (LB e6) {
            throw e6;
        }
    }

    public static C8E A05(C8I c8i, String str, Object[] objArr) {
        return new C8E(c8i, str, objArr);
    }

    public static final String A07(String str) {
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < str.length(); i++) {
            char charAt = str.charAt(i);
            if (Character.isUpperCase(charAt)) {
                sb.append("_");
            }
            sb.append(Character.toLowerCase(charAt));
        }
        return sb.toString();
    }

    public static void A09(Object obj, Object obj2) {
        defaultInstanceMap.put(obj, obj2);
    }

    public static final void A0A(Object obj, String str, StringBuilder sb, int i) {
        String A00;
        if (obj instanceof List) {
            Iterator it = ((List) obj).iterator();
            while (it.hasNext()) {
                A0A(it.next(), str, sb, i);
            }
            return;
        }
        if (obj instanceof Map) {
            Iterator A0G = AnonymousClass00.A0G((Map) obj);
            while (A0G.hasNext()) {
                A0A(A0G.next(), str, sb, i);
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
            A00 = JV.A00(new C5F(((String) obj).getBytes(LC.A03)));
        } else {
            if (!(obj instanceof AbstractC0141Ll)) {
                String str2 = "}";
                if (obj instanceof C4E) {
                    sb.append(" {");
                    A08((C5J) obj, sb, i + 2);
                    sb.append("\n");
                    while (i2 < i) {
                        sb.append(' ');
                        i2++;
                    }
                } else if (obj instanceof Map.Entry) {
                    sb.append(" {");
                    Map.Entry entry = (Map.Entry) obj;
                    int i4 = i + 2;
                    A0A(entry.getKey(), "key", sb, i4);
                    A0A(entry.getValue(), "value", sb, i4);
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
            A00 = JV.A00((AbstractC0141Ll) obj);
        }
        sb.append(A00);
        sb.append('\"');
    }

    public final boolean A0C() {
        byte byteValue = ((Byte) A0B(AnonymousClass02.A00, (Object) null, (Object) null)).byteValue();
        if (byteValue == 1) {
            return true;
        }
        if (byteValue == 0) {
            return false;
        }
        boolean A1I = AnonymousClass00.A03(this).A1I(this);
        A0B(AnonymousClass02.A01, A1I ? this : null, (Object) null);
        return A1I;
    }

    @Override // kotlin.K6
    public final /* bridge */ /* synthetic */ C8I A0x() {
        return (C5J) A0B(AnonymousClass02.A0G, (Object) null, (Object) null);
    }

    public final boolean equals(Object obj) {
        if (this == obj) {
            return true;
        }
        if (A0B(AnonymousClass02.A0G, (Object) null, (Object) null).getClass().isInstance(obj)) {
            return AnonymousClass00.A03(this).A0o(this, obj);
        }
        return false;
    }

    public final int hashCode() {
        int i = this.memoizedHashCode;
        if (i != 0) {
            return i;
        }
        int A1C = AnonymousClass00.A03(this).A1C(this);
        this.memoizedHashCode = A1C;
        return A1C;
    }

    public static Object A06(Object obj, Method method, Object... objArr) {
        try {
            return method.invoke(obj, objArr);
        } catch (IllegalAccessException e) {
            throw new RuntimeException("Couldn't use Java reflection to implement protocol message reflection.", e);
        } catch (InvocationTargetException e2) {
            Throwable cause = e2.getCause();
            if (cause instanceof RuntimeException) {
                throw cause;
            }
            if (cause instanceof Error) {
                throw cause;
            }
            throw new RuntimeException("Unexpected exception thrown by generated accessor method.", cause);
        }
    }

    public final String toString() {
        String obj = super.toString();
        StringBuilder A0C = AnonymousClass00.A0C("# ");
        A0C.append(obj);
        A08(this, A0C, 0);
        return A0C.toString();
    }

    public static void A08(C8I c8i, StringBuilder sb, int i) {
        boolean z;
        int A01;
        String A07;
        Object A06;
        HashMap hashMap = new HashMap();
        HashMap hashMap2 = new HashMap();
        TreeSet<String> treeSet = new TreeSet();
        for (Method method : c8i.getClass().getDeclaredMethods()) {
            hashMap2.put(method.getName(), method);
            if (method.getParameterTypes().length == 0) {
                hashMap.put(method.getName(), method);
                if (method.getName().startsWith("get")) {
                    treeSet.add(method.getName());
                }
            }
        }
        for (String str : treeSet) {
            String substring = str.startsWith("get") ? str.substring(3) : str;
            if (substring.endsWith("List") && !substring.endsWith("OrBuilderList") && !substring.equals("List")) {
                String A08 = AnonymousClass00.A08(substring.substring(1, substring.length() - 4), AnonymousClass00.A0B(substring.substring(0, 1).toLowerCase()));
                Method method2 = (Method) hashMap.get(str);
                if (method2 != null && method2.getReturnType().equals(List.class)) {
                    A07 = A07(A08);
                    A06 = A06(c8i, method2, new Object[0]);
                    A0A(A06, A07, sb, i);
                }
            }
            if (substring.endsWith("Map") && !substring.equals("Map")) {
                String A082 = AnonymousClass00.A08(substring.substring(1, substring.length() - 3), AnonymousClass00.A0B(substring.substring(0, 1).toLowerCase()));
                Method method3 = (Method) hashMap.get(str);
                if (method3 != null && method3.getReturnType().equals(Map.class) && !method3.isAnnotationPresent(java.lang.Deprecated.class) && Modifier.isPublic(method3.getModifiers())) {
                    A07 = A07(A082);
                    A06 = A06(c8i, method3, new Object[0]);
                    A0A(A06, A07, sb, i);
                }
            }
            if (hashMap2.get(AnonymousClass00.A08(substring, AnonymousClass00.A0B("set"))) != null && (!substring.endsWith("Bytes") || !hashMap.containsKey(AnonymousClass00.A08(substring.substring(0, substring.length() - 5), AnonymousClass00.A0B("get"))))) {
                String A083 = AnonymousClass00.A08(substring.substring(1), AnonymousClass00.A0B(substring.substring(0, 1).toLowerCase()));
                Method method4 = (Method) hashMap.get(AnonymousClass00.A08(substring, AnonymousClass00.A0B("get")));
                Method method5 = (Method) hashMap.get(AnonymousClass00.A08(substring, AnonymousClass00.A0B("has")));
                if (method4 != null) {
                    Object A062 = A06(c8i, method4, new Object[0]);
                    if (method5 == null) {
                        if (A062 instanceof Boolean) {
                            z = !((Boolean) A062).booleanValue();
                        } else {
                            if (A062 instanceof Integer) {
                                A01 = AnonymousClass01.A01(A062);
                            } else if (A062 instanceof Float) {
                                A01 = (((Float) A062).floatValue() > 0.0f ? 1 : (((Float) A062).floatValue() == 0.0f ? 0 : -1));
                            } else if (A062 instanceof Double) {
                                A01 = (((Double) A062).doubleValue() > 0.0d ? 1 : (((Double) A062).doubleValue() == 0.0d ? 0 : -1));
                            } else if (A062 instanceof String) {
                                z = A062.equals("");
                            } else if (A062 instanceof AbstractC0141Ll) {
                                z = A062.equals(AbstractC0141Ll.A00);
                            } else {
                                if (A062 instanceof C8I) {
                                    if (A062 == ((K6) A062).A0x()) {
                                    }
                                } else if (A062 instanceof Enum) {
                                    A01 = ((Enum) A062).ordinal();
                                }
                                A0A(A062, A07(A083), sb, i);
                            }
                            if (A01 != 0) {
                                A0A(A062, A07(A083), sb, i);
                            }
                        }
                        if (!z) {
                            A0A(A062, A07(A083), sb, i);
                        }
                    } else if (((Boolean) A06(c8i, method5, new Object[0])).booleanValue()) {
                        A0A(A062, A07(A083), sb, i);
                    }
                }
            }
        }
        JT jt = ((C4E) c8i).unknownFields;
        if (jt != null) {
            for (int i2 = 0; i2 < jt.A00; i2++) {
                A0A(jt.A04[i2], String.valueOf(jt.A03[i2] >>> 3), sb, i);
            }
        }
    }
}
