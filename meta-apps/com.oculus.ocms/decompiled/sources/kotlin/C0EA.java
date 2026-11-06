package kotlin;

import android.app.Activity;
import android.app.Fragment;
import android.app.FragmentManager;
import android.os.Build;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.lifecycle.ReportFragment$LifecycleCallbacks;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0EA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0EA extends Fragment {
    public static void A00(Activity activity) {
        if (Build.VERSION.SDK_INT >= 29) {
            ReportFragment$LifecycleCallbacks.registerIn(activity);
        }
        FragmentManager fragmentManager = activity.getFragmentManager();
        if (fragmentManager.findFragmentByTag("androidx.lifecycle.LifecycleDispatcher.report_fragment_tag") == null) {
            fragmentManager.beginTransaction().add(new C0EA(), "androidx.lifecycle.LifecycleDispatcher.report_fragment_tag").commit();
            fragmentManager.executePendingTransactions();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A01(@NonNull Activity activity, @NonNull C0Du c0Du) {
        if (activity instanceof InterfaceC01020Dy) {
            AbstractC01000Dw lifecycle = ((InterfaceC01020Dy) activity).getLifecycle();
            if (lifecycle instanceof C0VW) {
                ((C0VW) lifecycle).A06(c0Du);
            }
        }
    }

    private void A02(@NonNull C0Du c0Du) {
        if (Build.VERSION.SDK_INT < 29) {
            A01(getActivity(), c0Du);
        }
    }

    @Override // android.app.Fragment
    public final void onActivityCreated(Bundle bundle) {
        super.onActivityCreated(bundle);
        A02(C0Du.ON_CREATE);
    }

    @Override // android.app.Fragment
    public final void onDestroy() {
        super.onDestroy();
        A02(C0Du.ON_DESTROY);
    }

    @Override // android.app.Fragment
    public final void onPause() {
        super.onPause();
        A02(C0Du.ON_PAUSE);
    }

    @Override // android.app.Fragment
    public final void onResume() {
        super.onResume();
        A02(C0Du.ON_RESUME);
    }

    @Override // android.app.Fragment
    public final void onStart() {
        super.onStart();
        A02(C0Du.ON_START);
    }

    @Override // android.app.Fragment
    public final void onStop() {
        super.onStop();
        A02(C0Du.ON_STOP);
    }
}
