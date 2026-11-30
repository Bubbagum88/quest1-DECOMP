package com.oculus.panelapp.keyboardv2.interfaces;

import com.oculus.panelapp.keyboardv2.Keyboard;

/* loaded from: classes.dex */
public interface IKeyboardActionListener {
    void onHoverEnter(Keyboard.Key key);

    void onHoverExit();

    boolean onLongPress(Keyboard.Key key, boolean z);

    void onPress(String str, boolean z, Keyboard.Key key, float f, float f2);

    void onRelease(String str, boolean z, Keyboard.Key key);
}
