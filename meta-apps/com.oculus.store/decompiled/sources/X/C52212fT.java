package X;

/* renamed from: X.2fT, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52212fT extends EnumC50532bO {
    public final int $t;

    /* JADX WARN: Illegal instructions before constructor call */
    public C52212fT(int i) {
        String str;
        int i2;
        this.$t = i;
        switch (i) {
            case 0:
                str = "IDENTITY";
                i2 = 0;
                break;
            case 1:
                str = "UPPER_CAMEL_CASE";
                i2 = 1;
                break;
            case 2:
                str = "UPPER_CAMEL_CASE_WITH_SPACES";
                i2 = 2;
                break;
            case 3:
                str = "UPPER_CASE_WITH_UNDERSCORES";
                i2 = 3;
                break;
            case 4:
                str = "LOWER_CASE_WITH_UNDERSCORES";
                i2 = 4;
                break;
            case 5:
                str = "LOWER_CASE_WITH_DASHES";
                i2 = 5;
                break;
            default:
                str = "LOWER_CASE_WITH_DOTS";
                i2 = 6;
                break;
        }
        super(str, i2);
    }
}
