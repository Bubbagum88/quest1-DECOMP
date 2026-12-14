package X;

import java.io.Serializable;
import java.util.Collections;

/* renamed from: X.1Hn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C02831Hn extends AbstractC02971Ic implements Serializable {
    public static final C02831Hn A00;
    public static final C1HS A01;
    public static final C1HS A02;
    public static final C1HS A03;
    public static final C1HS A04 = new C1HS(C02901Hu.A00(String.class), null, new C1HU(null, null, String.class, Collections.emptyList()), Collections.emptyList());
    public static final long serialVersionUID = 1;

    static {
        Class cls = Boolean.TYPE;
        A01 = new C1HS(C02901Hu.A00(cls), null, new C1HU(null, null, cls, Collections.emptyList()), Collections.emptyList());
        Class cls2 = Integer.TYPE;
        A02 = new C1HS(C02901Hu.A00(cls2), null, new C1HU(null, null, cls2, Collections.emptyList()), Collections.emptyList());
        Class cls3 = Long.TYPE;
        A03 = new C1HS(C02901Hu.A00(cls3), null, new C1HU(null, null, cls3, Collections.emptyList()), Collections.emptyList());
        A00 = new C02831Hn();
    }

    public static final C1HS A00(C0eJ c0eJ) {
        Class cls = c0eJ._class;
        if (cls == String.class) {
            return A04;
        }
        if (cls == Boolean.TYPE) {
            return A01;
        }
        if (cls == Integer.TYPE) {
            return A02;
        }
        if (cls == Long.TYPE) {
            return A03;
        }
        return null;
    }
}
