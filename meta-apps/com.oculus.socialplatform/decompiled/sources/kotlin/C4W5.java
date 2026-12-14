package kotlin;

import android.view.View;
import android.view.ViewGroup;
import android.widget.BaseAdapter;
import com.oculus.socialplatform.R;
import java.util.ArrayList;

/* renamed from: X.4W5, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4W5 extends BaseAdapter {
    public int A00 = -1;
    public final /* synthetic */ C16784Vf A01;

    @Override // android.widget.Adapter
    public final long getItemId(int i) {
        return i;
    }

    @Override // android.widget.Adapter
    public final View getView(int i, View view, ViewGroup viewGroup) {
        if (view == null) {
            view = this.A01.A01.inflate(R.layout.abc_list_menu_item_layout, viewGroup, false);
        }
        C4XJ c4xj = (C4XJ) view;
        C4UZ c4uz = this.A01.A04;
        c4uz.A05();
        ArrayList<C4UY> arrayList = c4uz.A08;
        int i2 = this.A00;
        if (i2 >= 0 && i >= i2) {
            i++;
        }
        c4xj.A52(C1Ge.A0J(arrayList, i), 0);
        return view;
    }

    public C4W5(C16784Vf c16784Vf) {
        this.A01 = c16784Vf;
        A00();
    }

    private final void A00() {
        int i;
        C4UZ c4uz = this.A01.A04;
        C4UY c4uy = c4uz.A04;
        if (c4uy != null) {
            c4uz.A05();
            ArrayList<C4UY> arrayList = c4uz.A08;
            int size = arrayList.size();
            i = 0;
            while (i < size) {
                if (arrayList.get(i) == c4uy) {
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
        C4UZ c4uz = this.A01.A04;
        c4uz.A05();
        int size = c4uz.A08.size();
        return this.A00 >= 0 ? size - 1 : size;
    }

    @Override // android.widget.Adapter
    public final /* bridge */ /* synthetic */ Object getItem(int i) {
        C4UZ c4uz = this.A01.A04;
        c4uz.A05();
        ArrayList<C4UY> arrayList = c4uz.A08;
        int i2 = this.A00;
        if (i2 >= 0 && i >= i2) {
            i++;
        }
        return C1Ge.A0J(arrayList, i);
    }

    @Override // android.widget.BaseAdapter
    public final void notifyDataSetChanged() {
        A00();
        super.notifyDataSetChanged();
    }
}
