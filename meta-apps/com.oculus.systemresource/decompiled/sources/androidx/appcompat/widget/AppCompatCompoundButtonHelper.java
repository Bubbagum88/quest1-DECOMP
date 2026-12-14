package androidx.appcompat.widget;

import android.content.res.ColorStateList;
import android.graphics.PorterDuff;
import android.graphics.drawable.Drawable;
import android.os.Build;
import android.widget.CompoundButton;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.core.graphics.drawable.DrawableCompat;
import androidx.core.widget.CompoundButtonCompat;

/* loaded from: classes.dex */
final class AppCompatCompoundButtonHelper {
    private ColorStateList mButtonTintList = null;
    private PorterDuff.Mode mButtonTintMode = null;
    private boolean mHasButtonTint = false;
    private boolean mHasButtonTintMode = false;
    private boolean mSkipNextApply;

    @NonNull
    private final CompoundButton mView;

    AppCompatCompoundButtonHelper(@NonNull CompoundButton compoundButton) {
        this.mView = compoundButton;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0069 A[Catch: all -> 0x0091, TryCatch #0 {all -> 0x0091, blocks: (B:3:0x001e, B:5:0x0026, B:8:0x002e, B:11:0x0042, B:13:0x004a, B:15:0x0052, B:16:0x0061, B:18:0x0069, B:19:0x0074, B:21:0x007c), top: B:2:0x001e }] */
    /* JADX WARN: Removed duplicated region for block: B:21:0x007c A[Catch: all -> 0x0091, TRY_LEAVE, TryCatch #0 {all -> 0x0091, blocks: (B:3:0x001e, B:5:0x0026, B:8:0x002e, B:11:0x0042, B:13:0x004a, B:15:0x0052, B:16:0x0061, B:18:0x0069, B:19:0x0074, B:21:0x007c), top: B:2:0x001e }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    final void loadFromAttributes(@androidx.annotation.Nullable android.util.AttributeSet r10, int r11) {
        /*
            r9 = this;
            android.widget.CompoundButton r0 = r9.mView
            android.content.Context r0 = r0.getContext()
            int[] r1 = androidx.appcompat.R.styleable.CompoundButton
            r2 = 0
            androidx.appcompat.widget.TintTypedArray r0 = androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(r0, r10, r1, r11, r2)
            android.widget.CompoundButton r3 = r9.mView
            android.content.Context r4 = r3.getContext()
            int[] r5 = androidx.appcompat.R.styleable.CompoundButton
            android.content.res.TypedArray r7 = r0.getWrappedTypeArray()
            r6 = r10
            r8 = r11
            androidx.core.view.ViewCompat.saveAttributeDataForStyleable$2fd40970(r3, r4, r5, r6, r7, r8)
            int r10 = androidx.appcompat.R.styleable.CompoundButton_buttonCompat     // Catch: java.lang.Throwable -> L91
            boolean r10 = r0.hasValue(r10)     // Catch: java.lang.Throwable -> L91
            if (r10 == 0) goto L3f
            int r10 = androidx.appcompat.R.styleable.CompoundButton_buttonCompat     // Catch: java.lang.Throwable -> L91
            int r10 = r0.getResourceId(r10, r2)     // Catch: java.lang.Throwable -> L91
            if (r10 == 0) goto L3f
            android.widget.CompoundButton r11 = r9.mView     // Catch: android.content.res.Resources.NotFoundException -> L3f java.lang.Throwable -> L91
            android.widget.CompoundButton r1 = r9.mView     // Catch: android.content.res.Resources.NotFoundException -> L3f java.lang.Throwable -> L91
            android.content.Context r1 = r1.getContext()     // Catch: android.content.res.Resources.NotFoundException -> L3f java.lang.Throwable -> L91
            android.graphics.drawable.Drawable r10 = androidx.appcompat.content.res.AppCompatResources.getDrawable(r1, r10)     // Catch: android.content.res.Resources.NotFoundException -> L3f java.lang.Throwable -> L91
            r11.setButtonDrawable(r10)     // Catch: android.content.res.Resources.NotFoundException -> L3f java.lang.Throwable -> L91
            r10 = 1
            goto L40
        L3f:
            r10 = 0
        L40:
            if (r10 != 0) goto L61
            int r10 = androidx.appcompat.R.styleable.CompoundButton_android_button     // Catch: java.lang.Throwable -> L91
            boolean r10 = r0.hasValue(r10)     // Catch: java.lang.Throwable -> L91
            if (r10 == 0) goto L61
            int r10 = androidx.appcompat.R.styleable.CompoundButton_android_button     // Catch: java.lang.Throwable -> L91
            int r10 = r0.getResourceId(r10, r2)     // Catch: java.lang.Throwable -> L91
            if (r10 == 0) goto L61
            android.widget.CompoundButton r11 = r9.mView     // Catch: java.lang.Throwable -> L91
            android.widget.CompoundButton r1 = r9.mView     // Catch: java.lang.Throwable -> L91
            android.content.Context r1 = r1.getContext()     // Catch: java.lang.Throwable -> L91
            android.graphics.drawable.Drawable r10 = androidx.appcompat.content.res.AppCompatResources.getDrawable(r1, r10)     // Catch: java.lang.Throwable -> L91
            r11.setButtonDrawable(r10)     // Catch: java.lang.Throwable -> L91
        L61:
            int r10 = androidx.appcompat.R.styleable.CompoundButton_buttonTint     // Catch: java.lang.Throwable -> L91
            boolean r10 = r0.hasValue(r10)     // Catch: java.lang.Throwable -> L91
            if (r10 == 0) goto L74
            android.widget.CompoundButton r10 = r9.mView     // Catch: java.lang.Throwable -> L91
            int r11 = androidx.appcompat.R.styleable.CompoundButton_buttonTint     // Catch: java.lang.Throwable -> L91
            android.content.res.ColorStateList r11 = r0.getColorStateList(r11)     // Catch: java.lang.Throwable -> L91
            androidx.core.widget.CompoundButtonCompat.setButtonTintList(r10, r11)     // Catch: java.lang.Throwable -> L91
        L74:
            int r10 = androidx.appcompat.R.styleable.CompoundButton_buttonTintMode     // Catch: java.lang.Throwable -> L91
            boolean r10 = r0.hasValue(r10)     // Catch: java.lang.Throwable -> L91
            if (r10 == 0) goto L8d
            android.widget.CompoundButton r10 = r9.mView     // Catch: java.lang.Throwable -> L91
            int r11 = androidx.appcompat.R.styleable.CompoundButton_buttonTintMode     // Catch: java.lang.Throwable -> L91
            r1 = -1
            int r11 = r0.getInt(r11, r1)     // Catch: java.lang.Throwable -> L91
            r1 = 0
            android.graphics.PorterDuff$Mode r11 = androidx.appcompat.widget.DrawableUtils.parseTintMode(r11, r1)     // Catch: java.lang.Throwable -> L91
            androidx.core.widget.CompoundButtonCompat.setButtonTintMode(r10, r11)     // Catch: java.lang.Throwable -> L91
        L8d:
            r0.recycle()
            return
        L91:
            r10 = move-exception
            r0.recycle()
            throw r10
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.appcompat.widget.AppCompatCompoundButtonHelper.loadFromAttributes(android.util.AttributeSet, int):void");
    }

    final void setSupportButtonTintList(ColorStateList colorStateList) {
        this.mButtonTintList = colorStateList;
        this.mHasButtonTint = true;
        applyButtonTint();
    }

    final void setSupportButtonTintMode(@Nullable PorterDuff.Mode mode) {
        this.mButtonTintMode = mode;
        this.mHasButtonTintMode = true;
        applyButtonTint();
    }

    final void onSetButtonDrawable() {
        if (this.mSkipNextApply) {
            this.mSkipNextApply = false;
        } else {
            this.mSkipNextApply = true;
            applyButtonTint();
        }
    }

    private void applyButtonTint() {
        Drawable buttonDrawable = CompoundButtonCompat.getButtonDrawable(this.mView);
        if (buttonDrawable != null) {
            if (this.mHasButtonTint || this.mHasButtonTintMode) {
                Drawable mutate = DrawableCompat.wrap(buttonDrawable).mutate();
                if (this.mHasButtonTint) {
                    DrawableCompat.setTintList(mutate, this.mButtonTintList);
                }
                if (this.mHasButtonTintMode) {
                    DrawableCompat.setTintMode(mutate, this.mButtonTintMode);
                }
                if (mutate.isStateful()) {
                    mutate.setState(this.mView.getDrawableState());
                }
                this.mView.setButtonDrawable(mutate);
            }
        }
    }

    final int getCompoundPaddingLeft(int i) {
        Drawable buttonDrawable;
        return (Build.VERSION.SDK_INT >= 17 || (buttonDrawable = CompoundButtonCompat.getButtonDrawable(this.mView)) == null) ? i : i + buttonDrawable.getIntrinsicWidth();
    }
}
