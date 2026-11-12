package X;

import android.content.Context;
import android.view.View;

/* renamed from: X.2J7, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2J7 implements View.OnFocusChangeListener {
    public View.OnFocusChangeListener A00;

    @Override // android.view.View.OnFocusChangeListener
    public final void onFocusChange(View view, boolean z) {
        View.OnFocusChangeListener onFocusChangeListener = this.A00;
        if (onFocusChangeListener != null) {
            onFocusChangeListener.onFocusChange(view, z);
        }
        Context context = view.getContext();
        int iA00 = C1HA.A00(context);
        if (iA00 == -1 || !(context instanceof C1H9)) {
            return;
        }
        AnonymousClass208 anonymousClass208A04 = C1HA.A04((C1H7) context);
        int id = view.getId();
        anonymousClass208A04.A42(z ? new C2M6(iA00, id) : new C2M5(iA00, id));
    }
}
