package X;

import android.content.Context;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Ez, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02020Ez {
    public final List A00 = Collections.synchronizedList(AnonymousClass000.A0R());

    public final void A00(Context context, String str, String str2) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C02020Ez) it.next()).A00(context, str, str2);
        }
    }

    public final void A01(Context context, String str, String str2, String str3, String str4) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C02020Ez) it.next()).A01(context, str, str2, str3, str4);
        }
    }
}
