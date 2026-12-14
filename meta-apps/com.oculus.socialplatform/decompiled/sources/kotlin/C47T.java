package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.text.TextDirectionHeuristic;
import android.text.TextDirectionHeuristics;
import android.util.AttributeSet;
import android.view.ActionMode;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.view.textclassifier.TextClassifier;
import android.widget.TextView;
import androidx.annotation.DrawableRes;
import androidx.annotation.IntRange;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.Px;
import androidx.annotation.RequiresApi;
import androidx.annotation.RestrictTo;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;

/* renamed from: X.47T, reason: invalid class name */
/* loaded from: classes2.dex */
public class C47T extends TextView {

    @Nullable
    public Future<AnonymousClass095> A00;
    public boolean A01;
    public final C47Z A02;
    public final C48E A03;
    public final C47S A04;

    @Override // android.widget.TextView
    @SuppressLint({"WrongConstant"})
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public int getAutoSizeTextType() {
        return super.getAutoSizeTextType() == 1 ? 1 : 0;
    }

    public static void A00(@NonNull TextView textView) {
        String str;
        if (Build.VERSION.SDK_INT >= 29) {
            str = "getPrecomputedText";
        } else {
            new AnonymousClass092(textView.getTextMetricsParams());
            str = "getParams";
        }
        throw AnonymousClass001.A0O(str);
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public ColorStateList getSupportBackgroundTintList() {
        C47Z c47z = this.A02;
        if (c47z != null) {
            return C47Z.A00(c47z);
        }
        return null;
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C47Z c47z = this.A02;
        if (c47z != null) {
            return C47Z.A01(c47z);
        }
        return null;
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public ColorStateList getSupportCompoundDrawablesTintList() {
        C165847n c165847n = this.A04.A08;
        if (c165847n != null) {
            return c165847n.A00;
        }
        return null;
    }

    @Nullable
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public PorterDuff.Mode getSupportCompoundDrawablesTintMode() {
        C165847n c165847n = this.A04.A08;
        if (c165847n != null) {
            return c165847n.A01;
        }
        return null;
    }

    @Override // android.widget.TextView
    public CharSequence getText() {
        Future<AnonymousClass095> future = this.A00;
        if (future != null) {
            try {
                this.A00 = null;
                future.get();
                A00(this);
                throw null;
            } catch (InterruptedException | ExecutionException unused) {
            }
        }
        return super.getText();
    }

    @Override // android.widget.TextView, android.view.View
    public void onMeasure(int i, int i2) {
        Future<AnonymousClass095> future = this.A00;
        if (future != null) {
            try {
                this.A00 = null;
                future.get();
                A00(this);
                throw null;
            } catch (InterruptedException | ExecutionException unused) {
            }
        }
        super.onMeasure(i, i2);
    }

    @Override // android.widget.TextView
    public void setLineHeight(@IntRange(from = 0) @Px int i) {
        if (i < 0) {
            throw AnonymousClass002.A02();
        }
        if (i != getPaint().getFontMetricsInt(null)) {
            setLineSpacing(i - r0, 1.0f);
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportBackgroundTintList(@Nullable ColorStateList colorStateList) {
        C47Z c47z = this.A02;
        if (c47z != null) {
            c47z.A05(colorStateList);
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportBackgroundTintMode(@Nullable PorterDuff.Mode mode) {
        C47Z c47z = this.A02;
        if (c47z != null) {
            c47z.A06(mode);
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportCompoundDrawablesTintList(@Nullable ColorStateList colorStateList) {
        C47S c47s = this.A04;
        c47s.A08(colorStateList);
        c47s.A06();
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setSupportCompoundDrawablesTintMode(@Nullable PorterDuff.Mode mode) {
        C47S c47s = this.A04;
        c47s.A09(mode);
        c47s.A06();
    }

    public void setTextFuture(@Nullable Future<AnonymousClass095> future) {
        this.A00 = future;
        if (future != null) {
            requestLayout();
        }
    }

    public void setTextMetricsParamsCompat(@NonNull AnonymousClass092 anonymousClass092) {
        TextDirectionHeuristic textDirectionHeuristic;
        TextDirectionHeuristic textDirectionHeuristic2 = anonymousClass092.A03;
        TextDirectionHeuristic textDirectionHeuristic3 = TextDirectionHeuristics.FIRSTSTRONG_RTL;
        int i = 1;
        if (textDirectionHeuristic2 != textDirectionHeuristic3 && textDirectionHeuristic2 != (textDirectionHeuristic = TextDirectionHeuristics.FIRSTSTRONG_LTR)) {
            if (textDirectionHeuristic2 == TextDirectionHeuristics.ANYRTL_LTR) {
                i = 2;
            } else if (textDirectionHeuristic2 == TextDirectionHeuristics.LTR) {
                i = 3;
            } else if (textDirectionHeuristic2 == TextDirectionHeuristics.RTL) {
                i = 4;
            } else if (textDirectionHeuristic2 == TextDirectionHeuristics.LOCALE) {
                i = 5;
            } else if (textDirectionHeuristic2 == textDirectionHeuristic) {
                i = 6;
            } else if (textDirectionHeuristic2 == textDirectionHeuristic3) {
                i = 7;
            }
        }
        setTextDirection(i);
        getPaint().set(anonymousClass092.A04);
        setBreakStrategy(anonymousClass092.A01);
        setHyphenationFrequency(anonymousClass092.A02);
    }

    @Override // android.widget.TextView
    public final void setTypeface(@Nullable Typeface typeface, int i) {
        if (this.A01) {
            return;
        }
        Typeface typeface2 = null;
        if (typeface != null && i > 0) {
            if (getContext() == null) {
                throw AnonymousClass001.A0M("Context cannot be null");
            }
            typeface2 = Typeface.create(typeface, i);
        }
        this.A01 = true;
        if (typeface2 != null) {
            typeface = typeface2;
        }
        try {
            super.setTypeface(typeface, i);
        } finally {
            this.A01 = false;
        }
    }

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C47T(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        context.getResources();
        context.getResources();
        this.A01 = false;
        C47J.A03(getContext(), this);
        C47Z c47z = new C47Z(this);
        this.A02 = c47z;
        c47z.A07(attributeSet, i);
        C47S c47s = new C47S(this);
        this.A04 = c47s;
        c47s.A0A(attributeSet, i);
        c47s.A06();
        this.A03 = new C48E(this);
    }

    @Override // android.widget.TextView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C47Z c47z = this.A02;
        if (c47z != null) {
            c47z.A02();
        }
        C47S c47s = this.A04;
        if (c47s != null) {
            c47s.A06();
        }
    }

    @Override // android.widget.TextView
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public int getAutoSizeMaxTextSize() {
        return super.getAutoSizeMaxTextSize();
    }

    @Override // android.widget.TextView
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public int getAutoSizeMinTextSize() {
        return super.getAutoSizeMinTextSize();
    }

    @Override // android.widget.TextView
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public int getAutoSizeStepGranularity() {
        return super.getAutoSizeStepGranularity();
    }

    @Override // android.widget.TextView
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public int[] getAutoSizeTextAvailableSizes() {
        return super.getAutoSizeTextAvailableSizes();
    }

    @Override // android.widget.TextView
    public int getFirstBaselineToTopHeight() {
        return getPaddingTop() - getPaint().getFontMetricsInt().top;
    }

    @Override // android.widget.TextView
    public int getLastBaselineToBottomHeight() {
        return getPaddingBottom() + getPaint().getFontMetricsInt().bottom;
    }

    @Override // android.widget.TextView
    @NonNull
    @RequiresApi(api = 26)
    public TextClassifier getTextClassifier() {
        return super.getTextClassifier();
    }

    @NonNull
    public AnonymousClass092 getTextMetricsParamsCompat() {
        return new AnonymousClass092(getTextMetricsParams());
    }

    @Override // android.widget.TextView, android.view.View
    public final InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        InputConnection onCreateInputConnection = super.onCreateInputConnection(editorInfo);
        C47S.A04(editorInfo, onCreateInputConnection, this);
        C165947q.A00(this, editorInfo, onCreateInputConnection);
        return onCreateInputConnection;
    }

    @Override // android.widget.TextView
    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public void setAutoSizeTextTypeWithDefaults(int i) {
        super.setAutoSizeTextTypeWithDefaults(i);
    }

    @Override // android.view.View
    public void setBackgroundDrawable(@Nullable Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C47Z c47z = this.A02;
        if (c47z != null) {
            c47z.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(@DrawableRes int i) {
        super.setBackgroundResource(i);
        C47Z c47z = this.A02;
        if (c47z != null) {
            c47z.A04(i);
        }
    }

    @Override // android.widget.TextView
    public void setCompoundDrawables(@Nullable Drawable drawable, @Nullable Drawable drawable2, @Nullable Drawable drawable3, @Nullable Drawable drawable4) {
        super.setCompoundDrawables(drawable, drawable2, drawable3, drawable4);
        C47S c47s = this.A04;
        if (c47s != null) {
            c47s.A06();
        }
    }

    @Override // android.widget.TextView
    @RequiresApi(17)
    public void setCompoundDrawablesRelative(@Nullable Drawable drawable, @Nullable Drawable drawable2, @Nullable Drawable drawable3, @Nullable Drawable drawable4) {
        super.setCompoundDrawablesRelative(drawable, drawable2, drawable3, drawable4);
        C47S c47s = this.A04;
        if (c47s != null) {
            c47s.A06();
        }
    }

    @Override // android.widget.TextView
    @RequiresApi(17)
    public final void setCompoundDrawablesRelativeWithIntrinsicBounds(int i, int i2, int i3, int i4) {
        Context context = getContext();
        setCompoundDrawablesRelativeWithIntrinsicBounds(i != 0 ? C165447g.A00(context, i) : null, i2 != 0 ? C165447g.A00(context, i2) : null, i3 != 0 ? C165447g.A00(context, i3) : null, i4 != 0 ? C165447g.A00(context, i4) : null);
        C47S c47s = this.A04;
        if (c47s != null) {
            c47s.A06();
        }
    }

    @Override // android.widget.TextView
    public final void setCompoundDrawablesWithIntrinsicBounds(int i, int i2, int i3, int i4) {
        Context context = getContext();
        setCompoundDrawablesWithIntrinsicBounds(i != 0 ? C165447g.A00(context, i) : null, i2 != 0 ? C165447g.A00(context, i2) : null, i3 != 0 ? C165447g.A00(context, i3) : null, i4 != 0 ? C165447g.A00(context, i4) : null);
        C47S c47s = this.A04;
        if (c47s != null) {
            c47s.A06();
        }
    }

    @Override // android.widget.TextView
    public void setCustomSelectionActionModeCallback(ActionMode.Callback callback) {
        super.setCustomSelectionActionModeCallback(callback);
    }

    @Override // android.widget.TextView
    public void setFirstBaselineToTopHeight(@IntRange(from = 0) @Px int i) {
        super.setFirstBaselineToTopHeight(i);
    }

    @Override // android.widget.TextView
    public void setLastBaselineToBottomHeight(@IntRange(from = 0) @Px int i) {
        super.setLastBaselineToBottomHeight(i);
    }

    public void setPrecomputedText(@NonNull AnonymousClass095 anonymousClass095) {
        A00(this);
        throw null;
    }

    @Override // android.widget.TextView
    public final void setTextAppearance(Context context, int i) {
        super.setTextAppearance(context, i);
        C47S c47s = this.A04;
        if (c47s != null) {
            c47s.A07(context, i);
        }
    }

    @Override // android.widget.TextView
    @RequiresApi(api = 26)
    public void setTextClassifier(@Nullable TextClassifier textClassifier) {
        super.setTextClassifier(textClassifier);
    }

    @Override // android.widget.TextView
    public final void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
        super.onTextChanged(charSequence, i, i2, i3);
    }

    @Override // android.widget.TextView, android.view.View
    public final void onLayout(boolean z, int i, int i2, int i3, int i4) {
        super.onLayout(z, i, i2, i3, i4);
    }

    @Override // android.widget.TextView
    @RequiresApi(17)
    public void setCompoundDrawablesRelativeWithIntrinsicBounds(@Nullable Drawable drawable, @Nullable Drawable drawable2, @Nullable Drawable drawable3, @Nullable Drawable drawable4) {
        super.setCompoundDrawablesRelativeWithIntrinsicBounds(drawable, drawable2, drawable3, drawable4);
        C47S c47s = this.A04;
        if (c47s != null) {
            c47s.A06();
        }
    }

    @Override // android.widget.TextView
    public void setCompoundDrawablesWithIntrinsicBounds(@Nullable Drawable drawable, @Nullable Drawable drawable2, @Nullable Drawable drawable3, @Nullable Drawable drawable4) {
        super.setCompoundDrawablesWithIntrinsicBounds(drawable, drawable2, drawable3, drawable4);
        C47S c47s = this.A04;
        if (c47s != null) {
            c47s.A06();
        }
    }
}
