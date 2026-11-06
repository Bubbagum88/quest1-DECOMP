package X;

import android.content.Context;
import android.view.View;
import com.oculus.ocui.view.button.OCButton;

/* renamed from: X.2fe, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ViewOnClickListenerC52312fe implements View.OnClickListener {
    public final int $t;
    public final Object A00;

    public ViewOnClickListenerC52312fe(Object obj, int i) {
        this.$t = i;
        this.A00 = obj;
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        switch (this.$t) {
            case 0:
                C2GJ c2gj = (C2GJ) this.A00;
                AnonymousClass001.A11(c2gj.A05, c2gj.A0K, 1);
                break;
            case 1:
                View view2 = (View) this.A00;
                Context context = view2.getContext();
                C12060fs.A0Y(context, "null cannot be cast to non-null type com.facebook.react.bridge.ReactContext");
                C1HA.A04((C1H7) context).A42(new C2Ns(C1HA.A00(context), view2.getId()));
                break;
            default:
                OCButton oCButton = (OCButton) this.A00;
                if (!oCButton.A05) {
                    Context context2 = oCButton.getContext();
                    C12060fs.A0P(context2, 0);
                    AbstractC25331Ii.A00(context2, EnumC25321Ih.A09.audioName);
                    View.OnClickListener onClickListener = oCButton.A01;
                    if (onClickListener != null) {
                        onClickListener.onClick(view);
                        break;
                    }
                }
                break;
        }
    }
}
