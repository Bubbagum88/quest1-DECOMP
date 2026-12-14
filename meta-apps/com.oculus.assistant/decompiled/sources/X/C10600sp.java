package X;

import java.util.Iterator;

/* renamed from: X.0sp, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final /* synthetic */ class C10600sp {
    public static /* synthetic */ String A00(CharSequence charSequence, Iterable iterable) {
        if (charSequence == null) {
            throw AnonymousClass000.A0B("delimiter");
        }
        StringBuilder A0L = AnonymousClass000.A0L();
        Iterator it = iterable.iterator();
        if (it.hasNext()) {
            while (true) {
                A0L.append((CharSequence) it.next());
                if (!it.hasNext()) {
                    break;
                }
                A0L.append(charSequence);
            }
        }
        return A0L.toString();
    }
}
