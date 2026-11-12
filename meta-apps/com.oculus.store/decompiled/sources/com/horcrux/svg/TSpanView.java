package com.horcrux.svg;

import X.AbstractC10410d4;
import X.AbstractC30871dx;
import X.AnonymousClass000;
import X.C1H7;
import X.C1VU;
import X.C29M;
import X.C2EC;
import X.C2EE;
import X.C30861dw;
import X.EnumC45342Ej;
import android.content.res.AssetManager;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Path;
import android.graphics.Region;
import android.text.Layout;
import android.text.SpannableString;
import android.text.StaticLayout;
import android.text.TextPaint;
import android.view.View;
import android.view.ViewParent;
import java.text.Bidi;
import java.util.ArrayList;

/* loaded from: classes.dex */
public class TSpanView extends TextView {
    public static final String FONTS = "fonts/";
    public static final String OTF = ".otf";
    public static final String TTF = ".ttf";
    public static final String additionalLigatures = "'hlig', 'cala', ";
    public static final String defaultFeatures = "'rlig', 'liga', 'clig', 'calt', 'locl', 'ccmp', 'mark', 'mkmk','kern', ";
    public static final String disableDiscretionaryLigatures = "'liga' 0, 'clig' 0, 'dlig' 0, 'hlig' 0, 'cala' 0, ";
    public static final String fontWeightTag = "'wght' ";
    public static final double radToDeg = 57.29577951308232d;
    public static final String requiredFontFeatures = "'rlig', 'liga', 'clig', 'calt', 'locl', 'ccmp', 'mark', 'mkmk',";
    public static final double tau = 6.283185307179586d;
    public final AssetManager assets;
    public final ArrayList<String> emoji;
    public final ArrayList<Matrix> emojiTransforms;
    public Path mCachedPath;
    public String mContent;
    public TextPathView textPath;

    public TSpanView(C1H7 c1h7) {
        super(c1h7);
        this.emoji = AnonymousClass000.A0t();
        this.emojiTransforms = AnonymousClass000.A0t();
        this.assets = this.mContext.getResources().getAssets();
    }

    private void applySpacingAndFeatures(Paint paint, C2EC c2ec) {
        double d = c2ec.A04;
        paint.setLetterSpacing((float) (d / (c2ec.A02 * this.mScale)));
        paint.setFontFeatureSettings(AbstractC10410d4.A0G((d == 0.0d && c2ec.A09 == C1VU.A00) ? "'rlig', 'liga', 'clig', 'calt', 'locl', 'ccmp', 'mark', 'mkmk','kern', 'hlig', 'cala', " : "'rlig', 'liga', 'clig', 'calt', 'locl', 'ccmp', 'mark', 'mkmk','kern', 'liga' 0, 'clig' 0, 'dlig' 0, 'hlig' 0, 'cala' 0, ", c2ec.A0B));
        paint.setFontVariationSettings(AbstractC10410d4.A0K(fontWeightTag, c2ec.A0C, c2ec.A00));
    }

    /* JADX WARN: Removed duplicated region for block: B:61:0x0078 A[EXC_TOP_SPLITTER, PHI: r8
  0x0078: PHI (r8v1 android.graphics.Typeface) = (r8v0 android.graphics.Typeface), (r8v0 android.graphics.Typeface), (r8v5 android.graphics.Typeface) binds: [B:13:0x0025, B:15:0x002b, B:19:0x0071] A[DONT_GENERATE, DONT_INLINE], SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0011  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void applyTextPropertiesToPaint(android.graphics.Paint r16, X.C2EC r17) {
        /*
            Method dump skipped, instructions count: 290
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.horcrux.svg.TSpanView.applyTextPropertiesToPaint(android.graphics.Paint, X.2EC):void");
    }

    private void drawWrappedText(Canvas canvas, Paint paint) {
        C2EE textRootGlyphContext = getTextRootGlyphContext();
        pushGlyphContext();
        C2EC c2ec = textRootGlyphContext.A0G;
        TextPaint textPaint = new TextPaint(paint);
        applyTextPropertiesToPaint(textPaint, c2ec);
        applySpacingAndFeatures(textPaint, c2ec);
        double d = textRootGlyphContext.A02;
        int iOrdinal = c2ec.A07.ordinal();
        StaticLayout staticLayout = getStaticLayout(textPaint, iOrdinal != 1 ? iOrdinal != 2 ? Layout.Alignment.ALIGN_NORMAL : Layout.Alignment.ALIGN_OPPOSITE : Layout.Alignment.ALIGN_CENTER, true, new SpannableString(this.mContent), (int) AbstractC30871dx.A00(this.mInlineSize, canvas.getWidth(), this.mScale, d));
        int lineAscent = staticLayout.getLineAscent(0);
        float fA04 = (float) textRootGlyphContext.A04(0.0d);
        float fA03 = (float) (textRootGlyphContext.A03() + lineAscent);
        popGlyphContext();
        canvas.save();
        canvas.translate(fA04, fA03);
        staticLayout.draw(canvas);
        canvas.restore();
    }

    private double getAbsoluteStartOffset(C30861dw c30861dw, double d, double d2) {
        return AbstractC30871dx.A00(c30861dw, d, this.mScale, d2);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0117  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x016a  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0171  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.graphics.Path getLinePath(java.lang.String r83, android.graphics.Paint r84, android.graphics.Canvas r85) {
        /*
            Method dump skipped, instructions count: 1342
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.horcrux.svg.TSpanView.getLinePath(java.lang.String, android.graphics.Paint, android.graphics.Canvas):android.graphics.Path");
    }

    private StaticLayout getStaticLayout(TextPaint textPaint, Layout.Alignment alignment, boolean z, SpannableString spannableString, int i) {
        return StaticLayout.Builder.obtain(spannableString, 0, spannableString.length(), textPaint, i).setAlignment(alignment).setLineSpacing(0.0f, 1.0f).setIncludePad(z).setBreakStrategy(1).setHyphenationFrequency(1).build();
    }

    private double getTextAnchorOffset(EnumC45342Ej enumC45342Ej, double d) {
        int iOrdinal = enumC45342Ej.ordinal();
        if (iOrdinal == 1) {
            return (-d) / 2.0d;
        }
        if (iOrdinal != 2) {
            return 0.0d;
        }
        return -d;
    }

    private void setupTextPath() {
        for (ViewParent parent = getParent(); parent != null; parent = parent.getParent()) {
            if (parent.getClass() == TextPathView.class) {
                this.textPath = (TextPathView) parent;
                return;
            } else {
                if (!(parent instanceof TextView)) {
                    return;
                }
            }
        }
    }

    public static String visualToLogical(String str) {
        if (str == null || str.length() == 0) {
            return str;
        }
        Bidi bidi = new Bidi(str, -2);
        if (bidi.isLeftToRight()) {
            return str;
        }
        int runCount = bidi.getRunCount();
        byte[] bArr = new byte[runCount];
        Integer[] numArr = new Integer[runCount];
        for (int i = 0; i < runCount; i++) {
            bArr[i] = (byte) bidi.getRunLevel(i);
            numArr[i] = Integer.valueOf(i);
        }
        Bidi.reorderVisually(bArr, 0, numArr, 0, runCount);
        StringBuilder sbA0l = AnonymousClass000.A0l();
        for (int i2 = 0; i2 < runCount; i2++) {
            int iIntValue = numArr[i2].intValue();
            int runStart = bidi.getRunStart(iIntValue);
            int runLimit = bidi.getRunLimit(iIntValue);
            if ((bArr[iIntValue] & 1) == 0) {
                sbA0l.append((CharSequence) str, runStart, runLimit);
            } else {
                while (true) {
                    runLimit--;
                    if (runLimit >= runStart) {
                        sbA0l.append(str.charAt(runLimit));
                    }
                }
            }
        }
        return sbA0l.toString();
    }

    @Override // com.horcrux.svg.TextView, X.C2EH
    public void clearCache() {
        this.mCachedPath = null;
        super.clearCache();
    }

    @Override // com.horcrux.svg.TextView, com.horcrux.svg.GroupView, com.horcrux.svg.RenderableView, X.C2EH
    public void draw(Canvas canvas, Paint paint, float f) throws IllegalAccessException, NoSuchFieldException, IllegalArgumentException {
        if (this.mContent == null) {
            clip(canvas, paint);
            drawGroup(canvas, paint, f);
            return;
        }
        C30861dw c30861dw = this.mInlineSize;
        if (c30861dw != null && c30861dw.A00 != 0.0d) {
            if (setupFillPaint(paint, this.fillOpacity * f)) {
                drawWrappedText(canvas, paint);
            }
            if (setupStrokePaint(paint, f * this.strokeOpacity)) {
                drawWrappedText(canvas, paint);
                return;
            }
            return;
        }
        int size = this.emoji.size();
        if (size > 0) {
            applyTextPropertiesToPaint(paint, getTextRootGlyphContext().A0G);
            int i = 0;
            do {
                String str = this.emoji.get(i);
                Matrix matrix = this.emojiTransforms.get(i);
                canvas.save();
                canvas.concat(matrix);
                canvas.drawText(str, 0.0f, 0.0f, paint);
                canvas.restore();
                i++;
            } while (i < size);
        }
        drawPath(canvas, paint, f);
    }

    @Override // com.horcrux.svg.TextView, com.horcrux.svg.GroupView, com.horcrux.svg.RenderableView, X.C2EH
    public Path getPath(Canvas canvas, Paint paint) {
        Path path = this.mCachedPath;
        if (path != null) {
            return path;
        }
        if (this.mContent == null) {
            Path groupPath = getGroupPath(canvas, paint);
            this.mCachedPath = groupPath;
            return groupPath;
        }
        setupTextPath();
        pushGlyphContext();
        this.mCachedPath = getLinePath(visualToLogical(this.mContent), paint, canvas);
        popGlyphContext();
        return this.mCachedPath;
    }

    @Override // com.horcrux.svg.TextView
    public double getSubtreeTextChunksTotalAdvance(Paint paint) {
        double d = this.cachedAdvance;
        if (!Double.isNaN(d)) {
            return d;
        }
        String str = this.mContent;
        double dMeasureText = 0.0d;
        if (str == null) {
            for (int i = 0; i < getChildCount(); i++) {
                View childAt = getChildAt(i);
                if (childAt instanceof TextView) {
                    dMeasureText += ((TextView) childAt).getSubtreeTextChunksTotalAdvance(paint);
                }
            }
        } else if (str.length() != 0) {
            C2EC c2ec = getTextRootGlyphContext().A0G;
            applyTextPropertiesToPaint(paint, c2ec);
            applySpacingAndFeatures(paint, c2ec);
            dMeasureText = paint.measureText(str);
        }
        this.cachedAdvance = dMeasureText;
        return dMeasureText;
    }

    @Override // com.horcrux.svg.GroupView, com.horcrux.svg.RenderableView, X.C2EH
    public int hitTest(float[] fArr) {
        Region region;
        if (this.mContent == null) {
            return super.hitTest(fArr);
        }
        if (this.mPath != null && this.mInvertible && this.mTransformInvertible) {
            float[] fArrA06 = C29M.A06(this, fArr);
            int iRound = Math.round(fArrA06[0]);
            int iRound2 = Math.round(fArrA06[1]);
            initBounds();
            Region region2 = this.mRegion;
            if ((region2 != null && region2.contains(iRound, iRound2)) || ((region = this.mStrokeRegion) != null && region.contains(iRound, iRound2))) {
                if (this.mCachedClipPath == null || this.mClipRegion.contains(iRound, iRound2)) {
                    return getId();
                }
                return -1;
            }
        }
        return -1;
    }

    @Override // com.horcrux.svg.TextView, X.C2EH, android.view.View
    public void invalidate() {
        this.mCachedPath = null;
        super.invalidate();
    }

    public void setContent(String str) {
        this.mContent = str;
        invalidate();
    }
}
