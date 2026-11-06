package X;

import android.app.Activity;
import android.os.Handler;
import android.os.Looper;

/* renamed from: X.0t0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C18410t0 {
    public C2O1<? super Boolean, C2RN> A00;
    public boolean A01;
    public final Activity A02;
    public final Handler A03 = new Handler(Looper.getMainLooper());
    public final Runnable A04 = new Runnable() { // from class: X.0sz
        public static final String __redex_internal_original_name = "OCSplash$forceHideSplashRunnable$1";

        @Override // java.lang.Runnable
        public final void run() {
            C18410t0 c18410t0 = this.A00;
            if (c18410t0.A01) {
                c18410t0.A01 = false;
                C2O1<? super Boolean, C2RN> c2o1 = c18410t0.A00;
                if (c2o1 != null) {
                    c2o1.ABE(false);
                }
            }
        }
    };

    public C18410t0(Activity activity) {
        this.A02 = activity;
    }
}
