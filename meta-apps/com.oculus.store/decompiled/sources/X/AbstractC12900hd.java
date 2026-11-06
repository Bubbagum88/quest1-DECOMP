package X;

/* renamed from: X.0hd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC12900hd {
    public static final void A00(int i, int i2) {
        if (i < 0 || i >= i2) {
            throw new IndexOutOfBoundsException(AbstractC10410d4.A0L("index: ", ", size: ", i, i2));
        }
    }

    public static final void A01(int i, int i2) {
        if (i < 0 || i > i2) {
            throw new IndexOutOfBoundsException(AbstractC10410d4.A0L("index: ", ", size: ", i, i2));
        }
    }

    public static final void A02(int i, int i2, int i3) {
        if (i < 0 || i2 > i3) {
            throw new IndexOutOfBoundsException(AbstractC10410d4.A0S("fromIndex: ", ", toIndex: ", ", size: ", i, i2, i3));
        }
        if (i > i2) {
            throw AnonymousClass000.A0V(AbstractC10410d4.A0L("fromIndex: ", " > toIndex: ", i, i2));
        }
    }
}
