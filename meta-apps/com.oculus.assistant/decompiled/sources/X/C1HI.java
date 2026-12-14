package X;

import android.view.View;
import android.view.ViewGroup;
import android.widget.BaseAdapter;
import com.oculus.assistant.R;
import java.util.ArrayList;

/* renamed from: X.1HI, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1HI extends BaseAdapter {
    public int A00 = -1;
    public final /* synthetic */ C14861Hj A01;

    @Override // android.widget.Adapter
    public final long getItemId(int i) {
        return i;
    }

    @Override // android.widget.Adapter
    public final View getView(int i, View view, ViewGroup viewGroup) {
        if (view == null) {
            view = this.A01.A01.inflate(R.layout.abc_list_menu_item_layout, viewGroup, false);
        }
        C1HG c1hg = (C1HG) view;
        C1H8 c1h8 = this.A01.A04;
        c1h8.A06();
        ArrayList arrayList = c1h8.A08;
        int i2 = this.A00;
        if (i2 >= 0 && i >= i2) {
            i++;
        }
        c1hg.A3Y(C0SA.A09(arrayList, i), 0);
        return view;
    }

    public C1HI(C14861Hj c14861Hj) {
        this.A01 = c14861Hj;
        A00();
    }

    private final void A00() {
        int i;
        C1H8 c1h8 = this.A01.A04;
        C1H7 c1h7 = c1h8.A04;
        if (c1h7 != null) {
            c1h8.A06();
            ArrayList arrayList = c1h8.A08;
            int size = arrayList.size();
            i = 0;
            while (i < size) {
                if (arrayList.get(i) == c1h7) {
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
        C1H8 c1h8 = this.A01.A04;
        c1h8.A06();
        int size = c1h8.A08.size();
        return this.A00 >= 0 ? size - 1 : size;
    }

    @Override // android.widget.Adapter
    public final /* bridge */ /* synthetic */ Object getItem(int i) {
        C1H8 c1h8 = this.A01.A04;
        c1h8.A06();
        ArrayList arrayList = c1h8.A08;
        int i2 = this.A00;
        if (i2 >= 0 && i >= i2) {
            i++;
        }
        return C0SA.A09(arrayList, i);
    }

    @Override // android.widget.BaseAdapter
    public final void notifyDataSetChanged() {
        A00();
        super.notifyDataSetChanged();
    }
}
