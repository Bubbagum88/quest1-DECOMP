package X;

import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.TypedArray;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.view.ActionMode;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.widget.AutoCompleteTextView;

/* renamed from: X.1G6, reason: invalid class name */
/* loaded from: classes2.dex */
public class C1G6 extends AutoCompleteTextView {
    public static final int[] A02 = {R.attr.popupBackground};
    public final C1G7 A00;
    public final C1G0 A01;

    public ColorStateList getSupportBackgroundTintList() {
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            return C1G7.A00(c1g7);
        }
        return null;
    }

    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            return C1G7.A01(c1g7);
        }
        return null;
    }

    public void setSupportBackgroundTintList(ColorStateList colorStateList) {
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A05(colorStateList);
        }
    }

    public void setSupportBackgroundTintMode(PorterDuff.Mode mode) {
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A06(mode);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C1G6(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        context.getResources();
        context.getResources();
        Context context2 = getContext();
        C1GP.A03(context2, this);
        getContext();
        C1GA A00 = C1GA.A00(context2, attributeSet, A02, i, 0);
        TypedArray typedArray = A00.A02;
        if (typedArray.hasValue(0)) {
            setDropDownBackgroundDrawable(A00.A02(0));
        }
        typedArray.recycle();
        C1G7 c1g7 = new C1G7(this);
        this.A00 = c1g7;
        c1g7.A07(attributeSet, i);
        C1G0 c1g0 = new C1G0(this);
        this.A01 = c1g0;
        c1g0.A0A(attributeSet, i);
        c1g0.A06();
    }

    @Override // android.widget.TextView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A02();
        }
        C1G0 c1g0 = this.A01;
        if (c1g0 != null) {
            c1g0.A06();
        }
    }

    @Override // android.widget.TextView, android.view.View
    public InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        InputConnection onCreateInputConnection = super.onCreateInputConnection(editorInfo);
        C1GF.A00(this, editorInfo, onCreateInputConnection);
        return onCreateInputConnection;
    }

    @Override // android.view.View
    public void setBackgroundDrawable(Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(int i) {
        super.setBackgroundResource(i);
        C1G7 c1g7 = this.A00;
        if (c1g7 != null) {
            c1g7.A04(i);
        }
    }

    @Override // android.widget.AutoCompleteTextView
    public void setDropDownBackgroundResource(int i) {
        setDropDownBackgroundDrawable(C1GL.A00(getContext(), i));
    }

    @Override // android.widget.TextView
    public final void setTextAppearance(Context context, int i) {
        super.setTextAppearance(context, i);
        C1G0 c1g0 = this.A01;
        if (c1g0 != null) {
            c1g0.A07(context, i);
        }
    }

    @Override // android.widget.TextView
    public void setCustomSelectionActionModeCallback(ActionMode.Callback callback) {
        super.setCustomSelectionActionModeCallback(callback);
    }
}
