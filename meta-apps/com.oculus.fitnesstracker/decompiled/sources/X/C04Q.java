package X;

import android.content.res.Resources;
import android.content.res.TypedArray;
import android.util.Base64;
import java.util.ArrayList;
import java.util.Collections;
import java.util.List;

/* renamed from: X.04Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04Q {
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r7v0, types: [java.util.AbstractCollection, java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r7v1, types: [java.util.List] */
    /* JADX WARN: Type inference failed for: r7v2, types: [java.util.List] */
    public static List A00(Resources resources, int i) {
        ?? A0i;
        if (i == 0) {
            return Collections.emptyList();
        }
        TypedArray obtainTypedArray = resources.obtainTypedArray(i);
        try {
            if (obtainTypedArray.length() == 0) {
                A0i = Collections.emptyList();
            } else {
                A0i = AnonymousClass000.A0i();
                if (obtainTypedArray.getType(0) == 1) {
                    for (int i2 = 0; i2 < obtainTypedArray.length(); i2++) {
                        int resourceId = obtainTypedArray.getResourceId(i2, 0);
                        if (resourceId != 0) {
                            String[] stringArray = resources.getStringArray(resourceId);
                            ArrayList A0i2 = AnonymousClass000.A0i();
                            for (String str : stringArray) {
                                A0i2.add(Base64.decode(str, 0));
                            }
                            A0i.add(A0i2);
                        }
                    }
                } else {
                    String[] stringArray2 = resources.getStringArray(i);
                    ArrayList A0i3 = AnonymousClass000.A0i();
                    for (String str2 : stringArray2) {
                        A0i3.add(Base64.decode(str2, 0));
                    }
                    A0i.add(A0i3);
                }
            }
            return A0i;
        } finally {
            obtainTypedArray.recycle();
        }
    }
}
