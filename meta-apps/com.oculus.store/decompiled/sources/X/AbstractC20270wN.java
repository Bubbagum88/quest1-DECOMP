package X;

import android.content.Intent;
import java.util.Iterator;

/* renamed from: X.0wN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20270wN {
    public final void A00(Intent intent, String str) {
        Iterator it = ((C20200wG) this).A00.iterator();
        while (it.hasNext()) {
            ((AbstractC20270wN) it.next()).A00(intent, str);
        }
    }

    public final void A01(Intent intent, String str, String str2) {
        Iterator it = ((C20200wG) this).A00.iterator();
        while (it.hasNext()) {
            ((AbstractC20270wN) it.next()).A01(intent, str, str2);
        }
    }
}
