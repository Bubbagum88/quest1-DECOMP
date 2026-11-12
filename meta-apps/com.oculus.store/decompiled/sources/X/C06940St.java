package X;

import java.util.List;

/* renamed from: X.0St, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C06940St {
    public C06860Sl A00;

    public static void A00(C06940St c06940St, List list) {
        C06860Sl c06860Sl;
        for (int i = 0; i < list.size(); i++) {
            if (((C07140Tn) list.get(i)).A00 == 1) {
                try {
                    c06860Sl = new C06860Sl((C07140Tn) list.get(i));
                } catch (C07240Tx unused) {
                    c06860Sl = null;
                }
                c06940St.A00 = c06860Sl;
            }
        }
    }
}
