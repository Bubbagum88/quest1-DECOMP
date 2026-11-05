package kotlin;

/* renamed from: X.1pN, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1pN {
    SUCCESS("success"),
    CANCEL("cancel"),
    ERROR("error");

    public final String loggingValue;

    C1pN(String str) {
        this.loggingValue = str;
    }

    public String getLoggingValue() {
        return this.loggingValue;
    }
}
