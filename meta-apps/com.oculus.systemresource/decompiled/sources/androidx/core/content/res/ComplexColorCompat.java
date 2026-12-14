package androidx.core.content.res;

import android.content.res.ColorStateList;
import android.graphics.Shader;
import androidx.annotation.ColorInt;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;

@RestrictTo
/* loaded from: classes.dex */
public final class ComplexColorCompat {
    private int mColor;
    private final ColorStateList mColorStateList;
    private final Shader mShader;

    private ComplexColorCompat(Shader shader, ColorStateList colorStateList, @ColorInt int i) {
        this.mShader = shader;
        this.mColorStateList = colorStateList;
        this.mColor = i;
    }

    static ComplexColorCompat from(@ColorInt int i) {
        return new ComplexColorCompat(null, null, i);
    }

    @Nullable
    public final Shader getShader() {
        return this.mShader;
    }

    @ColorInt
    public final int getColor() {
        return this.mColor;
    }

    public final void setColor(@ColorInt int i) {
        this.mColor = i;
    }

    public final boolean isGradient() {
        return this.mShader != null;
    }

    public final boolean isStateful() {
        ColorStateList colorStateList;
        return this.mShader == null && (colorStateList = this.mColorStateList) != null && colorStateList.isStateful();
    }

    public final boolean onStateChanged(int[] iArr) {
        if (isStateful()) {
            ColorStateList colorStateList = this.mColorStateList;
            int colorForState = colorStateList.getColorForState(iArr, colorStateList.getDefaultColor());
            if (colorForState != this.mColor) {
                this.mColor = colorForState;
                return true;
            }
        }
        return false;
    }

    public final boolean willDraw() {
        return isGradient() || this.mColor != 0;
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003f, code lost:
    
        if (r3 != 1) goto L23;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x004a, code lost:
    
        return new androidx.core.content.res.ComplexColorCompat(androidx.core.content.res.GradientColorInflaterCompat.createFromXmlInner(r8, r9, r1, r10), null, 0);
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0068, code lost:
    
        throw new org.xmlpull.v1.XmlPullParserException(r9.getPositionDescription() + ": unsupported complex color tag " + r2);
     */
    @androidx.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static androidx.core.content.res.ComplexColorCompat inflate(@androidx.annotation.NonNull android.content.res.Resources r8, @androidx.annotation.ColorRes int r9, @androidx.annotation.Nullable android.content.res.Resources.Theme r10) {
        /*
            r0 = 0
            android.content.res.XmlResourceParser r9 = r8.getXml(r9)     // Catch: java.lang.Exception -> L7f
            android.util.AttributeSet r1 = android.util.Xml.asAttributeSet(r9)     // Catch: java.lang.Exception -> L7f
        L9:
            int r2 = r9.next()     // Catch: java.lang.Exception -> L7f
            r3 = 2
            r4 = 1
            if (r2 == r3) goto L13
            if (r2 != r4) goto L9
        L13:
            if (r2 != r3) goto L77
            java.lang.String r2 = r9.getName()     // Catch: java.lang.Exception -> L7f
            r3 = -1
            int r5 = r2.hashCode()     // Catch: java.lang.Exception -> L7f
            r6 = 89650992(0x557f730, float:1.01546526E-35)
            r7 = 0
            if (r5 == r6) goto L34
            r6 = 1191572447(0x4705f3df, float:34291.87)
            if (r5 == r6) goto L2a
            goto L3d
        L2a:
            java.lang.String r5 = "selector"
            boolean r5 = r2.equals(r5)     // Catch: java.lang.Exception -> L7f
            if (r5 == 0) goto L3d
            r3 = 0
            goto L3d
        L34:
            java.lang.String r5 = "gradient"
            boolean r5 = r2.equals(r5)     // Catch: java.lang.Exception -> L7f
            if (r5 == 0) goto L3d
            r3 = 1
        L3d:
            if (r3 == 0) goto L69
            if (r3 != r4) goto L4b
            android.graphics.Shader r8 = androidx.core.content.res.GradientColorInflaterCompat.createFromXmlInner(r8, r9, r1, r10)     // Catch: java.lang.Exception -> L7f
            androidx.core.content.res.ComplexColorCompat r9 = new androidx.core.content.res.ComplexColorCompat     // Catch: java.lang.Exception -> L7f
            r9.<init>(r8, r0, r7)     // Catch: java.lang.Exception -> L7f
            return r9
        L4b:
            org.xmlpull.v1.XmlPullParserException r8 = new org.xmlpull.v1.XmlPullParserException     // Catch: java.lang.Exception -> L7f
            java.lang.StringBuilder r10 = new java.lang.StringBuilder     // Catch: java.lang.Exception -> L7f
            r10.<init>()     // Catch: java.lang.Exception -> L7f
            java.lang.String r9 = r9.getPositionDescription()     // Catch: java.lang.Exception -> L7f
            r10.append(r9)     // Catch: java.lang.Exception -> L7f
            java.lang.String r9 = ": unsupported complex color tag "
            r10.append(r9)     // Catch: java.lang.Exception -> L7f
            r10.append(r2)     // Catch: java.lang.Exception -> L7f
            java.lang.String r9 = r10.toString()     // Catch: java.lang.Exception -> L7f
            r8.<init>(r9)     // Catch: java.lang.Exception -> L7f
            throw r8     // Catch: java.lang.Exception -> L7f
        L69:
            android.content.res.ColorStateList r8 = androidx.core.content.res.ColorStateListInflaterCompat.createFromXmlInner(r8, r9, r1, r10)     // Catch: java.lang.Exception -> L7f
            androidx.core.content.res.ComplexColorCompat r9 = new androidx.core.content.res.ComplexColorCompat     // Catch: java.lang.Exception -> L7f
            int r10 = r8.getDefaultColor()     // Catch: java.lang.Exception -> L7f
            r9.<init>(r0, r8, r10)     // Catch: java.lang.Exception -> L7f
            return r9
        L77:
            org.xmlpull.v1.XmlPullParserException r8 = new org.xmlpull.v1.XmlPullParserException     // Catch: java.lang.Exception -> L7f
            java.lang.String r9 = "No start tag found"
            r8.<init>(r9)     // Catch: java.lang.Exception -> L7f
            throw r8     // Catch: java.lang.Exception -> L7f
        L7f:
            r8 = move-exception
            java.lang.String r9 = "ComplexColorCompat"
            java.lang.String r10 = "Failed to inflate ComplexColor."
            android.util.Log.e(r9, r10, r8)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.content.res.ComplexColorCompat.inflate(android.content.res.Resources, int, android.content.res.Resources$Theme):androidx.core.content.res.ComplexColorCompat");
    }
}
