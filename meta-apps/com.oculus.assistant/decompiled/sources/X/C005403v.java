package X;

import android.content.res.Resources;
import android.content.res.TypedArray;
import android.util.Base64;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.03v, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C005403v {
    public static List A00(Resources resources, int i) {
        List A0R;
        if (i == 0) {
            return Collections.emptyList();
        }
        TypedArray obtainTypedArray = resources.obtainTypedArray(i);
        try {
            if (obtainTypedArray.length() == 0) {
                A0R = Collections.emptyList();
            } else {
                A0R = AnonymousClass000.A0R();
                if (obtainTypedArray.getType(0) == 1) {
                    for (int i2 = 0; i2 < obtainTypedArray.length(); i2++) {
                        int resourceId = obtainTypedArray.getResourceId(i2, 0);
                        if (resourceId != 0) {
                            String[] stringArray = resources.getStringArray(resourceId);
                            ArrayList A0R2 = AnonymousClass000.A0R();
                            for (String str : stringArray) {
                                A0R2.add(Base64.decode(str, 0));
                            }
                            A0R.add(A0R2);
                        }
                    }
                } else {
                    String[] stringArray2 = resources.getStringArray(i);
                    ArrayList A0R3 = AnonymousClass000.A0R();
                    for (String str2 : stringArray2) {
                        A0R3.add(Base64.decode(str2, 0));
                    }
                    A0R.add(A0R3);
                }
            }
            return A0R;
        } finally {
            obtainTypedArray.recycle();
        }
    }
}
