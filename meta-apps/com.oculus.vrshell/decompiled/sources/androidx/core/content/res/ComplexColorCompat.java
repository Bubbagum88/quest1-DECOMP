package androidx.core.content.res;

import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.content.res.XmlResourceParser;
import android.graphics.LinearGradient;
import android.graphics.RadialGradient;
import android.graphics.Shader;
import android.graphics.SweepGradient;
import android.util.AttributeSet;
import android.util.Log;
import android.util.Xml;
import androidx.core.R;
import androidx.core.content.res.GradientColorInflaterCompat;
import java.io.IOException;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public final class ComplexColorCompat {
    private int mColor;
    private final ColorStateList mColorStateList;
    private final Shader mShader;

    private ComplexColorCompat(Shader shader, ColorStateList colorStateList, int i) {
        this.mShader = shader;
        this.mColorStateList = colorStateList;
        this.mColor = i;
    }

    static ComplexColorCompat from(int i) {
        return new ComplexColorCompat(null, null, i);
    }

    public final Shader getShader() {
        return this.mShader;
    }

    public final int getColor() {
        return this.mColor;
    }

    public final void setColor(int i) {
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

    public static ComplexColorCompat inflate(Resources resources, int i, Resources.Theme theme) throws XmlPullParserException, Resources.NotFoundException, IOException {
        int next;
        Shader radialGradient;
        try {
            XmlResourceParser xml = resources.getXml(i);
            AttributeSet attributeSetAsAttributeSet = Xml.asAttributeSet(xml);
            do {
                next = xml.next();
                if (next == 2) {
                    break;
                }
            } while (next != 1);
            if (next != 2) {
                throw new XmlPullParserException("No start tag found");
            }
            String name = xml.getName();
            char c = 65535;
            int iHashCode = name.hashCode();
            if (iHashCode != 89650992) {
                if (iHashCode == 1191572447 && name.equals("selector")) {
                    c = 0;
                }
            } else if (name.equals("gradient")) {
                c = 1;
            }
            if (c == 0) {
                ColorStateList colorStateListCreateFromXmlInner = ColorStateListInflaterCompat.createFromXmlInner(resources, xml, attributeSetAsAttributeSet, theme);
                return new ComplexColorCompat(null, colorStateListCreateFromXmlInner, colorStateListCreateFromXmlInner.getDefaultColor());
            }
            if (c != 1) {
                throw new XmlPullParserException(xml.getPositionDescription() + ": unsupported complex color tag " + name);
            }
            String name2 = xml.getName();
            if (!name2.equals("gradient")) {
                throw new XmlPullParserException(xml.getPositionDescription() + ": invalid gradient color tag " + name2);
            }
            TypedArray typedArrayObtainAttributes = TypedArrayUtils.obtainAttributes(resources, theme, attributeSetAsAttributeSet, R.styleable.GradientColor);
            float namedFloat = TypedArrayUtils.getNamedFloat(typedArrayObtainAttributes, xml, "startX", R.styleable.GradientColor_android_startX, 0.0f);
            float namedFloat2 = TypedArrayUtils.getNamedFloat(typedArrayObtainAttributes, xml, "startY", R.styleable.GradientColor_android_startY, 0.0f);
            float namedFloat3 = TypedArrayUtils.getNamedFloat(typedArrayObtainAttributes, xml, "endX", R.styleable.GradientColor_android_endX, 0.0f);
            float namedFloat4 = TypedArrayUtils.getNamedFloat(typedArrayObtainAttributes, xml, "endY", R.styleable.GradientColor_android_endY, 0.0f);
            float namedFloat5 = TypedArrayUtils.getNamedFloat(typedArrayObtainAttributes, xml, "centerX", R.styleable.GradientColor_android_centerX, 0.0f);
            float namedFloat6 = TypedArrayUtils.getNamedFloat(typedArrayObtainAttributes, xml, "centerY", R.styleable.GradientColor_android_centerY, 0.0f);
            int namedInt = TypedArrayUtils.getNamedInt(typedArrayObtainAttributes, xml, "type", R.styleable.GradientColor_android_type, 0);
            int namedColor = TypedArrayUtils.getNamedColor(typedArrayObtainAttributes, xml, "startColor", R.styleable.GradientColor_android_startColor, 0);
            boolean zHasAttribute = TypedArrayUtils.hasAttribute(xml, "centerColor");
            int namedColor2 = TypedArrayUtils.getNamedColor(typedArrayObtainAttributes, xml, "centerColor", R.styleable.GradientColor_android_centerColor, 0);
            int namedColor3 = TypedArrayUtils.getNamedColor(typedArrayObtainAttributes, xml, "endColor", R.styleable.GradientColor_android_endColor, 0);
            int namedInt2 = TypedArrayUtils.getNamedInt(typedArrayObtainAttributes, xml, "tileMode", R.styleable.GradientColor_android_tileMode, 0);
            float namedFloat7 = TypedArrayUtils.getNamedFloat(typedArrayObtainAttributes, xml, "gradientRadius", R.styleable.GradientColor_android_gradientRadius, 0.0f);
            typedArrayObtainAttributes.recycle();
            GradientColorInflaterCompat.ColorStops colorStopsInflateChildElements = GradientColorInflaterCompat.inflateChildElements(resources, xml, attributeSetAsAttributeSet, theme);
            if (colorStopsInflateChildElements == null) {
                if (zHasAttribute) {
                    colorStopsInflateChildElements = new GradientColorInflaterCompat.ColorStops(namedColor, namedColor2, namedColor3);
                } else {
                    colorStopsInflateChildElements = new GradientColorInflaterCompat.ColorStops(namedColor, namedColor3);
                }
            }
            if (namedInt != 1) {
                if (namedInt == 2) {
                    radialGradient = new SweepGradient(namedFloat5, namedFloat6, colorStopsInflateChildElements.mColors, colorStopsInflateChildElements.mOffsets);
                } else {
                    radialGradient = new LinearGradient(namedFloat, namedFloat2, namedFloat3, namedFloat4, colorStopsInflateChildElements.mColors, colorStopsInflateChildElements.mOffsets, GradientColorInflaterCompat.parseTileMode(namedInt2));
                }
            } else {
                if (namedFloat7 <= 0.0f) {
                    throw new XmlPullParserException("<gradient> tag requires 'gradientRadius' attribute with radial type");
                }
                radialGradient = new RadialGradient(namedFloat5, namedFloat6, namedFloat7, colorStopsInflateChildElements.mColors, colorStopsInflateChildElements.mOffsets, GradientColorInflaterCompat.parseTileMode(namedInt2));
            }
            return new ComplexColorCompat(radialGradient, null, 0);
        } catch (Exception e) {
            Log.e("ComplexColorCompat", "Failed to inflate ComplexColor.", e);
            return null;
        }
    }
}
