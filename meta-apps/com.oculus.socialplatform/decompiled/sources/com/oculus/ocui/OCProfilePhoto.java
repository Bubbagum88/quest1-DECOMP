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
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import kotlin.C1Gd;
import kotlin.C1Ge;

@SuppressLint({"AppCompatCustomView"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCProfilePhoto extends ImageView {
    public final int mAppBadgeSize;
    public final int mAvailabilityBadgeSize;
    public final RectF mBadgeBounds;

    @Nullable
    public Drawable mBadgeDrawable;
    public final Path mBadgeIconClipPath;
    public final RectF mBadgeOutlineBounds;
    public final float mBadgeOutlineStrokeWidth;

    @ColorInt
    public final int mBorderColor;

    @Nullable
    public Paint mBorderPaint;
    public final int mBorderWidth;
    public final Paint mClearPaint;
    public boolean mComputeBounds;
    public final RectF mImageBounds;
    public final Path mImageClipPath;
    public final RectF mImageViewBounds;
    public final Path mOutlinePath;
    public final int mPhotoSize;
    public ProfileBadge mProfileBadge;
    public final RectF mTempRect;

    public enum ProfileBadge {
        NONE,
        ONLINE,
        OFFLINE,
        FB_LOGO,
        IG_LOGO,
        APP_ICON,
        PARTY
    }

    /* renamed from: com.oculus.ocui.OCProfilePhoto$1, reason: invalid class name */
    public static /* synthetic */ class AnonymousClass1 {
        public static final /* synthetic */ int[] $SwitchMap$com$oculus$ocui$OCProfilePhoto$ProfileBadge;

        static {
            int[] iArr = new int[ProfileBadge.values().length];
            $SwitchMap$com$oculus$ocui$OCProfilePhoto$ProfileBadge = iArr;
            try {
                iArr[ProfileBadge.FB_LOGO.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[ProfileBadge.IG_LOGO.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[ProfileBadge.PARTY.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[ProfileBadge.ONLINE.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            try {
                iArr[ProfileBadge.APP_ICON.ordinal()] = 5;
            } catch (NoSuchFieldError unused5) {
            }
            try {
                iArr[ProfileBadge.OFFLINE.ordinal()] = 6;
            } catch (NoSuchFieldError unused6) {
            }
            try {
                iArr[ProfileBadge.NONE.ordinal()] = 7;
            } catch (NoSuchFieldError unused7) {
            }
        }
    }

    private void computeDrawableBounds() {
        if (this.mComputeBounds) {
            this.mImageBounds.top = getPaddingTop();
            this.mImageBounds.left = getPaddingLeft();
            this.mImageBounds.right = getWidth() - getPaddingRight();
            this.mImageBounds.bottom = getHeight() - getPaddingBottom();
            float width = this.mImageBounds.width() / 2.0f;
            this.mImageClipPath.reset();
            this.mOutlinePath.reset();
            Path path = this.mImageClipPath;
            RectF rectF = this.mImageBounds;
            Path.Direction direction = Path.Direction.CW;
            path.addRoundRect(rectF, width, width, direction);
            this.mTempRect.set(this.mImageBounds);
            RectF rectF2 = this.mTempRect;
            float f = this.mBorderWidth >> 1;
            rectF2.inset(f, f);
            float width2 = this.mTempRect.width() / 2.0f;
            this.mOutlinePath.addRoundRect(this.mTempRect, width2, width2, direction);
            Drawable drawable = this.mBadgeDrawable;
            if (drawable != null) {
                float badgeSize = getBadgeSize();
                float f2 = badgeSize / (isBadgeCircle() ? 2.0f : 4.0f);
                int i = (int) badgeSize;
                drawable.setBounds(0, 0, i, i);
                RectF rectF3 = this.mBadgeBounds;
                rectF3.left = Utils.MEMORY_PRESSURE_0;
                rectF3.top = Utils.MEMORY_PRESSURE_0;
                rectF3.right = badgeSize;
                rectF3.bottom = badgeSize;
                rectF3.offsetTo(getWidth() - badgeSize, getHeight() - badgeSize);
                this.mBadgeOutlineBounds.set(this.mBadgeBounds);
                RectF rectF4 = this.mBadgeOutlineBounds;
                float f3 = -this.mBadgeOutlineStrokeWidth;
                rectF4.inset(f3, f3);
                float f4 = this.mBadgeOutlineStrokeWidth + f2;
                this.mBadgeIconClipPath.reset();
                this.mBadgeIconClipPath.addRoundRect(this.mBadgeOutlineBounds, f4, f4, direction);
                Path path2 = this.mImageClipPath;
                Path path3 = this.mBadgeIconClipPath;
                Path.Op op = Path.Op.DIFFERENCE;
                path2.op(path3, op);
                this.mTempRect.set(this.mBadgeOutlineBounds);
                RectF rectF5 = this.mTempRect;
                float f5 = (-this.mBorderWidth) >> 1;
                rectF5.inset(f5, f5);
                float f6 = f2 + (this.mBorderWidth >> 1);
                this.mBadgeIconClipPath.reset();
                this.mBadgeIconClipPath.addRoundRect(this.mTempRect, f6, f6, direction);
                this.mOutlinePath.op(this.mBadgeIconClipPath, op);
            }
            this.mOutlinePath.set(this.mImageClipPath);
            this.mImageViewBounds.set(Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, getWidth(), getHeight());
            this.mImageClipPath.addRect(this.mImageBounds, Path.Direction.CCW);
            this.mOutlinePath.setFillType(Path.FillType.EVEN_ODD);
            this.mComputeBounds = false;
        }
    }

    private int getBadgeSize() {
        return this.mProfileBadge == ProfileBadge.ONLINE ? this.mAvailabilityBadgeSize : this.mAppBadgeSize;
    }

    private boolean isBadgeCircle() {
        return C1Gd.A1Z(this.mProfileBadge, ProfileBadge.APP_ICON);
    }

    private void setBadge(ProfileBadge profileBadge, @Nullable Drawable drawable) {
        Drawable drawable2;
        int i;
        if (profileBadge != this.mProfileBadge || (profileBadge == ProfileBadge.APP_ICON && drawable != this.mBadgeDrawable)) {
            this.mProfileBadge = profileBadge;
            switch (profileBadge.ordinal()) {
                case 1:
                    drawable2 = getContext().getDrawable(R.drawable.ocprofilephoto_presence_badge);
                    this.mBadgeDrawable = drawable2;
                    break;
                case 2:
                default:
                    drawable2 = null;
                    this.mBadgeDrawable = drawable2;
                    break;
                case 3:
                    i = R.drawable.oc_icon_facebook_filled_24;
                    drawable2 = getPrimaryIconDrawable(i);
                    this.mBadgeDrawable = drawable2;
                    break;
                case 4:
                    i = R.drawable.oc_icon_instagram_filled_24;
                    drawable2 = getPrimaryIconDrawable(i);
                    this.mBadgeDrawable = drawable2;
                    break;
                case 5:
                    this.mBadgeDrawable = drawable;
                    break;
                case 6:
                    i = R.drawable.oc_icon_phone_filled_24;
                    drawable2 = getPrimaryIconDrawable(i);
                    this.mBadgeDrawable = drawable2;
                    break;
            }
            this.mComputeBounds = true;
            invalidate();
        }
    }

    private void setupPaint() {
        this.mClearPaint.setAntiAlias(true);
        this.mClearPaint.setColor(0);
        this.mClearPaint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.CLEAR));
        if (this.mBorderWidth > 0) {
            Paint paint = new Paint();
            this.mBorderPaint = paint;
            paint.setAntiAlias(true);
            this.mBorderPaint.setStyle(Paint.Style.STROKE);
            this.mBorderPaint.setColor(this.mBorderColor);
            this.mBorderPaint.setStrokeWidth(this.mBorderWidth);
        }
    }

    public ProfileBadge getBadge() {
        return this.mProfileBadge;
    }

    @Override // android.widget.ImageView, android.view.View
    public void onMeasure(int i, int i2) {
        super.onMeasure(View.MeasureSpec.makeMeasureSpec(this.mPhotoSize + getPaddingLeft() + getPaddingRight(), 1073741824), View.MeasureSpec.makeMeasureSpec(this.mPhotoSize + getPaddingTop() + getPaddingBottom(), 1073741824));
        this.mComputeBounds = true;
    }

    public void setAppIconBadge(Drawable drawable) {
        setBadge(ProfileBadge.APP_ICON, drawable);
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
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCProfilePhoto, R.attr.ocProfilePhotoStyle, 0);
        try {
            this.mBadgeOutlineStrokeWidth = obtainStyledAttributes.getDimensionPixelSize(2, 0);
            this.mAvailabilityBadgeSize = obtainStyledAttributes.getDimensionPixelSize(1, 0);
            this.mAppBadgeSize = obtainStyledAttributes.getDimensionPixelSize(0, 0);
            this.mPhotoSize = obtainStyledAttributes.getDimensionPixelSize(5, 0);
            this.mBorderColor = obtainStyledAttributes.getColor(3, 0);
            this.mBorderWidth = obtainStyledAttributes.getDimensionPixelSize(4, 0);
            obtainStyledAttributes.recycle();
            setupPaint();
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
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
        TypedValue A0G = C1Ge.A0G();
        getContext().getTheme().resolveAttribute(R.attr.ocPrimaryIcon, A0G, true);
        return A0G.data;
    }

    @Override // android.widget.ImageView, android.view.View
    public void onDraw(Canvas canvas) {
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
            RectF rectF = this.mBadgeBounds;
            canvas.translate(rectF.left, rectF.top);
            this.mBadgeDrawable.draw(canvas);
            canvas.restore();
        }
    }

    public void setBadge(ProfileBadge profileBadge) {
        setBadge(profileBadge, null);
    }
}
