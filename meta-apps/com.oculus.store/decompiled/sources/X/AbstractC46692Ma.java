package X;

import android.app.Activity;
import android.app.FragmentManager;
import android.os.Build;

/* renamed from: X.2Ma, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC46692Ma {
    public static final void A00(Activity activity) {
        if (Build.VERSION.SDK_INT >= 29) {
            C2P7.A00(activity);
        }
        FragmentManager fragmentManager = activity.getFragmentManager();
        if (fragmentManager.findFragmentByTag("androidx.lifecycle.LifecycleDispatcher.report_fragment_tag") == null) {
            fragmentManager.beginTransaction().add(new C2Md(), "androidx.lifecycle.LifecycleDispatcher.report_fragment_tag").commit();
            fragmentManager.executePendingTransactions();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static final void A01(Activity activity, EnumC35161lp enumC35161lp) {
        C35141ln c35141lnA7y;
        if (!(activity instanceof C1JD) || (c35141lnA7y = ((C1JD) activity).A7y()) == null) {
            return;
        }
        c35141lnA7y.A06(enumC35161lp);
    }
}
