package X;

import androidx.recyclerview.widget.RecyclerView;
import java.util.List;

/* renamed from: X.03w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C005503w {
    public final float[] A00;
    public final int[] A01;

    public C005503w(List list, List list2) {
        int size = list.size();
        this.A01 = new int[size];
        this.A00 = new float[size];
        for (int i = 0; i < size; i++) {
            this.A01[i] = ((Integer) list.get(i)).intValue();
            this.A00[i] = ((Float) list2.get(i)).floatValue();
        }
    }

    public C005503w(int i, int i2, int i3) {
        this.A01 = new int[]{i, i2, i3};
        this.A00 = new float[]{RecyclerView.DECELERATION_RATE, 0.5f, 1.0f};
    }

    public C005503w(int i, int i2) {
        this.A01 = new int[]{i, i2};
        this.A00 = new float[]{RecyclerView.DECELERATION_RATE, 1.0f};
    }
}
