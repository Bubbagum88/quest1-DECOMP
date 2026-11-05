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
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.util.TypedValue;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@SuppressLint({"AppCompatCustomView"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCProfilePhoto extends ImageView {
    private final int mAppBadgeSize;
    private final int mAvailabilityBadgeSize;
    private final RectF mBadgeBounds;

    @Nullable
    private Drawable mBadgeDrawable;
    private final Path mBadgeIconClipPath;
    private final RectF mBadgeOutlineBounds;
    private final float mBadgeOutlineStrokeWidth;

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
    private ProfileBadge mProfileBadge;
    private final RectF mTempRect;

    public enum ProfileBadge {
        NONE,
        ONLINE,
        OFFLINE,
        FB_LOGO,
        IG_LOGO,
        APP_ICON,
        APP_ICON_ROUND,
        PARTY
    }

    public OCProfilePhoto(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocProfilePhotoStyle);
        this.mImageBounds = new RectF();
        this.mImageViewBounds = new RectF();
        this.mTempRect = new RectF();
        this.mBadgeBounds = new RectF();
        this.mBadgeOutlineBounds = new RectF();
        this.mImageClipPath = new Path();
        this.mOutlinePath = new Path();
        this.mBadgeIconClipPath = new Path();
        this.mComputeBounds = true;
        this.mProfileBadge = ProfileBadge.NONE;
        this.mClearPaint = new Paint();
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.OCProfilePhoto, R.attr.ocProfilePhotoStyle, 0);
        try {
            this.mBadgeOutlineStrokeWidth = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCProfilePhoto_badgeOutlineWidth, 0);
            this.mAvailabilityBadgeSize = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCProfilePhoto_availabilityBadgeSize, 0);
            this.mAppBadgeSize = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCProfilePhoto_appBadgeSize, 0);
            this.mPhotoSize = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCProfilePhoto_photoSize, 0);
            this.mBorderColor = typedArrayObtainStyledAttributes.getColor(R.styleable.OCProfilePhoto_borderColor, 0);
            this.mBorderWidth = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCProfilePhoto_borderWidth, 0);
            typedArrayObtainStyledAttributes.recycle();
            setupPaint();
        } catch (Throwable th) {
            typedArrayObtainStyledAttributes.recycle();
            throw th;
        }
    }

    private void setupPaint() {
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
    }

    public void setBadge(ProfileBadge profileBadge) {
        setBadge(profileBadge, null);
    }

    public ProfileBadge getBadge() {
        return this.mProfileBadge;
    }

    public void setAppIconBadge(Drawable drawable) {
        setBadge(ProfileBadge.APP_ICON, drawable);
    }

    public void setRoundAppIconBadge(Drawable drawable) {
        setBadge(ProfileBadge.APP_ICON_ROUND, drawable);
    }

    private void setBadge(ProfileBadge profileBadge, @Nullable Drawable drawable) {
        if (profileBadge != this.mProfileBadge || (profileBadge == ProfileBadge.APP_ICON && drawable != this.mBadgeDrawable)) {
            this.mProfileBadge = profileBadge;
            switch (this.mProfileBadge) {
                case FB_LOGO:
                    this.mBadgeDrawable = getPrimaryIconDrawable(R.drawable.oc_icon_facebook_filled_24);
                    break;
                case IG_LOGO:
                    this.mBadgeDrawable = getPrimaryIconDrawable(R.drawable.oc_icon_instagram_filled_24);
                    break;
                case PARTY:
                    this.mBadgeDrawable = getPrimaryIconDrawable(R.drawable.oc_icon_phone_filled_24);
                    break;
                case ONLINE:
                    this.mBadgeDrawable = getContext().getDrawable(R.drawable.ocprofilephoto_presence_badge);
                    break;
                case APP_ICON:
                case APP_ICON_ROUND:
                    this.mBadgeDrawable = drawable;
                    break;
                default:
                    this.mBadgeDrawable = null;
                    break;
            }
            this.mComputeBounds = true;
            invalidate();
        }
    }

    @Nullable
    private Drawable getPrimaryIconDrawable(int i) {
        Drawable drawable = getContext().getDrawable(i);
        if (drawable != null) {
            drawable.setTint(getPrimaryIconTint());
        }
        return drawable;
    }

    private int getPrimaryIconTint() {
        TypedValue typedValue = new TypedValue();
        getContext().getTheme().resolveAttribute(R.attr.ocPrimaryIcon, typedValue, true);
        return typedValue.data;
    }

    private int getBadgeSize() {
        return this.mProfileBadge == ProfileBadge.ONLINE ? this.mAvailabilityBadgeSize : this.mAppBadgeSize;
    }

    private boolean isBadgeCircle() {
        return this.mProfileBadge != ProfileBadge.APP_ICON;
    }

    @Override // android.widget.ImageView, android.view.View
    protected void onMeasure(int i, int i2) {
        super.onMeasure(View.MeasureSpec.makeMeasureSpec(this.mPhotoSize + getPaddingLeft() + getPaddingRight(), 1073741824), View.MeasureSpec.makeMeasureSpec(this.mPhotoSize + getPaddingTop() + getPaddingBottom(), 1073741824));
        this.mComputeBounds = true;
    }

    private void computeDrawableBounds() {
        if (this.mComputeBounds) {
            this.mImageBounds.top = getPaddingTop();
            this.mImageBounds.left = getPaddingLeft();
            this.mImageBounds.right = getWidth() - getPaddingRight();
            this.mImageBounds.bottom = getHeight() - getPaddingBottom();
            float fWidth = this.mImageBounds.width() / 2.0f;
            this.mImageClipPath.reset();
            this.mOutlinePath.reset();
            this.mImageClipPath.addRoundRect(this.mImageBounds, fWidth, fWidth, Path.Direction.CW);
            this.mTempRect.set(this.mImageBounds);
            RectF rectF = this.mTempRect;
            int i = this.mBorderWidth;
            rectF.inset(i / 2, i / 2);
            float fWidth2 = this.mTempRect.width() / 2.0f;
            this.mOutlinePath.addRoundRect(this.mTempRect, fWidth2, fWidth2, Path.Direction.CW);
            if (this.mBadgeDrawable != null) {
                float badgeSize = getBadgeSize();
                float f = badgeSize / (isBadgeCircle() ? 2.0f : 4.0f);
                int i2 = (int) badgeSize;
                this.mBadgeDrawable.setBounds(0, 0, i2, i2);
                RectF rectF2 = this.mBadgeBounds;
                rectF2.left = 0.0f;
                rectF2.top = 0.0f;
                rectF2.right = badgeSize;
                rectF2.bottom = badgeSize;
                rectF2.offsetTo(getWidth() - badgeSize, getHeight() - badgeSize);
                this.mBadgeOutlineBounds.set(this.mBadgeBounds);
                RectF rectF3 = this.mBadgeOutlineBounds;
                float f2 = this.mBadgeOutlineStrokeWidth;
                rectF3.inset(-f2, -f2);
                float f3 = this.mBadgeOutlineStrokeWidth + f;
                this.mBadgeIconClipPath.reset();
                this.mBadgeIconClipPath.addRoundRect(this.mBadgeOutlineBounds, f3, f3, Path.Direction.CW);
                this.mImageClipPath.op(this.mBadgeIconClipPath, Path.Op.DIFFERENCE);
                this.mTempRect.set(this.mBadgeOutlineBounds);
                RectF rectF4 = this.mTempRect;
                int i3 = this.mBorderWidth;
                rectF4.inset((-i3) / 2, (-i3) / 2);
                float f4 = f + (this.mBorderWidth / 2);
                this.mBadgeIconClipPath.reset();
                this.mBadgeIconClipPath.addRoundRect(this.mTempRect, f4, f4, Path.Direction.CW);
                this.mOutlinePath.op(this.mBadgeIconClipPath, Path.Op.DIFFERENCE);
            }
            this.mOutlinePath.set(this.mImageClipPath);
            this.mImageViewBounds.set(0.0f, 0.0f, getWidth(), getHeight());
            this.mImageClipPath.addRect(this.mImageBounds, Path.Direction.CCW);
            this.mOutlinePath.setFillType(Path.FillType.EVEN_ODD);
            this.mComputeBounds = false;
        }
    }

    @Override // android.widget.ImageView, android.view.View
    protected void onDraw(Canvas canvas) {
        computeDrawableBounds();
        canvas.saveLayer(this.mImageViewBounds, null);
        super.onDraw(canvas);
        canvas.drawPath(this.mImageClipPath, this.mClearPaint);
        canvas.restore();
        Paint paint = this.mBorderPaint;
        if (paint != null) {
            canvas.drawPath(this.mOutlinePath, paint);
        }
        if (this.mBadgeDrawable != null) {
            canvas.save();
            canvas.translate(this.mBadgeBounds.left, this.mBadgeBounds.top);
            this.mBadgeDrawable.draw(canvas);
            canvas.restore();
        }
    }
}
