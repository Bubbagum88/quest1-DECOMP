package com.horcrux.svg;

import X.AbstractC10410d4;
import X.AnonymousClass001;
import X.C1H7;
import X.C2EC;
import X.C2EP;
import X.C2KO;
import X.C30861dw;
import X.EnumC45342Ej;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Region;
import android.view.View;
import android.view.ViewParent;
import com.facebook.react.bridge.Dynamic;
import java.util.ArrayList;
import java.util.Map;

/* loaded from: classes.dex */
public class TextView extends GroupView {
    public double cachedAdvance;
    public C2EP mAlignmentBaseline;
    public String mBaselineShift;
    public ArrayList<C30861dw> mDeltaX;
    public ArrayList<C30861dw> mDeltaY;
    public C30861dw mInlineSize;
    public C2KO mLengthAdjust;
    public ArrayList<C30861dw> mPositionX;
    public ArrayList<C30861dw> mPositionY;
    public ArrayList<C30861dw> mRotate;
    public C30861dw mTextLength;

    public TextView(C1H7 c1h7) {
        super(c1h7);
        this.mInlineSize = null;
        this.mTextLength = null;
        this.mBaselineShift = null;
        this.mLengthAdjust = C2KO.spacing;
        this.cachedAdvance = Double.NaN;
    }

    @Override // X.C2EH
    public void clearCache() {
        this.cachedAdvance = Double.NaN;
        super.clearCache();
    }

    @Override // com.horcrux.svg.GroupView, com.horcrux.svg.RenderableView, X.C2EH
    public void draw(Canvas canvas, Paint paint, float f) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
        setupGlyphContext(canvas);
        clip(canvas, paint);
        getGroupPath(canvas, paint);
        pushGlyphContext();
        drawGroup(canvas, paint, f);
        popGlyphContext();
    }

    /* JADX WARN: Removed duplicated region for block: B:15:0x0021  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public X.C2EP getAlignmentBaseline() {
        /*
            r2 = this;
            X.2EP r0 = r2.mAlignmentBaseline
            if (r0 != 0) goto L1d
            android.view.ViewParent r1 = r2.getParent()
        L8:
            if (r1 == 0) goto L1d
            boolean r0 = r1 instanceof com.horcrux.svg.TextView
            if (r0 == 0) goto L18
            r0 = r1
            com.horcrux.svg.TextView r0 = (com.horcrux.svg.TextView) r0
            X.2EP r0 = r0.mAlignmentBaseline
            if (r0 == 0) goto L18
        L15:
            r2.mAlignmentBaseline = r0
        L17:
            return r0
        L18:
            android.view.ViewParent r1 = r1.getParent()
            goto L8
        L1d:
            X.2EP r0 = r2.mAlignmentBaseline
            if (r0 != 0) goto L17
            X.2EP r0 = X.C2EP.baseline
            goto L15
        */
        throw new UnsupportedOperationException("Method not decompiled: com.horcrux.svg.TextView.getAlignmentBaseline():X.2EP");
    }

    public String getBaselineShift() {
        String str;
        if (this.mBaselineShift == null) {
            for (ViewParent parent = getParent(); parent != null; parent = parent.getParent()) {
                if ((parent instanceof TextView) && (str = ((TextView) parent).mBaselineShift) != null) {
                    this.mBaselineShift = str;
                    return str;
                }
            }
        }
        return this.mBaselineShift;
    }

    public Path getGroupPath(Canvas canvas, Paint paint) {
        Path path = this.mPath;
        if (path != null) {
            return path;
        }
        pushGlyphContext();
        this.mPath = super.getPath(canvas, paint);
        popGlyphContext();
        return this.mPath;
    }

    @Override // com.horcrux.svg.GroupView, com.horcrux.svg.RenderableView, X.C2EH
    public Path getPath(Canvas canvas, Paint paint) {
        Path path = this.mPath;
        if (path != null) {
            return path;
        }
        setupGlyphContext(canvas);
        return getGroupPath(canvas, paint);
    }

    public double getSubtreeTextChunksTotalAdvance(Paint paint) {
        double d = this.cachedAdvance;
        if (!Double.isNaN(d)) {
            return d;
        }
        double subtreeTextChunksTotalAdvance = 0.0d;
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            if (childAt instanceof TextView) {
                subtreeTextChunksTotalAdvance += ((TextView) childAt).getSubtreeTextChunksTotalAdvance(paint);
            }
        }
        this.cachedAdvance = subtreeTextChunksTotalAdvance;
        return subtreeTextChunksTotalAdvance;
    }

    public TextView getTextAnchorRoot() {
        ArrayList<C2EC> arrayList = getTextRootGlyphContext().A0V;
        ViewParent parent = getParent();
        TextView textView = this;
        for (int iA0H = AnonymousClass001.A0H(arrayList); iA0H >= 0 && (parent instanceof TextView) && arrayList.get(iA0H).A07 != EnumC45342Ej.start && textView.mPositionX == null; iA0H--) {
            textView = (TextView) parent;
            parent = textView.getParent();
        }
        return textView;
    }

    public TextView getTextContainer() {
        ViewParent parent = getParent();
        TextView textView = this;
        while (parent instanceof TextView) {
            textView = (TextView) parent;
            parent = textView.getParent();
        }
        return textView;
    }

    @Override // X.C2EH, android.view.View
    public void invalidate() {
        if (this.mPath != null) {
            super.invalidate();
            getTextContainer().clearChildCache();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0009  */
    @Override // com.horcrux.svg.GroupView
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void pushGlyphContext() {
        /*
            Method dump skipped, instructions count: 302
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.horcrux.svg.TextView.pushGlyphContext():void");
    }

    public void setBaselineShift(Dynamic dynamic) {
        int iOrdinal = dynamic.getType().ordinal();
        this.mBaselineShift = iOrdinal != 2 ? iOrdinal != 3 ? null : dynamic.asString() : String.valueOf(dynamic.asDouble());
        invalidate();
    }

    public void setDeltaX(Dynamic dynamic) {
        this.mDeltaX = C30861dw.A01(dynamic);
        invalidate();
    }

    public void setDeltaY(Dynamic dynamic) {
        this.mDeltaY = C30861dw.A01(dynamic);
        invalidate();
    }

    public void setInlineSize(Dynamic dynamic) {
        this.mInlineSize = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setLengthAdjust(String str) {
        this.mLengthAdjust = C2KO.valueOf(str);
        invalidate();
    }

    public void setMethod(String str) {
        Map<String, C2EP> map = C2EP.A00;
        if (!map.containsKey(str)) {
            throw AbstractC10410d4.A01("Unknown String Value: ", str);
        }
        this.mAlignmentBaseline = map.get(str);
        invalidate();
    }

    public void setPositionX(Dynamic dynamic) {
        this.mPositionX = C30861dw.A01(dynamic);
        invalidate();
    }

    public void setPositionY(Dynamic dynamic) {
        this.mPositionY = C30861dw.A01(dynamic);
        invalidate();
    }

    public void setRotate(Dynamic dynamic) {
        this.mRotate = C30861dw.A01(dynamic);
        invalidate();
    }

    public void setTextLength(Dynamic dynamic) {
        this.mTextLength = C30861dw.A00(dynamic);
        invalidate();
    }

    public void setVerticalAlign(Dynamic dynamic) {
        String strSubstring;
        Map<String, C2EP> map;
        int iOrdinal = dynamic.getType().ordinal();
        String strAsString = iOrdinal != 2 ? iOrdinal != 3 ? null : dynamic.asString() : String.valueOf(dynamic.asDouble());
        if (strAsString != null) {
            String strTrim = strAsString.trim();
            int iLastIndexOf = strTrim.lastIndexOf(32);
            try {
                strSubstring = strTrim.substring(iLastIndexOf);
                map = C2EP.A00;
            } catch (IllegalArgumentException unused) {
                this.mAlignmentBaseline = C2EP.baseline;
            }
            if (!map.containsKey(strSubstring)) {
                throw AbstractC10410d4.A01("Unknown String Value: ", strSubstring);
            }
            this.mAlignmentBaseline = map.get(strSubstring);
            try {
                this.mBaselineShift = strTrim.substring(0, iLastIndexOf);
            } catch (IndexOutOfBoundsException unused2) {
                this.mBaselineShift = null;
            }
        } else {
            this.mAlignmentBaseline = C2EP.baseline;
            this.mBaselineShift = null;
        }
        invalidate();
    }

    @Override // com.horcrux.svg.GroupView
    public Path getPath(Canvas canvas, Paint paint, Region.Op op) {
        return getPath(canvas, paint);
    }
}
