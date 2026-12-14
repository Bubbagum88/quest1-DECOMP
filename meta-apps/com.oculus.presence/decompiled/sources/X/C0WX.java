package X;

import android.content.Intent;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.0WX, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0WX {
    public final List A00;

    public final void A00(Intent intent, String str, String str2) {
        Iterator it = this.A00.iterator();
        while (it.hasNext()) {
            ((C0WX) it.next()).A00(intent, str, str2);
        }
    }

    public C0WX(int i) {
    }

    public C0WX() {
        this.A00 = Collections.synchronizedList(AnonymousClass000.A0v());
    }
}
