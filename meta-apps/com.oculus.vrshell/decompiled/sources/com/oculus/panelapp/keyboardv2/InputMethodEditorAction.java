package com.oculus.panelapp.keyboardv2;

import com.facebook.infer.annotation.Nullsafe;
import java.util.Collections;
import java.util.HashMap;
import java.util.Map;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum InputMethodEditorAction {
    NONE,
    TEXT,
    COMPOSE,
    COMMAND;

    private static final Map<String, InputMethodEditorAction> stringToEnum;

    static {
        HashMap map = new HashMap();
        for (InputMethodEditorAction inputMethodEditorAction : values()) {
            map.put(inputMethodEditorAction.name(), inputMethodEditorAction);
        }
        stringToEnum = Collections.unmodifiableMap(map);
    }

    public static InputMethodEditorAction get(String str) {
        InputMethodEditorAction inputMethodEditorAction = stringToEnum.get(str);
        return inputMethodEditorAction != null ? inputMethodEditorAction : NONE;
    }
}
