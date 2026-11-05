package kotlin;

import com.google.common.annotations.GwtCompatible;
import java.util.Iterator;

@GwtCompatible(emulated = true)
/* renamed from: X.0dk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04040dk {
    public static String A00(Iterable<?> iterable) {
        Iterator<?> it = iterable.iterator();
        StringBuilder sbA0f = AnonymousClass000.A0f("[");
        boolean z = true;
        while (it.hasNext()) {
            if (!z) {
                sbA0f.append(", ");
            }
            z = false;
            sbA0f.append(it.next());
        }
        return AnonymousClass000.A0Y(sbA0f, ']');
    }
}
