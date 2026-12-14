package X;

import android.os.Bundle;
import android.util.Log;
import java.util.Map;

/* renamed from: X.08e, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C010408e {
    public final /* synthetic */ C0A2 A00;
    public final /* synthetic */ C01Q A01;
    public final /* synthetic */ String A02;

    public C010408e(C0A2 c0a2, C01Q c01q, String str) {
        this.A00 = c0a2;
        this.A02 = str;
        this.A01 = c01q;
    }

    public final void A00() {
        Object remove;
        C0A2 c0a2 = this.A00;
        String str = this.A02;
        if (!c0a2.A00.contains(str) && (remove = c0a2.A04.remove(str)) != null) {
            c0a2.A06.remove(remove);
        }
        c0a2.A07.remove(str);
        Map map = c0a2.A05;
        if (map.containsKey(str)) {
            StringBuilder A0N = AnonymousClass000.A0N("Dropping pending result for request ");
            A0N.append(str);
            A0N.append(": ");
            Log.w("ActivityResultRegistry", AnonymousClass000.A0E(map.get(str), A0N));
            map.remove(str);
        }
        Bundle bundle = c0a2.A02;
        if (bundle.containsKey(str)) {
            StringBuilder A0N2 = AnonymousClass000.A0N("Dropping pending result for request ");
            A0N2.append(str);
            A0N2.append(": ");
            Log.w("ActivityResultRegistry", AnonymousClass000.A0E(bundle.getParcelable(str), A0N2));
            bundle.remove(str);
        }
        c0a2.A03.get(str);
    }

    public C010408e() {
    }
}
