package X;

import android.database.DatabaseUtils;
import android.database.sqlite.SQLiteDatabase;
import android.database.sqlite.SQLiteStatement;
import java.util.ArrayList;
import java.util.WeakHashMap;

/* renamed from: X.0kc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07630kc {
    public final C07620kb A00;

    public static final SQLiteStatement A00(C07630kc c07630kc) {
        C07620kb c07620kb = c07630kc.A00;
        SQLiteStatement compileStatement = ((SQLiteDatabase) ((C07660kf) c07620kb.A00.A00.getValue()).A02.A01.get()).compileStatement(c07620kb.A02);
        c07620kb.A02();
        int i = 0;
        for (int i2 : c07620kb.A03) {
            i++;
            DatabaseUtils.bindObjectToProgram(compileStatement, i, c07620kb.A04[i2]);
        }
        C02940Rv.A03(compileStatement);
        return compileStatement;
    }

    public static final void A01(C07630kc c07630kc) {
        C07620kb c07620kb = c07630kc.A00;
        C0nK c0nK = ((C07660kf) c07620kb.A00.A00.getValue()).A01.A01;
        C08610mo c08610mo = (C08610mo) C07670kg.A05.get();
        SQLiteDatabase A2A = c0nK.A2A();
        WeakHashMap weakHashMap = c08610mo.A00;
        C07750kp c07750kp = (C07750kp) weakHashMap.get(A2A);
        if (c07750kp == null) {
            c07750kp = new C07750kp();
            weakHashMap.put(A2A, c07750kp);
        }
        int i = c07750kp.A00;
        boolean A0j = AnonymousClass000.A0j(i);
        C07670kg c07670kg = c07750kp.A01;
        if (A0j != AnonymousClass000.A0l(c07670kg)) {
            C0LX.A0W("Inconsistent transaction state: depth=%d, transaction=%s", Integer.valueOf(i), String.valueOf(c07670kg));
        } else if (c07670kg != null) {
            String[] strArr = c07620kb.A05;
            C02940Rv.A07(c07620kb.A01, 1);
            C08590mk c08590mk = new C08590mk(strArr);
            C08230lr c08230lr = C07670kg.A00(c07670kg).A03.A00;
            String[] strArr2 = c08590mk.A00;
            if (strArr2.length > 1) {
                throw new C09k(AnonymousClass002.A02("An operation is not implemented: ", "LegacyChangeManager desperately needs to be rebuilt :("));
            }
            String str = strArr2[0];
            ArrayList arrayList = c08230lr.A00;
            if (!arrayList.contains(str)) {
                arrayList.add(str);
            }
            c08230lr.A01.add(c08590mk);
            return;
        }
        throw C0S9.A0R("Not currently inside a transaction");
    }

    public C07630kc(C07620kb c07620kb) {
        this.A00 = c07620kb;
    }
}
