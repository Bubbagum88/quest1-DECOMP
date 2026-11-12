package X;

import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.PorterDuff;
import android.graphics.Typeface;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.text.InputFilter;
import android.text.TextDirectionHeuristic;
import android.text.TextDirectionHeuristics;
import android.util.AttributeSet;
import android.view.ActionMode;
import android.view.inputmethod.EditorInfo;
import android.view.inputmethod.InputConnection;
import android.view.inputmethod.InputMethodManager;
import android.view.textclassifier.TextClassifier;
import android.widget.TextView;
import java.util.concurrent.ExecutionException;
import java.util.concurrent.Future;

/* renamed from: X.2FG, reason: invalid class name */
/* loaded from: classes.dex */
public class C2FG extends TextView {
    public Future<AbstractC47772Ra> A00;
    public C45852Ic A01;
    public InterfaceC47642Qn A02;
    public boolean A03;
    public final C45482Gb A04;
    public final C2R1 A05;
    public final C2FU A06;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C2FG(Context context, AttributeSet attributeSet, int i) throws Resources.NotFoundException {
        super(context, attributeSet, i);
        context.getResources();
        context.getResources();
        this.A03 = false;
        this.A02 = null;
        C2Fw.A03(getContext(), this);
        C45482Gb c45482Gb = new C45482Gb(this);
        this.A04 = c45482Gb;
        c45482Gb.A07(attributeSet, i);
        C2FU c2fu = new C2FU(this);
        this.A06 = c2fu;
        c2fu.A0B(attributeSet, i);
        c2fu.A07();
        C2R1 c2r1 = new C2R1();
        c2r1.A00 = this;
        this.A05 = c2r1;
        getEmojiTextViewHelper().A00(attributeSet, i);
    }

    public static C2FG A05(C2FG c2fg) {
        return ((AbstractC46992Nm) c2fg.getSuperCaller()).A00;
    }

    public static void A06(TextView textView) {
        if (Build.VERSION.SDK_INT >= 29) {
            throw AnonymousClass000.A0a("getPrecomputedText");
        }
        new C45212Do(textView.getTextMetricsParams());
        throw AnonymousClass000.A0a("getParams");
    }

    private C45852Ic getEmojiTextViewHelper() {
        C45852Ic c45852Ic = this.A01;
        if (c45852Ic != null) {
            return c45852Ic;
        }
        C45852Ic c45852Ic2 = new C45852Ic(this);
        this.A01 = c45852Ic2;
        return c45852Ic2;
    }

    @Override // android.widget.TextView, android.view.View
    public final void drawableStateChanged() {
        super.drawableStateChanged();
        C45482Gb c45482Gb = this.A04;
        if (c45482Gb != null) {
            c45482Gb.A02();
        }
        C2FU c2fu = this.A06;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public int getAutoSizeMaxTextSize() {
        return super.getAutoSizeMaxTextSize();
    }

    @Override // android.widget.TextView
    public int getAutoSizeMinTextSize() {
        return super.getAutoSizeMinTextSize();
    }

    @Override // android.widget.TextView
    public int getAutoSizeStepGranularity() {
        return super.getAutoSizeStepGranularity();
    }

    @Override // android.widget.TextView
    public int[] getAutoSizeTextAvailableSizes() {
        return super.getAutoSizeTextAvailableSizes();
    }

    @Override // android.widget.TextView
    public int getAutoSizeTextType() {
        return super.getAutoSizeTextType() == 1 ? 1 : 0;
    }

    @Override // android.widget.TextView
    public ActionMode.Callback getCustomSelectionActionModeCallback() {
        return super.getCustomSelectionActionModeCallback();
    }

    @Override // android.widget.TextView
    public int getFirstBaselineToTopHeight() {
        return getPaddingTop() - getPaint().getFontMetricsInt().top;
    }

    @Override // android.widget.TextView
    public int getLastBaselineToBottomHeight() {
        return getPaddingBottom() + getPaint().getFontMetricsInt().bottom;
    }

    public InterfaceC47642Qn getSuperCaller() {
        InterfaceC47642Qn c47002Nn = this.A02;
        if (c47002Nn == null) {
            c47002Nn = Build.VERSION.SDK_INT >= 34 ? new C47002Nn() { // from class: X.2MK
                {
                    super(this.A00);
                }

                @Override // X.AbstractC46992Nm, X.InterfaceC47642Qn
                public final void ALt(int i, float f) {
                    super/*android.widget.TextView*/.setLineHeight(i, f);
                }
            } : new C47002Nn(this);
            this.A02 = c47002Nn;
        }
        return c47002Nn;
    }

    public ColorStateList getSupportBackgroundTintList() {
        C45482Gb c45482Gb = this.A04;
        if (c45482Gb != null) {
            return C45482Gb.A00(c45482Gb);
        }
        return null;
    }

    public PorterDuff.Mode getSupportBackgroundTintMode() {
        C45482Gb c45482Gb = this.A04;
        if (c45482Gb != null) {
            return C45482Gb.A01(c45482Gb);
        }
        return null;
    }

    public ColorStateList getSupportCompoundDrawablesTintList() {
        return C2FU.A00(this.A06);
    }

    public PorterDuff.Mode getSupportCompoundDrawablesTintMode() {
        return C2FU.A01(this.A06);
    }

    @Override // android.widget.TextView
    public CharSequence getText() throws ExecutionException, InterruptedException {
        Future<AbstractC47772Ra> future = this.A00;
        if (future != null) {
            try {
                this.A00 = null;
                future.get();
                A06(this);
                throw C008403u.createAndThrow();
            } catch (InterruptedException | ExecutionException unused) {
            }
        }
        return super.getText();
    }

    @Override // android.widget.TextView
    public TextClassifier getTextClassifier() {
        return super.getTextClassifier();
    }

    public C45212Do getTextMetricsParamsCompat() {
        return new C45212Do(getTextMetricsParams());
    }

    @Override // android.widget.TextView, android.view.View
    public final InputConnection onCreateInputConnection(EditorInfo editorInfo) {
        InputConnection inputConnectionOnCreateInputConnection = super.onCreateInputConnection(editorInfo);
        C2FU.A05(editorInfo, inputConnectionOnCreateInputConnection, this);
        C2MC.A00(this, editorInfo, inputConnectionOnCreateInputConnection);
        return inputConnectionOnCreateInputConnection;
    }

    @Override // android.view.View
    public final void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        int i = Build.VERSION.SDK_INT;
        if (i < 30 || i >= 33 || !onCheckIsTextEditor()) {
            return;
        }
        ((InputMethodManager) getContext().getSystemService("input_method")).isActive(this);
    }

    @Override // android.widget.TextView, android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        super.onLayout(z, i, i2, i3, i4);
    }

    @Override // android.widget.TextView, android.view.View
    public void onMeasure(int i, int i2) throws ExecutionException, InterruptedException {
        Future<AbstractC47772Ra> future = this.A00;
        if (future != null) {
            try {
                this.A00 = null;
                future.get();
                A06(this);
                throw C008403u.createAndThrow();
            } catch (InterruptedException | ExecutionException unused) {
            }
        }
        super.onMeasure(i, i2);
    }

    @Override // android.widget.TextView
    public final void onTextChanged(CharSequence charSequence, int i, int i2, int i3) {
        super.onTextChanged(charSequence, i, i2, i3);
    }

    @Override // android.widget.TextView
    public void setAllCaps(boolean z) {
        super.setAllCaps(z);
        getEmojiTextViewHelper().A00.A00.A01(z);
    }

    @Override // android.widget.TextView
    public final void setAutoSizeTextTypeUniformWithConfiguration(int i, int i2, int i3, int i4) {
        super.setAutoSizeTextTypeUniformWithConfiguration(i, i2, i3, i4);
    }

    @Override // android.widget.TextView
    public final void setAutoSizeTextTypeUniformWithPresetSizes(int[] iArr, int i) {
        super.setAutoSizeTextTypeUniformWithPresetSizes(iArr, i);
    }

    @Override // android.widget.TextView
    public void setAutoSizeTextTypeWithDefaults(int i) {
        super.setAutoSizeTextTypeWithDefaults(i);
    }

    @Override // android.view.View
    public void setBackgroundDrawable(Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        C45482Gb c45482Gb = this.A04;
        if (c45482Gb != null) {
            c45482Gb.A03();
        }
    }

    @Override // android.view.View
    public void setBackgroundResource(int i) {
        super.setBackgroundResource(i);
        C45482Gb c45482Gb = this.A04;
        if (c45482Gb != null) {
            c45482Gb.A04(i);
        }
    }

    @Override // android.widget.TextView
    public void setCompoundDrawables(Drawable drawable, Drawable drawable2, Drawable drawable3, Drawable drawable4) {
        super.setCompoundDrawables(drawable, drawable2, drawable3, drawable4);
        C2FU c2fu = this.A06;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public void setCompoundDrawablesRelative(Drawable drawable, Drawable drawable2, Drawable drawable3, Drawable drawable4) {
        super.setCompoundDrawablesRelative(drawable, drawable2, drawable3, drawable4);
        C2FU c2fu = this.A06;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public final void setCompoundDrawablesRelativeWithIntrinsicBounds(int i, int i2, int i3, int i4) {
        Context context = getContext();
        setCompoundDrawablesRelativeWithIntrinsicBounds(i != 0 ? C2NP.A00(context, i) : null, i2 != 0 ? C2NP.A00(context, i2) : null, i3 != 0 ? C2NP.A00(context, i3) : null, i4 != 0 ? C2NP.A00(context, i4) : null);
        C2FU c2fu = this.A06;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public final void setCompoundDrawablesWithIntrinsicBounds(int i, int i2, int i3, int i4) {
        Context context = getContext();
        setCompoundDrawablesWithIntrinsicBounds(i != 0 ? C2NP.A00(context, i) : null, i2 != 0 ? C2NP.A00(context, i2) : null, i3 != 0 ? C2NP.A00(context, i3) : null, i4 != 0 ? C2NP.A00(context, i4) : null);
        C2FU c2fu = this.A06;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public void setCustomSelectionActionModeCallback(ActionMode.Callback callback) {
        super.setCustomSelectionActionModeCallback(callback);
    }

    public void setEmojiCompatEnabled(boolean z) {
        getEmojiTextViewHelper().A00.A00.A02(z);
    }

    @Override // android.widget.TextView
    public void setFilters(InputFilter[] inputFilterArr) {
        super.setFilters(getEmojiTextViewHelper().A00.A00.A03(inputFilterArr));
    }

    @Override // android.widget.TextView
    public void setFirstBaselineToTopHeight(int i) {
        super.setFirstBaselineToTopHeight(i);
    }

    @Override // android.widget.TextView
    public void setLastBaselineToBottomHeight(int i) {
        super.setLastBaselineToBottomHeight(i);
    }

    @Override // android.widget.TextView
    public final void setLineHeight(int i, float f) {
        if (Build.VERSION.SDK_INT >= 34) {
            getSuperCaller().ALt(i, f);
        } else {
            C2IQ.A00(this, f, i);
        }
    }

    public void setPrecomputedText(AbstractC47772Ra abstractC47772Ra) {
        A06(this);
        throw C008403u.createAndThrow();
    }

    public void setSupportBackgroundTintList(ColorStateList colorStateList) {
        C45482Gb c45482Gb = this.A04;
        if (c45482Gb != null) {
            c45482Gb.A05(colorStateList);
        }
    }

    public void setSupportBackgroundTintMode(PorterDuff.Mode mode) {
        C45482Gb c45482Gb = this.A04;
        if (c45482Gb != null) {
            c45482Gb.A06(mode);
        }
    }

    public void setSupportCompoundDrawablesTintList(ColorStateList colorStateList) {
        C2FU c2fu = this.A06;
        c2fu.A09(colorStateList);
        c2fu.A07();
    }

    public void setSupportCompoundDrawablesTintMode(PorterDuff.Mode mode) {
        C2FU c2fu = this.A06;
        c2fu.A0A(mode);
        c2fu.A07();
    }

    @Override // android.widget.TextView
    public final void setTextAppearance(Context context, int i) {
        super.setTextAppearance(context, i);
        C2FU c2fu = this.A06;
        if (c2fu != null) {
            c2fu.A08(context, i);
        }
    }

    @Override // android.widget.TextView
    public void setTextClassifier(TextClassifier textClassifier) {
        super.setTextClassifier(textClassifier);
    }

    public void setTextFuture(Future<AbstractC47772Ra> future) {
        this.A00 = future;
        if (future != null) {
            requestLayout();
        }
    }

    public void setTextMetricsParamsCompat(C45212Do c45212Do) {
        TextDirectionHeuristic textDirectionHeuristic = c45212Do.A03;
        int i = 1;
        if (textDirectionHeuristic != TextDirectionHeuristics.FIRSTSTRONG_RTL && textDirectionHeuristic != TextDirectionHeuristics.FIRSTSTRONG_LTR) {
            if (textDirectionHeuristic == TextDirectionHeuristics.ANYRTL_LTR) {
                i = 2;
            } else if (textDirectionHeuristic == TextDirectionHeuristics.LTR) {
                i = 3;
            } else if (textDirectionHeuristic == TextDirectionHeuristics.RTL) {
                i = 4;
            } else if (textDirectionHeuristic == TextDirectionHeuristics.LOCALE) {
                i = 5;
            }
        }
        setTextDirection(i);
        getPaint().set(c45212Do.A04);
        setBreakStrategy(c45212Do.A00);
        setHyphenationFrequency(c45212Do.A01);
    }

    @Override // android.widget.TextView
    public final void setTypeface(Typeface typeface, int i) {
        Typeface typefaceCreate;
        if (this.A03) {
            return;
        }
        if (typeface == null || i <= 0) {
            typefaceCreate = null;
        } else {
            Context context = getContext();
            AbstractC28471Zl abstractC28471Zl = AbstractC28541Zt.A02;
            if (context == null) {
                throw new IllegalArgumentException("Context cannot be null");
            }
            typefaceCreate = Typeface.create(typeface, i);
        }
        this.A03 = true;
        if (typefaceCreate != null) {
            typeface = typefaceCreate;
        }
        try {
            super.setTypeface(typeface, i);
        } finally {
            this.A03 = false;
        }
    }

    @Override // android.widget.TextView
    public void setCompoundDrawablesRelativeWithIntrinsicBounds(Drawable drawable, Drawable drawable2, Drawable drawable3, Drawable drawable4) {
        super.setCompoundDrawablesRelativeWithIntrinsicBounds(drawable, drawable2, drawable3, drawable4);
        C2FU c2fu = this.A06;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public void setCompoundDrawablesWithIntrinsicBounds(Drawable drawable, Drawable drawable2, Drawable drawable3, Drawable drawable4) {
        super.setCompoundDrawablesWithIntrinsicBounds(drawable, drawable2, drawable3, drawable4);
        C2FU c2fu = this.A06;
        if (c2fu != null) {
            c2fu.A07();
        }
    }

    @Override // android.widget.TextView
    public void setLineHeight(int i) {
        C2IQ.A01(this, i);
    }
}
