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
import com.oculus.socialplatform.R;

@SuppressLint({"AppCompatCustomView"})
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class OCSlider extends SeekBar {
    public static final int SLIDER_SIZE_LARGE = 1;
    public static final int SLIDER_SIZE_SMALL = 0;
    public static final String TAG = "OCSlider";

    @Nullable
    public OCEventHandler mEventHandler;
    public int mLargeProgressDrawableRes;

    @Nullable
    public Drawable mLargeThumbDrawable;

    @Nullable
    public Drawable mLevelIcon;
    public int mLevelIconStartPadding;

    @ColorInt
    public int mLevelIconTint;

    @Nullable
    public SeekBar.OnSeekBarChangeListener mOnSeekBarChangeListener;
    public boolean mShowLargeThumb;
    public final int mSliderSize;

    @Nullable
    private Drawable fetchLargeProgressDrawable() {
        int i = this.mLargeProgressDrawableRes;
        if (i > 0) {
            return getContext().getDrawable(i);
        }
        return null;
    }

    private void setLevelIcon(@Nullable Drawable drawable) {
        if (this.mSliderSize != 1 || this.mLevelIcon == drawable) {
            return;
        }
        this.mLevelIcon = drawable;
        if (drawable != null) {
            drawable.setTint(this.mLevelIconTint);
        }
        if (this.mShowLargeThumb) {
            Drawable drawable2 = this.mLargeThumbDrawable;
            if (drawable == null) {
                setThumb(drawable2);
            } else {
                LayerDrawable layerDrawable = new LayerDrawable(new Drawable[]{drawable2, drawable});
                layerDrawable.setLayerGravity(1, 17);
                int intrinsicWidth = drawable.getIntrinsicWidth();
                int intrinsicHeight = drawable.getIntrinsicHeight();
                layerDrawable.setLayerWidth(1, intrinsicWidth);
                layerDrawable.setLayerHeight(1, intrinsicHeight);
                setThumb(layerDrawable);
            }
            setThumbOffset(0);
            return;
        }
        if (drawable == null) {
            setProgressDrawable(fetchLargeProgressDrawable());
            return;
        }
        Drawable fetchLargeProgressDrawable = fetchLargeProgressDrawable();
        LayerDrawable layerDrawable2 = fetchLargeProgressDrawable instanceof LayerDrawable ? (LayerDrawable) fetchLargeProgressDrawable.mutate() : new LayerDrawable(new Drawable[]{fetchLargeProgressDrawable});
        int addLayer = layerDrawable2.addLayer(drawable);
        int intrinsicWidth2 = drawable.getIntrinsicWidth();
        int intrinsicHeight2 = drawable.getIntrinsicHeight();
        layerDrawable2.setLayerGravity(addLayer, 16);
        layerDrawable2.setLayerInsetStart(addLayer, this.mLevelIconStartPadding);
        layerDrawable2.setLayerWidth(addLayer, intrinsicWidth2);
        layerDrawable2.setLayerHeight(addLayer, intrinsicHeight2);
        setProgressDrawable(layerDrawable2);
    }

    private void setupTouchListeners() {
        super.setOnSeekBarChangeListener(new SeekBar.OnSeekBarChangeListener() { // from class: com.oculus.ocui.OCSlider.1
            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onProgressChanged(SeekBar seekBar, int i, boolean z) {
                SeekBar.OnSeekBarChangeListener onSeekBarChangeListener = OCSlider.this.mOnSeekBarChangeListener;
                if (onSeekBarChangeListener != null) {
                    onSeekBarChangeListener.onProgressChanged(seekBar, i, z);
                }
                Drawable drawable = OCSlider.this.mLevelIcon;
                if (drawable != null) {
                    drawable.setLevel(i * 100);
                }
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStartTrackingTouch(SeekBar seekBar) {
                SeekBar.OnSeekBarChangeListener onSeekBarChangeListener = OCSlider.this.mOnSeekBarChangeListener;
                if (onSeekBarChangeListener != null) {
                    onSeekBarChangeListener.onStartTrackingTouch(seekBar);
                }
            }

            @Override // android.widget.SeekBar.OnSeekBarChangeListener
            public void onStopTrackingTouch(SeekBar seekBar) {
                OCEventHandler oCEventHandler = OCSlider.this.mEventHandler;
                if (oCEventHandler != null) {
                    oCEventHandler.onButtonClick();
                } else {
                    Log.e(OCSlider.TAG, "Event handler not set, this slider has no haptics");
                }
                SeekBar.OnSeekBarChangeListener onSeekBarChangeListener = OCSlider.this.mOnSeekBarChangeListener;
                if (onSeekBarChangeListener != null) {
                    onSeekBarChangeListener.onStopTrackingTouch(seekBar);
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

    public OCSlider(Context context, @Nullable AttributeSet attributeSet) {
        super(context, attributeSet, R.attr.ocSliderStyle);
        TypedArray obtainStyledAttributes = context.obtainStyledAttributes(attributeSet, com.oculus.common.ocui.R.styleable.OCSlider, R.attr.ocSliderStyle, 0);
        try {
            int i = obtainStyledAttributes.getInt(6, 0);
            this.mSliderSize = i;
            if (i == 1) {
                this.mLargeProgressDrawableRes = obtainStyledAttributes.getResourceId(0, 0);
                this.mLargeThumbDrawable = obtainStyledAttributes.getDrawable(1);
                this.mLevelIconTint = obtainStyledAttributes.getColor(4, 0);
                this.mShowLargeThumb = obtainStyledAttributes.getBoolean(5, false);
                this.mLevelIconStartPadding = obtainStyledAttributes.getDimensionPixelSize(3, 0);
                setProgressDrawable(fetchLargeProgressDrawable());
                setThumb(this.mShowLargeThumb ? this.mLargeThumbDrawable : null);
                if (this.mShowLargeThumb) {
                    setThumbOffset(0);
                }
                setLevelIcon(obtainStyledAttributes.getDrawable(2));
            } else {
                float paddingLeft = getPaddingLeft();
                float paddingRight = getPaddingRight();
                Drawable thumb = getThumb();
                if (thumb != null) {
                    float intrinsicWidth = thumb.getIntrinsicWidth() / 2;
                    setPadding((int) Math.max(paddingLeft, intrinsicWidth), getPaddingTop(), (int) Math.max(paddingRight, intrinsicWidth), getPaddingBottom());
                }
            }
            obtainStyledAttributes.recycle();
            setupTouchListeners();
        } catch (Throwable th) {
            obtainStyledAttributes.recycle();
            throw th;
        }
    }

    @Override // android.view.View
    public void setEnabled(boolean z) {
        super.setEnabled(z);
        setAlpha(OCConstants.getOpacity(getResources(), z));
    }

    public OCSlider(Context context) {
        this(context, null);
    }
}
