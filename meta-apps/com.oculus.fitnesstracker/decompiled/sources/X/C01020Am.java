package X;

import android.content.Intent;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0Am, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01020Am {
    public static final C0BE A00 = new AbstractC02600Mu() { // from class: X.0BE
        public final List A00 = Collections.synchronizedList(AnonymousClass000.A0i());

        @Override // X.AbstractC02600Mu
        public final void A00(Intent intent, String str, String str2, String str3) {
            Iterator it = this.A00.iterator();
            while (it.hasNext()) {
                ((AbstractC02600Mu) it.next()).A00(intent, str, str2, str3);
            }
        }
    };
}
