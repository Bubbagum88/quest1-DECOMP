package X;

import android.content.Context;
import android.content.res.Resources;
import android.graphics.Color;
import android.graphics.ColorSpace;
import android.util.TypedValue;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.List;

/* renamed from: X.1ts, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC39571ts {
    public static final int A00(Context context, Object obj, int i) {
        C12060fs.A0P(context, 1);
        try {
            Integer numA01 = A01(context, obj);
            if (numA01 != null) {
                i = numA01.intValue();
                return i;
            }
        } catch (C10140cX e) {
            AbstractC25841Lg.A09("ReactNative", "Error converting ColorValue", e, new Object[0]);
        }
        return i;
    }

    public static final Integer A01(Context context, Object obj) {
        int iIntValue;
        Color colorValueOf;
        int iArgb;
        C12060fs.A0P(context, 1);
        if (obj == null) {
            colorValueOf = null;
        } else {
            try {
                if (obj instanceof Double) {
                    iIntValue = (int) ((Number) obj).doubleValue();
                } else {
                    if (!(obj instanceof ReadableMap)) {
                        throw new C10140cX("ColorValue: the value must be a number or Object.");
                    }
                    ReadableMap readableMap = (ReadableMap) obj;
                    if (!readableMap.hasKey("space")) {
                        ReadableArray array = readableMap.getArray("resource_paths");
                        if (array == null) {
                            throw new C10140cX("ColorValue: The `resource_paths` must be an array of color resource path strings.");
                        }
                        int size = array.size();
                        for (int i = 0; i < size; i++) {
                            Integer numA02 = A02(context, array.getString(i));
                            if (numA02 != null) {
                                iIntValue = numA02.intValue();
                            }
                        }
                        C11300eX c11300eXA02 = AbstractC11350ec.A02(0, array.size());
                        ArrayList arrayList = new ArrayList(AbstractC03250Dx.A01(c11300eXA02, 10));
                        Iterator<Integer> it = c11300eXA02.iterator();
                        while (it.hasNext()) {
                            arrayList.add(array.getString(((C05310Mf) it).A00()));
                        }
                        AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0G("ColorValue: Failed to resolve resource paths: ", AbstractC11420ej.A0A(", ", "", "", arrayList, null)));
                        throw new C10140cX("ColorValue: None of the paths in the `resource_paths` array resolved to a color resource.");
                    }
                    ColorSpace colorSpace = ColorSpace.get("display-p3".equals(readableMap.getString("space")) ? ColorSpace.Named.DISPLAY_P3 : ColorSpace.Named.SRGB);
                    C12060fs.A0L(colorSpace);
                    colorValueOf = Color.valueOf(Color.pack((float) readableMap.getDouble("r"), (float) readableMap.getDouble("g"), (float) readableMap.getDouble("b"), (float) readableMap.getDouble("a"), colorSpace));
                }
                colorValueOf = Color.valueOf(iIntValue);
            } catch (C10140cX e) {
                AbstractC25841Lg.A09("ReactNative", "Error extracting color from WideGamut", e, new Object[0]);
            }
        }
        if (colorValueOf != null) {
            return Integer.valueOf(colorValueOf.toArgb());
        }
        if (obj == null) {
            return null;
        }
        if (obj instanceof Double) {
            iArgb = (int) ((Number) obj).doubleValue();
        } else {
            if (!(obj instanceof ReadableMap)) {
                throw new C10140cX("ColorValue: the value must be a number or Object.");
            }
            ReadableMap readableMap2 = (ReadableMap) obj;
            if (!readableMap2.hasKey("space")) {
                ReadableArray array2 = readableMap2.getArray("resource_paths");
                if (array2 == null) {
                    throw new C10140cX("ColorValue: The `resource_paths` must be an array of color resource path strings.");
                }
                int size2 = array2.size();
                for (int i2 = 0; i2 < size2; i2++) {
                    Integer numA022 = A02(context, array2.getString(i2));
                    if (numA022 != null) {
                        return numA022;
                    }
                }
                C11300eX c11300eXA022 = AbstractC11350ec.A02(0, array2.size());
                ArrayList arrayList2 = new ArrayList(AbstractC03250Dx.A01(c11300eXA022, 10));
                Iterator<Integer> it2 = c11300eXA022.iterator();
                while (it2.hasNext()) {
                    arrayList2.add(array2.getString(((C05310Mf) it2).A00()));
                }
                AbstractC25841Lg.A06("ReactNative", AbstractC10410d4.A0G("ColorValue: Failed to resolve resource paths: ", AbstractC11420ej.A0A(", ", "", "", arrayList2, null)));
                throw new C10140cX("ColorValue: None of the paths in the `resource_paths` array resolved to a color resource.");
            }
            iArgb = Color.argb((int) (((float) readableMap2.getDouble("a")) * 255.0f), (int) (((float) readableMap2.getDouble("r")) * 255.0f), (int) (((float) readableMap2.getDouble("g")) * 255.0f), (int) (((float) readableMap2.getDouble("b")) * 255.0f));
        }
        return Integer.valueOf(iArgb);
    }

    public static final Integer A02(Context context, String str) {
        if (str != null && str.length() != 0) {
            boolean zStartsWith = str.startsWith("@");
            boolean zStartsWith2 = str.startsWith("?");
            String strSubstring = str.substring(1);
            try {
                if (zStartsWith) {
                    List listA09 = AbstractC11310eY.A09(strSubstring, new String[]{":"});
                    String packageName = context.getPackageName();
                    if (listA09.size() > 1) {
                        packageName = (String) listA09.get(0);
                        strSubstring = (String) listA09.get(1);
                    }
                    List listA092 = AbstractC11310eY.A09(strSubstring, new String[]{"/"});
                    return Integer.valueOf(context.getResources().getColor(context.getResources().getIdentifier((String) listA092.get(1), (String) listA092.get(0), packageName), context.getTheme()));
                }
                if (zStartsWith2) {
                    String strA00 = AbstractC06730Ry.A00(strSubstring, "attr/", "");
                    List listA093 = AbstractC11310eY.A09(strA00, new String[]{":"});
                    String packageName2 = context.getPackageName();
                    if (listA093.size() > 1) {
                        packageName2 = (String) listA093.get(0);
                        strA00 = (String) listA093.get(1);
                    }
                    int identifier = context.getResources().getIdentifier(strA00, "attr", packageName2);
                    if (identifier == 0) {
                        identifier = context.getResources().getIdentifier(strA00, "attr", "android");
                    }
                    TypedValue typedValue = new TypedValue();
                    Resources.Theme theme = context.getTheme();
                    if (theme.resolveAttribute(identifier, typedValue, true)) {
                        return Integer.valueOf(typedValue.type == 3 ? context.getResources().getColor(typedValue.resourceId, theme) : typedValue.data);
                    }
                    throw new Resources.NotFoundException();
                }
            } catch (Resources.NotFoundException unused) {
            }
        }
        return null;
    }

    public static Integer A03(View view, Object obj) {
        return Integer.valueOf(A00(view.getContext(), obj, 0));
    }

    public static Integer A04(View view, Object obj) {
        return A01(view.getContext(), obj);
    }
}
