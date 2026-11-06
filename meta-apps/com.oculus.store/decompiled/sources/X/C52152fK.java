package X;

import android.view.View;
import android.widget.PopupWindow;
import androidx.appcompat.widget.ActionBarContextView;

/* renamed from: X.2fK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C52152fK extends C2RT {
    public final int $t;
    public final Object A00;

    public C52152fK(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // X.C2Q9
    public final void ADG() {
        View view;
        C2FA c2fa;
        switch (this.$t) {
            case 0:
                c2fa = ((C2IA) this.A00).A00;
                break;
            case 1:
                c2fa = (C2FA) this.A00;
                break;
            case 2:
                C2FA c2fa2 = ((C45622Hb) this.A00).A01;
                c2fa2.A0L.setVisibility(8);
                PopupWindow popupWindow = c2fa2.A0B;
                if (popupWindow != null) {
                    popupWindow.dismiss();
                } else {
                    AnonymousClass003.A0s(c2fa2);
                }
                ActionBarContextView actionBarContextView = c2fa2.A0L;
                actionBarContextView.removeAllViews();
                actionBarContextView.A04 = null;
                actionBarContextView.A06 = null;
                actionBarContextView.A05 = null;
                View view2 = actionBarContextView.A03;
                if (view2 != null) {
                    view2.setOnClickListener(null);
                }
                c2fa2.A0N.A01(null);
                c2fa2.A0N = null;
                c2fa2.A09.requestApplyInsets();
                return;
            case 3:
                C45982Iu c45982Iu = (C45982Iu) this.A00;
                if (!c45982Iu.A01 || (view = c45982Iu.A00) == null) {
                    throw AnonymousClass000.A0a("setVisibility");
                }
                view.setTranslationY(0.0f);
                throw AnonymousClass000.A0a("setTranslationY");
            default:
                throw AnonymousClass000.A0a("requestLayout");
        }
        c2fa.A0L.setAlpha(1.0f);
        c2fa.A0N.A01(null);
        c2fa.A0N = null;
    }
}
