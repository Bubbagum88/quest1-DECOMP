package kotlin;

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
import androidx.annotation.RestrictTo;
import androidx.appcompat.app.AlertController$RecycleListView;
import androidx.appcompat.view.menu.ExpandedMenuView;
import java.util.ArrayList;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.4Vf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C16784Vf implements C4Ug, AdapterView.OnItemClickListener {
    public Context A00;
    public LayoutInflater A01;
    public ExpandedMenuView A02;
    public C4W5 A03;
    public C4UZ A04;
    public C4XD A05;

    @Override // kotlin.C4Ug
    public final boolean A1w(C4UZ c4uz, C4UY c4uy) {
        return false;
    }

    @Override // kotlin.C4Ug
    public final boolean A2X(C4UZ c4uz, C4UY c4uy) {
        return false;
    }

    @Override // kotlin.C4Ug
    public final boolean A2g() {
        return false;
    }

    @Override // kotlin.C4Ug
    public final void A4z(Context context, C4UZ c4uz) {
        if (this.A00 != null) {
            this.A00 = context;
            if (this.A01 == null) {
                this.A01 = LayoutInflater.from(context);
            }
        }
        this.A04 = c4uz;
        C4W5 c4w5 = this.A03;
        if (c4w5 != null) {
            c4w5.notifyDataSetChanged();
        }
    }

    @Override // kotlin.C4Ug
    public final void A5w(C4UZ c4uz, boolean z) {
        C4XD c4xd = this.A05;
        if (c4xd != null) {
            c4xd.A5w(c4uz, z);
        }
    }

    @Override // kotlin.C4Ug
    public final void A8X(C4XD c4xd) {
        this.A05 = c4xd;
    }

    @Override // kotlin.C4Ug
    public final void A9n(boolean z) {
        C4W5 c4w5 = this.A03;
        if (c4w5 != null) {
            c4w5.notifyDataSetChanged();
        }
    }

    @Override // android.widget.AdapterView.OnItemClickListener
    public final void onItemClick(AdapterView<?> adapterView, View view, int i, long j) {
        C4UZ c4uz = this.A04;
        C4W5 c4w5 = this.A03;
        C4UZ c4uz2 = c4w5.A01.A04;
        c4uz2.A05();
        ArrayList<C4UY> arrayList = c4uz2.A08;
        int i2 = c4w5.A00;
        if (i2 >= 0 && i >= i2) {
            i++;
        }
        c4uz.A0J(C1Ge.A0J(arrayList, i), this, 0);
    }

    public C16784Vf(Context context) {
        this.A00 = context;
        this.A01 = LayoutInflater.from(context);
    }

    @Override // kotlin.C4Ug
    public final boolean A7A(C4Ub c4Ub) {
        if (!c4Ub.hasVisibleItems()) {
            return false;
        }
        C4VH c4vh = new C4VH(c4Ub);
        C4UZ c4uz = c4vh.A02;
        Context context = c4uz.A0M;
        int A01 = DialogInterfaceC16774Ve.A01(context, 0);
        C4W9 c4w9 = new C4W9(new ContextThemeWrapper(context, DialogInterfaceC16774Ve.A01(context, A01)));
        Context context2 = c4w9.A08;
        C16784Vf c16784Vf = new C16784Vf(context2);
        c4vh.A01 = c16784Vf;
        c16784Vf.A05 = c4vh;
        c4uz.A08(context, c16784Vf);
        C16784Vf c16784Vf2 = c4vh.A01;
        C4W5 c4w5 = c16784Vf2.A03;
        if (c4w5 == null) {
            c4w5 = new C4W5(c16784Vf2);
            c16784Vf2.A03 = c4w5;
        }
        c4w9.A05 = c4w5;
        c4w9.A01 = c4vh;
        View view = c4uz.A02;
        if (view != null) {
            c4w9.A04 = view;
        } else {
            c4w9.A03 = c4uz.A01;
            c4w9.A06 = c4uz.A05;
        }
        c4w9.A02 = c4vh;
        DialogInterfaceC16774Ve dialogInterfaceC16774Ve = new DialogInterfaceC16774Ve(context2, A01);
        C16804Vh c16804Vh = dialogInterfaceC16774Ve.A00;
        View view2 = c4w9.A04;
        if (view2 != null) {
            c16804Vh.A07 = view2;
        } else {
            CharSequence charSequence = c4w9.A06;
            if (charSequence != null) {
                c16804Vh.A0H = charSequence;
                TextView textView = c16804Vh.A0F;
                if (textView != null) {
                    textView.setText(charSequence);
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
            int i = c4w9.A07 ? c16804Vh.A05 : c16804Vh.A03;
            ListAdapter listAdapter = c4w9.A05;
            if (listAdapter == null) {
                listAdapter = new C4XK(context2, i);
            }
            c16804Vh.A0C = listAdapter;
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
        c4vh.A00 = dialogInterfaceC16774Ve;
        dialogInterfaceC16774Ve.setOnDismissListener(c4vh);
        WindowManager.LayoutParams attributes = c4vh.A00.getWindow().getAttributes();
        attributes.type = 1003;
        attributes.flags |= 131072;
        c4vh.A00.show();
        C4XD c4xd = this.A05;
        if (c4xd == null) {
            return true;
        }
        c4xd.A6X(c4Ub);
        return true;
    }
}
