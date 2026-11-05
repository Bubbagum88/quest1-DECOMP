package kotlin;

/* renamed from: X.1AF, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1AF {
    CONTROLLER_INITIALIZATION("controller_initialization"),
    APP_FOREGROUND("app_foreground"),
    LOGOUT("logout"),
    DECRYPTION_EXCEPTION("decryption_exception");

    public String mName;

    C1AF(String str) {
        this.mName = str;
    }

    public String getName() {
        return this.mName;
    }
}
