package X;

import android.database.SQLException;

/* renamed from: X.1k5, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1k5 {
    public static final void A00(String str, int i) {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        AbstractC10410d4.A0j("Error code: ", sbA0l, i);
        if (str != null) {
            AbstractC10410d4.A0i(", message: ", str, sbA0l);
        }
        throw new SQLException(sbA0l.toString());
    }
}
