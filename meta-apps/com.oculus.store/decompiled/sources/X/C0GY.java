package X;

import java.util.List;

/* renamed from: X.0GY, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0GY {
    public static C0SU[] A00(List<AbstractC04250Hz> list) {
        if (list == null || list.isEmpty()) {
            return new C0SU[0];
        }
        C0SU[] c0suArr = new C0SU[list.size()];
        for (int i = 0; i < list.size(); i++) {
            c0suArr[i] = AbstractC04250Hz.A00(list, i);
        }
        return c0suArr;
    }
}
