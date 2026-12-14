package androidx.core.content.res;

import X.C00170Hu;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.content.res.TypedArray;
import android.util.AttributeSet;
import android.util.Log;
import android.util.TypedValue;
import android.util.Xml;
import org.xmlpull.v1.XmlPullParser;
import org.xmlpull.v1.XmlPullParserException;

/* loaded from: classes.dex */
public final class ColorStateListInflaterCompat {
    public static final ThreadLocal sTempTypedValue = new ThreadLocal();

    /* JADX WARN: Code restructure failed: missing block: B:4:0x000a, code lost:
    
        if (r6 > 100.0f) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static int modulateColorAlpha(int r4, float r5, float r6) {
        /*
            r0 = 0
            int r0 = (r6 > r0 ? 1 : (r6 == r0 ? 0 : -1))
            if (r0 < 0) goto Lc
            r0 = 1120403456(0x42c80000, float:100.0)
            int r0 = (r6 > r0 ? 1 : (r6 == r0 ? 0 : -1))
            r3 = 1
            if (r0 <= 0) goto Ld
        Lc:
            r3 = 0
        Ld:
            r0 = 1065353216(0x3f800000, float:1.0)
            int r0 = (r5 > r0 ? 1 : (r5 == r0 ? 0 : -1))
            if (r0 != 0) goto L16
            if (r3 != 0) goto L16
            return r4
        L16:
            int r0 = android.graphics.Color.alpha(r4)
            float r1 = (float) r0
            float r1 = r1 * r5
            r0 = 1056964608(0x3f000000, float:0.5)
            float r1 = r1 + r0
            int r2 = (int) r1
            r1 = 0
            r0 = 255(0xff, float:3.57E-43)
            if (r2 >= r1) goto L3e
            r2 = 0
        L26:
            if (r3 == 0) goto L36
            androidx.core.content.res.ViewingConditions r0 = androidx.core.content.res.ViewingConditions.DEFAULT
            androidx.core.content.res.CamColor r0 = androidx.core.content.res.CamColor.fromColorInViewingConditions(r4, r0)
            float r1 = r0.mHue
            float r0 = r0.mChroma
            int r4 = androidx.core.content.res.CamColor.toColor(r1, r0, r6)
        L36:
            r0 = 16777215(0xffffff, float:2.3509886E-38)
            r4 = r4 & r0
            int r0 = r2 << 24
            r4 = r4 | r0
            return r4
        L3e:
            if (r2 <= r0) goto L26
            r2 = 255(0xff, float:3.57E-43)
            goto L26
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.content.res.ColorStateListInflaterCompat.modulateColorAlpha(int, float, float):int");
    }

    public static TypedValue getTypedValue() {
        ThreadLocal threadLocal = sTempTypedValue;
        TypedValue typedValue = (TypedValue) threadLocal.get();
        if (typedValue != null) {
            return typedValue;
        }
        TypedValue typedValue2 = new TypedValue();
        threadLocal.set(typedValue2);
        return typedValue2;
    }

    public static TypedArray obtainAttributes(Resources resources, Resources.Theme theme, AttributeSet attributeSet, int[] iArr) {
        return theme == null ? resources.obtainAttributes(attributeSet, iArr) : theme.obtainStyledAttributes(attributeSet, iArr, 0, 0);
    }

    public static ColorStateList createFromXml(Resources resources, XmlPullParser xmlPullParser, Resources.Theme theme) {
        int next;
        AttributeSet asAttributeSet = Xml.asAttributeSet(xmlPullParser);
        do {
            next = xmlPullParser.next();
            if (next == 2) {
                return createFromXmlInner(resources, xmlPullParser, asAttributeSet, theme);
            }
        } while (next != 1);
        throw new XmlPullParserException("No start tag found");
    }

    public static ColorStateList createFromXmlInner(Resources resources, XmlPullParser xmlPullParser, AttributeSet attributeSet, Resources.Theme theme) {
        String name = xmlPullParser.getName();
        if (name.equals("selector")) {
            return inflate(resources, xmlPullParser, attributeSet, theme);
        }
        throw new XmlPullParserException(C00170Hu.A0B(xmlPullParser.getPositionDescription(), ": invalid color state list tag ", name));
    }

    /* JADX WARN: Code restructure failed: missing block: B:33:0x007b, code lost:
    
        if (r4.hasValue(2) == false) goto L29;
     */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0076  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x008f  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static android.content.res.ColorStateList inflate(android.content.res.Resources r17, org.xmlpull.v1.XmlPullParser r18, android.util.AttributeSet r19, android.content.res.Resources.Theme r20) {
        /*
            int r0 = r18.getDepth()
            r11 = 1
            int r10 = r0 + 1
            r0 = 20
            int[][] r3 = new int[r0][]
            int[] r8 = new int[r0]
            r7 = 0
        Le:
            int r4 = r18.next()
            if (r4 == r11) goto Ld3
            int r2 = r18.getDepth()
            if (r2 >= r10) goto L1d
            r0 = 3
            if (r4 == r0) goto Ld3
        L1d:
            r1 = 2
            if (r4 != r1) goto Le
            if (r2 > r10) goto Le
            java.lang.String r2 = r18.getName()
            java.lang.String r0 = "item"
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto Le
            int[] r0 = androidx.core.R.styleable.ColorStateListItem
            r9 = r17
            r13 = r19
            r6 = r20
            android.content.res.TypedArray r4 = obtainAttributes(r9, r6, r13, r0)
            r12 = 0
            r0 = -1
            int r5 = r4.getResourceId(r12, r0)
            r2 = -65281(0xffffffffffff00ff, float:NaN)
            if (r5 == r0) goto L58
            boolean r0 = isColorInt(r9, r5)
            if (r0 != 0) goto L58
            android.content.res.XmlResourceParser r0 = r9.getXml(r5)     // Catch: java.lang.Exception -> L5d
            android.content.res.ColorStateList r0 = createFromXml(r9, r0, r6)     // Catch: java.lang.Exception -> L5d
            int r9 = r0.getDefaultColor()     // Catch: java.lang.Exception -> L5d
            goto L61
        L58:
            int r9 = r4.getColor(r12, r2)
            goto L61
        L5d:
            int r9 = r4.getColor(r12, r2)
        L61:
            r6 = 1065353216(0x3f800000, float:1.0)
            boolean r0 = r4.hasValue(r11)
            if (r0 == 0) goto Lb6
            r0 = 1
        L6a:
            float r6 = r4.getFloat(r0, r6)
        L6e:
            boolean r0 = androidx.core.os.BuildCompat.isAtLeastS()
            r2 = -1082130432(0xffffffffbf800000, float:-1.0)
            if (r0 == 0) goto L7d
            boolean r1 = r4.hasValue(r1)
            r0 = 2
            if (r1 != 0) goto L7e
        L7d:
            r0 = 4
        L7e:
            float r14 = r4.getFloat(r0, r2)
            r4.recycle()
            int r15 = r13.getAttributeCount()
            int[] r5 = new int[r15]
            r4 = 0
            r2 = 0
        L8d:
            if (r4 >= r15) goto Lbf
            int r1 = r13.getAttributeNameResource(r4)
            r0 = 16843173(0x10101a5, float:2.3694738E-38)
            if (r1 == r0) goto Lb3
            r0 = 16843551(0x101031f, float:2.3695797E-38)
            if (r1 == r0) goto Lb3
            r0 = 2130903040(0x7f030000, float:1.7412887E38)
            if (r1 == r0) goto Lb3
            r0 = 2130903056(0x7f030010, float:1.741292E38)
            if (r1 == r0) goto Lb3
            int r16 = r2 + 1
            boolean r0 = r13.getAttributeBooleanValue(r4, r12)
            if (r0 != 0) goto Laf
            int r1 = -r1
        Laf:
            r5[r2] = r1
            r2 = r16
        Lb3:
            int r4 = r4 + 1
            goto L8d
        Lb6:
            r0 = 3
            boolean r0 = r4.hasValue(r0)
            if (r0 == 0) goto L6e
            r0 = 3
            goto L6a
        Lbf:
            int[] r1 = android.util.StateSet.trimStateSet(r5, r2)
            int r0 = modulateColorAlpha(r9, r6, r14)
            int[] r8 = androidx.core.content.res.GrowingArrayUtils.append(r8, r7, r0)
            java.lang.Object[] r3 = androidx.core.content.res.GrowingArrayUtils.append(r3, r7, r1)
            int r7 = r7 + 1
            goto Le
        Ld3:
            int[] r2 = new int[r7]
            int[][] r1 = new int[r7][]
            r0 = 0
            java.lang.System.arraycopy(r8, r0, r2, r0, r7)
            java.lang.System.arraycopy(r3, r0, r1, r0, r7)
            android.content.res.ColorStateList r0 = new android.content.res.ColorStateList
            r0.<init>(r1, r2)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.core.content.res.ColorStateListInflaterCompat.inflate(android.content.res.Resources, org.xmlpull.v1.XmlPullParser, android.util.AttributeSet, android.content.res.Resources$Theme):android.content.res.ColorStateList");
    }

    public static boolean isColorInt(Resources resources, int i) {
        TypedValue typedValue = getTypedValue();
        resources.getValue(i, typedValue, true);
        int i2 = typedValue.type;
        return i2 >= 28 && i2 <= 31;
    }

    public static ColorStateList inflate(Resources resources, int i, Resources.Theme theme) {
        try {
            return createFromXml(resources, resources.getXml(i), theme);
        } catch (Exception e) {
            Log.e("CSLCompat", "Failed to inflate ColorStateList.", e);
            return null;
        }
    }
}
