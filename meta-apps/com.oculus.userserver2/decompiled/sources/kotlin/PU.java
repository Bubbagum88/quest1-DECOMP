package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum PU {
    NONE("none"),
    STRING("string"),
    INT("integer");

    public static final int DEFAULT_INT_KEY = Integer.MIN_VALUE;
    public static final String DEFAULT_STRING_KEY = "_UL_NONE";
    public final String value;

    PU(String str) {
        this.value = str;
    }

    public String getValue() {
        return this.value;
    }
}
