package X;

import android.view.LayoutInflater;
import android.widget.BaseAdapter;
import java.util.ArrayList;

/* renamed from: X.0op, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09480op extends BaseAdapter {
    public C09460on A00;
    public boolean A01;
    public int A02 = -1;
    public final int A03;
    public final LayoutInflater A04;
    public final boolean A05;

    @Override // android.widget.Adapter
    public final long getItemId(int i) {
        return i;
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x002c, code lost:
    
        if (r5 == r1) goto L12;
     */
    @Override // android.widget.Adapter
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final android.view.View getView(int r7, android.view.View r8, android.view.ViewGroup r9) {
        /*
            r6 = this;
            r4 = 0
            if (r8 != 0) goto Lb
            android.view.LayoutInflater r1 = r6.A04
            int r0 = r6.A03
            android.view.View r8 = r1.inflate(r0, r9, r4)
        Lb:
            X.0of r0 = r6.getItem(r7)
            int r5 = r0.getGroupId()
            int r0 = r7 + (-1)
            if (r0 < 0) goto L44
            X.0of r0 = r6.getItem(r0)
            int r1 = r0.getGroupId()
        L1f:
            r3 = r8
            androidx.appcompat.view.menu.ListMenuItemView r3 = (androidx.appcompat.view.menu.ListMenuItemView) r3
            X.0on r0 = r6.A00
            boolean r0 = r0.A0F()
            r2 = 1
            if (r0 == 0) goto L2e
            r0 = 1
            if (r5 != r1) goto L2f
        L2e:
            r0 = 0
        L2f:
            r3.setGroupDividerEnabled(r0)
            r1 = r8
            X.0oV r1 = (X.InterfaceC09280oV) r1
            boolean r0 = r6.A01
            if (r0 == 0) goto L3c
            r3.setForceShowIcon(r2)
        L3c:
            X.0of r0 = r6.getItem(r7)
            r1.A4U(r0, r4)
            return r8
        L44:
            r1 = r5
            goto L1f
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C09480op.getView(int, android.view.View, android.view.ViewGroup):android.view.View");
    }

    private final void A00() {
        int i;
        C09460on c09460on = this.A00;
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
        this.A02 = i;
    }

    @Override // android.widget.Adapter
    /* renamed from: A01, reason: merged with bridge method [inline-methods] */
    public final C09380of getItem(int i) {
        ArrayList A04;
        boolean z = this.A05;
        C09460on c09460on = this.A00;
        if (z) {
            c09460on.A05();
            A04 = c09460on.A08;
        } else {
            A04 = c09460on.A04();
        }
        int i2 = this.A02;
        if (i2 >= 0 && i >= i2) {
            i++;
        }
        return C06920gn.A0J(A04, i);
    }

    @Override // android.widget.Adapter
    public final int getCount() {
        ArrayList A04;
        boolean z = this.A05;
        C09460on c09460on = this.A00;
        if (z) {
            c09460on.A05();
            A04 = c09460on.A08;
        } else {
            A04 = c09460on.A04();
        }
        int i = this.A02;
        int size = A04.size();
        return i >= 0 ? size - 1 : size;
    }

    public C09480op(LayoutInflater layoutInflater, C09460on c09460on, int i, boolean z) {
        this.A05 = z;
        this.A04 = layoutInflater;
        this.A00 = c09460on;
        this.A03 = i;
        A00();
    }

    @Override // android.widget.BaseAdapter
    public final void notifyDataSetChanged() {
        A00();
        super.notifyDataSetChanged();
    }
}
