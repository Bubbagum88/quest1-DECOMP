package X;

import android.content.Context;
import android.graphics.RectF;
import android.widget.TextView;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.2Ft, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Ft {
    public final Context A06;
    public final TextView A07;
    public static final RectF A09 = AnonymousClass000.A0H();
    public static ConcurrentHashMap<String, Method> A08 = AnonymousClass000.A10();
    public int A03 = 0;
    public float A02 = -1.0f;
    public float A01 = -1.0f;
    public float A00 = -1.0f;
    public int[] A05 = new int[0];
    public boolean A04 = false;

    public C2Ft(TextView textView) {
        this.A07 = textView;
        this.A06 = textView.getContext();
    }

    public static int[] A00(int[] iArr) {
        int length = iArr.length;
        if (length != 0) {
            Arrays.sort(iArr);
            ArrayList arrayListA0t = AnonymousClass000.A0t();
            int i = 0;
            do {
                int i2 = iArr[i];
                if (i2 > 0 && Collections.binarySearch(arrayListA0t, Integer.valueOf(i2)) < 0) {
                    AnonymousClass000.A1R(arrayListA0t, i2);
                }
                i++;
            } while (i < length);
            if (length != arrayListA0t.size()) {
                int size = arrayListA0t.size();
                int[] iArr2 = new int[size];
                for (int i3 = 0; i3 < size; i3++) {
                    iArr2[i3] = AnonymousClass002.A0J(arrayListA0t, i3);
                }
                return iArr2;
            }
        }
        return iArr;
    }
}
