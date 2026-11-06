package X;

/* renamed from: X.2Z5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Z5 extends AbstractC48602Uo implements InterfaceC41791zS {
    public static final C2Z5 DEFAULT_INSTANCE;
    public static final int HASH_FIELD_NUMBER = 1;
    public static volatile InterfaceC48822Vl<C2Z5> PARSER = null;
    public static final int TAG_SIZE_FIELD_NUMBER = 2;
    public int hash_;
    public int tagSize_;

    static {
        C2Z5 c2z5 = new C2Z5();
        DEFAULT_INSTANCE = c2z5;
        AbstractC48602Uo.A05(c2z5, C2Z5.class);
    }

    public final C2ZY A0C() {
        int i = this.hash_;
        return i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? i != 5 ? C2ZY.UNRECOGNIZED : C2ZY.SHA224 : C2ZY.SHA512 : C2ZY.SHA256 : C2ZY.SHA384 : C2ZY.SHA1 : C2ZY.UNKNOWN_HASH;
    }
}
