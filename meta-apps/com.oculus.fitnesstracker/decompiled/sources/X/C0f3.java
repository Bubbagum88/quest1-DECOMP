package X;

import android.content.Context;
import android.content.res.Resources;
import android.util.TypedValue;
import android.view.View;
import com.facebook.react.bridge.ReadableArray;
import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.0f3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0f3 {
    public static Integer A02(Context context, String str) {
        if (str != null && !str.isEmpty()) {
            boolean startsWith = str.startsWith("@");
            boolean startsWith2 = str.startsWith("?");
            String substring = str.substring(1);
            try {
                if (startsWith) {
                    String[] split = substring.split(":");
                    String packageName = context.getPackageName();
                    if (split.length > 1) {
                        packageName = split[0];
                        substring = split[1];
                    }
                    String[] split2 = substring.split("/");
                    String str2 = split2[0];
                    return Integer.valueOf(context.getResources().getColor(context.getResources().getIdentifier(split2[1], str2, packageName), context.getTheme()));
                }
                if (startsWith2) {
                    String replaceAll = substring.replaceAll("attr/", "");
                    String[] split3 = replaceAll.split(":");
                    String packageName2 = context.getPackageName();
                    if (split3.length > 1) {
                        packageName2 = split3[0];
                        replaceAll = split3[1];
                    }
                    int identifier = context.getResources().getIdentifier(replaceAll, "attr", packageName2);
                    TypedValue typedValue = new TypedValue();
                    if (context.getTheme().resolveAttribute(identifier, typedValue, true)) {
                        return Integer.valueOf(typedValue.data);
                    }
                    throw new Resources.NotFoundException();
                }
            } catch (Resources.NotFoundException unused) {
            }
        }
        return null;
    }

    public static Integer A01(Context context, Object obj) {
        if (obj == null) {
            return null;
        }
        if (obj instanceof Double) {
            return Integer.valueOf(AnonymousClass000.A06(obj));
        }
        if (context == null) {
            throw AnonymousClass001.A0I("Context may not be null.");
        }
        if (!(obj instanceof ReadableMap)) {
            throw new C06390fE("ColorValue: the value must be a number or Object.");
        }
        ReadableArray array = ((ReadableMap) obj).getArray("resource_paths");
        if (array == null) {
            throw new C06390fE("ColorValue: The `resource_paths` must be an array of color resource path strings.");
        }
        for (int i = 0; i < array.size(); i++) {
            Integer A02 = A02(context, array.getString(i));
            if (A02 != null) {
                return A02;
            }
        }
        throw new C06390fE("ColorValue: None of the paths in the `resource_paths` array resolved to a color resource.");
    }

    public static int A00(View view, Object obj) {
        return A01(view.getContext(), obj).intValue();
    }

    public static Integer A03(View view, Object obj) {
        return A01(view.getContext(), obj);
    }
}
