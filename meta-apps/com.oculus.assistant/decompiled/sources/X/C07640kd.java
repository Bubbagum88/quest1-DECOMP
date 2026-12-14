package X;

import android.os.Trace;

/* renamed from: X.0kd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07640kd implements C0RJ {
    public final C0j5 A00;

    public final C07740ko A01() {
        C08240ls c08240ls = ((C07660kf) this.A00.A00.getValue()).A01;
        C08250lt c08250lt = c08240ls.A00;
        Trace.beginSection("DirectTransactionExecutor.startTransaction");
        C07670kg c07670kg = new C07670kg(c08250lt.A00, c08250lt.A01);
        c07670kg.A01.beginTransaction();
        C07750kp A00 = C07670kg.A00(c07670kg);
        A00.A00++;
        if (A00.A01 == null) {
            A00.A01 = c07670kg;
        }
        return new C07740ko(this, new C07680kh(c07670kg, c08240ls));
    }

    public C07640kd(C0j5 c0j5) {
        this.A00 = c0j5;
    }

    public final InterfaceC09990qN A00(String str, String str2, String str3) {
        C0j5 c0j5 = this.A00;
        final C07620kb c07620kb = new C07620kb(c0j5, "UpsertSelectedTtsPersona", "INSERT OR REPLACE INTO selected_personas(manual_composite_key, user_id, persona_id, locale_id, manual_composite_foreign_key) VALUES(? || '_' || ?, ?, ?, ?, ? || '_' || ? || '_' || ?)", new int[]{0, 2, 0, 1, 2, 0, 1, 2}, new Object[]{str, str2, str3}, new String[]{"selected_personas"});
        return new C07280jd(c07620kb) { // from class: X.0jO
            public final C07620kb A00;

            {
                super(new C07630kc(c07620kb));
                this.A00 = c07620kb;
            }
        };
    }
}
