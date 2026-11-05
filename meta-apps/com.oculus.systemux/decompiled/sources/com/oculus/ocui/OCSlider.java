package com.oculus.ocui;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.LayerDrawable;
import android.util.AttributeSet;
import android.util.Log;
import android.widget.SeekBar;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.ocui.R;

@SuppressLint({"AppCompatCustomView"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCSlider extends SeekBar {
    private static final int SLIDER_SIZE_LARGE = 1;
    private static final int SLIDER_SIZE_SMALL = 0;
    private static final String TAG = "OCSlider";

    @Nullable
    private OCEventHandler mEventHandler;
    private int mLargeProgressDrawableRes;

    @Nullable
    private Drawable mLargeThumbDrawable;

    @Nullable
    private Drawable mLevelIcon;
    private int mLevelIconStartPadding;

    @ColorInt
    private int mLevelIconTint;

    @Nullable
    private SeekBar.OnSeekBarChangeListener mOnSeekBarChangeListener;
    private boolean mShowLargeThumb;
    private final int mSliderSize;

    public OCSlider(Context context) {
        this(context, null);
    }

    public OCSlider(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocSliderStyle);
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.OCSlider, R.attr.ocSliderStyle, 0);
        try {
            this.mSliderSize = typedArrayObtainStyledAttributes.getInt(R.styleable.OCSlider_sliderSize, 0);
            if (this.mSliderSize == 1) {
                this.mLargeProgressDrawableRes = typedArrayObtainStyledAttributes.getResourceId(R.styleable.OCSlider_largeProgressDrawable, 0);
                this.mLargeThumbDrawable = typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCSlider_largeThumbDrawable);
                this.mLevelIconTint = typedArrayObtainStyledAttributes.getColor(R.styleable.OCSlider_levelIconTint, 0);
                this.mShowLargeThumb = typedArrayObtainStyledAttributes.getBoolean(R.styleable.OCSlider_showLargeThumb, false);
                this.mLevelIconStartPadding = typedArrayObtainStyledAttributes.getDimensionPixelSize(R.styleable.OCSlider_levelIconStartPadding, 0);
                setProgressDrawable(fetchLargeProgressDrawable());
                setThumb(this.mShowLargeThumb ? this.mLargeThumbDrawable : null);
                if (this.mShowLargeThumb) {
                    setThumbOffset(0);
                }
                setLevelIcon(typedArrayObtainStyledAttributes.getDrawable(R.styleable.OCSlider_levelIcon));
            } else {
                float paddingLeft = getPaddingLeft();
                float paddingRight = getPaddingRight();
                Drawable thumb = getThumb();
                if (thumb != null) {
                    float intrinsicWidth = thumb.getIntrinsicWidth() / 2;
                    setPadding((int) Math.max(paddingLeft, intrinsicWidth), getPaddingTop(), (int) Math.max(paddingRight, intrinsicWidth), getPaddingBottom());
                }
            }
            typedArrayObtainStyledAttributes.recycle();
            setupTouchListeners();
        } catch (Throwable th) {
            typedArrayObtainStyledAttributes.recycle();
            throw th;
        }
    }

    @Nullable
    private Drawable fetchLargeProgressDrawable() {
        if (this.mLargeProgressDrawableRes > 0) {
            return getContext().getDrawable(this.mLargeProgressDrawableRes);
        }
        return null;
    }

    private void setLevelIcon(@Nullable Drawable drawable) {
        LayerDrawable layerDrawable;
        if (this.mSliderSize != 1 || this.mLevelIcon == drawable) {
            return;
        }
        this.mLevelIcon = drawable;
        if (drawable != null) {
            drawable.setTint(this.mLevelIconTint);
        }
        if (this.mShowLargeThumb) {
            if (drawable == null) {
                setThumb(this.mLargeThumbDrawable);
            } else {
                LayerDrawable layerDrawable2 = new LayerDrawable(new Drawable[]{this.mLargeThumbDrawable, drawable});
                layerDrawable2.setLayerGravity(1, 17);
                int intrinsicWidth = drawable.getIntrinsicWidth();
                int intrinsicHeight = drawable.getIntrinsicHeight();
                layerDrawable2.setLayerWidth(1, intrinsicWidth);
                layerDrawable2.setLayerHeight(1, intrinsicHeight);
                setThumb(layerDrawable2);
            }
            setThumbOffset(0);
            return;
        }
        if (drawable == null) {
            setProgressDrawable(fetchLargeProgressDrawable());
            return;
        }
        Drawable drawableFetchLargeProgressDrawable = fetchLargeProgressDrawable();
        if (drawableFetchLargeProgressDrawable instanceof LayerDrawable) {
            layerDrawable = (LayerDrawable) drawableFetchLargeProgressDrawable.mutate();
        } else {
            layerDrawable = new LayerDrawable(new Drawable[]{drawableFetchLargeProgressDrawable});
        }
        int iAddLayer = layerDrawable.addLayer(drawable);
        int intrinsicWidth2 = drawable.getIntrinsicWidth();
        int intrinsicHeight2 = drawable.getIntrinsicHeight();
        layerDrawable.setLayerGravity(iAddLayer, 16);
        layerDrawable.setLayerInsetStart(iAddLayer, this.mLevelIconStartPadding);
        layerDrawable.setLayerWidth(iAddLayer, intrinsicWidth2);
        layerDrawable.setLayerHeight(iAddLayer, intrinsicHeight2);
        setProgressDrawable(layerDrawable);
    }

    private void setupTouchListeners() {
        super.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.ocui.OCSlider.1
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(SeekBar seekBar, int i, boolean z) {
                if (OCSlider.this.mOnSeekBarChangeListener != null) {
                    OCSlider.this.mOnSeekBarChangeListener.onProgressChanged(seekBar, i, z);
                }
                if (OCSlider.this.mLevelIcon != null) {
                    OCSlider.this.mLevelIcon.setLevel(i * 100);
                }
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(SeekBar seekBar) {
                if (OCSlider.this.mOnSeekBarChangeListener != null) {
                    OCSlider.this.mOnSeekBarChangeListener.onStartTrackingTouch(seekBar);
                }
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(SeekBar seekBar) {
                if (OCSlider.this.mEventHandler != null) {
                    OCSlider.this.mEventHandler.onButtonClick();
                } else {
                    Log.e(OCSlider.TAG, "Event handler not set, this slider has no haptics");
                }
                if (OCSlider.this.mOnSeekBarChangeListener != null) {
                    OCSlider.this.mOnSeekBarChangeListener.onStopTrackingTouch(seekBar);
                }
            }
        });
    }

    public void setEventHandler(OCEventHandler oCEventHandler) {
        this.mEventHandler = oCEventHandler;
    }

    @Override // android.widget.SeekBar
    public void setOnSeekBarChangeListener(@Nullable SeekBar.OnSeekBarChangeListener onSeekBarChangeListener) {
        this.mOnSeekBarChangeListener = onSeekBarChangeListener;
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }
}
