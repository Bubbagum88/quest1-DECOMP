package kotlin;

import android.content.Context;
import android.content.DialogInterface;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.view.ContextThemeWrapper;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import android.widget.ListAdapter;
import android.widget.ListView;
import android.widget.TextView;
import androidx.annotation.VisibleForTesting;
import androidx.appcompat.app.AlertController$RecycleListView;

@VisibleForTesting
/* renamed from: X.4Vg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public class DialogInterfaceOnClickListenerC16794Vg implements C4WG, DialogInterface.OnClickListener {

    @VisibleForTesting
    public DialogInterfaceC16774Ve A00;
    public CharSequence A01;
    public ListAdapter A02;
    public final /* synthetic */ C4VZ A03;

    @Override // kotlin.C4WG
    public final Drawable A2v() {
        return null;
    }

    @Override // kotlin.C4WG
    public final int A3V() {
        return 0;
    }

    @Override // kotlin.C4WG
    public final int A4j() {
        return 0;
    }

    public DialogInterfaceOnClickListenerC16794Vg(C4VZ c4vz) {
        this.A03 = c4vz;
    }

    @Override // kotlin.C4WG
    public final CharSequence A3U() {
        return this.A01;
    }

    @Override // kotlin.C4WG
    public final boolean A5O() {
        DialogInterfaceC16774Ve dialogInterfaceC16774Ve = this.A00;
        if (dialogInterfaceC16774Ve != null) {
            return dialogInterfaceC16774Ve.isShowing();
        }
        return false;
    }

    @Override // kotlin.C4WG
    public final void A8U(ListAdapter listAdapter) {
        this.A02 = listAdapter;
    }

    @Override // kotlin.C4WG
    public final void A8V(Drawable drawable) {
        Log.e("AppCompatSpinner", "Cannot set popup background for MODE_DIALOG, ignoring");
    }

    @Override // kotlin.C4WG
    public final void A8i(int i) {
        Log.e("AppCompatSpinner", "Cannot set horizontal offset for MODE_DIALOG, ignoring");
    }

    @Override // kotlin.C4WG
    public final void A8j(int i) {
        Log.e("AppCompatSpinner", "Cannot set horizontal (original) offset for MODE_DIALOG, ignoring");
    }

    @Override // kotlin.C4WG
    public final void A8s(CharSequence charSequence) {
        this.A01 = charSequence;
    }

    @Override // kotlin.C4WG
    public final void A98(int i) {
        Log.e("AppCompatSpinner", "Cannot set vertical offset for MODE_DIALOG, ignoring");
    }

    @Override // kotlin.C4WG
    public final void A9G(int i, int i2) {
        if (this.A02 != null) {
            C4VZ c4vz = this.A03;
            Context context = c4vz.A04;
            int A01 = DialogInterfaceC16774Ve.A01(context, 0);
            C4W9 c4w9 = new C4W9(new ContextThemeWrapper(context, DialogInterfaceC16774Ve.A01(context, A01)));
            CharSequence charSequence = this.A01;
            if (charSequence != null) {
                c4w9.A06 = charSequence;
            }
            ListAdapter listAdapter = this.A02;
            int selectedItemPosition = c4vz.getSelectedItemPosition();
            c4w9.A05 = listAdapter;
            c4w9.A01 = this;
            c4w9.A00 = selectedItemPosition;
            c4w9.A07 = true;
            Context context2 = c4w9.A08;
            DialogInterfaceC16774Ve dialogInterfaceC16774Ve = new DialogInterfaceC16774Ve(context2, A01);
            C16804Vh c16804Vh = dialogInterfaceC16774Ve.A00;
            View view = c4w9.A04;
            if (view != null) {
                c16804Vh.A07 = view;
            } else {
                CharSequence charSequence2 = c4w9.A06;
                if (charSequence2 != null) {
                    c16804Vh.A0H = charSequence2;
                    TextView textView = c16804Vh.A0F;
                    if (textView != null) {
                        textView.setText(charSequence2);
                    }
                }
                Drawable drawable = c4w9.A03;
                if (drawable != null) {
                    c16804Vh.A06 = drawable;
                    ImageView imageView = c16804Vh.A0B;
                    if (imageView != null) {
                        imageView.setVisibility(0);
                        c16804Vh.A0B.setImageDrawable(drawable);
                    }
                }
            }
            if (c4w9.A05 != null) {
                AlertController$RecycleListView alertController$RecycleListView = (AlertController$RecycleListView) c4w9.A09.inflate(c16804Vh.A04, (ViewGroup) null);
                int i3 = c4w9.A07 ? c16804Vh.A05 : c16804Vh.A03;
                ListAdapter listAdapter2 = c4w9.A05;
                if (listAdapter2 == null) {
                    listAdapter2 = new C4XK(context2, i3);
                }
                c16804Vh.A0C = listAdapter2;
                c16804Vh.A02 = c4w9.A00;
                if (c4w9.A01 != null) {
                    alertController$RecycleListView.setOnItemClickListener(new C4WK(c4w9, c16804Vh));
                }
                if (c4w9.A07) {
                    alertController$RecycleListView.setChoiceMode(1);
                }
                c16804Vh.A0D = alertController$RecycleListView;
            }
            dialogInterfaceC16774Ve.setCancelable(true);
            dialogInterfaceC16774Ve.setCanceledOnTouchOutside(true);
            dialogInterfaceC16774Ve.setOnCancelListener(null);
            dialogInterfaceC16774Ve.setOnDismissListener(null);
            DialogInterface.OnKeyListener onKeyListener = c4w9.A02;
            if (onKeyListener != null) {
                dialogInterfaceC16774Ve.setOnKeyListener(onKeyListener);
            }
            this.A00 = dialogInterfaceC16774Ve;
            ListView listView = c16804Vh.A0D;
            listView.setTextDirection(i);
            listView.setTextAlignment(i2);
            this.A00.show();
        }
    }

    @Override // kotlin.C4WG
    public final void dismiss() {
        DialogInterfaceC16774Ve dialogInterfaceC16774Ve = this.A00;
        if (dialogInterfaceC16774Ve != null) {
            dialogInterfaceC16774Ve.dismiss();
            this.A00 = null;
        }
    }

    @Override // android.content.DialogInterface.OnClickListener
    public final void onClick(DialogInterface dialogInterface, int i) {
        C4VZ c4vz = this.A03;
        c4vz.setSelection(i);
        if (c4vz.getOnItemClickListener() != null) {
            c4vz.performItemClick(null, i, this.A02.getItemId(i));
        }
        dismiss();
    }
}
