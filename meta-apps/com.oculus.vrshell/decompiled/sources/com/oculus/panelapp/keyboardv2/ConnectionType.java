package com.oculus.panelapp.keyboardv2;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public enum ConnectionType {
    KEYBOARD_IME("KeyboardIME");

    private String mName;

    ConnectionType(String str) {
        this.mName = str;
    }

    public final String getName() {
        return this.mName;
    }
}
