package X;

/* renamed from: X.0FI, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0FI implements InterfaceC05390Mn<String> {
    FAILED("failed"),
    SUCCEEDED("succeeded"),
    TRIGGERED("triggered"),
    UNKNOWN("unknown");

    public final String mValue;

    C0FI(String str) {
        this.mValue = str;
    }

    @Override // X.InterfaceC05390Mn
    public final /* bridge */ /* synthetic */ String getValue() {
        return this.mValue;
    }
}
