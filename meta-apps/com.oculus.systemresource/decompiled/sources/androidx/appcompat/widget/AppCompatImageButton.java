package androidx.appcompat.widget;

import android.content.Context;
import android.content.res.ColorStateList;
import android.graphics.Bitmap;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.util.AttributeSet;
import android.widget.ImageButton;
import androidx.annotation.DrawableRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.core.view.TintableBackgroundView;
import androidx.core.widget.TintableImageSourceView;
import com.oculus.systemresource.R;

/* loaded from: classes.dex */
public final class AppCompatImageButton extends ImageButton implements TintableBackgroundView, TintableImageSourceView {
    private final AppCompatBackgroundHelper mBackgroundTintHelper;
    private final AppCompatImageHelper mImageHelper;

    public AppCompatImageButton(@NonNull Context context, @Nullable AttributeSet attributeSet) {
        this(context, attributeSet, R.attr.imageButtonStyle);
    }

    public AppCompatImageButton(@NonNull Context context, @Nullable AttributeSet attributeSet, int i) {
        super(TintContextWrapper.wrap(context), attributeSet, i);
        ThemeUtils.checkAppCompatTheme(this, getContext());
        this.mBackgroundTintHelper = new AppCompatBackgroundHelper(this);
        this.mBackgroundTintHelper.loadFromAttributes(attributeSet, i);
        this.mImageHelper = new AppCompatImageHelper(this);
        this.mImageHelper.loadFromAttributes(attributeSet, i);
    }

    @Override // android.widget.ImageView
    public final void setImageResource(@DrawableRes int i) {
        this.mImageHelper.setImageResource(i);
    }

    @Override // android.widget.ImageView
    public final void setImageDrawable(@Nullable Drawable drawable) {
        super.setImageDrawable(drawable);
        this.mImageHelper.applySupportImageTint();
    }

    @Override // android.widget.ImageView
    public final void setImageBitmap(Bitmap bitmap) {
        super.setImageBitmap(bitmap);
        this.mImageHelper.applySupportImageTint();
    }

    @Override // android.widget.ImageView
    public final void setImageURI(@Nullable Uri uri) {
        super.setImageURI(uri);
        this.mImageHelper.applySupportImageTint();
    }

    @Override // android.view.View
    public final void setBackgroundResource(@DrawableRes int i) {
        super.setBackgroundResource(i);
        this.mBackgroundTintHelper.onSetBackgroundResource(i);
    }

    @Override // android.view.View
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

    @Override // androidx.core.widget.TintableImageSourceView
    @RestrictTo
    public final void setSupportImageTintList(@Nullable ColorStateList colorStateList) {
        this.mImageHelper.setSupportImageTintList(colorStateList);
    }

    @Override // androidx.core.widget.TintableImageSourceView
    @Nullable
    @RestrictTo
    public final ColorStateList getSupportImageTintList() {
        return this.mImageHelper.getSupportImageTintList();
    }

    @Override // androidx.core.widget.TintableImageSourceView
    @RestrictTo
    public final void setSupportImageTintMode(@Nullable PorterDuff.Mode mode) {
        this.mImageHelper.setSupportImageTintMode(mode);
    }

    @Override // androidx.core.widget.TintableImageSourceView
    @Nullable
    @RestrictTo
    public final PorterDuff.Mode getSupportImageTintMode() {
        return this.mImageHelper.getSupportImageTintMode();
    }

    @Override // android.widget.ImageView, android.view.View
    protected final void drawableStateChanged() {
        super.drawableStateChanged();
        this.mBackgroundTintHelper.applySupportBackgroundTint();
        this.mImageHelper.applySupportImageTint();
    }

    @Override // android.widget.ImageView, android.view.View
    public final boolean hasOverlappingRendering() {
        return this.mImageHelper.hasOverlappingRendering() && super.hasOverlappingRendering();
    }
}
