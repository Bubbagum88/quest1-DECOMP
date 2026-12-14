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

/* renamed from: X.0pO, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class DialogInterfaceOnClickListenerC09720pO implements InterfaceC09940pk, DialogInterface.OnClickListener {
    public DialogInterfaceC09740pQ A00;
    public CharSequence A01;
    public ListAdapter A02;
    public final /* synthetic */ C09670pI A03;

    @Override // X.InterfaceC09940pk
    public final Drawable A2e() {
        return null;
    }

    @Override // X.InterfaceC09940pk
    public final int A32() {
        return 0;
    }

    @Override // X.InterfaceC09940pk
    public final int A44() {
        return 0;
    }

    public DialogInterfaceOnClickListenerC09720pO(C09670pI c09670pI) {
        this.A03 = c09670pI;
    }

    @Override // X.InterfaceC09940pk
    public final boolean A4m() {
        DialogInterfaceC09740pQ dialogInterfaceC09740pQ = this.A00;
        if (dialogInterfaceC09740pQ != null) {
            return dialogInterfaceC09740pQ.isShowing();
        }
        return false;
    }

    @Override // X.InterfaceC09940pk
    public final void A7M(ListAdapter listAdapter) {
        this.A02 = listAdapter;
    }

    @Override // X.InterfaceC09940pk
    public final void A7N(Drawable drawable) {
        Log.e("AppCompatSpinner", "Cannot set popup background for MODE_DIALOG, ignoring");
    }

    @Override // X.InterfaceC09940pk
    public final void A7Z(int i) {
        Log.e("AppCompatSpinner", "Cannot set horizontal offset for MODE_DIALOG, ignoring");
    }

    @Override // X.InterfaceC09940pk
    public final void A7a(int i) {
        Log.e("AppCompatSpinner", "Cannot set horizontal (original) offset for MODE_DIALOG, ignoring");
    }

    @Override // X.InterfaceC09940pk
    public final void A7l(CharSequence charSequence) {
        this.A01 = charSequence;
    }

    @Override // X.InterfaceC09940pk
    public final void A7w(int i) {
        Log.e("AppCompatSpinner", "Cannot set vertical offset for MODE_DIALOG, ignoring");
    }

    @Override // X.InterfaceC09940pk
    public final void A81(int i, int i2) {
        if (this.A02 != null) {
            C09670pI c09670pI = this.A03;
            Context context = c09670pI.A04;
            int A01 = DialogInterfaceC09740pQ.A01(context, 0);
            C09860pc c09860pc = new C09860pc(new ContextThemeWrapper(context, DialogInterfaceC09740pQ.A01(context, A01)));
            CharSequence charSequence = this.A01;
            if (charSequence != null) {
                c09860pc.A06 = charSequence;
            }
            ListAdapter listAdapter = this.A02;
            int selectedItemPosition = c09670pI.getSelectedItemPosition();
            c09860pc.A05 = listAdapter;
            c09860pc.A01 = this;
            c09860pc.A00 = selectedItemPosition;
            c09860pc.A07 = true;
            Context context2 = c09860pc.A08;
            DialogInterfaceC09740pQ dialogInterfaceC09740pQ = new DialogInterfaceC09740pQ(context2, A01);
            C09790pV c09790pV = dialogInterfaceC09740pQ.A00;
            View view = c09860pc.A04;
            if (view != null) {
                c09790pV.A07 = view;
            } else {
                CharSequence charSequence2 = c09860pc.A06;
                if (charSequence2 != null) {
                    c09790pV.A0H = charSequence2;
                    TextView textView = c09790pV.A0F;
                    if (textView != null) {
                        textView.setText(charSequence2);
                    }
                }
                Drawable drawable = c09860pc.A03;
                if (drawable != null) {
                    c09790pV.A05 = drawable;
                    ImageView imageView = c09790pV.A0B;
                    if (imageView != null) {
                        imageView.setVisibility(0);
                        c09790pV.A0B.setImageDrawable(drawable);
                    }
                }
            }
            if (c09860pc.A05 != null) {
                AlertController$RecycleListView alertController$RecycleListView = (AlertController$RecycleListView) c09860pc.A09.inflate(c09790pV.A03, (ViewGroup) null);
                int i3 = c09860pc.A07 ? c09790pV.A04 : c09790pV.A02;
                ListAdapter listAdapter2 = c09860pc.A05;
                if (listAdapter2 == null) {
                    listAdapter2 = new C10430qZ(context2, i3);
                }
                c09790pV.A0C = listAdapter2;
                c09790pV.A01 = c09860pc.A00;
                if (c09860pc.A01 != null) {
                    alertController$RecycleListView.setOnItemClickListener(new C10020ps(c09860pc, c09790pV));
                }
                if (c09860pc.A07) {
                    alertController$RecycleListView.setChoiceMode(1);
                }
                c09790pV.A0D = alertController$RecycleListView;
            }
            dialogInterfaceC09740pQ.setCancelable(true);
            dialogInterfaceC09740pQ.setCanceledOnTouchOutside(true);
            dialogInterfaceC09740pQ.setOnCancelListener(null);
            dialogInterfaceC09740pQ.setOnDismissListener(null);
            DialogInterface.OnKeyListener onKeyListener = c09860pc.A02;
            if (onKeyListener != null) {
                dialogInterfaceC09740pQ.setOnKeyListener(onKeyListener);
            }
            this.A00 = dialogInterfaceC09740pQ;
            ListView listView = c09790pV.A0D;
            listView.setTextDirection(i);
            listView.setTextAlignment(i2);
            this.A00.show();
        }
    }

    @Override // X.InterfaceC09940pk
    public final void dismiss() {
        DialogInterfaceC09740pQ dialogInterfaceC09740pQ = this.A00;
        if (dialogInterfaceC09740pQ != null) {
            dialogInterfaceC09740pQ.dismiss();
            this.A00 = null;
        }
    }

    @Override // android.content.DialogInterface.OnClickListener
    public final void onClick(DialogInterface dialogInterface, int i) {
        C09670pI c09670pI = this.A03;
        c09670pI.setSelection(i);
        if (c09670pI.getOnItemClickListener() != null) {
            c09670pI.performItemClick(null, i, this.A02.getItemId(i));
        }
        dismiss();
    }

    @Override // X.InterfaceC09940pk
    public final CharSequence A31() {
        return this.A01;
    }
}
