package X;

import java.util.List;

/* renamed from: X.0C2, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0C2 {
    public static final C0G3 A00(C0G3 c0g3, List<? extends C0G3> list) {
        if (list.isEmpty()) {
            return c0g3 == null ? new C0G1() : c0g3;
        }
        if (c0g3 == null) {
            c0g3 = new C0G1();
        }
        return new C0G2(c0g3, list);
    }
}
