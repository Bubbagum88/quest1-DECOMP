package kotlin;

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
import androidx.annotation.DrawableRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;

/* renamed from: X.47Y, reason: invalid class name */
/* loaded from: classes2.dex */
public class C47Y extends AutoCompleteTextView {
    public static final int[] A02 = {R.attr.popupBackground};
    public final C47Z A00;
    public final C47S A01;

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public ColorStateList getSupportBackgroundTintList() {
        C47Z c47z = this.A00;
        if (c47z != null) {
            return C47Z.A00(c47z);
        }
        return null;
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C47Z c47z = this.A00;
        if (c47z != null) {
            return C47Z.A01(c47z);
        }
        return null;
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportBackgroundTintList(@Nullable ColorStateList colorStateList) {
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A05(colorStateList);
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportBackgroundTintMode(@Nullable PorterDuff.Mode mode) {
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A06(mode);
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C47Y(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        context.getResources();
        context.getResources();
        Context context2 = getContext();
        C47J.A03(context2, this);
        getContext();
        C47Q A00 = C47Q.A00(context2, attributeSet, A02, i, 0);
        TypedArray typedArray = A00.A02;
        if (typedArray.hasValue(0)) {
            setDropDownBackgroundDrawable(A00.A02(0));
        }
        typedArray.recycle();
        C47Z c47z = new C47Z(this);
        this.A00 = c47z;
        c47z.A07(attributeSet, i);
        C47S c47s = new C47S(this);
        this.A01 = c47s;
        c47s.A0A(attributeSet, i);
        c47s.A06();
    }

    @Override // android.widget.TextView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A02();
        }
        C47S c47s = this.A01;
        if (c47s != null) {
            c47s.A06();
        }
    }

    @Override // android.widget.TextView, android.view.View
    public InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        InputConnection onCreateInputConnection = super.onCreateInputConnection(editorInfo);
        C165947q.A00(this, editorInfo, onCreateInputConnection);
        return onCreateInputConnection;
    }

    @Override // android.view.View
    public void setBackgroundDrawable(@Nullable Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(@DrawableRes int i) {
        super.setBackgroundResource(i);
        C47Z c47z = this.A00;
        if (c47z != null) {
            c47z.A04(i);
        }
    }

    @Override // android.widget.TextView
    public void setCustomSelectionActionModeCallback(ActionMode.Callback callback) {
        super.setCustomSelectionActionModeCallback(callback);
    }

    @Override // android.widget.AutoCompleteTextView
    public void setDropDownBackgroundResource(@DrawableRes int i) {
        setDropDownBackgroundDrawable(C165447g.A00(getContext(), i));
    }

    @Override // android.widget.TextView
    public final void setTextAppearance(Context context, int i) {
        super.setTextAppearance(context, i);
        C47S c47s = this.A01;
        if (c47s != null) {
            c47s.A07(context, i);
        }
    }
}
