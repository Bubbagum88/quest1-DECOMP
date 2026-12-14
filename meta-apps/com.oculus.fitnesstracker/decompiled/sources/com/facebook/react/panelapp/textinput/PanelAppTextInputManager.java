package com.facebook.react.panelapp.textinput;

import X.C0DO;
import X.C0G2;
import X.C0NE;
import X.C0OD;
import android.view.View;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.facebook.react.views.textinput.ReactTextInputManager;
import com.oculus.vrshell.panels.KeyboardHandler;

/* loaded from: classes.dex */
public class PanelAppTextInputManager extends ReactTextInputManager {
    public final C0G2 A00;

    @Override // com.facebook.react.views.textinput.ReactTextInputManager
    /* renamed from: A01 */
    public final C0NE createViewInstance(C0OD c0od) {
        return new C0DO(c0od, this.A00);
    }

    @Override // com.facebook.react.views.textinput.ReactTextInputManager, com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return new C0DO(c0od, this.A00);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ void onDropViewInstance(View view) {
        ((C0DO) ((C0NE) view)).A0O();
    }

    @ReactProp(name = "dictationMode")
    public void setDictationMode(C0NE c0ne, String str) {
        ((C0DO) c0ne).setDictationMode(!str.equals("on") ? !str.equals("auto-submit") ? KeyboardHandler.DictationMode.OFF : KeyboardHandler.DictationMode.ON_WITH_AUTO_SUBMIT : KeyboardHandler.DictationMode.ON);
    }

    @ReactProp(name = "keyboardOffsetX")
    public void setKeyboardOffsetX(C0NE c0ne, float f) {
        ((C0DO) c0ne).setKeyboardOffsetX(f);
    }

    @ReactProp(name = "keyboardOffsetY")
    public void setKeyboardOffsetY(C0NE c0ne, float f) {
        ((C0DO) c0ne).setKeyboardOffsetY(f);
    }

    @ReactProp(name = "mask")
    public void setMask(C0NE c0ne, String str) {
        ((C0DO) c0ne).setMask(str);
    }

    public PanelAppTextInputManager(C0G2 c0g2) {
        this.A00 = c0g2;
    }
}
