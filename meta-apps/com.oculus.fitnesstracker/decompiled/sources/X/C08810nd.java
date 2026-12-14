package X;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;

/* renamed from: X.0nd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08810nd {
    public static Drawable A00(Context context, TypedArray typedArray, int i) {
        int resourceId = typedArray.getResourceId(i, 0);
        if (resourceId == 0) {
            return null;
        }
        return context.getDrawable(resourceId);
    }

    public static C15e A01(TypedArray typedArray, int i) {
        switch (typedArray.getInt(i, -2)) {
            case -1:
                return null;
            case 0:
                return C15e.A08;
            case 1:
                return C15e.A06;
            case 2:
                return C15e.A04;
            case 3:
                return C15e.A05;
            case 4:
                return C15e.A00;
            case 5:
                return C15e.A02;
            case 6:
                return C15e.A01;
            case 7:
                return C15e.A0A;
            case 8:
                return C15e.A03;
            default:
                throw AnonymousClass001.A0I("XML attribute not specified!");
        }
    }
}
