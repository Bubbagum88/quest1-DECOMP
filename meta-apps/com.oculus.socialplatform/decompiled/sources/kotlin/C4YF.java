package kotlin;

import android.animation.TimeInterpolator;
import android.animation.ValueAnimator;
import androidx.recyclerview.widget.RecyclerView;
import com.oculus.qplclient.Utils;
import java.util.ArrayList;
import java.util.List;

/* renamed from: X.4YF, reason: invalid class name */
/* loaded from: classes3.dex */
public final class C4YF extends C4YE {
    public static TimeInterpolator A0B;
    public ArrayList<C4Y1> A09 = AnonymousClass001.A0m();
    public ArrayList<C4Y1> A06 = AnonymousClass001.A0m();
    public ArrayList<C17274Yg> A08 = AnonymousClass001.A0m();
    public ArrayList<C4YU> A07 = AnonymousClass001.A0m();
    public ArrayList<ArrayList<C4Y1>> A01 = AnonymousClass001.A0m();
    public ArrayList<ArrayList<C17274Yg>> A05 = AnonymousClass001.A0m();
    public ArrayList<ArrayList<C4YU>> A03 = AnonymousClass001.A0m();
    public ArrayList<C4Y1> A00 = AnonymousClass001.A0m();
    public ArrayList<C4Y1> A04 = AnonymousClass001.A0m();
    public ArrayList<C4Y1> A0A = AnonymousClass001.A0m();
    public ArrayList<C4Y1> A02 = AnonymousClass001.A0m();

    public static void A01(C4YF c4yf, C4Y1 c4y1) {
        if (A0B == null) {
            A0B = new ValueAnimator().getInterpolator();
        }
        c4y1.itemView.animate().setInterpolator(A0B);
        c4yf.A07(c4y1);
    }

    public static boolean A04(C4YU c4yu, C4YF c4yf, C4Y1 c4y1) {
        if (c4yu.A04 == c4y1) {
            c4yu.A04 = null;
        } else {
            if (c4yu.A05 != c4y1) {
                return false;
            }
            c4yu.A05 = null;
        }
        c4y1.itemView.setAlpha(1.0f);
        c4y1.itemView.setTranslationX(Utils.MEMORY_PRESSURE_0);
        c4y1.itemView.setTranslationY(Utils.MEMORY_PRESSURE_0);
        c4yf.A08(c4y1);
        return true;
    }

    public static void A02(C4YF c4yf, C4Y1 c4y1, List list) {
        int size = list.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            }
            C4YU c4yu = (C4YU) list.get(size);
            if (A04(c4yu, c4yf, c4y1) && c4yu.A05 == null && c4yu.A04 == null) {
                list.remove(c4yu);
            }
        }
    }

    public static final void A03(List<C4Y1> list) {
        int size = list.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            } else {
                list.get(size).itemView.animate().cancel();
            }
        }
    }

    public final void A0C() {
        if (A09()) {
            return;
        }
        ArrayList<RecyclerView.ItemAnimator.ItemAnimatorFinishedListener> arrayList = super.A05;
        if (0 < arrayList.size()) {
            arrayList.get(0);
            throw AnonymousClass001.A0O("onAnimationsFinished");
        }
        arrayList.clear();
    }
}
