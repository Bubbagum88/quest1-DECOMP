package X;

import java.util.Map;

/* renamed from: X.0Gc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract /* synthetic */ class AbstractC03780Gc {
    public static C0HS A00(C0G3 c0g3) {
        C0HS c0hs;
        Map<String, String> mapA6A = c0g3.A6A();
        C05150Lo c05150LoA5H = c0g3.A5H();
        if (c05150LoA5H != null && (c0hs = c05150LoA5H.A03) != null) {
            return !mapA6A.isEmpty() ? new C0HS(c0hs, mapA6A, c0hs.A0M) : c0hs;
        }
        if (mapA6A.isEmpty()) {
            return null;
        }
        return new C0HS(mapA6A);
    }
}
