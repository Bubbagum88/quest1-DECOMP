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

/* renamed from: X.0o6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class C09070o6 extends AutoCompleteTextView {
    public static final int[] A02 = {R.attr.popupBackground};
    public final C08930nr A00;
    public final C09040o3 A01;

    public ColorStateList getSupportBackgroundTintList() {
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            return C08930nr.A00(c08930nr);
        }
        return null;
    }

    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            return C08930nr.A01(c08930nr);
        }
        return null;
    }

    public void setSupportBackgroundTintList(ColorStateList colorStateList) {
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A05(colorStateList);
        }
    }

    public void setSupportBackgroundTintMode(PorterDuff.Mode mode) {
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A06(mode);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C09070o6(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        context.getResources();
        context.getResources();
        Context context2 = getContext();
        C08660nN.A03(context2, this);
        getContext();
        C08690nQ A00 = C08690nQ.A00(context2, attributeSet, A02, i, 0);
        TypedArray typedArray = A00.A02;
        if (typedArray.hasValue(0)) {
            setDropDownBackgroundDrawable(A00.A02(0));
        }
        typedArray.recycle();
        C08930nr c08930nr = new C08930nr(this);
        this.A00 = c08930nr;
        c08930nr.A07(attributeSet, i);
        C09040o3 c09040o3 = new C09040o3(this);
        this.A01 = c09040o3;
        c09040o3.A0A(attributeSet, i);
        c09040o3.A06();
    }

    @Override // android.widget.TextView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A02();
        }
        C09040o3 c09040o3 = this.A01;
        if (c09040o3 != null) {
            c09040o3.A06();
        }
    }

    @Override // android.widget.TextView, android.view.View
    public InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        InputConnection onCreateInputConnection = super.onCreateInputConnection(editorInfo);
        C09110oA.A00(this, editorInfo, onCreateInputConnection);
        return onCreateInputConnection;
    }

    @Override // android.view.View
    public void setBackgroundDrawable(Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(int i) {
        super.setBackgroundResource(i);
        C08930nr c08930nr = this.A00;
        if (c08930nr != null) {
            c08930nr.A04(i);
        }
    }

    @Override // android.widget.AutoCompleteTextView
    public void setDropDownBackgroundResource(int i) {
        setDropDownBackgroundDrawable(C08710nS.A00(getContext(), i));
    }

    @Override // android.widget.TextView
    public final void setTextAppearance(Context context, int i) {
        super.setTextAppearance(context, i);
        C09040o3 c09040o3 = this.A01;
        if (c09040o3 != null) {
            c09040o3.A07(context, i);
        }
    }

    @Override // android.widget.TextView
    public void setCustomSelectionActionModeCallback(ActionMode.Callback callback) {
        super.setCustomSelectionActionModeCallback(callback);
    }
}
