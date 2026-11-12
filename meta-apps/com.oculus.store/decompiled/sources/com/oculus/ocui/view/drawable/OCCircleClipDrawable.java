package com.oculus.ocui.view.drawable;

import X.AnonymousClass000;
import X.C2M7;
import android.content.res.Resources;
import android.graphics.Canvas;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.DrawableWrapper;
import android.util.AttributeSet;
import java.io.IOException;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public class OCCircleClipDrawable extends DrawableWrapper {
    public static final float MAX_ANGLE = 360.0f;
    public static final int MAX_LEVEL = 10000;
    public static final float START_ANGLE = 270.0f;
    public final C2M7 mCircleClipState;
    public final Path mClipDrawPath;
    public boolean mUpdateDrawBounds;

    public OCCircleClipDrawable(C2M7 c2m7, Resources resources) {
        Drawable drawable;
        super(null);
        this.mUpdateDrawBounds = true;
        this.mClipDrawPath = AnonymousClass000.A0F();
        C2M7 c2m72 = new C2M7();
        if (c2m7 != null && (drawable = c2m7.A01) != null && drawable.getConstantState() != null) {
            Drawable.ConstantState constantState = c2m7.A01.getConstantState();
            Drawable drawableNewDrawable = resources != null ? constantState.newDrawable(resources) : constantState.newDrawable();
            c2m72.A01 = drawableNewDrawable;
            if (drawableNewDrawable != null) {
                drawableNewDrawable.setCallback(this);
                c2m72.A02 = true;
                c2m72.A03 = true;
            }
        }
        this.mCircleClipState = c2m72;
        setDrawable(c2m72.A01);
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public boolean canApplyTheme() {
        return true;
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
        int iSave = canvas.save();
        canvas.clipPath(this.mClipDrawPath);
        getDrawable().draw(canvas);
        canvas.restoreToCount(iSave);
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public Drawable.ConstantState getConstantState() {
        C2M7 c2m7 = this.mCircleClipState;
        Drawable drawable = c2m7.A01;
        if (drawable != null && !c2m7.A03) {
            c2m7.A02 = AnonymousClass000.A1V(drawable.getConstantState());
            c2m7.A03 = true;
        }
        if (!c2m7.A02) {
            return null;
        }
        this.mCircleClipState.A00 = getChangingConfigurations();
        return this.mCircleClipState;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public int getOpacity() {
        return -3;
    }

    @Override // android.graphics.drawable.DrawableWrapper, android.graphics.drawable.Drawable
    public void inflate(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, Resources.Theme theme) throws XmlPullParserException, IOException {
        super.inflate(resources, xmlPullParser, attributeSet, theme);
        int depth = xmlPullParser.getDepth();
        Drawable drawableCreateFromXmlInner = null;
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
                drawableCreateFromXmlInner = Drawable.createFromXmlInner(resources, xmlPullParser, attributeSet);
            }
        }
        if (drawableCreateFromXmlInner == null) {
            throw AnonymousClass000.A0V("No drawable specified for <com.oculus.ocui.view.drawable.OCCircleClipDrawable>");
        }
        setDrawable(drawableCreateFromXmlInner);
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
        C2M7 c2m7 = this.mCircleClipState;
        if (c2m7 != null) {
            c2m7.A01 = drawable;
        }
    }

    public OCCircleClipDrawable(Drawable drawable) {
        this(null, null);
        setDrawable(drawable);
    }

    public OCCircleClipDrawable() {
        this(null, null);
    }
}
