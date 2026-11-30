package com.oculus.panelapp.keyboardv2.assistant;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum TypeaheadKeyType {
    DEFAULT,
    PRIMARY_SUGGESTION,
    TYPED_SUGGESTION,
    EMOJI_SUGGESTION;

    public static TypeaheadKeyType valueFromTag(Object obj) {
        if (obj != null && (obj instanceof String)) {
            String str = (String) obj;
            for (TypeaheadKeyType typeaheadKeyType : values()) {
                if (typeaheadKeyType.toString().equalsIgnoreCase(str)) {
                    return typeaheadKeyType;
                }
            }
        }
        return DEFAULT;
    }

    @Override // java.lang.Enum
    public final String toString() {
        return name().toLowerCase();
    }
}
