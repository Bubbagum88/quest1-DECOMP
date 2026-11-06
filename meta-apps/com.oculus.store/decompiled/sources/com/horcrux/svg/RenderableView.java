package com.horcrux.svg;

import X.AbstractC25841Lg;
import X.AbstractC39571ts;
import X.AbstractC438228a;
import X.AbstractC48602Uo;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass235;
import X.AnonymousClass239;
import X.C10140cX;
import X.C1H7;
import X.C1VU;
import X.C25421Jd;
import X.C29M;
import X.C2EH;
import X.C2EQ;
import X.C30861dw;
import android.graphics.Bitmap;
import android.graphics.BitmapShader;
import android.graphics.Canvas;
import android.graphics.DashPathEffect;
import android.graphics.LinearGradient;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.RadialGradient;
import android.graphics.Rect;
import android.graphics.RectF;
import android.graphics.Region;
import android.graphics.Shader;
import android.util.SparseArray;
import com.facebook.react.bridge.Dynamic;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import com.facebook.react.bridge.ReadableType;
import java.lang.reflect.Field;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.regex.Matcher;
import java.util.regex.Pattern;

/* loaded from: classes.dex */
public abstract class RenderableView extends C2EH implements AnonymousClass239 {
    public static final int CAP_BUTT = 0;
    public static final int CAP_ROUND = 1;
    public static final int CAP_SQUARE = 2;
    public static final int FILL_RULE_EVENODD = 0;
    public static final int FILL_RULE_NONZERO = 1;
    public static final int JOIN_BEVEL = 2;
    public static final int JOIN_MITER = 0;
    public static final int JOIN_ROUND = 1;
    public static final int VECTOR_EFFECT_DEFAULT = 0;
    public static final int VECTOR_EFFECT_NON_SCALING_STROKE = 1;
    public static RenderableView contextElement;
    public static final Pattern regex = Pattern.compile("[0-9.-]+");
    public ReadableArray fill;
    public float fillOpacity;
    public Path.FillType fillRule;
    public ArrayList<String> mAttributeList;
    public ArrayList<String> mLastMergedList;
    public ArrayList<Object> mOriginProperties;
    public ArrayList<String> mPropList;
    public ReadableArray stroke;
    public C30861dw[] strokeDasharray;
    public float strokeDashoffset;
    public Paint.Cap strokeLinecap;
    public Paint.Join strokeLinejoin;
    public float strokeMiterlimit;
    public float strokeOpacity;
    public C30861dw strokeWidth;
    public int vectorEffect;

    public RenderableView(C1H7 c1h7) {
        super(c1h7);
        this.vectorEffect = 0;
        this.strokeWidth = new C30861dw(1.0d);
        this.strokeOpacity = 1.0f;
        this.strokeMiterlimit = 4.0f;
        this.strokeDashoffset = 0.0f;
        this.strokeLinecap = Paint.Cap.BUTT;
        this.strokeLinejoin = Paint.Join.MITER;
        this.fillOpacity = 1.0f;
        this.fillRule = Path.FillType.WINDING;
        setPivotX(0.0f);
        setPivotY(0.0f);
    }

    private ArrayList<String> getAttributeList() {
        return this.mAttributeList;
    }

    private boolean hasOwnProperty(String str) {
        ArrayList<String> arrayList = this.mAttributeList;
        return arrayList != null && arrayList.contains(str);
    }

    public static double saturate(double d) {
        double d2 = 0.0d;
        if (d > 0.0d) {
            d2 = 1.0d;
            if (d < 1.0d) {
                return d;
            }
        }
        return d2;
    }

    private void setupPaint(Paint paint, float f, ReadableArray readableArray) {
        int iIntValue;
        float f2;
        float f3;
        float[] fArr;
        float[] fArr2;
        Shader radialGradient;
        Matrix matrix;
        Matrix matrix2;
        ReadableArray readableArray2;
        RenderableView renderableView;
        int i = readableArray.getInt(0);
        if (i != 0) {
            if (i == 1) {
                C2EQ c2eq = getSvgView().A0H.get(readableArray.getString(1));
                if (c2eq != null) {
                    RectF rectF = this.mBox;
                    float f4 = this.mScale;
                    boolean z = c2eq.A06;
                    if (!z) {
                        rectF = new RectF(c2eq.A01);
                    }
                    float fWidth = rectF.width();
                    float fHeight = rectF.height();
                    if (z) {
                        f2 = rectF.left;
                        f3 = rectF.top;
                    } else {
                        f2 = 0.0f;
                        f3 = 0.0f;
                    }
                    RectF rectF2 = new RectF(f2, f3, fWidth + f2, fHeight + f3);
                    float fWidth2 = rectF2.width();
                    float fHeight2 = rectF2.height();
                    float f5 = rectF2.left;
                    float f6 = rectF2.top;
                    float textSize = paint.getTextSize();
                    Integer num = c2eq.A05;
                    if (num == C1VU.A0C) {
                        C30861dw[] c30861dwArr = c2eq.A07;
                        double d = fWidth2;
                        double dA00 = C2EQ.A00(c2eq, c30861dwArr[0], d, f4, textSize);
                        double d2 = fHeight2;
                        double dA002 = C2EQ.A00(c2eq, c30861dwArr[1], d2, f4, textSize);
                        double dA003 = C2EQ.A00(c2eq, c30861dwArr[2], d, f4, textSize);
                        double dA004 = C2EQ.A00(c2eq, c30861dwArr[3], d2, f4, textSize);
                        if (dA003 <= 1.0d || dA004 <= 1.0d) {
                            return;
                        }
                        Bitmap bitmapCreateBitmap = Bitmap.createBitmap((int) dA003, (int) dA004, Bitmap.Config.ARGB_8888);
                        Canvas canvas = new Canvas(bitmapCreateBitmap);
                        RectF viewBox = c2eq.A03.getViewBox();
                        if (viewBox != null && viewBox.width() > 0.0f && viewBox.height() > 0.0f) {
                            RectF rectF3 = new RectF((float) dA00, (float) dA002, (float) dA003, (float) dA004);
                            PatternView patternView = c2eq.A03;
                            canvas.concat(AbstractC438228a.A00(viewBox, rectF3, patternView.mAlign, patternView.mMeetOrSlice));
                        }
                        if (c2eq.A04) {
                            canvas.scale(fWidth2 / f4, fHeight2 / f4);
                        }
                        c2eq.A03.draw(canvas, new Paint(), f);
                        matrix = new Matrix();
                        Matrix matrix3 = c2eq.A00;
                        if (matrix3 != null) {
                            matrix.preConcat(matrix3);
                        }
                        Shader.TileMode tileMode = Shader.TileMode.REPEAT;
                        radialGradient = new BitmapShader(bitmapCreateBitmap, tileMode, tileMode);
                    } else {
                        int size = c2eq.A02.size();
                        if (size == 0) {
                            AbstractC25841Lg.A06("ReactNative", "Gradient contains no stops");
                            return;
                        }
                        int i2 = size / 2;
                        int[] iArr = new int[i2];
                        float[] fArr3 = new float[i2];
                        ReadableArray readableArray3 = c2eq.A02;
                        for (int i3 = 0; i3 < i2; i3++) {
                            int i4 = i3 * 2;
                            fArr3[i3] = (float) readableArray3.getDouble(i4);
                            iArr[i3] = (readableArray3.getInt(i4 + 1) & 16777215) | (Math.round((r1 >>> 24) * f) << 24);
                        }
                        if (i2 == 1) {
                            int i5 = iArr[0];
                            iArr = new int[]{i5, i5};
                            fArr = new float[]{fArr3[0], fArr3[0]};
                            AbstractC25841Lg.A06("ReactNative", "Gradient contains only one stop");
                        } else {
                            fArr = fArr3;
                        }
                        if (num == C1VU.A00) {
                            C30861dw[] c30861dwArr2 = c2eq.A07;
                            double d3 = fWidth2;
                            double dA005 = C2EQ.A00(c2eq, c30861dwArr2[0], d3, f4, textSize);
                            double d4 = f5;
                            double d5 = fHeight2;
                            double d6 = f6;
                            radialGradient = new LinearGradient((float) (dA005 + d4), (float) (C2EQ.A00(c2eq, c30861dwArr2[1], d5, f4, textSize) + d6), (float) (d4 + C2EQ.A00(c2eq, c30861dwArr2[2], d3, f4, textSize)), (float) (C2EQ.A00(c2eq, c30861dwArr2[3], d5, f4, textSize) + d6), iArr, fArr, Shader.TileMode.CLAMP);
                            if (c2eq.A00 != null) {
                                matrix = new Matrix();
                                matrix2 = c2eq.A00;
                            }
                            paint.setShader(radialGradient);
                            return;
                        }
                        if (num != C1VU.A01) {
                            return;
                        }
                        C30861dw[] c30861dwArr3 = c2eq.A07;
                        double d7 = fWidth2;
                        double dA006 = C2EQ.A00(c2eq, c30861dwArr3[2], d7, f4, textSize);
                        double d8 = fHeight2;
                        double dA007 = C2EQ.A00(c2eq, c30861dwArr3[3], d8, f4, textSize);
                        if (dA006 <= 0.0d || dA007 <= 0.0d) {
                            fArr2 = new float[]{fArr[0], fArr[fArr.length - 1]};
                            int i6 = iArr[iArr.length - 1];
                            iArr = new int[]{i6, i6};
                            dA006 = d7;
                            dA007 = d8;
                        } else {
                            fArr2 = fArr;
                        }
                        double d9 = dA007 / dA006;
                        radialGradient = new RadialGradient((float) (C2EQ.A00(c2eq, c30861dwArr3[4], d7, f4, textSize) + f5), (float) (C2EQ.A00(c2eq, c30861dwArr3[5], d8 / d9, f4, textSize) + (f6 / d9)), (float) dA006, iArr, fArr2, Shader.TileMode.CLAMP);
                        matrix = new Matrix();
                        matrix.preScale(1.0f, (float) d9);
                        matrix2 = c2eq.A00;
                        if (matrix2 != null) {
                        }
                        matrix.preConcat(matrix2);
                    }
                    radialGradient.setLocalMatrix(matrix);
                    paint.setShader(radialGradient);
                    return;
                }
                return;
            }
            if (i != 2) {
                if (i == 3) {
                    RenderableView renderableView2 = contextElement;
                    if (renderableView2 == null) {
                        return;
                    } else {
                        readableArray2 = renderableView2.fill;
                    }
                } else if (i != 4 || (renderableView = contextElement) == null) {
                    return;
                } else {
                    readableArray2 = renderableView.stroke;
                }
                if (readableArray2 != null) {
                    setupPaint(paint, f, readableArray2);
                    return;
                }
                return;
            }
            iIntValue = getSvgView().A00;
        } else {
            if (readableArray.size() != 2) {
                paint.setARGB((int) (readableArray.size() > 4 ? readableArray.getDouble(4) * f * 255.0d : f * 255.0f), (int) (readableArray.getDouble(1) * 255.0d), (int) (readableArray.getDouble(2) * 255.0d), (int) (readableArray.getDouble(3) * 255.0d));
                return;
            }
            iIntValue = readableArray.getType(1) == ReadableType.Map ? AbstractC39571ts.A04(this, readableArray.getMap(1)).intValue() : readableArray.getInt(1);
        }
        paint.setColor((Math.round((iIntValue >>> 24) * f) << 24) | (iIntValue & 16777215));
    }

    @Override // X.C2EH
    public void draw(Canvas canvas, Paint paint, float f) {
        float f2 = f * this.mOpacity;
        boolean z = false;
        if (this.mPath == null) {
            z = true;
            Path path = getPath(canvas, paint);
            this.mPath = path;
            path.setFillType(this.fillRule);
        }
        boolean z2 = this.vectorEffect == 1;
        Path pathA0F = this.mPath;
        if (z2) {
            pathA0F = AnonymousClass000.A0F();
            this.mPath.transform(this.mCTM, pathA0F);
            canvas.setMatrix(null);
        }
        if (z || pathA0F != this.mPath) {
            RectF rectFA0H = AnonymousClass000.A0H();
            this.mBox = rectFA0H;
            pathA0F.computeBounds(rectFA0H, true);
        }
        RectF rectF = new RectF(this.mBox);
        this.mCTM.mapRect(rectF);
        setClientRect(rectF);
        clip(canvas, paint);
        if (setupFillPaint(paint, this.fillOpacity * f2)) {
            if (z) {
                Path pathA0F2 = AnonymousClass000.A0F();
                this.mFillPath = pathA0F2;
                paint.getFillPath(pathA0F, pathA0F2);
            }
            canvas.drawPath(pathA0F, paint);
        }
        if (setupStrokePaint(paint, this.strokeOpacity * f2)) {
            if (z) {
                Path pathA0F3 = AnonymousClass000.A0F();
                this.mStrokePath = pathA0F3;
                paint.getFillPath(pathA0F, pathA0F3);
            }
            canvas.drawPath(pathA0F, paint);
        }
        renderMarkers(canvas, paint, f2);
    }

    @Override // X.C29M, X.AnonymousClass239
    public Rect getHitSlopRect() {
        if (this.mPointerEvents == AnonymousClass235.A03) {
            return new Rect(AbstractC48602Uo.MUTABLE_FLAG_MASK, AbstractC48602Uo.MUTABLE_FLAG_MASK, AbstractC48602Uo.MUTABLE_FLAG_MASK, AbstractC48602Uo.MUTABLE_FLAG_MASK);
        }
        return null;
    }

    @Override // X.C2EH
    public abstract Path getPath(Canvas canvas, Paint paint);

    public Region getRegion(Path path, RectF rectF) {
        Region region = new Region();
        region.setPath(path, new Region((int) Math.floor(rectF.left), (int) Math.floor(rectF.top), (int) Math.ceil(rectF.right), (int) Math.ceil(rectF.bottom)));
        return region;
    }

    @Override // X.C2EH
    public int hitTest(float[] fArr) {
        Region region;
        Region region2;
        if (this.mPath != null && this.mInvertible && this.mTransformInvertible && this.mPointerEvents != AnonymousClass235.A05) {
            float[] fArrA06 = C29M.A06(this, fArr);
            int iRound = Math.round(fArrA06[0]);
            int iRound2 = Math.round(fArrA06[1]);
            initBounds();
            Region region3 = this.mRegion;
            if ((region3 != null && region3.contains(iRound, iRound2)) || ((region = this.mStrokeRegion) != null && (region.contains(iRound, iRound2) || ((region2 = this.mMarkerRegion) != null && region2.contains(iRound, iRound2))))) {
                if (this.mCachedClipPath == null || this.mClipRegion.contains(iRound, iRound2)) {
                    return getId();
                }
                return -1;
            }
        }
        return -1;
    }

    public void initBounds() {
        Region region = this.mRegion;
        if (region == null && this.mFillPath != null) {
            RectF rectFA0H = AnonymousClass000.A0H();
            this.mFillBounds = rectFA0H;
            this.mFillPath.computeBounds(rectFA0H, true);
            region = getRegion(this.mFillPath, this.mFillBounds);
            this.mRegion = region;
        }
        if (region == null && this.mPath != null) {
            RectF rectFA0H2 = AnonymousClass000.A0H();
            this.mFillBounds = rectFA0H2;
            this.mPath.computeBounds(rectFA0H2, true);
            this.mRegion = getRegion(this.mPath, this.mFillBounds);
        }
        if (this.mStrokeRegion == null && this.mStrokePath != null) {
            RectF rectFA0H3 = AnonymousClass000.A0H();
            this.mStrokeBounds = rectFA0H3;
            this.mStrokePath.computeBounds(rectFA0H3, true);
            this.mStrokeRegion = getRegion(this.mStrokePath, this.mStrokeBounds);
        }
        if (this.mMarkerRegion == null && this.mMarkerPath != null) {
            RectF rectFA0H4 = AnonymousClass000.A0H();
            this.mMarkerBounds = rectFA0H4;
            this.mMarkerPath.computeBounds(rectFA0H4, true);
            this.mMarkerRegion = getRegion(this.mMarkerPath, this.mMarkerBounds);
        }
        Path path = this.mCachedClipPath;
        if (path == null || this.mClipRegionPath == path) {
            return;
        }
        this.mClipRegionPath = path;
        RectF rectFA0H5 = AnonymousClass000.A0H();
        this.mClipBounds = rectFA0H5;
        path.computeBounds(rectFA0H5, true);
        this.mClipRegion = getRegion(path, this.mClipBounds);
    }

    public void mergeProperties(RenderableView renderableView) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
        ArrayList<String> arrayList = renderableView.mAttributeList;
        if (arrayList == null || arrayList.size() == 0) {
            return;
        }
        this.mOriginProperties = AnonymousClass000.A0t();
        ArrayList<String> arrayList2 = this.mPropList;
        this.mAttributeList = arrayList2 == null ? AnonymousClass000.A0t() : AnonymousClass000.A0v(arrayList2);
        int size = arrayList.size();
        for (int i = 0; i < size; i++) {
            try {
                String str = arrayList.get(i);
                Field field = getClass().getField(str);
                Object obj = field.get(renderableView);
                this.mOriginProperties.add(field.get(this));
                if (!hasOwnProperty(str)) {
                    this.mAttributeList.add(str);
                    field.set(this, obj);
                }
            } catch (Exception e) {
                throw new IllegalStateException(e);
            }
        }
        this.mLastMergedList = arrayList;
    }

    @Override // X.C2EH
    public void render(Canvas canvas, Paint paint, float f) {
        if (this.mMask != null) {
            MaskView maskView = (MaskView) getSvgView().A0K.get(this.mMask);
            if (maskView != null) {
                Rect clipBounds = canvas.getClipBounds();
                int iHeight = clipBounds.height();
                int iWidth = clipBounds.width();
                Bitmap.Config config = Bitmap.Config.ARGB_8888;
                Bitmap bitmapCreateBitmap = Bitmap.createBitmap(iWidth, iHeight, config);
                Bitmap bitmapCreateBitmap2 = Bitmap.createBitmap(iWidth, iHeight, config);
                Bitmap bitmapCreateBitmap3 = Bitmap.createBitmap(iWidth, iHeight, config);
                Canvas canvas2 = new Canvas(bitmapCreateBitmap2);
                Canvas canvas3 = new Canvas(bitmapCreateBitmap);
                Canvas canvas4 = new Canvas(bitmapCreateBitmap3);
                float fRelativeOnWidth = (float) relativeOnWidth(maskView.mX);
                float fRelativeOnHeight = (float) relativeOnHeight(maskView.mY);
                canvas3.clipRect(fRelativeOnWidth, fRelativeOnHeight, ((float) relativeOnWidth(maskView.mW)) + fRelativeOnWidth, ((float) relativeOnHeight(maskView.mH)) + fRelativeOnHeight);
                Paint paint2 = new Paint(1);
                maskView.draw(canvas3, paint2, 1.0f);
                int i = iWidth * iHeight;
                int[] iArr = new int[i];
                bitmapCreateBitmap.getPixels(iArr, 0, iWidth, 0, 0, iWidth, iHeight);
                for (int i2 = 0; i2 < i; i2++) {
                    iArr[i2] = ((int) ((iArr[i2] >>> 24) * saturate((((((r2 >> 16) & 255) * 0.299d) + (((r2 >> 8) & 255) * 0.587d)) + ((r2 & 255) * 0.144d)) / 255.0d))) << 24;
                }
                bitmapCreateBitmap.setPixels(iArr, 0, iWidth, 0, 0, iWidth, iHeight);
                draw(canvas2, paint, f);
                paint2.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.DST_IN));
                canvas4.drawBitmap(bitmapCreateBitmap2, 0.0f, 0.0f, (Paint) null);
                canvas4.drawBitmap(bitmapCreateBitmap, 0.0f, 0.0f, paint2);
                canvas.drawBitmap(bitmapCreateBitmap3, 0.0f, 0.0f, paint);
                return;
            }
        }
        draw(canvas, paint, f);
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x0095  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x00f0  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00fa  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void renderMarkers(android.graphics.Canvas r26, android.graphics.Paint r27, float r28) {
        /*
            Method dump skipped, instructions count: 490
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.horcrux.svg.RenderableView.renderMarkers(android.graphics.Canvas, android.graphics.Paint, float):void");
    }

    public void resetProperties() throws IllegalAccessException, IllegalArgumentException {
        ArrayList<String> arrayList = this.mLastMergedList;
        if (arrayList == null || this.mOriginProperties == null) {
            return;
        }
        try {
            int size = arrayList.size();
            while (true) {
                size--;
                if (size < 0) {
                    this.mLastMergedList = null;
                    this.mOriginProperties = null;
                    this.mAttributeList = this.mPropList;
                    return;
                }
                getClass().getField(this.mLastMergedList.get(size)).set(this, this.mOriginProperties.get(size));
            }
        } catch (Exception e) {
            throw new IllegalStateException(e);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r6v0 */
    /* JADX WARN: Type inference failed for: r6v1, types: [com.facebook.react.bridge.ReadableArray] */
    /* JADX WARN: Type inference failed for: r6v2, types: [X.1Jd] */
    /* JADX WARN: Type inference failed for: r6v3, types: [com.facebook.react.bridge.ReadableArray] */
    /* JADX WARN: Type inference failed for: r6v4, types: [X.1Jd] */
    public void setFill(Dynamic dynamic) throws NumberFormatException {
        ?? c25421Jd;
        if (dynamic == null || dynamic.isNull()) {
            c25421Jd = 0;
        } else {
            ReadableType type = dynamic.getType();
            if (type.equals(ReadableType.Map)) {
                setFill(dynamic.asMap());
                return;
            }
            int i = 0;
            if (type.equals(ReadableType.Number)) {
                c25421Jd = new C25421Jd(Arrays.copyOf(new Object[]{0, Integer.valueOf(dynamic.asInt())}, 2));
            } else if (type.equals(ReadableType.Array)) {
                c25421Jd = dynamic.asArray();
            } else {
                c25421Jd = new C25421Jd();
                c25421Jd.pushInt(0);
                Matcher matcher = regex.matcher(dynamic.asString());
                while (matcher.find()) {
                    double d = Double.parseDouble(matcher.group());
                    int i2 = i + 1;
                    if (i < 3) {
                        d /= 255.0d;
                    }
                    c25421Jd.A00.add(Double.valueOf(d));
                    i = i2;
                }
            }
        }
        this.fill = c25421Jd;
        invalidate();
    }

    public void setFillOpacity(float f) {
        this.fillOpacity = f;
        invalidate();
    }

    public void setFillRule(int i) {
        if (i == 0) {
            this.fillRule = Path.FillType.EVEN_ODD;
        } else if (i != 1) {
            throw C10140cX.A00("fillRule ", " unrecognized", i);
        }
        invalidate();
    }

    @Override // android.view.View
    public void setId(int i) {
        super.setId(i);
        VirtualViewManager.A03.put(i, this);
        SparseArray<Runnable> sparseArray = VirtualViewManager.A04;
        Runnable runnable = sparseArray.get(i);
        if (runnable != null) {
            runnable.run();
            sparseArray.delete(i);
        }
    }

    public void setPropList(ReadableArray readableArray) {
        if (readableArray != null) {
            ArrayList<String> arrayList = new ArrayList<>();
            this.mAttributeList = arrayList;
            this.mPropList = arrayList;
            for (int i = 0; i < readableArray.size(); i++) {
                this.mPropList.add(readableArray.getString(i));
            }
        }
        invalidate();
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r6v0 */
    /* JADX WARN: Type inference failed for: r6v1, types: [com.facebook.react.bridge.ReadableArray] */
    /* JADX WARN: Type inference failed for: r6v2, types: [X.1Jd] */
    /* JADX WARN: Type inference failed for: r6v3, types: [com.facebook.react.bridge.ReadableArray] */
    /* JADX WARN: Type inference failed for: r6v4, types: [X.1Jd] */
    public void setStroke(Dynamic dynamic) throws NumberFormatException {
        ?? c25421Jd;
        if (dynamic == null || dynamic.isNull()) {
            c25421Jd = 0;
        } else {
            if (dynamic.getType().equals(ReadableType.Map)) {
                setStroke(dynamic.asMap());
                return;
            }
            ReadableType type = dynamic.getType();
            int i = 0;
            if (type.equals(ReadableType.Number)) {
                c25421Jd = new C25421Jd(Arrays.copyOf(new Object[]{0, Integer.valueOf(dynamic.asInt())}, 2));
            } else if (type.equals(ReadableType.Array)) {
                c25421Jd = dynamic.asArray();
            } else {
                c25421Jd = new C25421Jd();
                c25421Jd.pushInt(0);
                Matcher matcher = regex.matcher(dynamic.asString());
                while (matcher.find()) {
                    double d = Double.parseDouble(matcher.group());
                    int i2 = i + 1;
                    if (i < 3) {
                        d /= 255.0d;
                    }
                    c25421Jd.A00.add(Double.valueOf(d));
                    i = i2;
                }
            }
        }
        this.stroke = c25421Jd;
        invalidate();
    }

    public void setStrokeDasharray(Dynamic dynamic) {
        if (dynamic.isNull()) {
            this.strokeDasharray = null;
        } else {
            ReadableArray readableArrayAsArray = dynamic.asArray();
            int size = readableArrayAsArray.size();
            this.strokeDasharray = new C30861dw[size];
            for (int i = 0; i < size; i++) {
                this.strokeDasharray[i] = C30861dw.A00(readableArrayAsArray.getDynamic(i));
            }
        }
        invalidate();
    }

    public void setStrokeDashoffset(float f) {
        this.strokeDashoffset = f * this.mScale;
        invalidate();
    }

    public void setStrokeLinecap(int i) {
        Paint.Cap cap;
        if (i == 0) {
            cap = Paint.Cap.BUTT;
        } else if (i == 1) {
            cap = Paint.Cap.ROUND;
        } else {
            if (i != 2) {
                throw C10140cX.A00("strokeLinecap ", " unrecognized", i);
            }
            cap = Paint.Cap.SQUARE;
        }
        this.strokeLinecap = cap;
        invalidate();
    }

    public void setStrokeLinejoin(int i) {
        Paint.Join join;
        if (i == 0) {
            join = Paint.Join.MITER;
        } else if (i == 1) {
            join = Paint.Join.ROUND;
        } else {
            if (i != 2) {
                throw C10140cX.A00("strokeLinejoin ", " unrecognized", i);
            }
            join = Paint.Join.BEVEL;
        }
        this.strokeLinejoin = join;
        invalidate();
    }

    public void setStrokeMiterlimit(float f) {
        this.strokeMiterlimit = f;
        invalidate();
    }

    public void setStrokeOpacity(float f) {
        this.strokeOpacity = f;
        invalidate();
    }

    public void setStrokeWidth(Dynamic dynamic) {
        this.strokeWidth = dynamic.isNull() ? new C30861dw(1.0d) : C30861dw.A00(dynamic);
        invalidate();
    }

    public void setVectorEffect(int i) {
        this.vectorEffect = i;
        invalidate();
    }

    public boolean setupFillPaint(Paint paint, float f) {
        ReadableArray readableArray = this.fill;
        if (readableArray == null || readableArray.size() <= 0) {
            return false;
        }
        paint.reset();
        paint.setFlags(385);
        paint.setStyle(Paint.Style.FILL);
        setupPaint(paint, f, this.fill);
        return true;
    }

    public boolean setupStrokePaint(Paint paint, float f) {
        ReadableArray readableArray;
        paint.reset();
        double dRelativeOnOther = relativeOnOther(this.strokeWidth);
        if (dRelativeOnOther == 0.0d || (readableArray = this.stroke) == null || readableArray.size() == 0) {
            return false;
        }
        paint.setFlags(385);
        paint.setStyle(Paint.Style.STROKE);
        paint.setStrokeCap(this.strokeLinecap);
        paint.setStrokeJoin(this.strokeLinejoin);
        paint.setStrokeMiter(this.strokeMiterlimit * this.mScale);
        paint.setStrokeWidth((float) dRelativeOnOther);
        setupPaint(paint, f, this.stroke);
        C30861dw[] c30861dwArr = this.strokeDasharray;
        if (c30861dwArr == null) {
            return true;
        }
        int length = c30861dwArr.length;
        float[] fArr = new float[length];
        for (int i = 0; i < length; i++) {
            fArr[i] = (float) relativeOnOther(this.strokeDasharray[i]);
        }
        paint.setPathEffect(new DashPathEffect(fArr, this.strokeDashoffset));
        return true;
    }

    public void setFill(ReadableMap readableMap) {
        Object[] objArr;
        int i;
        Object string;
        C25421Jd c25421Jd;
        if (readableMap == null) {
            c25421Jd = null;
        } else {
            int i2 = readableMap.getInt("type");
            if (i2 == 0) {
                ReadableType type = readableMap.getType("payload");
                if (type.equals(ReadableType.Number)) {
                    i = 0;
                    string = Integer.valueOf(readableMap.getInt("payload"));
                } else {
                    if (type.equals(ReadableType.Map)) {
                        i = 0;
                        string = readableMap.getMap("payload");
                    }
                    invalidate();
                }
            } else if (i2 == 1) {
                i = 1;
                string = readableMap.getString("brushRef");
            } else {
                objArr = new Object[]{Integer.valueOf(i2)};
                c25421Jd = new C25421Jd(Arrays.copyOf(objArr, objArr.length));
            }
            objArr = new Object[]{i, string};
            c25421Jd = new C25421Jd(Arrays.copyOf(objArr, objArr.length));
        }
        this.fill = c25421Jd;
        invalidate();
    }

    public void setStroke(ReadableMap readableMap) {
        Object[] objArrA1Y;
        int i;
        Object string;
        C25421Jd c25421Jd;
        if (readableMap == null) {
            c25421Jd = null;
        } else {
            int i2 = readableMap.getInt("type");
            if (i2 == 0) {
                ReadableType type = readableMap.getType("payload");
                if (type.equals(ReadableType.Number)) {
                    i = 0;
                    string = Integer.valueOf(readableMap.getInt("payload"));
                } else {
                    if (type.equals(ReadableType.Map)) {
                        i = 0;
                        string = readableMap.getMap("payload");
                    }
                    invalidate();
                }
            } else if (i2 == 1) {
                i = 1;
                string = readableMap.getString("brushRef");
            } else {
                objArrA1Y = AnonymousClass001.A1Y(i2);
                c25421Jd = new C25421Jd(Arrays.copyOf(objArrA1Y, objArrA1Y.length));
            }
            objArrA1Y = new Object[]{i, string};
            c25421Jd = new C25421Jd(Arrays.copyOf(objArrA1Y, objArrA1Y.length));
        }
        this.stroke = c25421Jd;
        invalidate();
    }
}
