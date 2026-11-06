package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.deviceconfigclient.shared.Constants;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0OB, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0OB {
    NONE("none"),
    STRING(Constants.STRING_TYPE_JSON_VALUE),
    INT("integer");

    public static final int DEFAULT_INT_KEY = Integer.MIN_VALUE;
    public static final String DEFAULT_STRING_KEY = "_UL_NONE";
    public final String value;

    C0OB(String str) {
        this.value = str;
    }

    public String getValue() {
        return this.value;
    }
}
