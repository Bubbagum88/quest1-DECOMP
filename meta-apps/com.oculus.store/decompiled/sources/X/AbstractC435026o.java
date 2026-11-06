package X;

import android.graphics.BlendMode;
import android.graphics.BlendModeColorFilter;
import android.graphics.ColorMatrix;
import android.graphics.ColorMatrixColorFilter;
import android.graphics.RenderEffect;
import android.graphics.Shader;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import java.util.Map;

/* renamed from: X.26o, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC435026o {
    public static final float A00(float f) {
        float fA01 = AbstractC46112Ji.A01(f);
        if (fA01 > 0.5f) {
            return (fA01 - 0.5f) / 0.57735f;
        }
        return 0.0f;
    }

    public static final ColorMatrix A01(float f) {
        float f2 = 255.0f * ((-(f / 2.0f)) + 0.5f);
        float[] fArr = new float[20];
        fArr[0] = f;
        fArr[1] = 0.0f;
        fArr[2] = 0.0f;
        fArr[3] = 0.0f;
        AnonymousClass003.A1H(fArr, f2, 0.0f, f);
        A08(fArr, f2, f);
        fArr[18] = 1.0f;
        fArr[19] = 0.0f;
        return new ColorMatrix(fArr);
    }

    public static final ColorMatrix A02(float f) {
        float f2 = 1.0f - f;
        float f3 = 0.7152f - (f2 * 0.7152f);
        float f4 = 0.0722f - (f2 * 0.0722f);
        float f5 = 0.2126f - (f2 * 0.2126f);
        float[] fArr = new float[20];
        fArr[0] = (0.7874f * f2) + 0.2126f;
        fArr[1] = f3;
        fArr[2] = f4;
        fArr[3] = 0.0f;
        AnonymousClass003.A1H(fArr, 0.0f, f5, (0.2848f * f2) + 0.7152f);
        fArr[7] = f4;
        A09(fArr, f5, f3, (f2 * 0.9278f) + 0.0722f);
        return new ColorMatrix(fArr);
    }

    public static final ColorMatrix A03(float f) {
        double radians = Math.toRadians(f);
        float fCos = (float) Math.cos(radians);
        float fSin = (float) Math.sin(radians);
        float f2 = 0.715f - (fCos * 0.715f);
        float f3 = fSin * 0.715f;
        float f4 = 0.072f - (fCos * 0.072f);
        float f5 = 0.213f - (fCos * 0.213f);
        float[] fArr = new float[20];
        fArr[0] = ((fCos * 0.787f) + 0.213f) - (fSin * 0.213f);
        fArr[1] = f2 - f3;
        fArr[2] = (fSin * 0.928f) + f4;
        fArr[3] = 0.0f;
        AnonymousClass003.A1H(fArr, 0.0f, (0.143f * fSin) + f5, (0.285f * fCos) + 0.715f + (0.14f * fSin));
        fArr[7] = f4 - (0.283f * fSin);
        A09(fArr, f5 - (0.787f * fSin), f2 + f3, (fCos * 0.928f) + 0.072f + (fSin * 0.072f));
        return new ColorMatrix(fArr);
    }

    public static final ColorMatrix A04(float f) {
        float f2 = 1.0f - (2.0f * f);
        float f3 = f * 255.0f;
        float[] fArr = new float[20];
        fArr[0] = f2;
        fArr[1] = 0.0f;
        fArr[2] = 0.0f;
        fArr[3] = 0.0f;
        AnonymousClass003.A1H(fArr, f3, 0.0f, f2);
        A08(fArr, f3, f2);
        fArr[18] = 1.0f;
        fArr[19] = 0.0f;
        return new ColorMatrix(fArr);
    }

    public static final ColorMatrix A05(float f) {
        float f2 = 1.0f - f;
        float[] fArr = new float[20];
        fArr[0] = (0.607f * f2) + 0.393f;
        fArr[1] = 0.769f - (f2 * 0.769f);
        fArr[2] = 0.189f - (f2 * 0.189f);
        fArr[3] = 0.0f;
        AnonymousClass003.A1H(fArr, 0.0f, 0.349f - (f2 * 0.349f), (0.314f * f2) + 0.686f);
        fArr[7] = 0.168f - (f2 * 0.168f);
        A09(fArr, 0.272f - (f2 * 0.272f), 0.534f - (f2 * 0.534f), (f2 * 0.869f) + 0.131f);
        return new ColorMatrix(fArr);
    }

    public static final ColorMatrixColorFilter A06(ReadableArray readableArray) {
        ColorMatrix colorMatrix;
        ColorMatrix colorMatrix2 = new ColorMatrix();
        int size = readableArray.size();
        for (int i = 0; i < size; i++) {
            ReadableMap map = readableArray.getMap(i);
            if (map == null) {
                throw AnonymousClass001.A0W();
            }
            Map.Entry entryA0x = AnonymousClass001.A0x(map.getEntryIterator());
            String strA0m = AnonymousClass001.A0m(entryA0x);
            Object value = entryA0x.getValue();
            C12060fs.A0Y(value, "null cannot be cast to non-null type kotlin.Double");
            float fA00 = (float) AnonymousClass001.A00(value);
            switch (strA0m.hashCode()) {
                case -2114203985:
                    if (!strA0m.equals("saturate")) {
                        throw AbstractC10410d4.A01("Invalid color matrix filter: ", strA0m);
                    }
                    colorMatrix = new ColorMatrix();
                    colorMatrix.setSaturation(fA00);
                    break;
                case -1267206133:
                    if (!AnonymousClass000.A1Z(strA0m)) {
                        throw AbstractC10410d4.A01("Invalid color matrix filter: ", strA0m);
                    }
                    colorMatrix = new ColorMatrix();
                    colorMatrix.setScale(1.0f, 1.0f, 1.0f, fA00);
                    break;
                case -1183703082:
                    if (!strA0m.equals("invert")) {
                        throw AbstractC10410d4.A01("Invalid color matrix filter: ", strA0m);
                    }
                    colorMatrix = A04(fA00);
                    break;
                case -905411385:
                    if (!strA0m.equals("grayscale")) {
                        throw AbstractC10410d4.A01("Invalid color matrix filter: ", strA0m);
                    }
                    colorMatrix = A02(fA00);
                    break;
                case -566947070:
                    if (!strA0m.equals("contrast")) {
                        throw AbstractC10410d4.A01("Invalid color matrix filter: ", strA0m);
                    }
                    colorMatrix = A01(fA00);
                    break;
                case 109324790:
                    if (!strA0m.equals("sepia")) {
                        throw AbstractC10410d4.A01("Invalid color matrix filter: ", strA0m);
                    }
                    colorMatrix = A05(fA00);
                    break;
                case 648162385:
                    if (!strA0m.equals("brightness")) {
                        throw AbstractC10410d4.A01("Invalid color matrix filter: ", strA0m);
                    }
                    colorMatrix = new ColorMatrix();
                    colorMatrix.setScale(fA00, fA00, fA00, 1.0f);
                    break;
                case 650888307:
                    if (!strA0m.equals("hueRotate")) {
                        throw AbstractC10410d4.A01("Invalid color matrix filter: ", strA0m);
                    }
                    colorMatrix = A03(fA00);
                    break;
                default:
                    throw AbstractC10410d4.A01("Invalid color matrix filter: ", strA0m);
            }
            colorMatrix2.preConcat(colorMatrix);
        }
        return new ColorMatrixColorFilter(colorMatrix2);
    }

    public static final RenderEffect A07(ReadableArray readableArray) {
        ColorMatrix colorMatrix;
        ColorMatrixColorFilter colorMatrixColorFilter;
        RenderEffect renderEffectCreateOffsetEffect;
        RenderEffect renderEffectCreateOffsetEffect2;
        RenderEffect renderEffectCreateBlurEffect = null;
        int size = readableArray.size();
        for (int i = 0; i < size; i++) {
            ReadableMap map = readableArray.getMap(i);
            if (map == null) {
                throw new IllegalStateException("Required value was null.");
            }
            Map.Entry<String, Object> next = map.getEntryIterator().next();
            String key = next.getKey();
            switch (key.hashCode()) {
                case -2114203985:
                    if (!key.equals("saturate")) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid filter name: ", key));
                    }
                    Object value = next.getValue();
                    C12060fs.A0Y(value, "null cannot be cast to non-null type kotlin.Double");
                    float fDoubleValue = (float) ((Number) value).doubleValue();
                    colorMatrix = new ColorMatrix();
                    colorMatrix.setSaturation(fDoubleValue);
                    break;
                case -1267206133:
                    if (!key.equals("opacity")) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid filter name: ", key));
                    }
                    Object value2 = next.getValue();
                    C12060fs.A0Y(value2, "null cannot be cast to non-null type kotlin.Double");
                    float fDoubleValue2 = (float) ((Number) value2).doubleValue();
                    colorMatrix = new ColorMatrix();
                    colorMatrix.setScale(1.0f, 1.0f, 1.0f, fDoubleValue2);
                    break;
                case -1183703082:
                    if (!key.equals("invert")) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid filter name: ", key));
                    }
                    Object value3 = next.getValue();
                    C12060fs.A0Y(value3, "null cannot be cast to non-null type kotlin.Double");
                    colorMatrix = A04((float) ((Number) value3).doubleValue());
                    break;
                case -905411385:
                    if (!key.equals("grayscale")) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid filter name: ", key));
                    }
                    Object value4 = next.getValue();
                    C12060fs.A0Y(value4, "null cannot be cast to non-null type kotlin.Double");
                    colorMatrix = A02((float) ((Number) value4).doubleValue());
                    break;
                case -566947070:
                    if (!key.equals("contrast")) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid filter name: ", key));
                    }
                    Object value5 = next.getValue();
                    C12060fs.A0Y(value5, "null cannot be cast to non-null type kotlin.Double");
                    colorMatrix = A01((float) ((Number) value5).doubleValue());
                    break;
                case 3027047:
                    if (!key.equals("blur")) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid filter name: ", key));
                    }
                    Object value6 = next.getValue();
                    C12060fs.A0Y(value6, "null cannot be cast to non-null type kotlin.Double");
                    float fDoubleValue3 = (float) ((Number) value6).doubleValue();
                    if (fDoubleValue3 <= 0.5d) {
                        renderEffectCreateBlurEffect = null;
                        continue;
                    } else {
                        float fA00 = A00(fDoubleValue3);
                        Shader.TileMode tileMode = Shader.TileMode.DECAL;
                        renderEffectCreateBlurEffect = renderEffectCreateBlurEffect == null ? RenderEffect.createBlurEffect(fA00, fA00, tileMode) : RenderEffect.createBlurEffect(fA00, fA00, renderEffectCreateBlurEffect, tileMode);
                    }
                case 109324790:
                    if (!key.equals("sepia")) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid filter name: ", key));
                    }
                    Object value7 = next.getValue();
                    C12060fs.A0Y(value7, "null cannot be cast to non-null type kotlin.Double");
                    colorMatrix = A05((float) ((Number) value7).doubleValue());
                    break;
                case 648162385:
                    if (!key.equals("brightness")) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid filter name: ", key));
                    }
                    Object value8 = next.getValue();
                    C12060fs.A0Y(value8, "null cannot be cast to non-null type kotlin.Double");
                    float fDoubleValue4 = (float) ((Number) value8).doubleValue();
                    colorMatrix = new ColorMatrix();
                    colorMatrix.setScale(fDoubleValue4, fDoubleValue4, fDoubleValue4, 1.0f);
                    break;
                case 650888307:
                    if (!key.equals("hueRotate")) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid filter name: ", key));
                    }
                    Object value9 = next.getValue();
                    C12060fs.A0Y(value9, "null cannot be cast to non-null type kotlin.Double");
                    colorMatrix = A03((float) ((Number) value9).doubleValue());
                    break;
                case 906978543:
                    if (!key.equals("dropShadow")) {
                        throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid filter name: ", key));
                    }
                    Object value10 = next.getValue();
                    C12060fs.A0Y(value10, "null cannot be cast to non-null type com.facebook.react.bridge.ReadableMap");
                    ReadableMap readableMap = (ReadableMap) value10;
                    C12060fs.A0P(readableMap, 0);
                    float fA01 = AbstractC46112Ji.A01((float) readableMap.getDouble("offsetX"));
                    float fA012 = AbstractC46112Ji.A01((float) readableMap.getDouble("offsetY"));
                    int i2 = readableMap.hasKey("color") ? readableMap.getInt("color") : -16777216;
                    float fA002 = readableMap.hasKey("standardDeviation") ? A00((float) readableMap.getDouble("standardDeviation")) : 0.0f;
                    if (renderEffectCreateBlurEffect == null) {
                        renderEffectCreateOffsetEffect = RenderEffect.createOffsetEffect(0.0f, 0.0f);
                        C12060fs.A0L(renderEffectCreateOffsetEffect);
                        renderEffectCreateOffsetEffect2 = RenderEffect.createOffsetEffect(fA01, fA012);
                    } else {
                        renderEffectCreateOffsetEffect = RenderEffect.createOffsetEffect(0.0f, 0.0f, renderEffectCreateBlurEffect);
                        C12060fs.A0L(renderEffectCreateOffsetEffect);
                        renderEffectCreateOffsetEffect2 = RenderEffect.createOffsetEffect(fA01, fA012, renderEffectCreateBlurEffect);
                    }
                    C12060fs.A0L(renderEffectCreateOffsetEffect2);
                    RenderEffect renderEffectCreateColorFilterEffect = RenderEffect.createColorFilterEffect(new BlendModeColorFilter(i2, BlendMode.SRC_IN), renderEffectCreateOffsetEffect2);
                    C12060fs.A0L(renderEffectCreateColorFilterEffect);
                    RenderEffect renderEffectCreateBlurEffect2 = RenderEffect.createBlurEffect(fA002, fA002, renderEffectCreateColorFilterEffect, Shader.TileMode.DECAL);
                    C12060fs.A0L(renderEffectCreateBlurEffect2);
                    renderEffectCreateBlurEffect = RenderEffect.createBlendModeEffect(renderEffectCreateBlurEffect2, renderEffectCreateOffsetEffect, BlendMode.SRC_OVER);
                    C12060fs.A0L(renderEffectCreateBlurEffect);
                    continue;
                default:
                    throw new IllegalArgumentException(AbstractC10410d4.A0G("Invalid filter name: ", key));
            }
            if (renderEffectCreateBlurEffect == null) {
                colorMatrixColorFilter = new ColorMatrixColorFilter(colorMatrix);
                renderEffectCreateBlurEffect = RenderEffect.createColorFilterEffect(colorMatrixColorFilter);
            } else {
                colorMatrixColorFilter = new ColorMatrixColorFilter(colorMatrix);
                renderEffectCreateBlurEffect = RenderEffect.createColorFilterEffect(colorMatrixColorFilter, renderEffectCreateBlurEffect);
            }
            C12060fs.A0O(renderEffectCreateBlurEffect);
        }
        return renderEffectCreateBlurEffect;
    }

    public static void A08(float[] fArr, float f, float f2) {
        fArr[7] = 0.0f;
        fArr[8] = 0.0f;
        fArr[9] = f;
        fArr[10] = 0.0f;
        fArr[11] = 0.0f;
        fArr[12] = f2;
        fArr[13] = 0.0f;
        fArr[14] = f;
        fArr[15] = 0.0f;
        fArr[16] = 0.0f;
        fArr[17] = 0.0f;
    }

    public static void A09(float[] fArr, float f, float f2, float f3) {
        fArr[8] = 0.0f;
        fArr[9] = 0.0f;
        fArr[10] = f;
        fArr[11] = f2;
        fArr[12] = f3;
        fArr[13] = 0.0f;
        fArr[14] = 0.0f;
        fArr[15] = 0.0f;
        fArr[16] = 0.0f;
        fArr[17] = 0.0f;
        fArr[18] = 1.0f;
        fArr[19] = 0.0f;
    }

    public static final boolean A0A(ReadableArray readableArray) {
        if (readableArray.size() == 0) {
            return false;
        }
        int size = readableArray.size();
        for (int i = 0; i < size; i++) {
            ReadableMap map = readableArray.getMap(i);
            if (map == null) {
                throw new IllegalStateException("Required value was null.");
            }
            String key = map.getEntryIterator().next().getKey();
            if ("blur".equals(key) || "dropShadow".equals(key)) {
                return false;
            }
        }
        return true;
    }
}
