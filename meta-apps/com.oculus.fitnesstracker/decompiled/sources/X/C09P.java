package X;

import java.util.Map;

/* renamed from: X.09P, reason: invalid class name */
/* loaded from: classes.dex */
public final class C09P {
    public final Map A00 = AnonymousClass000.A0j();

    public static long A00(EnumC06690fz enumC06690fz, C09P c09p) {
        Number number = (Number) c09p.A00.get(enumC06690fz);
        if (number != null) {
            return number.longValue();
        }
        return -1L;
    }
}
