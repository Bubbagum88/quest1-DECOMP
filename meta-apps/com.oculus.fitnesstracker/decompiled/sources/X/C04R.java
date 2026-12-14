package X;

import com.facebook.react.uimanager.BaseViewManager;
import java.util.List;

/* renamed from: X.04R, reason: invalid class name */
/* loaded from: classes.dex */
public final class C04R {
    public final float[] A00;
    public final int[] A01;

    public C04R(List list, List list2) {
        int size = list.size();
        this.A01 = new int[size];
        this.A00 = new float[size];
        for (int i = 0; i < size; i++) {
            this.A01[i] = AnonymousClass000.A06(list.get(i));
            this.A00[i] = ((Number) list2.get(i)).floatValue();
        }
    }

    public C04R(int i, int i2, int i3) {
        this.A01 = new int[]{i, i2, i3};
        this.A00 = new float[]{BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 0.5f, 1.0f};
    }

    public C04R(int i, int i2) {
        this.A01 = new int[]{i, i2};
        this.A00 = new float[]{BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 1.0f};
    }
}
