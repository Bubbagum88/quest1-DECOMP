package com.horcrux.svg;

import X.AbstractC25841Lg;
import X.C1H7;
import X.C2EJ;
import android.graphics.Canvas;
import android.graphics.Paint;

/* loaded from: classes.dex */
public class ClipPathView extends GroupView {
    public ClipPathView(C1H7 c1h7) {
        super(c1h7);
    }

    @Override // com.horcrux.svg.GroupView, com.horcrux.svg.RenderableView, X.C2EH
    public void draw(Canvas canvas, Paint paint, float f) {
        AbstractC25841Lg.A06("ReactNative", "RNSVG: ClipPath can't be drawn, it should be defined as a child component for `Defs` ");
    }

    @Override // com.horcrux.svg.GroupView, com.horcrux.svg.RenderableView, X.C2EH
    public int hitTest(float[] fArr) {
        return -1;
    }

    @Override // X.C2EH
    public boolean isResponsible() {
        return false;
    }

    @Override // com.horcrux.svg.RenderableView
    public void mergeProperties(RenderableView renderableView) {
    }

    @Override // com.horcrux.svg.GroupView, com.horcrux.svg.RenderableView
    public void resetProperties() {
    }

    @Override // com.horcrux.svg.GroupView, X.C2EH
    public void saveDefinition() {
        C2EJ svgView = getSvgView();
        svgView.A0I.put(this.mName, this);
    }
}
