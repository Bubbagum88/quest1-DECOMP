package kotlin;

import android.content.Context;
import android.os.Bundle;
import android.os.Parcelable;
import androidx.annotation.NonNull;
import androidx.fragment.app.FragmentActivity;

/* loaded from: classes.dex */
public class LI implements InterfaceC00081b {
    public final /* synthetic */ FragmentActivity A00;

    public LI(FragmentActivity fragmentActivity) {
        this.A00 = fragmentActivity;
    }

    @Override // kotlin.InterfaceC00081b
    public final void A1p(@NonNull Context context) {
        FragmentActivity fragmentActivity = this.A00;
        LH<?> lh = fragmentActivity.mFragments.A00;
        lh.A03.A0S(null, lh, lh);
        Bundle A00 = fragmentActivity.mSavedStateRegistryController.A01.A00(FragmentActivity.FRAGMENTS_TAG);
        if (A00 != null) {
            Parcelable parcelable = A00.getParcelable(FragmentActivity.FRAGMENTS_TAG);
            LH<?> lh2 = fragmentActivity.mFragments.A00;
            if (!(lh2 instanceof EJ)) {
                throw AnonymousClass00.A0A("Your FragmentHostCallback must implement ViewModelStoreOwner to call restoreSaveState(). Call restoreAllState()  if you're still using retainNestedNonConfig().");
            }
            lh2.A03.A0O(parcelable);
        }
    }
}
