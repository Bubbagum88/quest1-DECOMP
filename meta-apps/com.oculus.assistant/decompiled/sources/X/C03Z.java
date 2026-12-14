package X;

import java.util.ArrayList;
import java.util.Iterator;

/* renamed from: X.03Z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C03Z {
    public static ArrayList A00(Iterator it) {
        ArrayList A0R = AnonymousClass000.A0R();
        while (it.hasNext()) {
            A0R.add(it.next());
        }
        return A0R;
    }
}
