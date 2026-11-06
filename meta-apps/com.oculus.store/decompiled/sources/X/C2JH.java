package X;

import android.R;
import android.view.View;

/* renamed from: X.2JH, reason: invalid class name */
/* loaded from: classes.dex */
public class C2JH extends AbstractC47682Qr {
    public final View A00;

    public C2JH(View view) {
        this.A00 = view;
    }

    @Override // X.AbstractC47682Qr
    public void A01() {
        View view = this.A00;
        if (view != null) {
            AnonymousClass003.A0K(view).hideSoftInputFromWindow(view.getWindowToken(), 0);
        }
    }

    @Override // X.AbstractC47682Qr
    public void A02() {
        final View viewFindFocus = this.A00;
        if (viewFindFocus != null) {
            if (viewFindFocus.isInEditMode() || viewFindFocus.onCheckIsTextEditor()) {
                viewFindFocus.requestFocus();
            } else {
                viewFindFocus = viewFindFocus.getRootView().findFocus();
                if (viewFindFocus == null && (viewFindFocus = viewFindFocus.getRootView().findViewById(R.id.content)) == null) {
                    return;
                }
            }
            if (viewFindFocus.hasWindowFocus()) {
                viewFindFocus.post(new Runnable() { // from class: X.2Ls
                    public static final String __redex_internal_original_name = "SoftwareKeyboardControllerCompat$Impl20$$ExternalSyntheticLambda0";

                    @Override // java.lang.Runnable
                    public final void run() {
                        View view = viewFindFocus;
                        AnonymousClass003.A0K(view).showSoftInput(view, 0);
                    }
                });
            }
        }
    }
}
