package androidx.appcompat.widget;

import android.content.Context;
import android.graphics.Canvas;
import android.graphics.drawable.Drawable;
import android.util.AttributeSet;
import android.widget.SeekBar;
import androidx.appcompat.R;
import java.lang.reflect.InvocationTargetException;

/* loaded from: classes.dex */
public final class AppCompatSeekBar extends SeekBar {
    private final AppCompatSeekBarHelper mAppCompatSeekBarHelper;

    public AppCompatSeekBar(Context context, AttributeSet attributeSet) {
        this(context, attributeSet, R.attr.seekBarStyle);
    }

    private AppCompatSeekBar(Context context, AttributeSet attributeSet, int i) throws IllegalAccessException, NoSuchMethodException, SecurityException, IllegalArgumentException, InvocationTargetException {
        super(context, attributeSet, i);
        ThemeUtils.checkAppCompatTheme(this, getContext());
        this.mAppCompatSeekBarHelper = new AppCompatSeekBarHelper(this);
        this.mAppCompatSeekBarHelper.loadFromAttributes(attributeSet, i);
    }

    @Override // android.widget.AbsSeekBar, android.widget.ProgressBar, android.view.View
    protected final synchronized void onDraw(Canvas canvas) {
        super.onDraw(canvas);
        AppCompatSeekBarHelper appCompatSeekBarHelper = this.mAppCompatSeekBarHelper;
        if (appCompatSeekBarHelper.mTickMark != null) {
            int max = appCompatSeekBarHelper.mView.getMax();
            if (max > 1) {
                int intrinsicWidth = appCompatSeekBarHelper.mTickMark.getIntrinsicWidth();
                int intrinsicHeight = appCompatSeekBarHelper.mTickMark.getIntrinsicHeight();
                int i = intrinsicWidth >= 0 ? intrinsicWidth / 2 : 1;
                int i2 = intrinsicHeight >= 0 ? intrinsicHeight / 2 : 1;
                appCompatSeekBarHelper.mTickMark.setBounds(-i, -i2, i, i2);
                float width = ((appCompatSeekBarHelper.mView.getWidth() - appCompatSeekBarHelper.mView.getPaddingLeft()) - appCompatSeekBarHelper.mView.getPaddingRight()) / max;
                int iSave = canvas.save();
                canvas.translate(appCompatSeekBarHelper.mView.getPaddingLeft(), appCompatSeekBarHelper.mView.getHeight() / 2);
                for (int i3 = 0; i3 <= max; i3++) {
                    appCompatSeekBarHelper.mTickMark.draw(canvas);
                    canvas.translate(width, 0.0f);
                }
                canvas.restoreToCount(iSave);
            }
        }
    }

    @Override // android.widget.AbsSeekBar, android.widget.ProgressBar, android.view.View
    protected final void drawableStateChanged() {
        super.drawableStateChanged();
        AppCompatSeekBarHelper appCompatSeekBarHelper = this.mAppCompatSeekBarHelper;
        Drawable drawable = appCompatSeekBarHelper.mTickMark;
        if (drawable != null && drawable.isStateful() && drawable.setState(appCompatSeekBarHelper.mView.getDrawableState())) {
            appCompatSeekBarHelper.mView.invalidateDrawable(drawable);
        }
    }

    @Override // android.widget.AbsSeekBar, android.widget.ProgressBar, android.view.View
    public final void jumpDrawablesToCurrentState() {
        super.jumpDrawablesToCurrentState();
        AppCompatSeekBarHelper appCompatSeekBarHelper = this.mAppCompatSeekBarHelper;
        if (appCompatSeekBarHelper.mTickMark != null) {
            appCompatSeekBarHelper.mTickMark.jumpToCurrentState();
        }
    }
}
