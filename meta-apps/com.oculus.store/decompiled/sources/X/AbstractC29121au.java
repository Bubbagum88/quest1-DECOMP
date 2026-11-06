package X;

import android.text.TextUtils;
import com.meta.mftpaymentssecurity.ptt.interfaces.Sensitive;
import com.meta.mftpaymentssecurity.ptt.interfaces.SerializedName;
import java.lang.reflect.Field;
import java.lang.reflect.Modifier;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Collections;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.1au, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC29121au {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r3v1, types: [java.util.AbstractMap, java.util.HashMap] */
    /* JADX WARN: Type inference failed for: r3v3, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public static Object A00(Object obj, Map<String, Object> map, boolean z) throws IllegalAccessException, SecurityException, IllegalArgumentException {
        Object objA0w;
        if (obj == null || (obj instanceof Byte) || (obj instanceof Character) || (obj instanceof Double) || (obj instanceof Float) || (obj instanceof Integer) || (obj instanceof Long) || (obj instanceof Short) || (obj instanceof Boolean) || (obj instanceof String)) {
            return obj;
        }
        if (obj instanceof Collection) {
            objA0w = AnonymousClass000.A0t();
            Iterator it = ((Collection) obj).iterator();
            while (it.hasNext()) {
                objA0w.add(A00(it.next(), map, z));
            }
        } else {
            if (!(obj instanceof Map)) {
                if (obj instanceof C29521ba) {
                    return processPttBloksPayload((C29521ba) obj, map, z);
                }
                Class<?> cls = obj.getClass();
                HashMap mapA0w = AnonymousClass000.A0w();
                for (Field field : cls.getDeclaredFields()) {
                    processFieldPayload(field, obj, mapA0w, map, z);
                }
                return mapA0w;
            }
            objA0w = AnonymousClass000.A0w();
            Iterator itA10 = AnonymousClass002.A10((Map) obj);
            while (itA10.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
                objA0w.put(entryA0x.getKey(), A00(entryA0x.getValue(), map, z));
            }
        }
        return objA0w;
    }

    public static C30031cW<byte[], byte[]> createPayloads(Object obj) {
        obj.getClass();
        C29141aw c29141aw = C29141aw.A02;
        EnumC50542bP enumC50542bP = EnumC50542bP.A01;
        EnumC50532bO enumC50532bO = EnumC50532bO.A01;
        HashMap mapA0w = AnonymousClass000.A0w();
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        ArrayList arrayListA0t2 = AnonymousClass000.A0t();
        C1YV c1yv = C28991ah.A0G;
        InterfaceC29611bk interfaceC29611bk = C28991ah.A0I;
        InterfaceC29611bk interfaceC29611bk2 = C28991ah.A0H;
        ArrayDeque arrayDequeA0s = AnonymousClass000.A0s();
        ArrayList arrayListA0u = AnonymousClass000.A0u(arrayListA0t.size() + arrayListA0t2.size() + 3);
        arrayListA0u.addAll(arrayListA0t);
        Collections.reverse(arrayListA0u);
        ArrayList arrayListA0v = AnonymousClass000.A0v(arrayListA0t2);
        Collections.reverse(arrayListA0v);
        arrayListA0u.addAll(arrayListA0v);
        boolean z = AbstractC26681Oo.A03;
        C28991ah c28991ah = new C28991ah(enumC50532bO, c1yv, enumC50542bP, interfaceC29611bk, interfaceC29611bk2, c29141aw, AnonymousClass000.A0v(arrayListA0t), AnonymousClass000.A0v(arrayListA0t2), arrayListA0u, AnonymousClass000.A0v(arrayDequeA0s), new HashMap(mapA0w), false);
        HashMap mapA0w2 = AnonymousClass000.A0w();
        String strA04 = c28991ah.A04(A00(obj, mapA0w2, false));
        if (mapA0w2.isEmpty()) {
            return new C30031cW<>(AnonymousClass001.A1X(strA04), null);
        }
        return new C30031cW<>(AnonymousClass001.A1X(strA04), AnonymousClass001.A1X(c28991ah.A04(mapA0w2)));
    }

    public static void processFieldPayload(Field field, Object obj, Map<String, Object> map, Map<String, Object> map2, boolean z) throws IllegalAccessException, SecurityException, IllegalArgumentException {
        Object objA00;
        SerializedName serializedName;
        if (Modifier.isStatic(field.getModifiers()) || field.isSynthetic()) {
            return;
        }
        field.setAccessible(true);
        Object obj2 = field.get(obj);
        if (obj2 != null) {
            String name = (!field.isAnnotationPresent(SerializedName.class) || (serializedName = (SerializedName) field.getAnnotation(SerializedName.class)) == null || TextUtils.isEmpty(serializedName.value())) ? field.getName() : serializedName.value();
            if (z || !field.isAnnotationPresent(Sensitive.class) || (name.equalsIgnoreCase("csc") && (obj2 instanceof String) && ((String) obj2).isEmpty())) {
                objA00 = A00(obj2, map2, z);
            } else {
                map2.put(name, A00(obj2, map2, true));
                objA00 = "$e2ee";
            }
            map.put(name, objA00);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static Map<String, Object> processPttBloksPayload(C29521ba c29521ba, Map<String, Object> map, boolean z) {
        HashMap mapA0w = AnonymousClass000.A0w();
        Map mapUnmodifiableMap = Collections.unmodifiableMap(c29521ba.A00);
        Iterator itA10 = AnonymousClass002.A10(mapUnmodifiableMap);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            mapA0w.put(entryA0x.getKey(), A00(entryA0x.getValue(), map, z));
        }
        for (Object obj : Collections.unmodifiableSet(c29521ba.A01)) {
            if (mapUnmodifiableMap.containsKey(obj)) {
                map.put(obj, A00(mapUnmodifiableMap.get(obj), map, true));
                mapA0w.put(obj, "$e2ee");
            }
        }
        return mapA0w;
    }
}
