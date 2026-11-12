package X;

import java.util.Iterator;

/* renamed from: X.0QP, reason: invalid class name */
/* loaded from: classes.dex */
public abstract /* synthetic */ class C0QP {
    public static /* synthetic */ String A00(CharSequence charSequence, Iterable iterable) {
        StringBuilder sb = new StringBuilder();
        Iterator it = iterable.iterator();
        if (it.hasNext()) {
            while (true) {
                sb.append((CharSequence) it.next());
                if (!it.hasNext()) {
                    break;
                }
                sb.append(charSequence);
            }
        }
        return sb.toString();
    }
}
