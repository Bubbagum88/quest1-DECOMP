package com.oculus.ocui.drawable;

import android.content.res.Resources;
import android.graphics.Canvas;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.DrawableWrapper;
import android.util.AttributeSet;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import java.io.IOException;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class OCCircleClipDrawable extends DrawableWrapper {
    private final CircleClipState mCircleClipState;
    private final Path mClipDrawPath;
    private boolean mUpdateDrawBounds;

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public boolean canApplyTheme() {
        return true;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public int getOpacity() {
        return -3;
    }

    public OCCircleClipDrawable() {
        this(null, null);
    }

    public OCCircleClipDrawable(@Nullable Drawable drawable) {
        this(null, null);
        setDrawable(drawable);
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, @Nullable Resources.Theme theme) throws IOException, XmlPullParserException {
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        int depth = xmlPullParser.getDepth();
        Drawable drawable = null;
        while (true) {
            int next = xmlPullParser.next();
            if (next == 1 || (next == 3 && xmlPullParser.getDepth() <= depth)) {
                break;
            } else if (next == 2) {
                drawable = Drawable.createFromXmlInner(resources, xmlPullParser, attributeSet);
            }
        }
        if (drawable == null) {
            throw new IllegalArgumentException("No drawable specified for <com.oculus.ocui.drawable.OCCircleClipDrawable>");
        }
        setDrawable(drawable);
    }

    @Override // android.graphics.drawable.DrawableWrapper
    public void setDrawable(@Nullable Drawable drawable) {
        super.setDrawable(drawable);
        this.mCircleClipState.mDrawable = drawable;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void draw(Canvas canvas) {
        if (getDrawable() == null || getLevel() <= 0) {
            return;
        }
        if (this.mUpdateDrawBounds) {
            Rect bounds = getBounds();
            this.mClipDrawPath.reset();
            this.mClipDrawPath.moveTo(bounds.centerX(), bounds.centerY());
            this.mClipDrawPath.addArc(bounds.left, bounds.top, bounds.right, bounds.bottom, 270.0f, (getLevel() / 10000.0f) * 360.0f);
            this.mClipDrawPath.lineTo(bounds.centerX(), bounds.centerY());
            this.mUpdateDrawBounds = false;
        }
        int save = canvas.save();
        canvas.clipPath(this.mClipDrawPath);
        getDrawable().draw(canvas);
        canvas.restoreToCount(save);
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    protected boolean onLevelChange(int i) {
        super.onLevelChange(i);
        this.mUpdateDrawBounds = true;
        invalidateSelf();
        return true;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    protected void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        this.mUpdateDrawBounds = true;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    @Nullable
    public Drawable.ConstantState getConstantState() {
        if (!this.mCircleClipState.canConstantState()) {
            return null;
        }
        this.mCircleClipState.mChangingConfigurations = getChangingConfigurations();
        return this.mCircleClipState;
    }

    static final class CircleClipState extends Drawable.ConstantState {
        private boolean mCanConstantState;
        int mChangingConfigurations;
        private boolean mCheckedConstantState;

        @Nullable
        Drawable mDrawable;

        @Override // android.graphics.drawable.Drawable.ConstantState
        public final boolean canApplyTheme() {
            return true;
        }

        CircleClipState(@Nullable CircleClipState circleClipState, OCCircleClipDrawable oCCircleClipDrawable, @Nullable Resources resources) {
            Drawable drawable;
            if (circleClipState == null || (drawable = circleClipState.mDrawable) == null || drawable.getConstantState() == null) {
                return;
            }
            if (resources != null) {
                this.mDrawable = circleClipState.mDrawable.getConstantState().newDrawable(resources);
            } else {
                this.mDrawable = circleClipState.mDrawable.getConstantState().newDrawable();
            }
            Drawable drawable2 = this.mDrawable;
            if (drawable2 != null) {
                drawable2.setCallback(oCCircleClipDrawable);
                this.mCanConstantState = true;
                this.mCheckedConstantState = true;
            }
        }

        /* JADX WARN: Multi-variable type inference failed */
        @Override // android.graphics.drawable.Drawable.ConstantState
        public final Drawable newDrawable() {
            return new OCCircleClipDrawable(this, null);
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public final Drawable newDrawable(Resources resources) {
            return new OCCircleClipDrawable(this, resources);
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public final int getChangingConfigurations() {
            return this.mChangingConfigurations;
        }

        final boolean canConstantState() {
            Drawable drawable = this.mDrawable;
            if (drawable != null && !this.mCheckedConstantState) {
                this.mCanConstantState = drawable.getConstantState() != null;
                this.mCheckedConstantState = true;
            }
            return this.mCanConstantState;
        }
    }

    private OCCircleClipDrawable(@Nullable CircleClipState circleClipState, @Nullable Resources resources) {
        super(null);
        this.mUpdateDrawBounds = true;
        this.mClipDrawPath = new Path();
        this.mCircleClipState = new CircleClipState(circleClipState, this, resources);
        setDrawable(this.mCircleClipState.mDrawable);
    }
}
