package kotlin;

import android.os.Bundle;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.fragment.app.FragmentActivity;

/* loaded from: classes.dex */
public class LJ implements InterfaceC0086Fh {
    public final /* synthetic */ FragmentActivity A00;

    public LJ(FragmentActivity fragmentActivity) {
        this.A00 = fragmentActivity;
    }

    @Override // kotlin.InterfaceC0086Fh
    @NonNull
    public final Bundle A2g() {
        Bundle bundle = new Bundle();
        FragmentActivity fragmentActivity = this.A00;
        fragmentActivity.markFragmentsCreated();
        fragmentActivity.mFragmentLifecycleRegistry.A06(EnumC0071Dw.ON_STOP);
        Parcelable A0F = AbstractC0052Ck.A00(fragmentActivity).A0F();
        if (A0F != null) {
            bundle.putParcelable(FragmentActivity.FRAGMENTS_TAG, A0F);
        }
        return bundle;
    }
}
