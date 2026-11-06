package X;

import java.util.Comparator;

/* renamed from: X.0bt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC09820bt {
    public static final AbstractC09820bt A00 = new AbstractC09820bt() { // from class: X.0bu
    };
    public static final AbstractC09820bt A02 = new C09840bv(-1);
    public static final AbstractC09820bt A01 = new C09840bv(1);

    public final AbstractC09820bt A00(int left, int right) {
        return this instanceof C09840bv ? this : left == right ? A00 : left < right ? A02 : A01;
    }

    public final <T> AbstractC09820bt A01(T left, T right, Comparator<T> comparator) {
        if (this instanceof C09840bv) {
            return this;
        }
        int iCompare = comparator.compare(left, right);
        return iCompare < 0 ? A02 : iCompare > 0 ? A01 : A00;
    }

    public final AbstractC09820bt A02(boolean left, boolean right) {
        return this instanceof C09840bv ? this : left == right ? A00 : left ? A01 : A02;
    }
}
