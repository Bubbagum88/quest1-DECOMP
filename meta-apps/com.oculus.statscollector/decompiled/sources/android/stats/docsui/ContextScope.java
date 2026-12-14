package android.stats.docsui;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ContextScope implements Internal.EnumLite {
    SCOPE_UNKNOWN(0),
    SCOPE_FILES(1),
    SCOPE_PICKER(2);

    private static final Internal.EnumLiteMap<ContextScope> internalValueMap = new Internal.EnumLiteMap<ContextScope>() { // from class: android.stats.docsui.ContextScope.1
    };
    private final int value;

    public static ContextScope forNumber(int i) {
        if (i == 0) {
            return SCOPE_UNKNOWN;
        }
        if (i == 1) {
            return SCOPE_FILES;
        }
        if (i != 2) {
            return null;
        }
        return SCOPE_PICKER;
    }

    ContextScope(int i) {
        this.value = i;
    }
}
