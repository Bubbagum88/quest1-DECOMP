package com.facebook.react.panelapp;

import X.C0OD;
import X.C0OL;
import android.animation.AnimatorInflater;
import android.view.View;
import android.widget.TextView;
import com.facebook.react.panelapp.NativeOCButtonManager;
import com.facebook.react.uimanager.SimpleViewManager;
import com.facebook.react.uimanager.annotations.ReactProp;
import com.oculus.fitnesstracker.R;
import com.oculus.ocui.OCButton;

/* loaded from: classes.dex */
public class NativeOCButtonManager extends SimpleViewManager {
    public final C0OL A00 = new C0OL(this) { // from class: X.0Cs
        /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
        @Override // X.C0OL
        public final void A00(View view, Object obj, String str) {
            int i;
            switch (str.hashCode()) {
                case 3175821:
                    if (str.equals("glow")) {
                        ((NativeOCButtonManager) this.A00).setGlow(view, AnonymousClass000.A1Y(obj, false));
                        return;
                    }
                    super.A00(view, obj, str);
                    return;
                case 3357091:
                    if (str.equals("mode")) {
                        i = 1;
                        break;
                    }
                    super.A00(view, obj, str);
                    return;
                case 3556653:
                    if (str.equals("text")) {
                        i = 2;
                        break;
                    }
                    super.A00(view, obj, str);
                    return;
                default:
                    super.A00(view, obj, str);
                    return;
            }
            if (1 - i != 0) {
                ((TextView) view).setText(obj != null ? (String) obj : null);
            } else {
                ((NativeOCButtonManager) this.A00).setMode(view, obj != null ? (String) obj : null);
            }
        }
    };

    public static final OCButton A00(C0OD c0od) {
        return new OCButton(c0od, null);
    }

    @Override // com.facebook.react.uimanager.ViewManager, com.facebook.react.bridge.NativeModule
    public final String getName() {
        return "NativeOCButton";
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final C0OL getDelegate() {
        return this.A00;
    }

    @ReactProp(name = "mode")
    public void setMode(OCButton oCButton, String str) {
        if (str != null) {
            oCButton.setMode(OCButton.Mode.valueOf(str));
        }
    }

    @ReactProp(name = "text")
    public /* bridge */ /* synthetic */ void setText(View view, String str) {
        ((TextView) view).setText(str);
    }

    @Override // com.facebook.react.uimanager.ViewManager
    public final /* bridge */ /* synthetic */ View createViewInstance(C0OD c0od) {
        return A00(c0od);
    }

    @ReactProp(name = "glow")
    public void setGlow(OCButton oCButton, boolean z) {
        oCButton.setStateListAnimator(AnimatorInflater.loadStateListAnimator(oCButton.getContext(), R.animator.ocbutton_statelist_animator));
        oCButton.enableGlowEffectForTesting(z);
    }

    @ReactProp(name = "text")
    public void setText(OCButton oCButton, String str) {
        oCButton.setText(str);
    }
}
