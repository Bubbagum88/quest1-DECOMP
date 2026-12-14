package X;

import android.R;
import android.content.Context;
import android.content.res.ColorStateList;
import android.content.res.Resources;
import android.graphics.drawable.ColorDrawable;
import android.graphics.drawable.Drawable;
import android.graphics.drawable.RippleDrawable;
import android.util.TypedValue;
import com.facebook.react.bridge.ReadableMap;

/* renamed from: X.0dK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05560dK {
    public static final TypedValue A00 = new TypedValue();

    public static Drawable A00(Context context, ReadableMap readableMap) {
        int color;
        Drawable rippleDrawable;
        String string = readableMap.getString("type");
        if ("ThemeAttrAndroid".equals(string)) {
            String string2 = readableMap.getString("attribute");
            if (string2 == null) {
                C06270ep.A00("Expected object to not be null!");
            }
            int identifier = "selectableItemBackground".equals(string2) ? R.attr.selectableItemBackground : "selectableItemBackgroundBorderless".equals(string2) ? R.attr.selectableItemBackgroundBorderless : context.getResources().getIdentifier(string2, "attr", "android");
            Resources.Theme theme = context.getTheme();
            TypedValue typedValue = A00;
            if (!theme.resolveAttribute(identifier, typedValue, true)) {
                StringBuilder A0h = AnonymousClass000.A0h("Attribute ");
                A0h.append(string2);
                A0h.append(" with id ");
                A0h.append(identifier);
                throw new C0QY(AnonymousClass000.A0P(" couldn't be resolved into a drawable", A0h));
            }
            rippleDrawable = context.getResources().getDrawable(typedValue.resourceId, context.getTheme());
        } else {
            if (!"RippleAndroid".equals(string)) {
                throw C000200j.A00("Invalid type for android drawable: ", string);
            }
            if (!readableMap.hasKey("color") || readableMap.isNull("color")) {
                Resources.Theme theme2 = context.getTheme();
                TypedValue typedValue2 = A00;
                if (!theme2.resolveAttribute(R.attr.colorControlHighlight, typedValue2, true)) {
                    throw new C0QY("Attribute colorControlHighlight couldn't be resolved into a drawable");
                }
                color = context.getResources().getColor(typedValue2.resourceId);
            } else {
                color = readableMap.getInt("color");
            }
            rippleDrawable = new RippleDrawable(new ColorStateList(new int[][]{new int[0]}, new int[]{color}), null, (readableMap.hasKey("borderless") && !readableMap.isNull("borderless") && readableMap.getBoolean("borderless")) ? null : new ColorDrawable(-1));
        }
        if (readableMap.hasKey("rippleRadius") && (rippleDrawable instanceof RippleDrawable)) {
            ((RippleDrawable) rippleDrawable).setRadius((int) C0C2.A01((float) readableMap.getDouble("rippleRadius")));
        }
        return rippleDrawable;
    }
}
