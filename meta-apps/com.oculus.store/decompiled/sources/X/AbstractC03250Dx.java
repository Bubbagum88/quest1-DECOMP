package X;

import java.util.ArrayList;
import java.util.Collection;

/* renamed from: X.0Dx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03250Dx extends AbstractC11560ex {
    public static int A00(Iterable iterable) {
        int iA06 = AbstractC35561mT.A06(A01(iterable, 10));
        if (iA06 < 16) {
            return 16;
        }
        return iA06;
    }

    public static final <T> int A01(Iterable<? extends T> iterable, int i) {
        C12060fs.A0P(iterable, 0);
        return iterable instanceof Collection ? ((Collection) iterable).size() : i;
    }

    public static ArrayList A02(Iterable iterable) {
        return new ArrayList(A01(iterable, 10));
    }

    public static ArrayList A03(Iterable iterable) {
        return new ArrayList(A01(iterable, 10));
    }
}
