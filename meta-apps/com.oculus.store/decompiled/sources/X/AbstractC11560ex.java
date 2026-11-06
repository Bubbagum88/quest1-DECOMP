package X;

import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.List;

/* renamed from: X.0ex, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC11560ex extends AbstractC14670l6 {
    public static final <T> ArrayList<T> A0T(T... tArr) {
        return new ArrayList<>(new C12850hY(tArr, true));
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final <T> List<T> A0U(List<? extends T> list) {
        int size = list.size();
        return size != 0 ? size == 1 ? Collections.singletonList(list.get(0)) : list : C12890hc.A00;
    }

    public static final <T> List<T> A0V(T... tArr) {
        C12060fs.A0P(tArr, 0);
        return tArr.length > 0 ? Arrays.asList(tArr) : C12890hc.A00;
    }

    public static final void A0W() {
        throw new ArithmeticException("Index overflow has happened.");
    }
}
