package kotlin;

import android.database.Cursor;

/* renamed from: X.1YB, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1YB implements C1eC {
    public final C1XZ A00;
    public final C1Q0<C05641Yy> A01;
    public final C1RH A02;

    @Override // kotlin.C1eC
    public final C05641Yy A3X(String str) {
        C1UX c1uxA0H = C04780kz.A0H("SELECT `SystemIdInfo`.`work_spec_id` AS `work_spec_id`, `SystemIdInfo`.`system_id` AS `system_id` FROM SystemIdInfo WHERE work_spec_id=?", str);
        C1XZ c1xz = this.A00;
        c1xz.A07();
        Cursor cursorA00 = C1XZ.A00(c1xz, c1uxA0H);
        try {
            return cursorA00.moveToFirst() ? new C05641Yy(cursorA00.getString(C1UY.A00(cursorA00, "work_spec_id")), cursorA00.getInt(C1UY.A00(cursorA00, "system_id"))) : null;
        } finally {
            cursorA00.close();
            c1uxA0H.A01();
        }
    }

    @Override // kotlin.C1eC
    public final void A3s(C05641Yy c05641Yy) {
        C1XZ c1xz = this.A00;
        c1xz.A07();
        c1xz.A08();
        try {
            this.A01.A0B(c05641Yy);
            c1xz.A0B();
        } finally {
            c1xz.A0A();
        }
    }

    @Override // kotlin.C1eC
    public final void A5l(String str) {
        C1XZ c1xz = this.A00;
        c1xz.A07();
        C1RH c1rh = this.A02;
        InterfaceC05211Tm interfaceC05211TmA05 = c1rh.A05();
        C04780kz.A1B(interfaceC05211TmA05, str, 1);
        c1xz.A08();
        try {
            C07271iv.A00(interfaceC05211TmA05);
            c1xz.A0B();
        } finally {
            c1xz.A0A();
            c1rh.A07(interfaceC05211TmA05);
        }
    }

    public C1YB(final C1XZ c1xz) {
        this.A00 = c1xz;
        this.A01 = new C1Q0<C05641Yy>(c1xz) { // from class: X.1ZS
        };
        this.A02 = new C1RH(c1xz) { // from class: X.1k3
        };
    }
}
