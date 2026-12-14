package X;

import android.content.Context;
import android.content.DialogInterface;
import android.graphics.drawable.Drawable;
import android.view.ContextThemeWrapper;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowManager;
import android.widget.AdapterView;
import android.widget.ImageView;
import android.widget.ListAdapter;
import android.widget.TextView;
import androidx.appcompat.app.AlertController$RecycleListView;
import androidx.appcompat.view.menu.ExpandedMenuView;
import java.util.ArrayList;

/* renamed from: X.1Hj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14861Hj implements C1HC, AdapterView.OnItemClickListener {
    public Context A00;
    public LayoutInflater A01;
    public ExpandedMenuView A02;
    public C1HI A03;
    public C1H8 A04;
    public C1J0 A05;

    @Override // X.C1HC
    public final boolean A1Y(C1H8 c1h8, C1H7 c1h7) {
        return false;
    }

    @Override // X.C1HC
    public final boolean A1z(C1H8 c1h8, C1H7 c1h7) {
        return false;
    }

    @Override // X.C1HC
    public final boolean A23() {
        return false;
    }

    @Override // X.C1HC
    public final void A3W(Context context, C1H8 c1h8) {
        if (this.A00 != null) {
            this.A00 = context;
            if (this.A01 == null) {
                this.A01 = LayoutInflater.from(context);
            }
        }
        this.A04 = c1h8;
        C1HI c1hi = this.A03;
        if (c1hi != null) {
            c1hi.notifyDataSetChanged();
        }
    }

    @Override // X.C1HC
    public final void A4F(C1H8 c1h8, boolean z) {
        C1J0 c1j0 = this.A05;
        if (c1j0 != null) {
            c1j0.A4F(c1h8, z);
        }
    }

    @Override // X.C1HC
    public final void A5z(C1J0 c1j0) {
        this.A05 = c1j0;
    }

    @Override // X.C1HC
    public final void A6e(boolean z) {
        C1HI c1hi = this.A03;
        if (c1hi != null) {
            c1hi.notifyDataSetChanged();
        }
    }

    @Override // android.widget.AdapterView.OnItemClickListener
    public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
        C1H8 c1h8 = this.A04;
        C1HI c1hi = this.A03;
        C1H8 c1h82 = c1hi.A01.A04;
        c1h82.A06();
        ArrayList arrayList = c1h82.A08;
        int i2 = c1hi.A00;
        if (i2 >= 0 && i >= i2) {
            i++;
        }
        c1h8.A0K(C0SA.A09(arrayList, i), this, 0);
    }

    public C14861Hj(Context context) {
        this.A00 = context;
        this.A01 = LayoutInflater.from(context);
    }

    @Override // X.C1HC
    public final boolean A4t(C1HA c1ha) {
        if (!c1ha.hasVisibleItems()) {
            return false;
        }
        DialogInterfaceOnClickListenerC14891Hm dialogInterfaceOnClickListenerC14891Hm = new DialogInterfaceOnClickListenerC14891Hm(c1ha);
        C1H8 c1h8 = dialogInterfaceOnClickListenerC14891Hm.A02;
        Context context = c1h8.A0M;
        int A01 = DialogInterfaceC14851Hi.A01(context, 0);
        C1I6 c1i6 = new C1I6(new ContextThemeWrapper(context, DialogInterfaceC14851Hi.A01(context, A01)));
        Context context2 = c1i6.A08;
        C14861Hj c14861Hj = new C14861Hj(context2);
        dialogInterfaceOnClickListenerC14891Hm.A01 = c14861Hj;
        c14861Hj.A05 = dialogInterfaceOnClickListenerC14891Hm;
        c1h8.A09(context, c14861Hj);
        C14861Hj c14861Hj2 = dialogInterfaceOnClickListenerC14891Hm.A01;
        C1HI c1hi = c14861Hj2.A03;
        if (c1hi == null) {
            c1hi = new C1HI(c14861Hj2);
            c14861Hj2.A03 = c1hi;
        }
        c1i6.A05 = c1hi;
        c1i6.A01 = dialogInterfaceOnClickListenerC14891Hm;
        View view = c1h8.A02;
        if (view != null) {
            c1i6.A04 = view;
        } else {
            c1i6.A03 = c1h8.A01;
            c1i6.A06 = c1h8.A05;
        }
        c1i6.A02 = dialogInterfaceOnClickListenerC14891Hm;
        DialogInterfaceC14851Hi dialogInterfaceC14851Hi = new DialogInterfaceC14851Hi(context2, A01);
        C14881Hl c14881Hl = dialogInterfaceC14851Hi.A00;
        View view2 = c1i6.A04;
        if (view2 != null) {
            c14881Hl.A07 = view2;
        } else {
            CharSequence charSequence = c1i6.A06;
            if (charSequence != null) {
                c14881Hl.A0H = charSequence;
                TextView textView = c14881Hl.A0F;
                if (textView != null) {
                    textView.setText(charSequence);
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
            int i = c1i6.A07 ? c14881Hl.A04 : c14881Hl.A02;
            ListAdapter listAdapter = c1i6.A05;
            if (listAdapter == null) {
                listAdapter = new C15201Iz(context2, i);
            }
            c14881Hl.A0C = listAdapter;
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
        dialogInterfaceOnClickListenerC14891Hm.A00 = dialogInterfaceC14851Hi;
        dialogInterfaceC14851Hi.setOnDismissListener(dialogInterfaceOnClickListenerC14891Hm);
        WindowManager.LayoutParams attributes = dialogInterfaceOnClickListenerC14891Hm.A00.getWindow().getAttributes();
        attributes.type = 1003;
        attributes.flags |= 131072;
        dialogInterfaceOnClickListenerC14891Hm.A00.show();
        C1J0 c1j0 = this.A05;
        if (c1j0 == null) {
            return true;
        }
        c1j0.A4h(c1ha);
        return true;
    }
}
