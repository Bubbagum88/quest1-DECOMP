package X;

/* renamed from: X.0Ex, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC02000Ex {
    CLIENT_EVENT("client_event", "extra"),
    EXPERIMENT("experiment", "result");

    public final String mExtraJsonKey;
    public final String mProtocolValue;

    EnumC02000Ex(String str, String str2) {
        this.mProtocolValue = str;
        this.mExtraJsonKey = str2;
    }

    public String getExtraJsonKey() {
        return this.mExtraJsonKey;
    }

    public String getProtocolValue() {
        return this.mProtocolValue;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mProtocolValue;
    }
}
