package com.horcrux.svg;

import X.C04F;
import X.C1H7;
import X.C2EH;
import X.C2EJ;
import X.C30861dw;
import X.EnumC12030fo;
import X.EnumC16200oD;
import X.EnumC16850pV;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import com.facebook.react.bridge.Dynamic;

/* loaded from: classes.dex */
public class TextPathView extends TextView {
    public String mHref;
    public EnumC12030fo mMethod;
    public C04F mMidLine;
    public EnumC16850pV mSide;
    public EnumC16200oD mSpacing;
    public C30861dw mStartOffset;

    public TextPathView(C1H7 c1h7) {
        super(c1h7);
        this.mMethod = EnumC12030fo.align;
        this.mSpacing = EnumC16200oD.exact;
    }

    @Override // com.horcrux.svg.TextView, com.horcrux.svg.GroupView, com.horcrux.svg.RenderableView, X.C2EH
    public void draw(Canvas canvas, Paint paint, float f) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
        drawGroup(canvas, paint, f);
    }

    public EnumC12030fo getMethod() {
        return this.mMethod;
    }

    public C04F getMidLine() {
        return this.mMidLine;
    }

    @Override // com.horcrux.svg.TextView, com.horcrux.svg.GroupView, com.horcrux.svg.RenderableView, X.C2EH
    public Path getPath(Canvas canvas, Paint paint) {
        return getGroupPath(canvas, paint);
    }

    public EnumC16850pV getSide() {
        return this.mSide;
    }

    public EnumC16200oD getSpacing() {
        return this.mSpacing;
    }

    public C30861dw getStartOffset() {
        return this.mStartOffset;
    }

    public Path getTextPath(Canvas canvas, Paint paint) {
        C2EJ svgView = getSvgView();
        C2EH c2eh = svgView.A0L.get(this.mHref);
        if (c2eh instanceof RenderableView) {
            return c2eh.getPath(canvas, paint);
        }
        return null;
    }

    @Override // com.horcrux.svg.GroupView
    public void popGlyphContext() {
    }

    @Override // com.horcrux.svg.TextView, com.horcrux.svg.GroupView
    public void pushGlyphContext() {
    }

    public void setHref(String str) {
        this.mHref = str;
        invalidate();
    }

    @Override // com.horcrux.svg.TextView
    public void setMethod(String str) {
        this.mMethod = EnumC12030fo.valueOf(str);
        invalidate();
    }

    public void setSharp(String str) {
        this.mMidLine = C04F.valueOf(str);
        invalidate();
    }

    public void setSide(String str) {
        this.mSide = EnumC16850pV.valueOf(str);
        invalidate();
    }

    public void setSpacing(String str) {
        this.mSpacing = EnumC16200oD.valueOf(str);
        invalidate();
    }

    public void setStartOffset(Dynamic dynamic) {
        this.mStartOffset = C30861dw.A00(dynamic);
        invalidate();
    }
}
