package kotlin;

import android.app.Activity;
import android.app.Fragment;
import android.app.FragmentManager;
import android.os.Build;
import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.lifecycle.ReportFragment$LifecycleCallbacks;

@RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
/* loaded from: classes.dex */
public final class EC extends Fragment {
    public static void A00(Activity activity) {
        if (Build.VERSION.SDK_INT >= 29) {
            ReportFragment$LifecycleCallbacks.registerIn(activity);
        }
        FragmentManager fragmentManager = activity.getFragmentManager();
        if (fragmentManager.findFragmentByTag("androidx.lifecycle.LifecycleDispatcher.report_fragment_tag") == null) {
            fragmentManager.beginTransaction().add(new EC(), "androidx.lifecycle.LifecycleDispatcher.report_fragment_tag").commit();
            fragmentManager.executePendingTransactions();
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static void A01(@NonNull Activity activity, @NonNull EnumC0071Dw enumC0071Dw) {
        if (activity instanceof E0) {
            AbstractC0073Dy lifecycle = ((E0) activity).getLifecycle();
            if (lifecycle instanceof C0096Kb) {
                ((C0096Kb) lifecycle).A06(enumC0071Dw);
            }
        }
    }

    private void A02(@NonNull EnumC0071Dw enumC0071Dw) {
        if (Build.VERSION.SDK_INT < 29) {
            A01(getActivity(), enumC0071Dw);
        }
    }

    @Override // android.app.Fragment
    public final void onActivityCreated(Bundle bundle) {
        super.onActivityCreated(bundle);
        A02(EnumC0071Dw.ON_CREATE);
    }

    @Override // android.app.Fragment
    public final void onDestroy() {
        super.onDestroy();
        A02(EnumC0071Dw.ON_DESTROY);
    }

    @Override // android.app.Fragment
    public final void onPause() {
        super.onPause();
        A02(EnumC0071Dw.ON_PAUSE);
    }

    @Override // android.app.Fragment
    public final void onResume() {
        super.onResume();
        A02(EnumC0071Dw.ON_RESUME);
    }

    @Override // android.app.Fragment
    public final void onStart() {
        super.onStart();
        A02(EnumC0071Dw.ON_START);
    }

    @Override // android.app.Fragment
    public final void onStop() {
        super.onStop();
        A02(EnumC0071Dw.ON_STOP);
    }
}
