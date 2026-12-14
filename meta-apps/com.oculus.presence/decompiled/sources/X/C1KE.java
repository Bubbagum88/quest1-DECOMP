package X;

import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import java.lang.reflect.Field;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1KE, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1KE {
    public static String A00(C1KH c1kh, StringBuilder sb, int i, boolean z) {
        String str;
        String obj;
        String str2;
        StringBuilder A0m;
        if (c1kh == null) {
            return StringFormatUtil.NULL_STRING;
        }
        if (z) {
            StringBuilder A0z = AnonymousClass001.A0z();
            for (int i2 = 0; i2 < i; i2++) {
                A0z.append("  ");
            }
            str = A0z.toString();
        } else {
            str = "";
        }
        String str3 = z ? DirectReportInternal.LINE_BREAK : "";
        String str4 = z ? " " : "";
        Class<?> cls = c1kh.getClass();
        sb.append(cls.getSimpleName());
        sb.append(str4);
        sb.append("(");
        sb.append(str3);
        try {
            boolean z2 = true;
            for (Field field : cls.getDeclaredFields()) {
                if (field.getType() == C1KF.class) {
                    field.setAccessible(true);
                    C1KF c1kf = (C1KF) field.get(c1kh);
                    String str5 = c1kf.A01;
                    Object obj2 = cls.getDeclaredField(str5).get(c1kh);
                    if (!z2) {
                        sb.append(C00170Hu.A08(",", str3));
                    }
                    sb.append(str);
                    sb.append(str5);
                    sb.append(str4);
                    sb.append(":");
                    sb.append(str4);
                    if (c1kf.A02.containsKey("sensitive")) {
                        obj = "<SENSITIVE FIELD>";
                    } else if (obj2 == null) {
                        obj = StringFormatUtil.NULL_STRING;
                    } else {
                        if (obj2 instanceof Map) {
                            sb.append("{");
                            Iterator A12 = AnonymousClass000.A12((Map) obj2);
                            while (A12.hasNext()) {
                                Map.Entry A17 = AnonymousClass000.A17(A12);
                                Object key = A17.getKey();
                                Object value = A17.getValue();
                                sb.append(str3);
                                sb.append(str);
                                int i3 = i + 2;
                                sb.append(A01(key, i3, z));
                                sb.append(str4);
                                sb.append(":");
                                sb.append(str4);
                                sb.append(A01(value, i3, z));
                            }
                            A0m = AnonymousClass000.A0n(str3);
                            A0m.append(A02(str));
                            str2 = "}";
                        } else if (obj2 instanceof Collection) {
                            sb.append("[");
                            Iterator it = ((Collection) obj2).iterator();
                            while (it.hasNext()) {
                                sb.append(C00170Hu.A0B(str3, str, A01(it.next(), i + 2, z)));
                            }
                            A0m = AnonymousClass000.A0n(str3);
                            A0m.append(A02(str));
                            str2 = "]";
                        } else if (obj2 instanceof C1KG) {
                            obj = ((C1KG) obj2).A6h(i, z);
                        } else {
                            if (obj2 instanceof C1KH) {
                                A00((C1KH) obj2, sb, i, z);
                            } else if (!(obj2 instanceof String)) {
                                obj = obj2.toString();
                            } else if (z) {
                                str2 = "\"";
                                A0m = AnonymousClass000.A0m(obj2, "\"");
                            } else {
                                sb.append(obj2);
                            }
                            z2 = false;
                        }
                        obj = AnonymousClass000.A0k(str2, A0m);
                    }
                    sb.append(obj);
                    z2 = false;
                }
            }
            sb.append(C00170Hu.A08(str3, A02(str)));
            sb.append(")");
        } catch (Exception e) {
            StringBuilder A0o = AnonymousClass000.A0o("Exception occured :");
            A0o.append(e.getClass());
            sb.append(AnonymousClass000.A0k(C02010zW.A08(" ", A0o, e), A0o));
        }
        return sb.toString();
    }

    public static boolean A03(Long l, Long l2, boolean z, boolean z2) {
        if (z2 ^ z) {
            return false;
        }
        if (z) {
            return l == null ? AnonymousClass001.A1Y(l2) : l.equals(l2);
        }
        return true;
    }

    public static String A01(Object obj, int i, boolean z) {
        String str;
        if (obj == null) {
            return StringFormatUtil.NULL_STRING;
        }
        if (z) {
            StringBuilder A0z = AnonymousClass001.A0z();
            for (int i2 = 0; i2 < i; i2++) {
                A0z.append("  ");
            }
            str = A0z.toString();
        } else {
            str = "";
        }
        String str2 = z ? DirectReportInternal.LINE_BREAK : "";
        String str3 = z ? " " : "";
        StringBuilder A0z2 = AnonymousClass001.A0z();
        try {
            if (obj instanceof Map) {
                A0z2.append("{");
                Iterator A12 = AnonymousClass000.A12((Map) obj);
                while (A12.hasNext()) {
                    Map.Entry A17 = AnonymousClass000.A17(A12);
                    Object key = A17.getKey();
                    Object value = A17.getValue();
                    StringBuilder A0n = AnonymousClass000.A0n(str2);
                    A0n.append(str);
                    int i3 = i + 2;
                    A0n.append(A01(key, i3, z));
                    A0n.append(str3);
                    A0n.append(":");
                    A0n.append(str3);
                    A0z2.append(AnonymousClass000.A0k(A01(value, i3, z), A0n));
                }
                A0z2.append(C00170Hu.A0B(str2, A02(str), "}"));
            } else if (obj instanceof Collection) {
                A0z2.append("[");
                Iterator it = ((Collection) obj).iterator();
                while (it.hasNext()) {
                    A0z2.append(C00170Hu.A0B(str2, str, A01(it.next(), i + 2, z)));
                }
                A0z2.append(C00170Hu.A0B(str2, A02(str), "]"));
            } else if (obj instanceof C1KH) {
                A0z2.append(((C1KH) obj).A6h(i, z));
            } else if (!(obj instanceof String)) {
                AnonymousClass002.A1H(obj, A0z2);
            } else if (z) {
                StringBuilder A0n2 = AnonymousClass000.A0n("\"");
                A0n2.append(obj);
                A0z2.append(AnonymousClass000.A0k("\"", A0n2));
            } else {
                A0z2.append(obj);
            }
        } catch (RuntimeException e) {
            StringBuilder A0o = AnonymousClass000.A0o("Exception occured :");
            A0o.append(e.getClass());
            A0z2.append(AnonymousClass000.A0k(e.getMessage(), A0o));
        }
        return A0z2.toString();
    }

    public static String A02(String str) {
        int length = str.length();
        return length > 1 ? str.substring(0, length - 2) : "";
    }
}
