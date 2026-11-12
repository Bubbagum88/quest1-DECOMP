package X;

import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.Set;

/* renamed from: X.10h, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C219410h {
    public static final C219410h A02 = new C219410h(C13880jg.A00, C12870ha.A00);
    public final Map<String, Set<Class<? extends AbstractC47142Od>>> A00;
    public final Set<EnumC46362Kp> A01;

    public C219410h(Map map, Set set) {
        this.A01 = set;
        LinkedHashMap linkedHashMapA0y = AnonymousClass000.A0y();
        Iterator itA10 = AnonymousClass002.A10(map);
        while (itA10.hasNext()) {
            Map.Entry entryA0x = AnonymousClass001.A0x(itA10);
            linkedHashMapA0y.put(entryA0x.getKey(), entryA0x.getValue());
        }
        this.A00 = linkedHashMapA0y;
    }
}
