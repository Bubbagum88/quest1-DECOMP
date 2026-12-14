package X;

import java.util.IdentityHashMap;
import java.util.Map;

/* renamed from: X.0sF, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C11290sF {
    public static final Map A03 = new IdentityHashMap();
    public int A00 = 1;
    public Object A01;
    public final InterfaceC11340sK A02;

    public final synchronized Object A01() {
        return this.A01;
    }

    public static void A00(C11290sF c11290sF) {
        boolean A1R;
        if (c11290sF != null) {
            synchronized (c11290sF) {
                A1R = AnonymousClass000.A1R(c11290sF.A00);
            }
            if (A1R) {
                return;
            }
        }
        throw new RuntimeException() { // from class: X.0sI
        };
    }

    public C11290sF(InterfaceC11340sK interfaceC11340sK, Object obj) {
        this.A01 = obj;
        this.A02 = interfaceC11340sK;
        Map map = A03;
        synchronized (map) {
            Integer num = (Integer) map.get(obj);
            if (num == null) {
                map.put(obj, 1);
            } else {
                map.put(obj, Integer.valueOf(num.intValue() + 1));
            }
        }
    }
}
