package X;

/* renamed from: X.0vW, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0vW {
    public static int A00() {
        int i = 0;
        for (Integer num : AnonymousClass006.A00(8)) {
            switch (num.intValue()) {
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                    break;
                default:
                    i |= 1 << num.intValue();
                    break;
            }
        }
        return i;
    }
}
