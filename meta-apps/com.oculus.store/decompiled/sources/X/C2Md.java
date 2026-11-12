package X;

import android.app.Activity;
import android.app.Fragment;
import android.os.Build;
import android.os.Bundle;

/* renamed from: X.2Md, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2Md extends Fragment {
    public C2SP A00;

    private final void A00(EnumC35161lp enumC35161lp) {
        if (Build.VERSION.SDK_INT < 29) {
            Activity activity = getActivity();
            C12060fs.A0L(activity);
            AbstractC46692Ma.A01(activity, enumC35161lp);
        }
    }

    @Override // android.app.Fragment
    public final void onActivityCreated(Bundle bundle) {
        super.onActivityCreated(bundle);
        A00(EnumC35161lp.ON_CREATE);
    }

    @Override // android.app.Fragment
    public final void onDestroy() {
        super.onDestroy();
        A00(EnumC35161lp.ON_DESTROY);
        this.A00 = null;
    }

    @Override // android.app.Fragment
    public final void onPause() {
        super.onPause();
        A00(EnumC35161lp.ON_PAUSE);
    }

    @Override // android.app.Fragment
    public final void onResume() {
        super.onResume();
        C2SP c2sp = this.A00;
        if (c2sp != null) {
            ((C2PH) c2sp).A00.A00();
        }
        A00(EnumC35161lp.ON_RESUME);
    }

    @Override // android.app.Fragment
    public final void onStart() {
        super.onStart();
        C2SP c2sp = this.A00;
        if (c2sp != null) {
            C46702Mc c46702Mc = ((C2PH) c2sp).A00;
            int i = c46702Mc.A01 + 1;
            c46702Mc.A01 = i;
            if (i == 1 && c46702Mc.A04) {
                c46702Mc.A05.A06(EnumC35161lp.ON_START);
                c46702Mc.A04 = false;
            }
        }
        A00(EnumC35161lp.ON_START);
    }

    @Override // android.app.Fragment
    public final void onStop() {
        super.onStop();
        A00(EnumC35161lp.ON_STOP);
    }
}
