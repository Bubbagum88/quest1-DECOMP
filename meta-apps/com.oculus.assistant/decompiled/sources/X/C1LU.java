package X;

import android.util.Log;
import android.view.animation.Interpolator;
import androidx.recyclerview.widget.RecyclerView;

/* renamed from: X.1LU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1LU {
    public int A04 = -1;
    public boolean A06 = false;
    public int A00 = 0;
    public int A02 = 0;
    public int A03 = 0;
    public int A01 = RecyclerView.UNDEFINED_DURATION;
    public Interpolator A05 = null;

    public final void A00(RecyclerView recyclerView) {
        String str;
        int i = this.A04;
        if (i < 0) {
            if (!this.A06) {
                this.A00 = 0;
                return;
            }
            Interpolator interpolator = this.A05;
            if (interpolator == null || this.A01 >= 1) {
                int i2 = this.A01;
                if (i2 >= 1) {
                    recyclerView.mViewFlinger.A02(this.A02, this.A03, interpolator, i2);
                    int i3 = this.A00 + 1;
                    this.A00 = i3;
                    if (i3 > 10) {
                        Log.e(RecyclerView.TAG, "Smooth Scroll action is being updated too frequently. Make sure you are not changing it unless necessary");
                    }
                } else {
                    str = "Scroll duration must be a positive number";
                }
            } else {
                str = "If you provide an interpolator, you must set a positive duration";
            }
            throw AnonymousClass000.A0A(str);
        }
        this.A04 = -1;
        recyclerView.jumpToPositionForSmoothScroller(i);
        this.A06 = false;
    }
}
