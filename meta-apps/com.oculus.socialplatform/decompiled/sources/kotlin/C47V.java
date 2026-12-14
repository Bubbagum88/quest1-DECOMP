package kotlin;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.RectF;
import android.widget.TextView;
import androidx.annotation.NonNull;
import java.lang.reflect.Field;
import java.lang.reflect.Method;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.47V, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C47V {
    public final Context A06;

    @NonNull
    public final TextView A07;
    public static final RectF A0A = new RectF();

    @SuppressLint({"BanConcurrentHashMap"})
    public static ConcurrentHashMap<String, Method> A09 = new ConcurrentHashMap<>();

    @SuppressLint({"BanConcurrentHashMap"})
    public static ConcurrentHashMap<String, Field> A08 = new ConcurrentHashMap<>();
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
            ArrayList A0m = AnonymousClass001.A0m();
            int i = 0;
            do {
                int i2 = iArr[i];
                if (i2 > 0 && Collections.binarySearch(A0m, Integer.valueOf(i2)) < 0) {
                    A0m.add(Integer.valueOf(i2));
                }
                i++;
            } while (i < length);
            if (length != A0m.size()) {
                int size = A0m.size();
                int[] iArr2 = new int[size];
                for (int i3 = 0; i3 < size; i3++) {
                    iArr2[i3] = C1Gc.A07(A0m.get(i3));
                }
                return iArr2;
            }
        }
        return iArr;
    }

    public C47V(@NonNull TextView textView) {
        this.A07 = textView;
        this.A06 = textView.getContext();
    }
}
