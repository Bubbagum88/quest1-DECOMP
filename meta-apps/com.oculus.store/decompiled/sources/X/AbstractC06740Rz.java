package X;

import java.util.Calendar;

/* renamed from: X.0Rz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06740Rz {
    public static final int A00(int i, int i2, int i3) {
        boolean zA1W;
        if (-1 <= i && i < 7) {
            synchronized (C01J.A01) {
                zA1W = AnonymousClass000.A1W(C01J.A00.ABD());
            }
            if (!zA1W) {
                return i;
            }
        }
        int i4 = Calendar.getInstance().get(11);
        return (i4 >= i2 || i4 <= i3) ? 1 : 3;
    }
}
