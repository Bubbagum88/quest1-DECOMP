package kotlin;

/* renamed from: X.2Xn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC09462Xn {
    CONNECTION_UNKNOWN("Unknown"),
    CONNECTION_NO_NETWORK("NoNetwork"),
    CONNECTION_WIFI("Wifi"),
    CONNECTION_2G("Cell_2G"),
    CONNECTION_3G("Cell_3G"),
    CONNECTION_4G("Cell_4G"),
    CONNECTION_5G("Cell_5G"),
    CONNECTION_UNKNOWN_CELLULAR("Cell_other"),
    CONNECTION_OTHER("Other");

    public String name;

    @Override // java.lang.Enum
    public String toString() {
        return this.name;
    }

    EnumC09462Xn(String str) {
        this.name = str;
    }
}
