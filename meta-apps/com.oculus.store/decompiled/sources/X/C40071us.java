package X;

import java.util.IdentityHashMap;
import java.util.Map;

/* renamed from: X.1us, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40071us<T> {
    public static final Map<Object, Integer> A03 = new IdentityHashMap();
    public int A00 = 1;
    public T A01;
    public final InterfaceC28971af<T> A02;

    /* JADX WARN: Multi-variable type inference failed */
    public C40071us(InterfaceC28971af interfaceC28971af, Object obj) {
        this.A01 = obj;
        this.A02 = interfaceC28971af;
        Map<Object, Integer> map = A03;
        synchronized (map) {
            Integer num = map.get(obj);
            if (num == null) {
                map.put(obj, 1);
            } else {
                map.put(obj, Integer.valueOf(num.intValue() + 1));
            }
        }
    }

    public static void A00(C40071us c40071us) {
        boolean z;
        synchronized (c40071us) {
            z = c40071us.A00 > 0;
        }
        if (!z) {
            throw new RuntimeException() { // from class: X.1v1
            };
        }
    }

    public final synchronized T A01() {
        return this.A01;
    }
}
