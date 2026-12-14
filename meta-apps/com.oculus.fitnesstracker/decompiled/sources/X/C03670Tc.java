package X;

import android.os.Bundle;
import android.util.Log;
import java.util.Map;

/* renamed from: X.0Tc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03670Tc {
    public final /* synthetic */ C03690Tf A00;
    public final /* synthetic */ C01a A01;
    public final /* synthetic */ String A02;

    public C03670Tc(C03690Tf c03690Tf, C01a c01a, String str) {
        this.A00 = c03690Tf;
        this.A02 = str;
        this.A01 = c01a;
    }

    public final void A00() {
        Object remove;
        C03690Tf c03690Tf = this.A00;
        String str = this.A02;
        if (!c03690Tf.A00.contains(str) && (remove = c03690Tf.A04.remove(str)) != null) {
            c03690Tf.A06.remove(remove);
        }
        c03690Tf.A07.remove(str);
        Map map = c03690Tf.A05;
        if (map.containsKey(str)) {
            StringBuilder A0g = AnonymousClass000.A0g("Dropping pending result for request ");
            A0g.append(str);
            A0g.append(": ");
            Log.w("ActivityResultRegistry", AnonymousClass000.A0M(map.get(str), A0g));
            map.remove(str);
        }
        Bundle bundle = c03690Tf.A02;
        if (bundle.containsKey(str)) {
            StringBuilder A0g2 = AnonymousClass000.A0g("Dropping pending result for request ");
            A0g2.append(str);
            A0g2.append(": ");
            Log.w("ActivityResultRegistry", AnonymousClass000.A0M(bundle.getParcelable(str), A0g2));
            bundle.remove(str);
        }
        c03690Tf.A03.get(str);
    }

    public C03670Tc() {
    }
}
