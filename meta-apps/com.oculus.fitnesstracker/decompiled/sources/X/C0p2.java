package X;

import android.view.View;
import android.view.ViewGroup;
import android.widget.BaseAdapter;
import com.oculus.fitnesstracker.R;
import java.util.ArrayList;

/* renamed from: X.0p2, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0p2 extends BaseAdapter {
    public int A00 = -1;
    public final /* synthetic */ C09710pN A01;

    @Override // android.widget.Adapter
    public final long getItemId(int i) {
        return i;
    }

    @Override // android.widget.Adapter
    public final View getView(int i, View view, ViewGroup viewGroup) {
        if (view == null) {
            view = this.A01.A01.inflate(R.layout.abc_list_menu_item_layout, viewGroup, false);
        }
        InterfaceC09280oV interfaceC09280oV = (InterfaceC09280oV) view;
        C09460on c09460on = this.A01.A04;
        c09460on.A05();
        ArrayList arrayList = c09460on.A08;
        int i2 = this.A00;
        if (i2 >= 0 && i >= i2) {
            i++;
        }
        interfaceC09280oV.A4U(C06920gn.A0J(arrayList, i), 0);
        return view;
    }

    public C0p2(C09710pN c09710pN) {
        this.A01 = c09710pN;
        A00();
    }

    private final void A00() {
        int i;
        C09460on c09460on = this.A01.A04;
        C09380of c09380of = c09460on.A04;
        if (c09380of != null) {
            c09460on.A05();
            ArrayList arrayList = c09460on.A08;
            int size = arrayList.size();
            i = 0;
            while (i < size) {
                if (arrayList.get(i) == c09380of) {
                    break;
                } else {
                    i++;
                }
            }
        }
        i = -1;
        this.A00 = i;
    }

    @Override // android.widget.Adapter
    public final int getCount() {
        C09460on c09460on = this.A01.A04;
        c09460on.A05();
        int size = c09460on.A08.size();
        return this.A00 >= 0 ? size - 1 : size;
    }

    @Override // android.widget.Adapter
    public final /* bridge */ /* synthetic */ Object getItem(int i) {
        C09460on c09460on = this.A01.A04;
        c09460on.A05();
        ArrayList arrayList = c09460on.A08;
        int i2 = this.A00;
        if (i2 >= 0 && i >= i2) {
            i++;
        }
        return C06920gn.A0J(arrayList, i);
    }

    @Override // android.widget.BaseAdapter
    public final void notifyDataSetChanged() {
        A00();
        super.notifyDataSetChanged();
    }
}
