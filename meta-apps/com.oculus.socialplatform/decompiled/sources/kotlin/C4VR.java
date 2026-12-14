package kotlin;

import android.content.Context;
import android.view.MenuItem;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import androidx.appcompat.widget.ActionBarContextView;
import java.lang.ref.WeakReference;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4VR, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C4VR extends C4W8 implements C4Uj {
    public Context A00;
    public C4X3 A01;
    public C4UZ A02;
    public ActionBarContextView A03;
    public WeakReference<View> A04;
    public boolean A05;

    @Override // kotlin.C4Uj
    public final boolean A6M(@NonNull MenuItem menuItem, @NonNull C4UZ c4uz) {
        return this.A01.A5l(menuItem, this);
    }

    public C4VR(Context context, C4X3 c4x3, ActionBarContextView actionBarContextView) {
        this.A00 = context;
        this.A03 = actionBarContextView;
        this.A01 = c4x3;
        C4UZ c4uz = new C4UZ(actionBarContextView.getContext());
        c4uz.A00 = 1;
        this.A02 = c4uz;
        c4uz.A0B(this);
    }

    @Override // kotlin.C4Uj
    public final void A6N(@NonNull C4UZ c4uz) {
        A02();
        C4VT c4vt = ((AbstractC16754Vc) this.A03).A01;
        if (c4vt != null) {
            c4vt.A02();
        }
    }
}
