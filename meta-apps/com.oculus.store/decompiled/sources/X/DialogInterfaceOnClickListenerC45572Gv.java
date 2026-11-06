package X;

import android.R;
import android.content.Context;
import android.content.DialogInterface;
import android.graphics.drawable.Drawable;
import android.util.Log;
import android.view.ContextThemeWrapper;
import android.view.View;
import android.view.ViewGroup;
import android.widget.AdapterView;
import android.widget.ListAdapter;
import android.widget.ListView;

/* renamed from: X.2Gv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class DialogInterfaceOnClickListenerC45572Gv implements C2JF, DialogInterface.OnClickListener {
    public C2GC A00;
    public CharSequence A01;
    public ListAdapter A02;
    public final /* synthetic */ C45542Go A03;

    public DialogInterfaceOnClickListenerC45572Gv(C45542Go c45542Go) {
        this.A03 = c45542Go;
    }

    @Override // X.C2JF
    public final Drawable A5j() {
        return null;
    }

    @Override // X.C2JF
    public final CharSequence A7Q() {
        return this.A01;
    }

    @Override // X.C2JF
    public final int A7R() {
        return 0;
    }

    @Override // X.C2JF
    public final int AAT() {
        return 0;
    }

    @Override // X.C2JF
    public final boolean ABy() {
        C2GC c2gc = this.A00;
        if (c2gc != null) {
            return c2gc.isShowing();
        }
        return false;
    }

    @Override // X.C2JF
    public final void ALP(ListAdapter listAdapter) {
        this.A02 = listAdapter;
    }

    @Override // X.C2JF
    public final void ALW(Drawable drawable) {
        Log.e("AppCompatSpinner", "Cannot set popup background for MODE_DIALOG, ignoring");
    }

    @Override // X.C2JF
    public final void ALl(int i) {
        Log.e("AppCompatSpinner", "Cannot set horizontal offset for MODE_DIALOG, ignoring");
    }

    @Override // X.C2JF
    public final void ALm(int i) {
        Log.e("AppCompatSpinner", "Cannot set horizontal (original) offset for MODE_DIALOG, ignoring");
    }

    @Override // X.C2JF
    public final void AMH(CharSequence charSequence) {
        this.A01 = charSequence;
    }

    @Override // X.C2JF
    public final void AMc(int i) {
        Log.e("AppCompatSpinner", "Cannot set vertical offset for MODE_DIALOG, ignoring");
    }

    @Override // X.C2JF
    public final void AMp(int i, int i2) {
        if (this.A02 != null) {
            C45542Go c45542Go = this.A03;
            Context context = c45542Go.A04;
            int iA00 = C2GC.A00(context, 0);
            final C45702Hl c45702Hl = new C45702Hl(new ContextThemeWrapper(context, C2GC.A00(context, iA00)));
            ListAdapter listAdapter = this.A02;
            int selectedItemPosition = c45542Go.getSelectedItemPosition();
            c45702Hl.A02 = listAdapter;
            c45702Hl.A01 = this;
            c45702Hl.A00 = selectedItemPosition;
            c45702Hl.A03 = true;
            Context context2 = c45702Hl.A04;
            C2GC c2gc = new C2GC(context2, iA00);
            final C2GJ c2gj = c2gc.A00;
            if (listAdapter != null) {
                ListView listView = (ListView) c45702Hl.A05.inflate(c2gj.A03, (ViewGroup) null);
                int i3 = c45702Hl.A03 ? c2gj.A04 : c2gj.A02;
                ListAdapter c2r0 = c45702Hl.A02;
                if (c2r0 == null) {
                    c2r0 = new C2R0(context2, i3, R.id.text1, null);
                }
                c2gj.A0A = c2r0;
                c2gj.A01 = c45702Hl.A00;
                if (c45702Hl.A01 != null) {
                    listView.setOnItemClickListener(new AdapterView.OnItemClickListener() { // from class: X.2Is
                        @Override // android.widget.AdapterView.OnItemClickListener
                        public final void onItemClick(AdapterView<?> adapterView, View view, int i4, long j) {
                            C45702Hl c45702Hl2 = c45702Hl;
                            DialogInterface.OnClickListener onClickListener = c45702Hl2.A01;
                            C2GK c2gk = c2gj.A0K;
                            onClickListener.onClick(c2gk, i4);
                            if (c45702Hl2.A03) {
                                return;
                            }
                            c2gk.dismiss();
                        }
                    });
                }
                if (c45702Hl.A03) {
                    listView.setChoiceMode(1);
                }
                c2gj.A0B = listView;
            }
            c2gc.setCancelable(true);
            c2gc.setCanceledOnTouchOutside(true);
            c2gc.setOnCancelListener(null);
            c2gc.setOnDismissListener(null);
            this.A00 = c2gc;
            ListView listView2 = c2gj.A0B;
            listView2.setTextDirection(i);
            listView2.setTextAlignment(i2);
            this.A00.show();
        }
    }

    @Override // X.C2JF
    public final void dismiss() {
        C2GC c2gc = this.A00;
        if (c2gc != null) {
            c2gc.dismiss();
            this.A00 = null;
        }
    }

    @Override // android.content.DialogInterface.OnClickListener
    public final void onClick(DialogInterface dialogInterface, int i) {
        C45542Go c45542Go = this.A03;
        c45542Go.setSelection(i);
        if (c45542Go.getOnItemClickListener() != null) {
            c45542Go.performItemClick(null, i, this.A02.getItemId(i));
        }
        dismiss();
    }
}
