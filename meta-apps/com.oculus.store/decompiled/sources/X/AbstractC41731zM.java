package X;

import java.lang.reflect.Method;
import java.lang.reflect.Modifier;
import java.util.Arrays;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;

/* renamed from: X.1zM, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC41731zM {
    public static final char[] A00;

    static {
        char[] cArr = new char[80];
        A00 = cArr;
        Arrays.fill(cArr, ' ');
    }

    public static void A00(InterfaceC41761zP messageLite, StringBuilder buffer, int indent) {
        boolean zEquals;
        int iA0B;
        Object obj;
        Method method;
        int length;
        HashSet hashSetA0x = AnonymousClass000.A0x();
        HashMap mapA0w = AnonymousClass000.A0w();
        TreeMap treeMap = new TreeMap();
        for (Method method2 : messageLite.getClass().getDeclaredMethods()) {
            if (!Modifier.isStatic(method2.getModifiers()) && method2.getName().length() >= 3) {
                if (method2.getName().startsWith("set")) {
                    hashSetA0x.add(method2.getName());
                } else {
                    AnonymousClass003.A15(method2, mapA0w, treeMap);
                }
            }
        }
        Iterator itA0u = AnonymousClass001.A0u(treeMap);
        while (itA0u.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
            String strSubstring = AnonymousClass001.A0m(entryA0x).substring(3);
            if (strSubstring.endsWith("List") && !strSubstring.endsWith("OrBuilderList") && !strSubstring.equals("List") && (method = (Method) entryA0x.getValue()) != null && method.getReturnType().equals(List.class)) {
                length = strSubstring.length() - 4;
            } else if (strSubstring.endsWith("Map") && !strSubstring.equals("Map") && (method = (Method) entryA0x.getValue()) != null && method.getReturnType().equals(Map.class) && !method.isAnnotationPresent(Deprecated.class) && Modifier.isPublic(method.getModifiers())) {
                length = strSubstring.length() - 3;
            } else if (hashSetA0x.contains(AbstractC10410d4.A0G("set", strSubstring)) && (!strSubstring.endsWith("Bytes") || !treeMap.containsKey(AbstractC10410d4.A0G("get", strSubstring.substring(0, strSubstring.length() - 5))))) {
                Method method3 = (Method) entryA0x.getValue();
                Method method4 = (Method) mapA0w.get(AbstractC10410d4.A0G("has", strSubstring));
                if (method3 != null) {
                    Object objA00 = AbstractC48622Uq.A00(messageLite, method3, new Object[0]);
                    if (method4 == null) {
                        if (objA00 instanceof Boolean) {
                            zEquals = !AnonymousClass000.A1W(objA00);
                        } else {
                            if (objA00 instanceof Integer) {
                                iA0B = AnonymousClass001.A0B(objA00);
                            } else if (objA00 instanceof Float) {
                                iA0B = Float.floatToRawIntBits(AnonymousClass001.A01(objA00));
                            } else if (objA00 instanceof Double) {
                                iA0B = (Double.doubleToRawLongBits(AnonymousClass001.A00(objA00)) > 0L ? 1 : (Double.doubleToRawLongBits(AnonymousClass001.A00(objA00)) == 0L ? 0 : -1));
                            } else {
                                if (objA00 instanceof String) {
                                    obj = "";
                                } else if (objA00 instanceof AbstractC41591z8) {
                                    obj = AbstractC41591z8.A00;
                                } else {
                                    if (objA00 instanceof InterfaceC41761zP) {
                                        if (objA00 == ((AbstractC48622Uq) ((InterfaceC41781zR) objA00)).A03(C1VU.A0X)) {
                                        }
                                    } else if (objA00 instanceof Enum) {
                                        iA0B = ((Enum) objA00).ordinal();
                                    }
                                    A01(objA00, strSubstring, buffer, indent);
                                }
                                zEquals = objA00.equals(obj);
                            }
                            if (iA0B != 0) {
                                A01(objA00, strSubstring, buffer, indent);
                            }
                        }
                        if (!zEquals) {
                            A01(objA00, strSubstring, buffer, indent);
                        }
                    } else if (AnonymousClass000.A1W(AbstractC48622Uq.A00(messageLite, method4, new Object[0]))) {
                        A01(objA00, strSubstring, buffer, indent);
                    }
                }
            }
            A01(AbstractC48622Uq.A00(messageLite, method, new Object[0]), strSubstring.substring(0, length), buffer, indent);
        }
        C2UJ c2uj = ((AbstractC48622Uq) messageLite).A01;
        if (c2uj != null) {
            for (int i = 0; i < c2uj.A00; i++) {
                A01(c2uj.A04[i], String.valueOf(c2uj.A03[i] >>> 3), buffer, indent);
            }
        }
    }

    public static void A01(Object buffer, String indent, StringBuilder name, int object) {
        String strA00;
        if (buffer instanceof List) {
            Iterator it = ((List) buffer).iterator();
            while (it.hasNext()) {
                A01(it.next(), indent, name, object);
            }
            return;
        }
        if (buffer instanceof Map) {
            Iterator itA10 = AnonymousClass002.A10((Map) buffer);
            while (itA10.hasNext()) {
                A01(itA10.next(), indent, name, object);
            }
            return;
        }
        name.append('\n');
        int i = object;
        while (i > 0) {
            char[] cArr = A00;
            int i2 = 80;
            if (i <= 80) {
                i2 = i;
            }
            name.append(cArr, 0, i2);
            i -= i2;
        }
        if (!indent.isEmpty()) {
            StringBuilder sbA0l = AnonymousClass000.A0l();
            sbA0l.append(Character.toLowerCase(indent.charAt(0)));
            for (int i3 = 1; i3 < indent.length(); i3++) {
                char cCharAt = indent.charAt(i3);
                if (Character.isUpperCase(cCharAt)) {
                    sbA0l.append("_");
                }
                sbA0l.append(Character.toLowerCase(cCharAt));
            }
            indent = sbA0l.toString();
        }
        name.append(indent);
        if (buffer instanceof String) {
            name.append(": \"");
            AbstractC41591z8 abstractC41591z8 = AbstractC41591z8.A00;
            strA00 = C1YW.A00(new C41641zD(((String) buffer).getBytes(AbstractC41651zE.A04)));
        } else {
            if (!(buffer instanceof AbstractC41591z8)) {
                if (buffer instanceof AbstractC48622Uq) {
                    name.append(" {");
                    A00((C2V0) buffer, name, object + 2);
                } else if (!(buffer instanceof Map.Entry)) {
                    name.append(": ");
                    name.append(buffer);
                    return;
                } else {
                    name.append(" {");
                    Map.Entry entry = (Map.Entry) buffer;
                    int i4 = object + 2;
                    A01(entry.getKey(), "key", name, i4);
                    A01(entry.getValue(), "value", name, i4);
                }
                name.append("\n");
                while (object > 0) {
                    char[] cArr2 = A00;
                    int i5 = 80;
                    if (object <= 80) {
                        i5 = object;
                    }
                    name.append(cArr2, 0, i5);
                    object -= i5;
                }
                name.append("}");
                return;
            }
            name.append(": \"");
            strA00 = C1YW.A00((AbstractC41591z8) buffer);
        }
        name.append(strA00);
        name.append('\"');
    }
}
