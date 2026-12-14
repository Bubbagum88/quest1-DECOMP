package kotlin;

import android.content.res.Resources;
import android.content.res.TypedArray;
import android.util.Base64;
import androidx.annotation.ArrayRes;
import androidx.annotation.RestrictTo;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.06A, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06A {
    public static List<List<byte[]>> A00(Resources resources, @ArrayRes int i) {
        List<List<byte[]>> A0m;
        if (i == 0) {
            return Collections.emptyList();
        }
        TypedArray obtainTypedArray = resources.obtainTypedArray(i);
        try {
            if (obtainTypedArray.length() == 0) {
                A0m = Collections.emptyList();
            } else {
                A0m = AnonymousClass001.A0m();
                if (obtainTypedArray.getType(0) == 1) {
                    for (int i2 = 0; i2 < obtainTypedArray.length(); i2++) {
                        int resourceId = obtainTypedArray.getResourceId(i2, 0);
                        if (resourceId != 0) {
                            String[] stringArray = resources.getStringArray(resourceId);
                            ArrayList A0m2 = AnonymousClass001.A0m();
                            for (String str : stringArray) {
                                A0m2.add(Base64.decode(str, 0));
                            }
                            A0m.add(A0m2);
                        }
                    }
                } else {
                    String[] stringArray2 = resources.getStringArray(i);
                    ArrayList A0m3 = AnonymousClass001.A0m();
                    for (String str2 : stringArray2) {
                        A0m3.add(Base64.decode(str2, 0));
                    }
                    A0m.add(A0m3);
                }
            }
            return A0m;
        } finally {
            obtainTypedArray.recycle();
        }
    }
}
