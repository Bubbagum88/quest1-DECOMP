package androidx.appcompat.widget;

import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.widget.ToggleButton;
import androidx.annotation.DrawableRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.core.view.TintableBackgroundView;

/* loaded from: classes.dex */
public final class AppCompatToggleButton extends ToggleButton implements TintableBackgroundView {
    private final AppCompatBackgroundHelper mBackgroundTintHelper;
    private final AppCompatTextHelper mTextHelper;

    public AppCompatToggleButton(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, (byte) 0);
    }

    private AppCompatToggleButton(@NonNull Context context, @Nullable AttributeSet attributeSet, byte b) {
        super(context, attributeSet, R.attr.buttonStyleToggle);
        ThemeUtils.checkAppCompatTheme(this, getContext());
        this.mBackgroundTintHelper = new AppCompatBackgroundHelper(this);
        this.mBackgroundTintHelper.loadFromAttributes(attributeSet, R.attr.buttonStyleToggle);
        this.mTextHelper = new AppCompatTextHelper(this);
        this.mTextHelper.loadFromAttributes(attributeSet, R.attr.buttonStyleToggle);
    }

    @Override // android.view.View
    public final void setBackgroundResource(@DrawableRes int i) {
        super.setBackgroundResource(i);
        this.mBackgroundTintHelper.onSetBackgroundResource(i);
    }

    @Override // android.widget.ToggleButton, android.view.View
    public final void setBackgroundDrawable(@Nullable Drawable drawable) {
        super.setBackgroundDrawable(drawable);
        this.mBackgroundTintHelper.onSetBackgroundDrawable$130e17e7();
    }

    @Override // androidx.core.view.TintableBackgroundView
    @RestrictTo
    public final void setSupportBackgroundTintList(@Nullable ColorStateList colorStateList) {
        this.mBackgroundTintHelper.setSupportBackgroundTintList(colorStateList);
    }

    @Override // androidx.core.view.TintableBackgroundView
    @Nullable
    @RestrictTo
    public final ColorStateList getSupportBackgroundTintList() {
        return this.mBackgroundTintHelper.getSupportBackgroundTintList();
    }

    @Override // androidx.core.view.TintableBackgroundView
    @RestrictTo
    public final void setSupportBackgroundTintMode(@Nullable PorterDuff.Mode mode) {
        this.mBackgroundTintHelper.setSupportBackgroundTintMode(mode);
    }

    @Override // androidx.core.view.TintableBackgroundView
    @Nullable
    @RestrictTo
    public final PorterDuff.Mode getSupportBackgroundTintMode() {
        return this.mBackgroundTintHelper.getSupportBackgroundTintMode();
    }

    @Override // android.widget.ToggleButton, android.widget.CompoundButton, android.widget.TextView, android.view.View
    protected final void drawableStateChanged() {
        super.drawableStateChanged();
        this.mBackgroundTintHelper.applySupportBackgroundTint();
        this.mTextHelper.applyCompoundDrawablesTints();
    }
}
