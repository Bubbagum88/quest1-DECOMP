package X;

import android.app.Activity;
import android.app.Fragment;
import android.app.FragmentManager;
import android.os.Bundle;
import androidx.lifecycle.ReportFragment$LifecycleCallbacks;

/* renamed from: X.0Ba, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ba extends Fragment {
    /* JADX WARN: Multi-variable type inference failed */
    public static void A01(Activity activity, C0BK c0bk) {
        if (activity instanceof C0BO) {
            C0BM A2i = ((C0BO) activity).A2i();
            if (A2i instanceof C0QH) {
                ((C0QH) A2i).A05(c0bk);
            }
        }
    }

    public static void A00(Activity activity) {
        ReportFragment$LifecycleCallbacks.registerIn(activity);
        FragmentManager fragmentManager = activity.getFragmentManager();
        if (fragmentManager.findFragmentByTag("androidx.lifecycle.LifecycleDispatcher.report_fragment_tag") == null) {
            fragmentManager.beginTransaction().add(new C0Ba(), "androidx.lifecycle.LifecycleDispatcher.report_fragment_tag").commit();
            fragmentManager.executePendingTransactions();
        }
    }

    @Override // android.app.Fragment
    public final void onDestroy() {
        super.onDestroy();
    }

    @Override // android.app.Fragment
    public final void onResume() {
        super.onResume();
    }

    @Override // android.app.Fragment
    public final void onStart() {
        super.onStart();
    }

    @Override // android.app.Fragment
    public final void onActivityCreated(Bundle bundle) {
        super.onActivityCreated(bundle);
    }
}
