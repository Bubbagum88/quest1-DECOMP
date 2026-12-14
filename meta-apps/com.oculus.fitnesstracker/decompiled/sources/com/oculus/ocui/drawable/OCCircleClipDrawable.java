package com.oculus.ocui.drawable;

import X.AnonymousClass000;
import android.content.res.Resources;
import android.graphics.Canvas;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.DrawableWrapper;
import android.util.AttributeSet;
import org.xmlpull.v1.XmlPullParser;

/* loaded from: classes2.dex */
public class OCCircleClipDrawable extends DrawableWrapper {
    public static final float MAX_ANGLE = 360.0f;
    public static final int MAX_LEVEL = 10000;
    public static final float START_ANGLE = 270.0f;
    public final CircleClipState mCircleClipState;
    public final Path mClipDrawPath;
    public boolean mUpdateDrawBounds;

    public final class CircleClipState extends Drawable.ConstantState {
        public boolean mCanConstantState;
        public int mChangingConfigurations;
        public boolean mCheckedConstantState;
        public Drawable mDrawable;

        @Override // android.graphics.drawable.Drawable.ConstantState
        public boolean canApplyTheme() {
            return true;
        }

        public boolean canConstantState() {
            Drawable drawable = this.mDrawable;
            if (drawable != null && !this.mCheckedConstantState) {
                this.mCanConstantState = AnonymousClass000.A1T(drawable.getConstantState());
                this.mCheckedConstantState = true;
            }
            return this.mCanConstantState;
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public Drawable newDrawable(Resources resources) {
            return new OCCircleClipDrawable(this, resources);
        }

        public CircleClipState(CircleClipState circleClipState, OCCircleClipDrawable oCCircleClipDrawable, Resources resources) {
            Drawable drawable;
            if (circleClipState == null || (drawable = circleClipState.mDrawable) == null || drawable.getConstantState() == null) {
                return;
            }
            Drawable.ConstantState constantState = circleClipState.mDrawable.getConstantState();
            Drawable newDrawable = resources != null ? constantState.newDrawable(resources) : constantState.newDrawable();
            this.mDrawable = newDrawable;
            if (newDrawable != null) {
                newDrawable.setCallback(oCCircleClipDrawable);
                this.mCanConstantState = true;
                this.mCheckedConstantState = true;
            }
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public int getChangingConfigurations() {
            return this.mChangingConfigurations;
        }

        @Override // android.graphics.drawable.Drawable.ConstantState
        public Drawable newDrawable() {
            return new OCCircleClipDrawable(this, null);
        }
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public boolean canApplyTheme() {
        return true;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public int getOpacity() {
        return -3;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public Drawable.ConstantState getConstantState() {
        if (!this.mCircleClipState.canConstantState()) {
            return null;
        }
        this.mCircleClipState.mChangingConfigurations = getChangingConfigurations();
        return this.mCircleClipState;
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
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, Resources.Theme theme) {
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        int depth = xmlPullParser.getDepth();
        Drawable drawable = null;
        while (true) {
            int next = xmlPullParser.next();
            if (next == 1) {
                break;
            }
            if (next == 3) {
                if (xmlPullParser.getDepth() <= depth) {
                    break;
                }
            } else if (next == 2) {
                drawable = Drawable.createFromXmlInner(resources, xmlPullParser, attributeSet);
            }
        }
        if (drawable == null) {
            throw AnonymousClass000.A0E("No drawable specified for <com.oculus.ocui.drawable.OCCircleClipDrawable>");
        }
        setDrawable(drawable);
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void onBoundsChange(Rect rect) {
        super.onBoundsChange(rect);
        this.mUpdateDrawBounds = true;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public boolean onLevelChange(int i) {
        super.onLevelChange(i);
        this.mUpdateDrawBounds = true;
        invalidateSelf();
        return true;
    }

    @Override // android.graphics.drawable.DrawableWrapper
    public void setDrawable(Drawable drawable) {
        super.setDrawable(drawable);
        CircleClipState circleClipState = this.mCircleClipState;
        if (circleClipState != null) {
            circleClipState.mDrawable = drawable;
        }
    }

    public OCCircleClipDrawable(CircleClipState circleClipState, Resources resources) {
        super(null);
        this.mUpdateDrawBounds = true;
        this.mClipDrawPath = new Path();
        CircleClipState circleClipState2 = new CircleClipState(circleClipState, this, resources);
        this.mCircleClipState = circleClipState2;
        setDrawable(circleClipState2.mDrawable);
    }

    public OCCircleClipDrawable(Drawable drawable) {
        this(null, null);
        setDrawable(drawable);
    }

    public OCCircleClipDrawable() {
        this(null, null);
    }
}
