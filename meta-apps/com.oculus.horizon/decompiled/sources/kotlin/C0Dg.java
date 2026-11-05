package kotlin;

import android.view.View;
import java.util.ArrayList;

/* renamed from: X.0Dg, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Dg {
    public static final C0WX A01;
    public static final int[] A02 = {0, 3, 0, 1, 5, 4, 7, 6, 9, 8, 10};
    public static final C0WX A00 = new C0WX();

    static {
        C0WX c0wx;
        try {
            c0wx = (C0WX) Class.forName("androidx.transition.FragmentTransitionSupport").getDeclaredConstructor(new Class[0]).newInstance(new Object[0]);
        } catch (Exception unused) {
            c0wx = null;
        }
        A01 = c0wx;
    }

    public static void A00(ArrayList<View> arrayList, int i) {
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                return;
            } else {
                arrayList.get(size).setVisibility(i);
            }
        }
    }
}
