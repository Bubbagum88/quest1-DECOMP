package com.horcrux.svg;

import X.AnonymousClass000;
import X.C1H7;
import X.C1VU;
import X.C29M;
import X.C30861dw;
import X.C47472Pv;
import X.C47482Pw;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import com.facebook.react.bridge.Dynamic;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class EllipseView extends RenderableView {
    public C30861dw mCx;
    public C30861dw mCy;
    public C30861dw mRx;
    public C30861dw mRy;

    public EllipseView(C1H7 c1h7) {
        super(c1h7);
    }

    @Override // com.horcrux.svg.RenderableView, X.C2EH
    public Path getPath(Canvas canvas, Paint paint) {
        Path pathA0F = AnonymousClass000.A0F();
        double dRelativeOnWidth = relativeOnWidth(this.mCx);
        double dRelativeOnHeight = relativeOnHeight(this.mCy);
        double dRelativeOnWidth2 = relativeOnWidth(this.mRx);
        double dRelativeOnHeight2 = relativeOnHeight(this.mRy);
        double d = dRelativeOnWidth - dRelativeOnWidth2;
        double d2 = dRelativeOnHeight - dRelativeOnHeight2;
        double d3 = dRelativeOnWidth + dRelativeOnWidth2;
        double d4 = dRelativeOnHeight + dRelativeOnHeight2;
        pathA0F.addOval(new RectF((float) d, (float) d2, (float) d3, (float) d4), Path.Direction.CW);
        ArrayList<C47472Pv> arrayListA0t = AnonymousClass000.A0t();
        this.elements = arrayListA0t;
        C47472Pv.A00(C47482Pw.A00(dRelativeOnWidth, d2), C1VU.A0C, arrayListA0t);
        Integer num = C1VU.A0N;
        C29M.A05(C47482Pw.A00(dRelativeOnWidth, d2), C47482Pw.A00(d3, dRelativeOnHeight), num, arrayListA0t);
        C29M.A05(C47482Pw.A00(d3, dRelativeOnHeight), C47482Pw.A00(dRelativeOnWidth, d4), num, arrayListA0t);
        C29M.A05(C47482Pw.A00(dRelativeOnWidth, d4), C47482Pw.A00(d, dRelativeOnHeight), num, arrayListA0t);
        C29M.A05(C47482Pw.A00(d, dRelativeOnHeight), C47482Pw.A00(dRelativeOnWidth, d2), num, arrayListA0t);
        return pathA0F;
    }

    public void setCx(Dynamic dynamic) {
        this.mCx = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setCy(Dynamic dynamic) {
        this.mCy = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setRx(Dynamic dynamic) {
        this.mRx = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setRy(Dynamic dynamic) {
        this.mRy = C30861dw.A00(dynamic);
        invalidate();
    }
}
