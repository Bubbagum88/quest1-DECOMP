package X;

import android.content.SharedPreferences;

/* renamed from: X.0tz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18920tz {
    public final C229615e A01 = AbstractC229515d.A00(AbstractC220410t.A09);
    public final C229615e A00 = AbstractC229515d.A00(AbstractC220410t.A0d);

    public static final C18990u7 A00(C18920tz c18920tz, int i) {
        C18910ty c18910tyA00 = ((C18900tx) InterfaceC17670rD.A00(c18920tz.A01)).A00();
        SharedPreferences sharedPreferences = ((C18970u5) InterfaceC17670rD.A00(c18920tz.A00)).A00.getSharedPreferences("oculus.qp.persistedstate", 0);
        String str = c18910tyA00.A00;
        String strValueOf = String.valueOf(i);
        C12060fs.A0O(sharedPreferences);
        return new C18990u7(sharedPreferences, str, strValueOf);
    }
}
