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
import com.facebook.react.bridge.Dynamic;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class CircleView extends RenderableView {
    public C30861dw mCx;
    public C30861dw mCy;
    public C30861dw mR;

    public CircleView(C1H7 c1h7) {
        super(c1h7);
    }

    @Override // com.horcrux.svg.RenderableView, X.C2EH
    public Path getPath(Canvas canvas, Paint paint) {
        Path pathA0F = AnonymousClass000.A0F();
        double dRelativeOnWidth = relativeOnWidth(this.mCx);
        double dRelativeOnHeight = relativeOnHeight(this.mCy);
        double dRelativeOnOther = relativeOnOther(this.mR);
        pathA0F.addCircle((float) dRelativeOnWidth, (float) dRelativeOnHeight, (float) dRelativeOnOther, Path.Direction.CW);
        ArrayList<C47472Pv> arrayListA0t = AnonymousClass000.A0t();
        this.elements = arrayListA0t;
        double d = dRelativeOnHeight - dRelativeOnOther;
        C47472Pv.A00(C47482Pw.A00(dRelativeOnWidth, d), C1VU.A0C, arrayListA0t);
        Integer num = C1VU.A0N;
        double d2 = dRelativeOnWidth + dRelativeOnOther;
        C29M.A05(C47482Pw.A00(dRelativeOnWidth, d), C47482Pw.A00(d2, dRelativeOnHeight), num, arrayListA0t);
        C47482Pw c47482PwA00 = C47482Pw.A00(d2, dRelativeOnHeight);
        double d3 = dRelativeOnHeight + dRelativeOnOther;
        C29M.A05(c47482PwA00, C47482Pw.A00(dRelativeOnWidth, d3), num, arrayListA0t);
        C47482Pw c47482PwA002 = C47482Pw.A00(dRelativeOnWidth, d3);
        double d4 = dRelativeOnWidth - dRelativeOnOther;
        C29M.A05(c47482PwA002, C47482Pw.A00(d4, dRelativeOnHeight), num, arrayListA0t);
        C29M.A05(C47482Pw.A00(d4, dRelativeOnHeight), C47482Pw.A00(dRelativeOnWidth, d), num, arrayListA0t);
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

    public void setR(Dynamic dynamic) {
        this.mR = C30861dw.A00(dynamic);
        invalidate();
    }
}
