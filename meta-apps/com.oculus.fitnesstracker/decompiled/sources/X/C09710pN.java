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

/* renamed from: X.0pN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09710pN implements InterfaceC10030pt, AdapterView.OnItemClickListener {
    public Context A00;
    public LayoutInflater A01;
    public ExpandedMenuView A02;
    public C0p2 A03;
    public C09460on A04;
    public InterfaceC10450qb A05;

    @Override // X.InterfaceC10030pt
    public final boolean A1j(C09460on c09460on, C09380of c09380of) {
        return false;
    }

    @Override // X.InterfaceC10030pt
    public final boolean A2S(C09460on c09460on, C09380of c09380of) {
        return false;
    }

    @Override // X.InterfaceC10030pt
    public final boolean A2V() {
        return false;
    }

    @Override // X.InterfaceC10030pt
    public final void A4S(Context context, C09460on c09460on) {
        if (this.A00 != null) {
            this.A00 = context;
            if (this.A01 == null) {
                this.A01 = LayoutInflater.from(context);
            }
        }
        this.A04 = c09460on;
        C0p2 c0p2 = this.A03;
        if (c0p2 != null) {
            c0p2.notifyDataSetChanged();
        }
    }

    @Override // X.InterfaceC10030pt
    public final void A5L(C09460on c09460on, boolean z) {
        InterfaceC10450qb interfaceC10450qb = this.A05;
        if (interfaceC10450qb != null) {
            interfaceC10450qb.A5L(c09460on, z);
        }
    }

    @Override // X.InterfaceC10030pt
    public final void A7P(InterfaceC10450qb interfaceC10450qb) {
        this.A05 = interfaceC10450qb;
    }

    @Override // X.InterfaceC10030pt
    public final void A8G(boolean z) {
        C0p2 c0p2 = this.A03;
        if (c0p2 != null) {
            c0p2.notifyDataSetChanged();
        }
    }

    @Override // android.widget.AdapterView.OnItemClickListener
    public final void onItemClick(AdapterView adapterView, View view, int i, long j) {
        C09460on c09460on = this.A04;
        C0p2 c0p2 = this.A03;
        C09460on c09460on2 = c0p2.A01.A04;
        c09460on2.A05();
        ArrayList arrayList = c09460on2.A08;
        int i2 = c0p2.A00;
        if (i2 >= 0 && i >= i2) {
            i++;
        }
        c09460on.A0J(C06920gn.A0J(arrayList, i), this, 0);
    }

    public C09710pN(Context context) {
        this.A00 = context;
        this.A01 = LayoutInflater.from(context);
    }

    @Override // X.InterfaceC10030pt
    public final boolean A6L(SubMenuC09470oo subMenuC09470oo) {
        if (!subMenuC09470oo.hasVisibleItems()) {
            return false;
        }
        DialogInterfaceOnClickListenerC09700pM dialogInterfaceOnClickListenerC09700pM = new DialogInterfaceOnClickListenerC09700pM(subMenuC09470oo);
        C09460on c09460on = dialogInterfaceOnClickListenerC09700pM.A02;
        Context context = c09460on.A0M;
        int A01 = DialogInterfaceC09740pQ.A01(context, 0);
        C09860pc c09860pc = new C09860pc(new ContextThemeWrapper(context, DialogInterfaceC09740pQ.A01(context, A01)));
        Context context2 = c09860pc.A08;
        C09710pN c09710pN = new C09710pN(context2);
        dialogInterfaceOnClickListenerC09700pM.A01 = c09710pN;
        c09710pN.A05 = dialogInterfaceOnClickListenerC09700pM;
        c09460on.A08(context, c09710pN);
        C09710pN c09710pN2 = dialogInterfaceOnClickListenerC09700pM.A01;
        C0p2 c0p2 = c09710pN2.A03;
        if (c0p2 == null) {
            c0p2 = new C0p2(c09710pN2);
            c09710pN2.A03 = c0p2;
        }
        c09860pc.A05 = c0p2;
        c09860pc.A01 = dialogInterfaceOnClickListenerC09700pM;
        View view = c09460on.A02;
        if (view != null) {
            c09860pc.A04 = view;
        } else {
            c09860pc.A03 = c09460on.A01;
            c09860pc.A06 = c09460on.A05;
        }
        c09860pc.A02 = dialogInterfaceOnClickListenerC09700pM;
        DialogInterfaceC09740pQ dialogInterfaceC09740pQ = new DialogInterfaceC09740pQ(context2, A01);
        C09790pV c09790pV = dialogInterfaceC09740pQ.A00;
        View view2 = c09860pc.A04;
        if (view2 != null) {
            c09790pV.A07 = view2;
        } else {
            CharSequence charSequence = c09860pc.A06;
            if (charSequence != null) {
                c09790pV.A0H = charSequence;
                TextView textView = c09790pV.A0F;
                if (textView != null) {
                    textView.setText(charSequence);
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
            int i = c09860pc.A07 ? c09790pV.A04 : c09790pV.A02;
            ListAdapter listAdapter = c09860pc.A05;
            if (listAdapter == null) {
                listAdapter = new C10430qZ(context2, i);
            }
            c09790pV.A0C = listAdapter;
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
        dialogInterfaceOnClickListenerC09700pM.A00 = dialogInterfaceC09740pQ;
        dialogInterfaceC09740pQ.setOnDismissListener(dialogInterfaceOnClickListenerC09700pM);
        WindowManager.LayoutParams attributes = dialogInterfaceOnClickListenerC09700pM.A00.getWindow().getAttributes();
        attributes.type = 1003;
        attributes.flags |= 131072;
        dialogInterfaceOnClickListenerC09700pM.A00.show();
        InterfaceC10450qb interfaceC10450qb = this.A05;
        if (interfaceC10450qb == null) {
            return true;
        }
        interfaceC10450qb.A5o(subMenuC09470oo);
        return true;
    }
}
