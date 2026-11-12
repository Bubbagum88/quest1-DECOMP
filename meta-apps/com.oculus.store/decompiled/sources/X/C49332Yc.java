package X;

import java.util.Map;

/* renamed from: X.2Yc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C49332Yc {
    public final byte A00;
    public final Object A01;

    public C49332Yc(Object obj, byte b) {
        C12060fs.A0P(obj, 1);
        this.A00 = b;
        this.A01 = obj;
    }

    public static void A00(Object obj, Object obj2, Map map, byte b) {
        map.put(obj2, new C49332Yc(obj, b));
    }
}
