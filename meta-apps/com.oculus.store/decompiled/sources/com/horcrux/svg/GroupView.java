package com.horcrux.svg;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C1H7;
import X.C29M;
import X.C2EC;
import X.C2EE;
import X.C2EH;
import X.C2EJ;
import X.C30861dw;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.RectF;
import android.graphics.Region;
import android.view.View;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class GroupView extends RenderableView {
    public ReadableMap mFont;
    public C2EE mGlyphContext;

    public GroupView(C1H7 c1h7) {
        super(c1h7);
    }

    public static <T> T requireNonNull(T t) {
        t.getClass();
        return t;
    }

    @Override // com.horcrux.svg.RenderableView, X.C2EH
    public void draw(Canvas canvas, Paint paint, float f) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
        setupGlyphContext(canvas);
        clip(canvas, paint);
        drawGroup(canvas, paint, f);
        renderMarkers(canvas, paint, f);
    }

    public void drawGroup(Canvas canvas, Paint paint, float f) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
        pushGlyphContext();
        C2EJ svgView = getSvgView();
        RectF rectFA0H = AnonymousClass000.A0H();
        this.elements = AnonymousClass000.A0t();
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
                        if (c2eh.isResponsible() && !svgView.A04) {
                            svgView.A04 = true;
                        }
                        if (c2eh.elements != null) {
                            this.elements.addAll(c2eh.elements);
                        }
                    }
                } else if (childAt instanceof C2EJ) {
                    C2EJ c2ej = (C2EJ) childAt;
                    c2ej.A02(canvas);
                    if (c2ej.A04 && !svgView.A04) {
                        svgView.A04 = true;
                    }
                }
            }
        }
        setClientRect(rectFA0H);
        popGlyphContext();
    }

    public void drawPath(Canvas canvas, Paint paint, float f) {
        super.draw(canvas, paint, f);
    }

    public C2EE getGlyphContext() {
        return this.mGlyphContext;
    }

    @Override // com.horcrux.svg.RenderableView, X.C2EH
    public Path getPath(Canvas canvas, Paint paint) {
        Path path = this.mPath;
        if (path != null) {
            return path;
        }
        this.mPath = AnonymousClass000.A0F();
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            if (!(childAt instanceof MaskView) && (childAt instanceof C2EH)) {
                C2EH c2eh = (C2EH) childAt;
                this.mPath.addPath(c2eh.getPath(canvas, paint), c2eh.mMatrix);
            }
        }
        return this.mPath;
    }

    public C2EE getTextRootGlyphContext() {
        GroupView textRoot = getTextRoot();
        textRoot.getClass();
        return textRoot.mGlyphContext;
    }

    /* JADX WARN: Removed duplicated region for block: B:14:0x003f  */
    @Override // com.horcrux.svg.RenderableView, X.C2EH
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public int hitTest(float[] r10) {
        /*
            r9 = this;
            boolean r0 = r9.mInvertible
            r6 = -1
            if (r0 == 0) goto L3e
            boolean r0 = r9.mTransformInvertible
            if (r0 == 0) goto L3e
            float[] r7 = X.C29M.A06(r9, r10)
            r8 = 0
            r0 = r7[r8]
            int r3 = java.lang.Math.round(r0)
            r5 = 1
            r0 = r7[r5]
            int r2 = java.lang.Math.round(r0)
            android.graphics.Path r1 = r9.mCachedClipPath
            if (r1 == 0) goto L3f
            android.graphics.Path r0 = r9.mClipRegionPath
            if (r0 == r1) goto L36
            r9.mClipRegionPath = r1
            android.graphics.RectF r0 = X.AnonymousClass000.A0H()
            r9.mClipBounds = r0
            r1.computeBounds(r0, r5)
            android.graphics.RectF r0 = r9.mClipBounds
            android.graphics.Region r0 = r9.getRegion(r1, r0)
            r9.mClipRegion = r0
        L36:
            android.graphics.Region r0 = r9.mClipRegion
            boolean r0 = r0.contains(r3, r2)
            if (r0 != 0) goto L3f
        L3e:
            return r6
        L3f:
            int r4 = r9.getChildCount()
            int r4 = r4 - r5
        L44:
            if (r4 < 0) goto L3e
            android.view.View r3 = r9.getChildAt(r4)
            boolean r0 = r3 instanceof X.C2EH
            if (r0 == 0) goto L6c
            boolean r0 = r3 instanceof com.horcrux.svg.MaskView
            if (r0 != 0) goto L82
            r0 = r3
            X.2EH r0 = (X.C2EH) r0
            int r1 = r0.hitTest(r7)
            if (r1 == r6) goto L82
            boolean r0 = r0.isResponsible()
            if (r0 != 0) goto L6b
            int r0 = r3.getId()
            if (r1 != r0) goto L6b
            int r1 = r9.getId()
        L6b:
            return r1
        L6c:
            boolean r0 = r3 instanceof X.C2EJ
            if (r0 == 0) goto L82
            r2 = r3
            X.2EJ r2 = (X.C2EJ) r2
            r1 = r7[r8]
            r0 = r7[r5]
            int r1 = X.C2EJ.A00(r2, r1, r0)
            int r0 = r3.getId()
            if (r1 == r0) goto L82
            return r1
        L82:
            int r4 = r4 + (-1)
            goto L44
        */
        throw new UnsupportedOperationException("Method not decompiled: com.horcrux.svg.GroupView.hitTest(float[]):int");
    }

    public void popGlyphContext() {
        C2EE textRootGlyphContext = getTextRootGlyphContext();
        ArrayList<C2EC> arrayList = textRootGlyphContext.A0V;
        int i = textRootGlyphContext.A0B;
        arrayList.remove(i);
        ArrayList<Integer> arrayList2 = textRootGlyphContext.A0b;
        arrayList2.remove(i);
        ArrayList<Integer> arrayList3 = textRootGlyphContext.A0e;
        arrayList3.remove(i);
        ArrayList<Integer> arrayList4 = textRootGlyphContext.A0R;
        arrayList4.remove(i);
        ArrayList<Integer> arrayList5 = textRootGlyphContext.A0U;
        arrayList5.remove(i);
        ArrayList<Integer> arrayList6 = textRootGlyphContext.A0Y;
        arrayList6.remove(i);
        int i2 = i - 1;
        textRootGlyphContext.A0B = i2;
        int i3 = textRootGlyphContext.A0D;
        int i4 = textRootGlyphContext.A0F;
        int i5 = textRootGlyphContext.A06;
        int i6 = textRootGlyphContext.A08;
        int i7 = textRootGlyphContext.A0A;
        textRootGlyphContext.A0G = arrayList.get(i2);
        int iA0J = AnonymousClass002.A0J(arrayList2, i2);
        textRootGlyphContext.A0D = iA0J;
        int iA0J2 = AnonymousClass002.A0J(arrayList3, i2);
        textRootGlyphContext.A0F = iA0J2;
        int iA0J3 = AnonymousClass002.A0J(arrayList4, i2);
        textRootGlyphContext.A06 = iA0J3;
        int iA0J4 = AnonymousClass002.A0J(arrayList5, i2);
        textRootGlyphContext.A08 = iA0J4;
        int iA0J5 = AnonymousClass002.A0J(arrayList6, i2);
        textRootGlyphContext.A0A = iA0J5;
        if (i3 != iA0J) {
            ArrayList<C30861dw[]> arrayList7 = textRootGlyphContext.A0a;
            arrayList7.remove(i3);
            textRootGlyphContext.A0K = arrayList7.get(iA0J);
            textRootGlyphContext.A0C = AnonymousClass002.A0J(textRootGlyphContext.A0Z, iA0J);
        }
        if (i4 != iA0J2) {
            ArrayList<C30861dw[]> arrayList8 = textRootGlyphContext.A0d;
            arrayList8.remove(i4);
            textRootGlyphContext.A0L = arrayList8.get(iA0J2);
            textRootGlyphContext.A0E = AnonymousClass002.A0J(textRootGlyphContext.A0c, iA0J2);
        }
        if (i5 != iA0J3) {
            ArrayList<C30861dw[]> arrayList9 = textRootGlyphContext.A0Q;
            arrayList9.remove(i5);
            textRootGlyphContext.A0I = arrayList9.get(iA0J3);
            textRootGlyphContext.A05 = AnonymousClass002.A0J(textRootGlyphContext.A0P, iA0J3);
        }
        if (i6 != iA0J4) {
            ArrayList<C30861dw[]> arrayList10 = textRootGlyphContext.A0T;
            arrayList10.remove(i6);
            textRootGlyphContext.A0J = arrayList10.get(iA0J4);
            textRootGlyphContext.A07 = AnonymousClass002.A0J(textRootGlyphContext.A0S, iA0J4);
        }
        if (i7 != iA0J5) {
            ArrayList<double[]> arrayList11 = textRootGlyphContext.A0X;
            arrayList11.remove(i7);
            textRootGlyphContext.A0H = arrayList11.get(iA0J5);
            textRootGlyphContext.A09 = AnonymousClass002.A0J(textRootGlyphContext.A0W, iA0J5);
        }
    }

    public void pushGlyphContext() {
        C2EE textRootGlyphContext = getTextRootGlyphContext();
        C2EE.A00(this.mFont, textRootGlyphContext, this);
        C2EE.A01(textRootGlyphContext);
    }

    @Override // com.horcrux.svg.RenderableView
    public void resetProperties() throws IllegalAccessException, IllegalArgumentException {
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            if (childAt instanceof RenderableView) {
                ((RenderableView) childAt).resetProperties();
            }
        }
    }

    @Override // X.C2EH
    public void saveDefinition() {
        if (this.mName != null) {
            C2EJ svgView = getSvgView();
            svgView.A0L.put(this.mName, this);
        }
        for (int i = 0; i < getChildCount(); i++) {
            C29M.A04(this, i);
        }
    }

    public void setFont(Dynamic dynamic) {
        this.mFont = dynamic.getType() == ReadableType.Map ? dynamic.asMap() : null;
        invalidate();
    }

    public void setupGlyphContext(Canvas canvas) {
        RectF rectF = new RectF(canvas.getClipBounds());
        Matrix matrix = this.mMatrix;
        if (matrix != null) {
            matrix.mapRect(rectF);
        }
        Matrix matrix2 = this.mTransform;
        if (matrix2 != null) {
            matrix2.mapRect(rectF);
        }
        this.mGlyphContext = new C2EE(this.mScale, rectF.width(), rectF.height());
    }

    public Path getPath(Canvas canvas, Paint paint, Region.Op op) {
        Path path;
        Path pathA0F = AnonymousClass000.A0F();
        Path.Op opValueOf = Path.Op.valueOf(op.name());
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            if (!(childAt instanceof MaskView) && (childAt instanceof C2EH)) {
                C2EH c2eh = (C2EH) childAt;
                Matrix matrix = c2eh.mMatrix;
                if (c2eh instanceof GroupView) {
                    path = ((GroupView) c2eh).getPath(canvas, paint, op);
                } else {
                    path = c2eh.getPath(canvas, paint);
                }
                path.transform(matrix);
                pathA0F.op(path, opValueOf);
            }
        }
        return pathA0F;
    }

    public void setFont(ReadableMap readableMap) {
        this.mFont = readableMap;
        invalidate();
    }
}
