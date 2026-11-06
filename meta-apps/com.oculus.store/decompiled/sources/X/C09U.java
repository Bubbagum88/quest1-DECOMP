package X;

import android.content.Context;
import java.util.ArrayList;
import java.util.Collections;

/* renamed from: X.09U, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C09U {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r11v0, types: [java.util.AbstractCollection, java.util.AbstractList, java.util.ArrayList, java.util.List] */
    /* JADX WARN: Type inference failed for: r4v0, types: [java.util.AbstractCollection, java.util.HashSet] */
    /* JADX WARN: Type inference failed for: r4v1, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r4v2, types: [java.util.Set] */
    public static ArrayList A00(Context context, C04470Iy c04470Iy, C09R c09r, boolean z) {
        ?? A0x;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        for (int i = 0; i < C04470Iy.A00(c04470Iy); i++) {
            ?? A04 = C0GD.A04(c04470Iy.A0R.get(i));
            if (A04.isEmpty()) {
                A0x = Collections.EMPTY_SET;
            } else {
                int[] iArrA06 = C0GD.A06(context, new C0HO() { // from class: X.09y
                    @Override // X.C0HO
                    public final void ACU(String str) {
                    }
                }, new C0DQ() { // from class: X.0A1
                    @Override // X.C0DQ
                    public final void ACU(String str) {
                    }
                }, c04470Iy, A04, c09r, z, true);
                if (iArrA06 == null) {
                    return null;
                }
                A0x = AnonymousClass000.A0x();
                for (int i2 : iArrA06) {
                    A0x.add(A04.get(i2));
                }
            }
            arrayListA0t.add(A0x);
        }
        return arrayListA0t;
    }
}
