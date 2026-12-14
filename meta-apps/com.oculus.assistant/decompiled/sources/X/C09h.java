package X;

import java.util.Arrays;
import java.util.List;

/* renamed from: X.09h, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09h extends C0F4 {
    public static final boolean A02(Object[] objArr, Object[] objArr2) {
        int length;
        if (objArr != objArr2) {
            if (objArr != null && objArr2 != null && (length = objArr.length) == objArr2.length) {
                for (int i = 0; i < length; i++) {
                    Object obj = objArr[i];
                    Object obj2 = objArr2[i];
                    if (obj != obj2) {
                        if (obj != null && obj2 != null) {
                            if (!(((obj instanceof Object[]) && (obj2 instanceof Object[])) ? A02((Object[]) obj, (Object[]) obj2) : ((obj instanceof byte[]) && (obj2 instanceof byte[])) ? Arrays.equals((byte[]) obj, (byte[]) obj2) : ((obj instanceof short[]) && (obj2 instanceof short[])) ? Arrays.equals((short[]) obj, (short[]) obj2) : ((obj instanceof int[]) && (obj2 instanceof int[])) ? Arrays.equals((int[]) obj, (int[]) obj2) : ((obj instanceof long[]) && (obj2 instanceof long[])) ? Arrays.equals((long[]) obj, (long[]) obj2) : ((obj instanceof float[]) && (obj2 instanceof float[])) ? Arrays.equals((float[]) obj, (float[]) obj2) : ((obj instanceof double[]) && (obj2 instanceof double[])) ? Arrays.equals((double[]) obj, (double[]) obj2) : ((obj instanceof char[]) && (obj2 instanceof char[])) ? Arrays.equals((char[]) obj, (char[]) obj2) : ((obj instanceof boolean[]) && (obj2 instanceof boolean[])) ? Arrays.equals((boolean[]) obj, (boolean[]) obj2) : ((obj instanceof C013409t) && (obj2 instanceof C013409t)) ? Arrays.equals(((C013409t) obj).A00, ((C013409t) obj2).A00) : ((obj instanceof C012709m) && (obj2 instanceof C012709m)) ? Arrays.equals(((C012709m) obj).A00, ((C012709m) obj2).A00) : ((obj instanceof C013209r) && (obj2 instanceof C013209r)) ? Arrays.equals(((C013209r) obj).A00, ((C013209r) obj2).A00) : ((obj instanceof C012909o) && (obj2 instanceof C012909o)) ? Arrays.equals(((C012909o) obj).A00, ((C012909o) obj2).A00) : obj.equals(obj2))) {
                            }
                        }
                    }
                }
            }
            return false;
        }
        return true;
    }

    public static String A00(Iterable iterable) {
        StringBuilder sb = new StringBuilder();
        AnonymousClass003.A0A(sb, ", ", "[", "]", iterable, null);
        String sb2 = sb.toString();
        C02940Rv.A03(sb2);
        return sb2;
    }

    public static final void A01(StringBuilder sb, List list, Object[] objArr) {
        String str;
        if (list.contains(objArr)) {
            sb.append("[...]");
            return;
        }
        list.add(objArr);
        sb.append('[');
        int length = objArr.length;
        for (int i = 0; i < length; i++) {
            if (i != 0) {
                sb.append(", ");
            }
            Object obj = objArr[i];
            if (obj != null) {
                if (obj instanceof Object[]) {
                    A01(sb, list, (Object[]) obj);
                } else {
                    if (obj instanceof byte[]) {
                        str = Arrays.toString((byte[]) obj);
                    } else if (obj instanceof short[]) {
                        str = Arrays.toString((short[]) obj);
                    } else if (obj instanceof int[]) {
                        str = Arrays.toString((int[]) obj);
                    } else if (obj instanceof long[]) {
                        str = Arrays.toString((long[]) obj);
                    } else if (obj instanceof float[]) {
                        str = Arrays.toString((float[]) obj);
                    } else if (obj instanceof double[]) {
                        str = Arrays.toString((double[]) obj);
                    } else if (obj instanceof char[]) {
                        str = Arrays.toString((char[]) obj);
                    } else if (obj instanceof boolean[]) {
                        str = Arrays.toString((boolean[]) obj);
                    } else {
                        if (obj instanceof C013409t) {
                            C013409t c013409t = (C013409t) obj;
                            if (c013409t != null) {
                                str = A00(new C013409t(c013409t.A00));
                                sb.append(str);
                            }
                        } else if (obj instanceof C012709m) {
                            C012709m c012709m = (C012709m) obj;
                            if (c012709m != null) {
                                str = A00(new C012709m(c012709m.A00));
                                sb.append(str);
                            }
                        } else if (obj instanceof C013209r) {
                            C013209r c013209r = (C013209r) obj;
                            if (c013209r != null) {
                                str = A00(new C013209r(c013209r.A00));
                                sb.append(str);
                            }
                        } else {
                            if (obj instanceof C012909o) {
                                C012909o c012909o = (C012909o) obj;
                                if (c012909o != null) {
                                    str = A00(new C012909o(c012909o.A00));
                                }
                            } else {
                                str = obj.toString();
                            }
                            sb.append(str);
                        }
                    }
                    C02940Rv.A03(str);
                    sb.append(str);
                }
            }
            str = "null";
            sb.append(str);
        }
        sb.append(']');
        list.remove(list.size() - 1);
    }
}
