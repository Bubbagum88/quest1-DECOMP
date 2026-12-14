package kotlin;

import androidx.annotation.ColorInt;
import androidx.annotation.NonNull;
import com.oculus.qplclient.Utils;
import java.util.List;

/* renamed from: X.06B, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06B {
    public final float[] A00;
    public final int[] A01;

    public C06B(@NonNull List<Integer> list, @NonNull List<Float> list2) {
        int size = list.size();
        this.A01 = new int[size];
        this.A00 = new float[size];
        for (int i = 0; i < size; i++) {
            this.A01[i] = AnonymousClass001.A06(list, i);
            this.A00[i] = list2.get(i).floatValue();
        }
    }

    public C06B(@ColorInt int i, @ColorInt int i2, @ColorInt int i3) {
        this.A01 = new int[]{i, i2, i3};
        this.A00 = new float[]{Utils.MEMORY_PRESSURE_0, 0.5f, 1.0f};
    }

    public C06B(@ColorInt int i, @ColorInt int i2) {
        this.A01 = new int[]{i, i2};
        this.A00 = new float[]{Utils.MEMORY_PRESSURE_0, 1.0f};
    }
}
