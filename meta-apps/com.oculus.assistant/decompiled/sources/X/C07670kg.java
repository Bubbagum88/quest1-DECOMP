package X;

import android.database.sqlite.SQLiteDatabase;
import java.util.WeakHashMap;

/* renamed from: X.0kg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07670kg {
    public static final ThreadLocal A05 = new ThreadLocal() { // from class: X.0m3
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ Object initialValue() {
            return new C08610mo();
        }
    };
    public boolean A00;
    public final SQLiteDatabase A01;
    public final C08810nT A02 = new Object() { // from class: X.0nT
    };
    public final C0nJ A03;
    public final C0nK A04;

    public static C07750kp A00(C07670kg c07670kg) {
        C08610mo c08610mo = (C08610mo) A05.get();
        SQLiteDatabase sQLiteDatabase = c07670kg.A01;
        WeakHashMap weakHashMap = c08610mo.A00;
        C07750kp c07750kp = (C07750kp) weakHashMap.get(sQLiteDatabase);
        if (c07750kp != null) {
            return c07750kp;
        }
        C07750kp c07750kp2 = new C07750kp();
        weakHashMap.put(sQLiteDatabase, c07750kp2);
        return c07750kp2;
    }

    /* JADX WARN: Type inference failed for: r0v0, types: [X.0nT] */
    public C07670kg(C0nJ c0nJ, C0nK c0nK) {
        this.A04 = c0nK;
        this.A03 = c0nJ;
        this.A01 = c0nK.A2A();
    }
}
