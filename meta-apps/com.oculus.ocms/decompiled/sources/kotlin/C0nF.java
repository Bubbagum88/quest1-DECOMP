package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0nF, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C0nF {
    URSA_V1("URSA_V1"),
    URSA_V2("URSA_V2"),
    URSA_WWW("URSA_WWW");

    public final String mName;

    C0nF(String str) {
        this.mName = str;
    }

    @Override // java.lang.Enum
    public String toString() {
        return this.mName;
    }
}
