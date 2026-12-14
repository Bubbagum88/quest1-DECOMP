package X;

/* renamed from: X.0bn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC04600bn {
    NONE("none"),
    UNINSTALLED("uninstalled"),
    INSTALLED("installed"),
    RUNNING("running"),
    FOREGROUND("foreground");

    public final String message;

    EnumC04600bn(String str) {
        this.message = str;
    }

    public final String getMessage() {
        return this.message;
    }
}
