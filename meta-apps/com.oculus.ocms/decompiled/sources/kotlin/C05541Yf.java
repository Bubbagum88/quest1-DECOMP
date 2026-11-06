package kotlin;

import android.database.Cursor;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.1Yf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C05541Yf implements InterfaceC07281jb {
    public final C1Q0<C05651Yz> A00;
    public final C1XZ A01;

    @Override // kotlin.InterfaceC07281jb
    public final List<String> A2p(String str) {
        C1UX c1uxA0H = C04780kz.A0H("SELECT work_spec_id FROM dependency WHERE prerequisite_id=?", str);
        C1XZ c1xz = this.A01;
        c1xz.A07();
        Cursor cursorA00 = C1XZ.A00(c1xz, c1uxA0H);
        try {
            ArrayList arrayListA0w = C04780kz.A0w(cursorA00);
            while (cursorA00.moveToNext()) {
                arrayListA0w.add(cursorA00.getString(0));
            }
            return arrayListA0w;
        } finally {
            cursorA00.close();
            c1uxA0H.A01();
        }
    }

    public C05541Yf(final C1XZ c1xz) {
        this.A01 = c1xz;
        this.A00 = new C1Q0<C05651Yz>(c1xz) { // from class: X.1Zg
        };
    }
}
