package X;

import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.text.method.KeyListener;
import android.text.method.NumberKeyListener;
import android.util.AttributeSet;
import android.view.ActionMode;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.widget.AutoCompleteTextView;

/* renamed from: X.2FE, reason: invalid class name */
/* loaded from: classes.dex */
public class C2FE extends AutoCompleteTextView {
    public static final int[] A03 = {R.attr.popupBackground};
    public final C45482Gb A00;
    public final C45252Ds A01;
    public final C2FU A02;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2FE(Context context, AttributeSet attributeSet, int i) throws Resources.NotFoundException {
        super(context, attributeSet, i);
        context.getResources();
        context.getResources();
        Context context2 = getContext();
        C2Fw.A03(context2, this);
        C2HL c2hlA00 = C2HL.A00(context2, attributeSet, A03, i);
        TypedArray typedArray = c2hlA00.A02;
        if (typedArray.hasValue(0)) {
            setDropDownBackgroundDrawable(c2hlA00.A02(0));
        }
        typedArray.recycle();
        C45482Gb c45482Gb = new C45482Gb(this);
        this.A00 = c45482Gb;
        c45482Gb.A07(attributeSet, i);
        C2FU c2fu = new C2FU(this);
        this.A02 = c2fu;
        c2fu.A0B(attributeSet, i);
        c2fu.A07();
        C45252Ds c45252Ds = new C45252Ds(this);
        this.A01 = c45252Ds;
        c45252Ds.A01(attributeSet, i);
        KeyListener keyListener = getKeyListener();
        if (!(keyListener instanceof NumberKeyListener)) {
            boolean zIsFocusable = super.isFocusable();
            boolean zIsClickable = super.isClickable();
            boolean zIsLongClickable = super.isLongClickable();
            int inputType = super.getInputType();
            KeyListener keyListenerA00 = c45252Ds.A00(keyListener);
            if (keyListenerA00 != keyListener) {
                super.setKeyListener(keyListenerA00);
                super.setRawInputType(inputType);
                super.setFocusable(zIsFocusable);
                super.setClickable(zIsClickable);
                super.setLongClickable(zIsLongClickable);
            }
        }
    }

    @Override // android.widget.TextView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C45482Gb c45482Gb = this.A00;
        if (c45482Gb != null) {
            c45482Gb.A02();
        }
        C2FU c2fu = this.A02;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public ActionMode.Callback getCustomSelectionActionModeCallback() {
        return super.getCustomSelectionActionModeCallback();
    }

    public ColorStateList getSupportBackgroundTintList() {
        C45482Gb c45482Gb = this.A00;
        if (c45482Gb != null) {
            return C45482Gb.A00(c45482Gb);
        }
        return null;
    }

    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C45482Gb c45482Gb = this.A00;
        if (c45482Gb != null) {
            return C45482Gb.A01(c45482Gb);
        }
        return null;
    }

    public ColorStateList getSupportCompoundDrawablesTintList() {
        return C2FU.A00(this.A02);
    }

    public PorterDuff.Mode getSupportCompoundDrawablesTintMode() {
        return C2FU.A01(this.A02);
    }

    @Override // android.widget.TextView, android.view.View
    public InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        InputConnection inputConnectionOnCreateInputConnection = super.onCreateInputConnection(editorInfo);
        C2MC.A00(this, editorInfo, inputConnectionOnCreateInputConnection);
        C12410gp c12410gp = this.A01.A00;
        if (inputConnectionOnCreateInputConnection == null) {
            return null;
        }
        return !(inputConnectionOnCreateInputConnection instanceof C45292Dw) ? new C45292Dw(editorInfo, inputConnectionOnCreateInputConnection, c12410gp.A00) : inputConnectionOnCreateInputConnection;
    }

    @Override // android.view.View
    public void setBackgroundDrawable(Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C45482Gb c45482Gb = this.A00;
        if (c45482Gb != null) {
            c45482Gb.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(int i) {
        super.setBackgroundResource(i);
        C45482Gb c45482Gb = this.A00;
        if (c45482Gb != null) {
            c45482Gb.A04(i);
        }
    }

    @Override // android.widget.TextView
    public void setCompoundDrawables(Drawable drawable, Drawable drawable2, Drawable drawable3, Drawable drawable4) {
        super.setCompoundDrawables(drawable, drawable2, drawable3, drawable4);
        C2FU c2fu = this.A02;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public void setCompoundDrawablesRelative(Drawable drawable, Drawable drawable2, Drawable drawable3, Drawable drawable4) {
        super.setCompoundDrawablesRelative(drawable, drawable2, drawable3, drawable4);
        C2FU c2fu = this.A02;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public void setCustomSelectionActionModeCallback(ActionMode.Callback callback) {
        super.setCustomSelectionActionModeCallback(callback);
    }

    @Override // android.widget.AutoCompleteTextView
    public void setDropDownBackgroundResource(int i) {
        setDropDownBackgroundDrawable(C2NP.A01(this, i));
    }

    public void setEmojiCompatEnabled(boolean z) {
        this.A01.A02(z);
    }

    @Override // android.widget.TextView
    public void setKeyListener(KeyListener keyListener) {
        super.setKeyListener(this.A01.A00(keyListener));
    }

    public void setSupportBackgroundTintList(ColorStateList colorStateList) {
        C45482Gb c45482Gb = this.A00;
        if (c45482Gb != null) {
            c45482Gb.A05(colorStateList);
        }
    }

    public void setSupportBackgroundTintMode(PorterDuff.Mode mode) {
        C45482Gb c45482Gb = this.A00;
        if (c45482Gb != null) {
            c45482Gb.A06(mode);
        }
    }

    public void setSupportCompoundDrawablesTintList(ColorStateList colorStateList) {
        C2FU c2fu = this.A02;
        c2fu.A09(colorStateList);
        c2fu.A07();
    }

    public void setSupportCompoundDrawablesTintMode(PorterDuff.Mode mode) {
        C2FU c2fu = this.A02;
        c2fu.A0A(mode);
        c2fu.A07();
    }

    @Override // android.widget.TextView
    public final void setTextAppearance(Context context, int i) {
        super.setTextAppearance(context, i);
        C2FU c2fu = this.A02;
        if (c2fu != null) {
            c2fu.A08(context, i);
        }
    }
}
