package kotlin;

import com.google.common.annotations.GwtCompatible;
import java.util.Iterator;

@GwtCompatible(emulated = true)
/* renamed from: X.0jd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04490jd {
    public static String A00(Iterable<?> iterable) {
        Iterator<?> it = iterable.iterator();
        StringBuilder sbA0Y = AnonymousClass000.A0Y("[");
        boolean z = true;
        while (it.hasNext()) {
            if (!z) {
                sbA0Y.append(", ");
            }
            z = false;
            sbA0Y.append(it.next());
        }
        return AnonymousClass000.A0S(sbA0Y, ']');
    }
}
