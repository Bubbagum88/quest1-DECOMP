package X;

@Deprecated
/* renamed from: X.2WI, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2WI extends AbstractC48602Uo implements InterfaceC41791zS {
    public static final int CATALOGUE_NAME_FIELD_NUMBER = 5;
    public static final C2WI DEFAULT_INSTANCE;
    public static final int KEY_MANAGER_VERSION_FIELD_NUMBER = 3;
    public static final int NEW_KEY_ALLOWED_FIELD_NUMBER = 4;
    public static volatile InterfaceC48822Vl<C2WI> PARSER = null;
    public static final int PRIMITIVE_NAME_FIELD_NUMBER = 1;
    public static final int TYPE_URL_FIELD_NUMBER = 2;
    public int keyManagerVersion_;
    public boolean newKeyAllowed_;
    public String primitiveName_ = "";
    public String typeUrl_ = "";
    public String catalogueName_ = "";

    static {
        C2WI c2wi = new C2WI();
        DEFAULT_INSTANCE = c2wi;
        AbstractC48602Uo.A05(c2wi, C2WI.class);
    }
}
