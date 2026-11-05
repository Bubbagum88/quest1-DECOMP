package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import com.oculus.ocms.eventhub.EventTelemetryHandler;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Uf, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0Uf {
    NONE(EventTelemetryHandler.VALUE_NONE),
    STRING("string"),
    INT("integer");

    public static final int DEFAULT_INT_KEY = Integer.MIN_VALUE;
    public static final String DEFAULT_STRING_KEY = "_UL_NONE";
    public final String value;

    C0Uf(String str) {
        this.value = str;
    }

    public String getValue() {
        return this.value;
    }
}
