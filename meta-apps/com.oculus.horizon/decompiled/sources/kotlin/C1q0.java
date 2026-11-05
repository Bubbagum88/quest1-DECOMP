package kotlin;

/* renamed from: X.1q0, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1q0 {
    NATIVE_WITH_FALLBACK(true, true, false),
    NATIVE_ONLY(true, false, false),
    WEB_ONLY(false, true, false),
    DEVICE_AUTH(false, false, true);

    public final boolean allowsDeviceAuth;
    public final boolean allowsKatanaAuth;
    public final boolean allowsWebViewAuth;

    C1q0(boolean z, boolean z2, boolean z3) {
        this.allowsKatanaAuth = z;
        this.allowsWebViewAuth = z2;
        this.allowsDeviceAuth = z3;
    }

    public boolean allowsDeviceAuth() {
        return this.allowsDeviceAuth;
    }

    public boolean allowsKatanaAuth() {
        return this.allowsKatanaAuth;
    }

    public boolean allowsWebViewAuth() {
        return this.allowsWebViewAuth;
    }
}
