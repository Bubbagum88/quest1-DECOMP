package X;

import java.util.List;

/* renamed from: X.0l6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC14670l6 {
    public static final <E> List<E> A0X() {
        C14630l2 c14630l2 = new C14630l2();
        c14630l2.backing = (E[]) new Object[10];
        return c14630l2;
    }

    public static final <E> List<E> A0Y(List<E> list) {
        C12060fs.A0P(list, 0);
        C14630l2 c14630l2 = (C14630l2) list;
        C14630l2.A06(c14630l2);
        c14630l2.isReadOnly = true;
        return c14630l2.length <= 0 ? C14630l2.A00 : c14630l2;
    }
}
