package com.oculus.panelapp.keyboardv2;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum KeyCode {
    SPACE(1),
    NONE(0),
    SHIFT(-1),
    ACTION_KEY(-2),
    LAYOUT(-3),
    DISMISS(-4),
    BACKSPACE(-5),
    RETURN_TO_CURRENT_LANGUAGE(-7),
    ARROW_UP(-8),
    ARROW_DOWN(-9),
    ARROW_LEFT(-10),
    ARROW_RIGHT(-11),
    PHONE_INPUT(-12),
    TRANSCRIBE(-13),
    WORD_PREDICTION(-14),
    JP_CONVERSION(-15),
    JP_SCROLL_LEFT(-16),
    JP_SCROLL_RIGHT(-17),
    JP_DIACRITIC(-18),
    JP_SELECT_KAOMOJI(-19),
    SETTINGS(-20),
    TRANSCRIBE_STOP(-21),
    NEXT(-22);

    private static final Map<Integer, KeyCode> lookup;
    private static final Map<String, KeyCode> nameLookup;
    public final int value;

    static {
        HashMap map = new HashMap();
        HashMap map2 = new HashMap();
        for (KeyCode keyCode : values()) {
            map.put(Integer.valueOf(keyCode.value), keyCode);
            map2.put(keyCode.name(), keyCode);
        }
        lookup = Collections.unmodifiableMap(map);
        nameLookup = Collections.unmodifiableMap(map2);
    }

    KeyCode(Integer num) {
        this.value = num.intValue();
    }

    public static KeyCode get(int i) {
        KeyCode keyCode = lookup.get(Integer.valueOf(i));
        return keyCode == null ? NONE : keyCode;
    }

    public static KeyCode get(String str) {
        KeyCode keyCode = nameLookup.get(str);
        return keyCode == null ? NONE : keyCode;
    }

    public final int getValue() {
        return this.value;
    }

    @Override // java.lang.Enum
    public final String toString() {
        return name().toLowerCase();
    }
}
