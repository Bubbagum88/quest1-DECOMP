package kotlin;

import android.database.Cursor;

/* renamed from: X.2Be, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2Be implements InterfaceC10552Cd {
    public final AnonymousClass295 A00;
    public final C23o<C2C3> A01;
    public final AnonymousClass253 A02;

    @Override // kotlin.InterfaceC10552Cd
    public final C2C3 A3i(String str) {
        C23n c23nA0M = C08520qb.A0M("SELECT `SystemIdInfo`.`work_spec_id` AS `work_spec_id`, `SystemIdInfo`.`system_id` AS `system_id` FROM SystemIdInfo WHERE work_spec_id=?", str);
        AnonymousClass295 anonymousClass295 = this.A00;
        anonymousClass295.A06();
        Cursor cursorA00 = AnonymousClass295.A00(anonymousClass295, c23nA0M);
        try {
            return cursorA00.moveToFirst() ? new C2C3(cursorA00.getString(C1lS.A00(cursorA00, "work_spec_id")), cursorA00.getInt(C1lS.A00(cursorA00, "system_id"))) : null;
        } finally {
            cursorA00.close();
            c23nA0M.A01();
        }
    }

    @Override // kotlin.InterfaceC10552Cd
    public final void A46(C2C3 c2c3) {
        AnonymousClass295 anonymousClass295 = this.A00;
        anonymousClass295.A06();
        anonymousClass295.A07();
        try {
            this.A01.A0D(c2c3);
            anonymousClass295.A0A();
        } finally {
            anonymousClass295.A09();
        }
    }

    @Override // kotlin.InterfaceC10552Cd
    public final void A7A(String str) {
        AnonymousClass295 anonymousClass295 = this.A00;
        anonymousClass295.A06();
        AnonymousClass253 anonymousClass253 = this.A02;
        C2Ej c2EjA07 = anonymousClass253.A07();
        C08520qb.A12(c2EjA07, str, 1);
        anonymousClass295.A07();
        try {
            C21U.A00(c2EjA07);
            anonymousClass295.A0A();
        } finally {
            anonymousClass295.A09();
            anonymousClass253.A09(c2EjA07);
        }
    }

    public C2Be(final AnonymousClass295 anonymousClass295) {
        this.A00 = anonymousClass295;
        this.A01 = new C23o<C2C3>(anonymousClass295) { // from class: X.2CM
        };
        this.A02 = new AnonymousClass253(anonymousClass295) { // from class: X.2E0
        };
    }
}
