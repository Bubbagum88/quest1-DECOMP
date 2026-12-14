package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.RectF;
import android.util.AttributeSet;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.systemresource.R;
import com.oculus.systemresource.ui.memory.MemoryProcessView;

@SuppressLint({"AppCompatCustomView"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCProfilePhoto extends ImageView {

    @ColorInt
    private final int mBorderColor;

    @Nullable
    private Paint mBorderPaint;
    private final int mBorderWidth;
    private final Paint mClearPaint;
    private boolean mComputeBounds;
    private final RectF mImageBounds;
    private final Path mImageClipPath;
    private final RectF mImageViewBounds;
    private final Path mOutlinePath;
    private final int mPhotoSize;
    private final RectF mTempRect;

    public OCProfilePhoto(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocProfilePhotoStyle);
        this.mImageBounds = new RectF();
        this.mImageViewBounds = new RectF();
        this.mTempRect = new RectF();
        new RectF();
        new RectF();
        this.mImageClipPath = new Path();
        this.mOutlinePath = new Path();
        new Path();
        this.mComputeBounds = true;
        int i = ProfileBadge.NONE$75060095;
        this.mClearPaint = new Paint();
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCProfilePhoto, R.attr.ocProfilePhotoStyle, 0);
        try {
            obtainStyledAttributes.getDimensionPixelSize(com.oculus.common.ocui.R.styleable.OCProfilePhoto_badgeOutlineWidth, 0);
            obtainStyledAttributes.getDimensionPixelSize(com.oculus.common.ocui.R.styleable.OCProfilePhoto_availabilityBadgeSize, 0);
            obtainStyledAttributes.getDimensionPixelSize(com.oculus.common.ocui.R.styleable.OCProfilePhoto_appBadgeSize, 0);
            this.mPhotoSize = obtainStyledAttributes.getDimensionPixelSize(com.oculus.common.ocui.R.styleable.OCProfilePhoto_photoSize, 0);
            this.mBorderColor = obtainStyledAttributes.getColor(com.oculus.common.ocui.R.styleable.OCProfilePhoto_borderColor, 0);
            this.mBorderWidth = obtainStyledAttributes.getDimensionPixelSize(com.oculus.common.ocui.R.styleable.OCProfilePhoto_borderWidth, 0);
            obtainStyledAttributes.recycle();
            this.mClearPaint.setAntiAlias(true);
            this.mClearPaint.setColor(0);
            this.mClearPaint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.CLEAR));
            if (this.mBorderWidth > 0) {
                this.mBorderPaint = new Paint();
                this.mBorderPaint.setAntiAlias(true);
                this.mBorderPaint.setStyle(Paint.Style.STROKE);
                this.mBorderPaint.setColor(this.mBorderColor);
                this.mBorderPaint.setStrokeWidth(this.mBorderWidth);
            }
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }

    /* JADX WARN: $VALUES field not found */
    /* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
    public static final class ProfileBadge {
        public static final int NONE$75060095 = 1;
        public static final int ONLINE$75060095 = 2;
        public static final int OFFLINE$75060095 = 3;
        public static final int FB_LOGO$75060095 = 4;
        public static final int IG_LOGO$75060095 = 5;
        public static final int APP_ICON$75060095 = 6;
        public static final int APP_ICON_ROUND$75060095 = 7;
        public static final int PARTY$75060095 = 8;
        private static final /* synthetic */ int[] $VALUES$6285581a = {NONE$75060095, ONLINE$75060095, OFFLINE$75060095, FB_LOGO$75060095, IG_LOGO$75060095, APP_ICON$75060095, APP_ICON_ROUND$75060095, PARTY$75060095};

        private ProfileBadge(String str, int i) {
        }

        public static int[] values$3abec35b() {
            return (int[]) $VALUES$6285581a.clone();
        }
    }

    @Override // android.widget.ImageView, android.view.View
    protected void onMeasure(int i, int i2) {
        super.onMeasure(View.MeasureSpec.makeMeasureSpec(this.mPhotoSize + getPaddingLeft() + getPaddingRight(), 1073741824), View.MeasureSpec.makeMeasureSpec(this.mPhotoSize + getPaddingTop() + getPaddingBottom(), 1073741824));
        this.mComputeBounds = true;
    }

    @Override // android.widget.ImageView, android.view.View
    protected void onDraw(Canvas canvas) {
        if (this.mComputeBounds) {
            this.mImageBounds.top = getPaddingTop();
            this.mImageBounds.left = getPaddingLeft();
            this.mImageBounds.right = getWidth() - getPaddingRight();
            this.mImageBounds.bottom = getHeight() - getPaddingBottom();
            float width = this.mImageBounds.width() / 2.0f;
            this.mImageClipPath.reset();
            this.mOutlinePath.reset();
            this.mImageClipPath.addRoundRect(this.mImageBounds, width, width, Path.Direction.CW);
            this.mTempRect.set(this.mImageBounds);
            RectF rectF = this.mTempRect;
            int i = this.mBorderWidth;
            rectF.inset(i / 2, i / 2);
            float width2 = this.mTempRect.width() / 2.0f;
            this.mOutlinePath.addRoundRect(this.mTempRect, width2, width2, Path.Direction.CW);
            this.mOutlinePath.set(this.mImageClipPath);
            this.mImageViewBounds.set(MemoryProcessView.INVISIBLE_ALPHA, MemoryProcessView.INVISIBLE_ALPHA, getWidth(), getHeight());
            this.mImageClipPath.addRect(this.mImageBounds, Path.Direction.CCW);
            this.mOutlinePath.setFillType(Path.FillType.EVEN_ODD);
            this.mComputeBounds = false;
        }
        canvas.saveLayer(this.mImageViewBounds, null);
        super.onDraw(canvas);
        canvas.drawPath(this.mImageClipPath, this.mClearPaint);
        canvas.restore();
        Paint paint = this.mBorderPaint;
        if (paint != null) {
            canvas.drawPath(this.mOutlinePath, paint);
        }
    }
}
