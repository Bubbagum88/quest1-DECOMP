package X;

import android.app.Application;
import android.content.SharedPreferences;
import com.google.common.collect.SingletonImmutableSet;

/* renamed from: X.12Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C12Z {
    public final Application A02 = AnonymousClass101.A00();
    public final C229615e A00 = AbstractC229515d.A00(AbstractC220410t.A0X);
    public final C229615e A01 = AbstractC229515d.A00(AbstractC220410t.A0d);

    /* JADX WARN: Incorrect types in method signature: (LX/0ty;ILjava/lang/String;JZ)LX/12b<Ljava/lang/String;LX/1Ax;LX/2RN;>; */
    public final C223012b A00(C18910ty c18910ty, String str, int i, long j, boolean z) {
        C12060fs.A0P(str, 2);
        SharedPreferences sharedPreferences = ((C18970u5) this.A01.A00.get()).A00.getSharedPreferences("oculus.qp.persistedstate", 0);
        String str2 = c18910ty.A00;
        String strValueOf = String.valueOf(i);
        C12060fs.A0O(sharedPreferences);
        C18990u7 c18990u7 = new C18990u7(sharedPreferences, str2, strValueOf);
        C223612i c223612i = new C223612i(c18990u7);
        SingletonImmutableSet singletonImmutableSet = new SingletonImmutableSet(str);
        this.A00.A00.get();
        long jCurrentTimeMillis = System.currentTimeMillis();
        C18930u0 c18930u0 = new C18930u0(this.A02, i);
        C13E c13e = new C13E(new C13F(i));
        C226813t c226813t = new C226813t();
        C225313e c225313e = C225313e.A00;
        C225213d c225213d = C225213d.A00;
        C227113w c227113w = new C227113w();
        return new C223012b(c226813t, c225213d, c225313e, new C226913u(), new C227013v(), c227113w, c13e, c18990u7, singletonImmutableSet, c223612i, c18930u0, C2RN.A00, strValueOf, jCurrentTimeMillis, j, z);
    }
}
