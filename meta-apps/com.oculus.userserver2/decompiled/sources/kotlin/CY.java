package kotlin;

import androidx.fragment.app.Fragment;

/* loaded from: classes.dex */
public class CY implements Runnable {
    public static final String __redex_internal_original_name = "Fragment$1";
    public final /* synthetic */ Fragment A00;

    public CY(Fragment fragment) {
        this.A00 = fragment;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Fragment fragment = this.A00;
        if (fragment.A0C != null) {
            Fragment.A01(fragment);
        }
    }
}
