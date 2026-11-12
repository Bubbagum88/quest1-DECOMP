package X;

import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.Region;
import android.os.SystemClock;
import android.view.View;
import android.view.ViewParent;
import android.view.accessibility.AccessibilityNodeInfo;
import com.facebook.common.dextricks.StringTreeSet;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableType;
import com.horcrux.svg.GroupView;
import com.horcrux.svg.RenderableView;
import java.util.ArrayList;

/* renamed from: X.2EH, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C2EH extends C29M {
    public static final int CLIP_RULE_EVENODD = 0;
    public static final int CLIP_RULE_NONZERO = 1;
    public static final double M_SQRT1_2l = 0.7071067811865476d;
    public static final float[] sRawMatrix = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    public double canvasDiagonal;
    public float canvasHeight;
    public float canvasWidth;
    public ArrayList<C47472Pv> elements;
    public double fontSize;
    public C2EE glyphContext;
    public RectF mBox;
    public Matrix mCTM;
    public boolean mCTMInvertible;
    public Path mCachedClipPath;
    public RectF mClientRect;
    public RectF mClipBounds;
    public String mClipPath;
    public Region mClipRegion;
    public Path mClipRegionPath;
    public int mClipRule;
    public final C1H7 mContext;
    public String mDisplay;
    public RectF mFillBounds;
    public Path mFillPath;
    public Matrix mInvCTM;
    public Matrix mInvMatrix;
    public final Matrix mInvTransform;
    public boolean mInvertible;
    public RectF mMarkerBounds;
    public String mMarkerEnd;
    public String mMarkerMid;
    public Path mMarkerPath;
    public Region mMarkerRegion;
    public String mMarkerStart;
    public String mMask;
    public Matrix mMatrix;
    public String mName;
    public float mOpacity;
    public Path mPath;
    public AnonymousClass235 mPointerEvents;
    public Region mRegion;
    public boolean mResponsible;
    public final float mScale;
    public RectF mStrokeBounds;
    public Path mStrokePath;
    public Region mStrokeRegion;
    public GroupView mTextRoot;
    public Matrix mTransform;
    public boolean mTransformInvertible;
    public C2EJ svgView;

    public C2EH(C1H7 c1h7) {
        super(c1h7);
        this.mOpacity = 1.0f;
        this.mCTM = new Matrix();
        this.mMatrix = new Matrix();
        this.mTransform = new Matrix();
        this.mInvCTM = new Matrix();
        this.mInvMatrix = new Matrix();
        this.mInvTransform = new Matrix();
        this.mInvertible = true;
        this.mCTMInvertible = true;
        this.mTransformInvertible = true;
        this.fontSize = -1.0d;
        this.canvasDiagonal = -1.0d;
        this.canvasHeight = -1.0f;
        this.canvasWidth = -1.0f;
        this.mContext = c1h7;
        this.mScale = AbstractC24881Fm.A00().density;
    }

    private void clearParentCache() {
        C2EH c2eh = this;
        while (true) {
            ViewParent parent = c2eh.getParent();
            if (!(parent instanceof C2EH)) {
                return;
            }
            c2eh = (C2EH) parent;
            if (c2eh.mPath == null) {
                return;
            } else {
                c2eh.clearCache();
            }
        }
    }

    private double fromRelativeFast(C30861dw c30861dw) {
        double fontSizeFromContext;
        switch (c30861dw.A01.intValue()) {
            case 3:
                fontSizeFromContext = getFontSizeFromContext();
                break;
            case 4:
                fontSizeFromContext = getFontSizeFromContext() / 2.0d;
                break;
            case 5:
            default:
                fontSizeFromContext = 1.0d;
                break;
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                fontSizeFromContext = 35.43307d;
                break;
            case 7:
                fontSizeFromContext = 3.543307d;
                break;
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                fontSizeFromContext = 90.0d;
                break;
            case 9:
                fontSizeFromContext = 1.25d;
                break;
            case 10:
                fontSizeFromContext = 15.0d;
                break;
        }
        return c30861dw.A00 * fontSizeFromContext * this.mScale;
    }

    private double getCanvasDiagonal() {
        double d = this.canvasDiagonal;
        if (d != -1.0d) {
            return d;
        }
        double dSqrt = Math.sqrt(Math.pow(getCanvasWidth(), 2.0d) + Math.pow(getCanvasHeight(), 2.0d)) * 0.7071067811865476d;
        this.canvasDiagonal = dSqrt;
        return dSqrt;
    }

    private float getCanvasHeight() {
        float fHeight = this.canvasHeight;
        if (fHeight == -1.0f) {
            GroupView textRoot = getTextRoot();
            fHeight = textRoot == null ? getSvgView().A01.getClipBounds().height() : textRoot.mGlyphContext.A0M;
            this.canvasHeight = fHeight;
        }
        return fHeight;
    }

    private float getCanvasWidth() {
        float fWidth = this.canvasWidth;
        if (fWidth == -1.0f) {
            GroupView textRoot = getTextRoot();
            fWidth = textRoot == null ? getSvgView().A01.getClipBounds().width() : textRoot.mGlyphContext.A0O;
            this.canvasWidth = fWidth;
        }
        return fWidth;
    }

    private double getFontSizeFromContext() {
        double d = this.fontSize;
        if (d != -1.0d) {
            return d;
        }
        GroupView textRoot = getTextRoot();
        if (textRoot == null) {
            return 12.0d;
        }
        C2EE c2ee = this.glyphContext;
        if (c2ee == null) {
            c2ee = textRoot.mGlyphContext;
            this.glyphContext = c2ee;
        }
        double d2 = c2ee.A02;
        this.fontSize = d2;
        return d2;
    }

    public void clearCache() {
        this.canvasDiagonal = -1.0d;
        this.canvasHeight = -1.0f;
        this.canvasWidth = -1.0f;
        this.fontSize = -1.0d;
        this.mStrokeRegion = null;
        this.mMarkerRegion = null;
        this.mRegion = null;
        this.mPath = null;
    }

    public void clearChildCache() {
        clearCache();
        for (int i = 0; i < getChildCount(); i++) {
            View childAt = getChildAt(i);
            if (childAt instanceof C2EH) {
                ((C2EH) childAt).clearChildCache();
            }
        }
    }

    public void clip(Canvas canvas, Paint paint) {
        Path clipPath = getClipPath(canvas, paint);
        if (clipPath != null) {
            canvas.clipPath(clipPath);
        }
    }

    public abstract void draw(Canvas canvas, Paint paint, float f);

    public RectF getClientRect() {
        return this.mClientRect;
    }

    public Path getClipPath(Canvas canvas, Paint paint) {
        if (this.mClipPath != null) {
            GroupView groupView = (GroupView) getSvgView().A0I.get(this.mClipPath);
            if (groupView != null) {
                Path path = this.mClipRule == 0 ? groupView.getPath(canvas, paint) : groupView.getPath(canvas, paint, Region.Op.UNION);
                path.transform(groupView.mMatrix);
                path.transform(groupView.mTransform);
                int i = this.mClipRule;
                if (i == 0) {
                    path.setFillType(Path.FillType.EVEN_ODD);
                } else if (i != 1) {
                    AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0K("RNSVG: clipRule: ", " unrecognized", i));
                }
                this.mCachedClipPath = path;
            } else {
                AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0G("RNSVG: Undefined clipPath: ", this.mClipPath));
            }
        }
        return this.mCachedClipPath;
    }

    public GroupView getParentTextRoot() {
        ViewParent parent = getParent();
        if (parent instanceof C2EH) {
            return ((C2EH) parent).getTextRoot();
        }
        return null;
    }

    public abstract Path getPath(Canvas canvas, Paint paint);

    public C2EJ getSvgView() {
        C2EJ svgView;
        C2EJ c2ej = this.svgView;
        if (c2ej != null) {
            return c2ej;
        }
        ViewParent parent = getParent();
        if (parent == null) {
            return null;
        }
        if (parent instanceof C2EJ) {
            svgView = (C2EJ) parent;
        } else {
            if (!(parent instanceof C2EH)) {
                AbstractC25841Lg.A05("ReactNative", AbstractC10410d4.A0O("RNSVG: ", getClass().getName(), " should be descendant of a SvgView."));
                return this.svgView;
            }
            svgView = ((C2EH) parent).getSvgView();
        }
        this.svgView = svgView;
        return this.svgView;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x0015  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public com.horcrux.svg.GroupView getTextRoot() {
        /*
            r3 = this;
            com.horcrux.svg.GroupView r0 = r3.mTextRoot
            if (r0 != 0) goto L12
            r2 = r3
        L5:
            boolean r0 = r2 instanceof com.horcrux.svg.GroupView
            if (r0 == 0) goto L15
            r1 = r2
            com.horcrux.svg.GroupView r1 = (com.horcrux.svg.GroupView) r1
            X.2EE r0 = r1.mGlyphContext
            if (r0 == 0) goto L15
            r3.mTextRoot = r1
        L12:
            com.horcrux.svg.GroupView r0 = r3.mTextRoot
            return r0
        L15:
            android.view.ViewParent r2 = r2.getParent()
            boolean r0 = r2 instanceof X.C2EH
            if (r0 == 0) goto L12
            X.2EH r2 = (X.C2EH) r2
            if (r2 == 0) goto L12
            goto L5
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2EH.getTextRoot():com.horcrux.svg.GroupView");
    }

    public abstract int hitTest(float[] fArr);

    @Override // android.view.View
    public void invalidate() {
        if ((this instanceof RenderableView) && this.mPath == null) {
            return;
        }
        clearCache();
        clearParentCache();
        super.invalidate();
    }

    public boolean isResponsible() {
        return this.mResponsible;
    }

    @Override // android.view.View
    public void onInitializeAccessibilityNodeInfo(AccessibilityNodeInfo accessibilityNodeInfo) {
        super.onInitializeAccessibilityNodeInfo(accessibilityNodeInfo);
        if (this.mClientRect != null) {
            C2EJ svgView = getSvgView();
            int[] iArr = new int[2];
            getSvgView().getLocationOnScreen(iArr);
            Rect rectA0G = AnonymousClass000.A0G();
            boolean z = false;
            int i = iArr[0];
            RectF rectF = this.mClientRect;
            int iFloor = i + ((int) Math.floor(rectF.left));
            rectA0G.left = iFloor;
            rectA0G.top = iArr[1] + ((int) Math.floor(rectF.top));
            rectA0G.right = iFloor + ((int) Math.ceil(rectF.width()));
            rectA0G.bottom = rectA0G.top + ((int) Math.ceil(this.mClientRect.height()));
            Rect rectA0G2 = AnonymousClass000.A0G();
            if (svgView.getGlobalVisibleRect(rectA0G2) && rectA0G.intersect(rectA0G2)) {
                z = true;
            }
            String canonicalName = getClass().getCanonicalName();
            accessibilityNodeInfo.setBoundsInScreen(rectA0G);
            accessibilityNodeInfo.setClassName(canonicalName);
            accessibilityNodeInfo.setVisibleToUser(z);
        }
    }

    @Override // X.C29M, android.view.ViewGroup, android.view.View
    public void onLayout(boolean z, int i, int i2, int i3, int i4) {
        if (this.mClientRect != null) {
            if (!(this instanceof GroupView)) {
                int iFloor = (int) Math.floor(r2.left);
                int iFloor2 = (int) Math.floor(r2.top);
                int iCeil = (int) Math.ceil(r2.right);
                int iCeil2 = (int) Math.ceil(r2.bottom);
                setLeft(iFloor);
                setTop(iFloor2);
                setRight(iCeil);
                setBottom(iCeil2);
            }
            setMeasuredDimension((int) Math.ceil(this.mClientRect.width()), (int) Math.ceil(this.mClientRect.height()));
        }
    }

    @Override // X.C29M, android.view.View
    public void onMeasure(int i, int i2) {
        setMeasuredDimension(this.mClientRect != null ? (int) Math.ceil(r0.width()) : View.getDefaultSize(getSuggestedMinimumWidth(), i), this.mClientRect != null ? (int) Math.ceil(r0.height()) : View.getDefaultSize(getSuggestedMinimumHeight(), i2));
    }

    public double relativeOnHeight(C30861dw c30861dw) {
        double d;
        float canvasHeight;
        Integer num = c30861dw.A01;
        if (num == C1VU.A01) {
            d = c30861dw.A00;
            canvasHeight = this.mScale;
        } else {
            if (num != C1VU.A0C) {
                return fromRelativeFast(c30861dw);
            }
            d = c30861dw.A00 / 100.0d;
            canvasHeight = getCanvasHeight();
        }
        return d * canvasHeight;
    }

    public double relativeOnOther(C30861dw c30861dw) {
        double d;
        double canvasDiagonal;
        Integer num = c30861dw.A01;
        if (num == C1VU.A01) {
            d = c30861dw.A00;
            canvasDiagonal = this.mScale;
        } else {
            if (num != C1VU.A0C) {
                return fromRelativeFast(c30861dw);
            }
            d = c30861dw.A00 / 100.0d;
            canvasDiagonal = getCanvasDiagonal();
        }
        return d * canvasDiagonal;
    }

    public double relativeOnWidth(C30861dw c30861dw) {
        double d;
        float canvasWidth;
        Integer num = c30861dw.A01;
        if (num == C1VU.A01) {
            d = c30861dw.A00;
            canvasWidth = this.mScale;
        } else {
            if (num != C1VU.A0C) {
                return fromRelativeFast(c30861dw);
            }
            d = c30861dw.A00 / 100.0d;
            canvasWidth = getCanvasWidth();
        }
        return d * canvasWidth;
    }

    public void render(Canvas canvas, Paint paint, float f) {
        draw(canvas, paint, f);
    }

    public void restoreCanvas(Canvas canvas, int i) {
        canvas.restoreToCount(i);
    }

    public int saveAndSetupCanvas(Canvas canvas, Matrix matrix) {
        int iSave = canvas.save();
        this.mCTM.setConcat(this.mMatrix, this.mTransform);
        canvas.concat(this.mCTM);
        this.mCTM.preConcat(matrix);
        this.mCTMInvertible = this.mCTM.invert(this.mInvCTM);
        return iSave;
    }

    public void saveDefinition() {
        if (this.mName != null) {
            C2EJ svgView = getSvgView();
            svgView.A0L.put(this.mName, this);
        }
    }

    public void setClientRect(RectF rectF) {
        RectF rectF2 = this.mClientRect;
        if (rectF2 == null || !rectF2.equals(rectF)) {
            this.mClientRect = rectF;
            if (rectF != null) {
                int iCeil = (int) Math.ceil(rectF.width());
                int iCeil2 = (int) Math.ceil(this.mClientRect.height());
                RectF rectF3 = this.mClientRect;
                int iFloor = (int) Math.floor(rectF3.left);
                int iFloor2 = (int) Math.floor(rectF3.top);
                int iCeil3 = (int) Math.ceil(rectF3.right);
                int iCeil4 = (int) Math.ceil(rectF3.bottom);
                setMeasuredDimension(iCeil, iCeil2);
                if (!(this instanceof GroupView)) {
                    setLeft(iFloor);
                    setTop(iFloor2);
                    setRight(iCeil3);
                    setBottom(iCeil4);
                }
                C1H7 c1h7 = this.mContext;
                getId();
                C12060fs.A0P(c1h7, 0);
                AnonymousClass208 anonymousClass208A04 = C1HA.A04(c1h7);
                int id = getId();
                AnonymousClass219 anonymousClass219A1K = AnonymousClass219.A04.A1K();
                if (anonymousClass219A1K == null) {
                    anonymousClass219A1K = new AnonymousClass219();
                }
                long jUptimeMillis = SystemClock.uptimeMillis();
                ((AnonymousClass215) anonymousClass219A1K).A00 = -1;
                ((AnonymousClass215) anonymousClass219A1K).A01 = id;
                ((AnonymousClass215) anonymousClass219A1K).A02 = jUptimeMillis;
                anonymousClass219A1K.A02 = iFloor;
                anonymousClass219A1K.A03 = iFloor2;
                anonymousClass219A1K.A01 = iCeil;
                anonymousClass219A1K.A00 = iCeil2;
                anonymousClass208A04.A42(anonymousClass219A1K);
            }
        }
    }

    public void setClipPath(String str) {
        this.mCachedClipPath = null;
        this.mClipPath = str;
        invalidate();
    }

    public void setClipRule(int i) {
        this.mClipRule = i;
        invalidate();
    }

    public void setDisplay(String str) {
        this.mDisplay = str;
        invalidate();
    }

    public void setMarkerEnd(String str) {
        this.mMarkerEnd = str;
        invalidate();
    }

    public void setMarkerMid(String str) {
        this.mMarkerMid = str;
        invalidate();
    }

    public void setMarkerStart(String str) {
        this.mMarkerStart = str;
        invalidate();
    }

    public void setMask(String str) {
        this.mMask = str;
        invalidate();
    }

    public void setMatrix(ReadableArray readableArray) {
        boolean zInvert;
        if (readableArray != null) {
            float[] fArr = sRawMatrix;
            int iA02 = AbstractC30871dx.A02(readableArray, fArr, this.mScale);
            if (iA02 != 6) {
                if (iA02 != -1) {
                    AbstractC25841Lg.A06("ReactNative", "RNSVG: Transform matrices must be of size 6");
                }
                super.invalidate();
                clearParentCache();
            }
            if (this.mMatrix == null) {
                this.mMatrix = new Matrix();
                this.mInvMatrix = new Matrix();
            }
            this.mMatrix.setValues(fArr);
            zInvert = this.mMatrix.invert(this.mInvMatrix);
        } else {
            this.mMatrix.reset();
            this.mInvMatrix.reset();
            zInvert = true;
        }
        this.mInvertible = zInvert;
        super.invalidate();
        clearParentCache();
    }

    public void setName(String str) {
        this.mName = str;
        invalidate();
    }

    public void setOpacity(float f) {
        this.mOpacity = f;
        invalidate();
    }

    @Override // X.C29M
    public void setPointerEvents(AnonymousClass235 anonymousClass235) {
        this.mPointerEvents = anonymousClass235;
    }

    public void setResponsible(boolean z) {
        this.mResponsible = z;
        invalidate();
    }

    public Path getClipPath() {
        return this.mCachedClipPath;
    }

    public void setMatrix(Dynamic dynamic) {
        ReadableArray readableArrayAsArray;
        if (!dynamic.isNull() && dynamic.getType().equals(ReadableType.Array)) {
            readableArrayAsArray = dynamic.asArray();
        } else {
            readableArrayAsArray = null;
        }
        setMatrix(readableArrayAsArray);
    }
}
