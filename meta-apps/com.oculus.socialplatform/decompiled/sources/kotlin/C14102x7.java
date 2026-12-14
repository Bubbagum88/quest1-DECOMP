package kotlin;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.drawable.Drawable;
import javax.annotation.Nullable;

/* renamed from: X.2x7, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14102x7 {
    @Nullable
    public static Drawable A00(Context context, TypedArray typedArray, int i) {
        int resourceId = typedArray.getResourceId(i, 0);
        if (resourceId == 0) {
            return null;
        }
        return context.getDrawable(resourceId);
    }

    @Nullable
    public static C59X A01(TypedArray typedArray, int i) {
        switch (typedArray.getInt(i, -2)) {
            case -1:
                return null;
            case 0:
                return C59X.A08;
            case 1:
                return C59X.A06;
            case 2:
                return C59X.A04;
            case 3:
                return C59X.A05;
            case 4:
                return C59X.A00;
            case 5:
                return C59X.A02;
            case 6:
                return C59X.A01;
            case 7:
                return C59X.A0A;
            case 8:
                return C59X.A03;
            default:
                throw AnonymousClass002.A05("XML attribute not specified!");
        }
    }
}
