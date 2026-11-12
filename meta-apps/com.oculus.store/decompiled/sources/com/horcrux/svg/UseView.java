package com.horcrux.svg;

import X.AbstractC10410d4;
import X.AbstractC25841Lg;
import X.AnonymousClass000;
import X.C1H7;
import X.C29M;
import X.C2EH;
import X.C2EJ;
import X.C30861dw;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import com.facebook.react.bridge.Dynamic;

/* loaded from: classes.dex */
public class UseView extends RenderableView {
    public C30861dw mH;
    public String mHref;
    public C30861dw mW;
    public C30861dw mX;
    public C30861dw mY;

    public UseView(C1H7 c1h7) {
        super(c1h7);
    }

    @Override // com.horcrux.svg.RenderableView, X.C2EH
    public void draw(Canvas canvas, Paint paint, float f) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
        C2EJ svgView = getSvgView();
        C2EH c2eh = svgView.A0L.get(this.mHref);
        if (c2eh == null) {
            AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0O("`Use` element expected a pre-defined svg template as `href` prop, template named: ", this.mHref, " is not defined."));
            return;
        }
        c2eh.clearCache();
        canvas.translate((float) relativeOnWidth(this.mX), (float) relativeOnHeight(this.mY));
        boolean z = c2eh instanceof RenderableView;
        if (z) {
            ((RenderableView) c2eh).mergeProperties(this);
        }
        int iSaveAndSetupCanvas = c2eh.saveAndSetupCanvas(canvas, this.mCTM);
        clip(canvas, paint);
        if (c2eh instanceof SymbolView) {
            ((SymbolView) c2eh).drawSymbol(canvas, paint, f, (float) relativeOnWidth(this.mW), (float) relativeOnHeight(this.mH));
        } else {
            c2eh.draw(canvas, paint, f * this.mOpacity);
        }
        setClientRect(c2eh.mClientRect);
        canvas.restoreToCount(iSaveAndSetupCanvas);
        if (z) {
            ((RenderableView) c2eh).resetProperties();
        }
    }

    @Override // com.horcrux.svg.RenderableView, X.C2EH
    public Path getPath(Canvas canvas, Paint paint) {
        C2EJ svgView = getSvgView();
        C2EH c2eh = svgView.A0L.get(this.mHref);
        if (c2eh == null) {
            AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0O("`Use` element expected a pre-defined svg template as `href` prop, template named: ", this.mHref, " is not defined."));
            return null;
        }
        Path path = c2eh.getPath(canvas, paint);
        Path pathA0F = AnonymousClass000.A0F();
        Matrix matrix = new Matrix();
        matrix.setTranslate((float) relativeOnWidth(this.mX), (float) relativeOnHeight(this.mY));
        path.transform(matrix, pathA0F);
        return pathA0F;
    }

    @Override // com.horcrux.svg.RenderableView, X.C2EH
    public int hitTest(float[] fArr) {
        if (this.mInvertible && this.mTransformInvertible) {
            float[] fArrA06 = C29M.A06(this, fArr);
            C2EH c2eh = getSvgView().A0L.get(this.mHref);
            if (c2eh == null) {
                AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0O("`Use` element expected a pre-defined svg template as `href` prop, template named: ", this.mHref, " is not defined."));
            } else {
                int iHitTest = c2eh.hitTest(fArrA06);
                if (iHitTest != -1) {
                    return (c2eh.isResponsible() || iHitTest != c2eh.getId()) ? iHitTest : getId();
                }
            }
        }
        return -1;
    }

    public void setHeight(Dynamic dynamic) {
        this.mH = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setHref(String str) {
        this.mHref = str;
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
