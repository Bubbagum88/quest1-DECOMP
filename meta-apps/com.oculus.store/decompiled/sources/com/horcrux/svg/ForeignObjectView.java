package com.horcrux.svg;

import X.AnonymousClass000;
import X.C1H7;
import X.C2EH;
import X.C2EJ;
import X.C30861dw;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.RectF;
import android.view.View;
import com.facebook.react.bridge.Dynamic;

/* loaded from: classes.dex */
public class ForeignObjectView extends GroupView {
    public Canvas fake;
    public Bitmap fakeBitmap;
    public C30861dw mH;
    public C30861dw mW;
    public C30861dw mX;
    public C30861dw mY;

    public ForeignObjectView(C1H7 c1h7) {
        super(c1h7);
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(1, 1, Bitmap.Config.ARGB_8888);
        this.fakeBitmap = bitmapCreateBitmap;
        this.fake = new Canvas(bitmapCreateBitmap);
    }

    @Override // X.C29M, android.view.ViewGroup, android.view.View
    public void dispatchDraw(Canvas canvas) {
        super.dispatchDraw(this.fake);
    }

    @Override // com.horcrux.svg.GroupView, com.horcrux.svg.RenderableView, X.C2EH
    public void draw(Canvas canvas, Paint paint, float f) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
        float fRelativeOnWidth = (float) relativeOnWidth(this.mX);
        float fRelativeOnHeight = (float) relativeOnHeight(this.mY);
        float fRelativeOnWidth2 = (float) relativeOnWidth(this.mW);
        float fRelativeOnHeight2 = (float) relativeOnHeight(this.mH);
        canvas.translate(fRelativeOnWidth, fRelativeOnHeight);
        canvas.clipRect(0.0f, 0.0f, fRelativeOnWidth2, fRelativeOnHeight2);
        super.draw(canvas, paint, f);
    }

    @Override // X.C29M, android.view.ViewGroup
    public boolean drawChild(Canvas canvas, View view, long j) {
        return super.drawChild(this.fake, view, j);
    }

    @Override // com.horcrux.svg.GroupView
    public void drawGroup(Canvas canvas, Paint paint, float f) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
        boolean zIsResponsible;
        pushGlyphContext();
        C2EJ svgView = getSvgView();
        RectF rectFA0H = AnonymousClass000.A0H();
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            if (!(childAt instanceof MaskView)) {
                if (childAt instanceof C2EH) {
                    C2EH c2eh = (C2EH) childAt;
                    if (!"none".equals(c2eh.mDisplay)) {
                        boolean z = c2eh instanceof RenderableView;
                        if (z) {
                            ((RenderableView) c2eh).mergeProperties(this);
                        }
                        int iSaveAndSetupCanvas = c2eh.saveAndSetupCanvas(canvas, this.mCTM);
                        c2eh.render(canvas, paint, this.mOpacity * f);
                        RectF rectF = c2eh.mClientRect;
                        if (rectF != null) {
                            rectFA0H.union(rectF);
                        }
                        canvas.restoreToCount(iSaveAndSetupCanvas);
                        if (z) {
                            ((RenderableView) c2eh).resetProperties();
                        }
                        zIsResponsible = c2eh.isResponsible();
                        if (!zIsResponsible && !svgView.A04) {
                            svgView.A04 = true;
                        }
                    }
                } else if (childAt instanceof C2EJ) {
                    C2EJ c2ej = (C2EJ) childAt;
                    c2ej.A02(canvas);
                    zIsResponsible = c2ej.A04;
                    if (!zIsResponsible) {
                    }
                } else {
                    childAt.draw(canvas);
                }
            }
        }
        setClientRect(rectFA0H);
        popGlyphContext();
    }

    @Override // android.view.ViewGroup, android.view.ViewParent
    public void onDescendantInvalidated(View view, View view2) {
        super.onDescendantInvalidated(view, view2);
        invalidate();
    }

    public void setHeight(Dynamic dynamic) {
        this.mH = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setWidth(Dynamic dynamic) {
        this.mW = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setX(Dynamic dynamic) {
        this.mX = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setY(Dynamic dynamic) {
        this.mY = C30861dw.A00(dynamic);
        invalidate();
    }
}
