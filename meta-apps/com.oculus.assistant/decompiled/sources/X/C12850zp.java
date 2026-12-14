package X;

import android.database.Cursor;

/* renamed from: X.0zp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12850zp {
    public final C0nK A00;

    public C12850zp(C0nK c0nK) {
        this.A00 = c0nK;
    }

    public final Cursor A00(AnonymousClass106 anonymousClass106) {
        Object[] A2s = anonymousClass106.A2s();
        Object obj = A2s[5];
        C0nK c0nK = this.A00;
        return obj != null ? c0nK.A2A().rawQuery((String) A2s[5], (String[]) A2s[6]) : c0nK.A2A().query((String) A2s[0], (String[]) A2s[1], (String) A2s[2], (String[]) A2s[3], null, null, (String) A2s[4]);
    }
}
