package X;

import android.content.Context;
import android.util.DisplayMetrics;
import android.util.TypedValue;
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.vrshell.panels.KeyboardHandler;

/* renamed from: X.0DO, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0DO extends C0NE implements KeyboardHandler.KeyboardListener {
    public float A00;
    public float A01;
    public KeyboardHandler.DictationMode A02;
    public String A03;
    public final C0G3 A04;

    @Override // com.oculus.vrshell.panels.KeyboardHandler.KeyboardListener
    public final void onKeyboardActionKey() {
        onEditorAction(0);
    }

    public final void A0O() {
        C0G3 c0g3 = this.A04;
        c0g3.A01.A00.remove(c0g3.A00);
    }

    public KeyboardHandler.DictationMode getDictationMode() {
        return this.A02;
    }

    public float getKeyboardOffsetX() {
        return this.A00;
    }

    public float getKeyboardOffsetY() {
        return this.A01;
    }

    public String getMask() {
        return this.A03;
    }

    public C0DO(Context context, C0G2 c0g2) {
        super(context);
        C0G9 c0g9 = new C0G9() { // from class: X.0OT
            @Override // X.C0G9
            public final boolean A4F(C0GM c0gm) {
                C0DO c0do = C0DO.this;
                if (!c0do.isFocused() || c0gm.A08 != AnonymousClass003.A01) {
                    return false;
                }
                float applyDimension = TypedValue.applyDimension(1, c0gm.A00, C0C2.A01);
                float A02 = C0C2.A02(c0gm.A01);
                DisplayMetrics displayMetrics = c0do.getResources().getDisplayMetrics();
                if (applyDimension >= BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && A02 >= BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER && applyDimension < displayMetrics.widthPixels && A02 < displayMetrics.heightPixels) {
                    return false;
                }
                c0do.clearFocus();
                return true;
            }
        };
        c0g2.A00.add(c0g9);
        this.A04 = new C0G3(c0g9, c0g2);
        setLongClickable(false);
        setTextIsSelectable(false);
    }

    public void setDictationMode(KeyboardHandler.DictationMode dictationMode) {
        this.A02 = dictationMode;
    }

    public void setKeyboardOffsetX(float f) {
        this.A00 = f;
    }

    public void setKeyboardOffsetY(float f) {
        this.A01 = f;
    }

    public void setMask(String str) {
        this.A03 = str;
    }
}
