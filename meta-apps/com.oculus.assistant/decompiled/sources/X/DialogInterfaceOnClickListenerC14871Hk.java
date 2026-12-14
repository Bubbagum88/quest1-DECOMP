package X;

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
import androidx.appcompat.app.AlertController$RecycleListView;

/* renamed from: X.1Hk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class DialogInterfaceOnClickListenerC14871Hk implements C1II, DialogInterface.OnClickListener {
    public DialogInterfaceC14851Hi A00;
    public CharSequence A01;
    public ListAdapter A02;
    public final /* synthetic */ C1HT A03;

    @Override // X.C1II
    public final Drawable A2F() {
        return null;
    }

    @Override // X.C1II
    public final int A2a() {
        return 0;
    }

    @Override // X.C1II
    public final int A3I() {
        return 0;
    }

    public DialogInterfaceOnClickListenerC14871Hk(C1HT c1ht) {
        this.A03 = c1ht;
    }

    @Override // X.C1II
    public final boolean A3p() {
        DialogInterfaceC14851Hi dialogInterfaceC14851Hi = this.A00;
        if (dialogInterfaceC14851Hi != null) {
            return dialogInterfaceC14851Hi.isShowing();
        }
        return false;
    }

    @Override // X.C1II
    public final void A5x(ListAdapter listAdapter) {
        this.A02 = listAdapter;
    }

    @Override // X.C1II
    public final void A5y(Drawable drawable) {
        Log.e("AppCompatSpinner", "Cannot set popup background for MODE_DIALOG, ignoring");
    }

    @Override // X.C1II
    public final void A65(int i) {
        Log.e("AppCompatSpinner", "Cannot set horizontal offset for MODE_DIALOG, ignoring");
    }

    @Override // X.C1II
    public final void A66(int i) {
        Log.e("AppCompatSpinner", "Cannot set horizontal (original) offset for MODE_DIALOG, ignoring");
    }

    @Override // X.C1II
    public final void A69(CharSequence charSequence) {
        this.A01 = charSequence;
    }

    @Override // X.C1II
    public final void A6F(int i) {
        Log.e("AppCompatSpinner", "Cannot set vertical offset for MODE_DIALOG, ignoring");
    }

    @Override // X.C1II
    public final void A6K(int i, int i2) {
        if (this.A02 != null) {
            C1HT c1ht = this.A03;
            Context context = c1ht.A04;
            int A01 = DialogInterfaceC14851Hi.A01(context, 0);
            C1I6 c1i6 = new C1I6(new ContextThemeWrapper(context, DialogInterfaceC14851Hi.A01(context, A01)));
            CharSequence charSequence = this.A01;
            if (charSequence != null) {
                c1i6.A06 = charSequence;
            }
            ListAdapter listAdapter = this.A02;
            int selectedItemPosition = c1ht.getSelectedItemPosition();
            c1i6.A05 = listAdapter;
            c1i6.A01 = this;
            c1i6.A00 = selectedItemPosition;
            c1i6.A07 = true;
            Context context2 = c1i6.A08;
            DialogInterfaceC14851Hi dialogInterfaceC14851Hi = new DialogInterfaceC14851Hi(context2, A01);
            C14881Hl c14881Hl = dialogInterfaceC14851Hi.A00;
            View view = c1i6.A04;
            if (view != null) {
                c14881Hl.A07 = view;
            } else {
                CharSequence charSequence2 = c1i6.A06;
                if (charSequence2 != null) {
                    c14881Hl.A0H = charSequence2;
                    TextView textView = c14881Hl.A0F;
                    if (textView != null) {
                        textView.setText(charSequence2);
                    }
                }
                Drawable drawable = c1i6.A03;
                if (drawable != null) {
                    c14881Hl.A05 = drawable;
                    ImageView imageView = c14881Hl.A0B;
                    if (imageView != null) {
                        imageView.setVisibility(0);
                        c14881Hl.A0B.setImageDrawable(drawable);
                    }
                }
            }
            if (c1i6.A05 != null) {
                AlertController$RecycleListView alertController$RecycleListView = (AlertController$RecycleListView) c1i6.A09.inflate(c14881Hl.A03, (ViewGroup) null);
                int i3 = c1i6.A07 ? c14881Hl.A04 : c14881Hl.A02;
                ListAdapter listAdapter2 = c1i6.A05;
                if (listAdapter2 == null) {
                    listAdapter2 = new C15201Iz(context2, i3);
                }
                c14881Hl.A0C = listAdapter2;
                c14881Hl.A01 = c1i6.A00;
                if (c1i6.A01 != null) {
                    alertController$RecycleListView.setOnItemClickListener(new C1IO(c1i6, c14881Hl));
                }
                if (c1i6.A07) {
                    alertController$RecycleListView.setChoiceMode(1);
                }
                c14881Hl.A0D = alertController$RecycleListView;
            }
            dialogInterfaceC14851Hi.setCancelable(true);
            dialogInterfaceC14851Hi.setCanceledOnTouchOutside(true);
            dialogInterfaceC14851Hi.setOnCancelListener(null);
            dialogInterfaceC14851Hi.setOnDismissListener(null);
            DialogInterface.OnKeyListener onKeyListener = c1i6.A02;
            if (onKeyListener != null) {
                dialogInterfaceC14851Hi.setOnKeyListener(onKeyListener);
            }
            this.A00 = dialogInterfaceC14851Hi;
            ListView listView = c14881Hl.A0D;
            listView.setTextDirection(i);
            listView.setTextAlignment(i2);
            this.A00.show();
        }
    }

    @Override // X.C1II
    public final void dismiss() {
        DialogInterfaceC14851Hi dialogInterfaceC14851Hi = this.A00;
        if (dialogInterfaceC14851Hi != null) {
            dialogInterfaceC14851Hi.dismiss();
            this.A00 = null;
        }
    }

    @Override // android.content.DialogInterface.OnClickListener
    public final void onClick(DialogInterface dialogInterface, int i) {
        C1HT c1ht = this.A03;
        c1ht.setSelection(i);
        if (c1ht.getOnItemClickListener() != null) {
            c1ht.performItemClick(null, i, this.A02.getItemId(i));
        }
        dismiss();
    }

    @Override // X.C1II
    public final CharSequence A2Z() {
        return this.A01;
    }
}
