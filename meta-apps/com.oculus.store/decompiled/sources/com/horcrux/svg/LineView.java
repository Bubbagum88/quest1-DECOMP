package com.horcrux.svg;

import X.AnonymousClass000;
import X.C1H7;
import X.C1VU;
import X.C30861dw;
import X.C47472Pv;
import X.C47482Pw;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import com.facebook.react.bridge.Dynamic;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class LineView extends RenderableView {
    public C30861dw mX1;
    public C30861dw mX2;
    public C30861dw mY1;
    public C30861dw mY2;

    public LineView(C1H7 c1h7) {
        super(c1h7);
    }

    @Override // com.horcrux.svg.RenderableView, X.C2EH
    public Path getPath(Canvas canvas, Paint paint) {
        Path pathA0F = AnonymousClass000.A0F();
        double dRelativeOnWidth = relativeOnWidth(this.mX1);
        double dRelativeOnHeight = relativeOnHeight(this.mY1);
        double dRelativeOnWidth2 = relativeOnWidth(this.mX2);
        double dRelativeOnHeight2 = relativeOnHeight(this.mY2);
        pathA0F.moveTo((float) dRelativeOnWidth, (float) dRelativeOnHeight);
        pathA0F.lineTo((float) dRelativeOnWidth2, (float) dRelativeOnHeight2);
        ArrayList<C47472Pv> arrayListA0t = AnonymousClass000.A0t();
        this.elements = arrayListA0t;
        C47472Pv.A00(C47482Pw.A00(dRelativeOnWidth, dRelativeOnHeight), C1VU.A0C, arrayListA0t);
        C47472Pv.A00(C47482Pw.A00(dRelativeOnWidth2, dRelativeOnHeight2), C1VU.A0N, arrayListA0t);
        return pathA0F;
    }

    public void setX1(Dynamic dynamic) {
        this.mX1 = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setX2(Dynamic dynamic) {
        this.mX2 = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setY1(Dynamic dynamic) {
        this.mY1 = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setY2(Dynamic dynamic) {
        this.mY2 = C30861dw.A00(dynamic);
        invalidate();
    }
}
