package X;

import android.content.Context;
import android.graphics.RectF;
import android.widget.TextView;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.0o5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09060o5 {
    public final Context A06;
    public final TextView A07;
    public static final RectF A0A = new RectF();
    public static ConcurrentHashMap A09 = new ConcurrentHashMap();
    public static ConcurrentHashMap A08 = new ConcurrentHashMap();
    public int A03 = 0;
    public float A02 = -1.0f;
    public float A01 = -1.0f;
    public float A00 = -1.0f;
    public int[] A05 = new int[0];
    public boolean A04 = false;

    public static int[] A00(int[] iArr) {
        int length = iArr.length;
        if (length != 0) {
            Arrays.sort(iArr);
            ArrayList A0i = AnonymousClass000.A0i();
            int i = 0;
            do {
                int i2 = iArr[i];
                if (i2 > 0 && Collections.binarySearch(A0i, Integer.valueOf(i2)) < 0) {
                    C06920gn.A0v(A0i, i2);
                }
                i++;
            } while (i < length);
            if (length != A0i.size()) {
                int size = A0i.size();
                int[] iArr2 = new int[size];
                for (int i3 = 0; i3 < size; i3++) {
                    iArr2[i3] = AnonymousClass000.A06(A0i.get(i3));
                }
                return iArr2;
            }
        }
        return iArr;
    }

    public C09060o5(TextView textView) {
        this.A07 = textView;
        this.A06 = textView.getContext();
    }
}
