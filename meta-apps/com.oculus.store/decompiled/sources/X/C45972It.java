package X;

import android.content.Context;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.AdapterView;
import androidx.appcompat.view.menu.ExpandedMenuView;

/* renamed from: X.2It, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C45972It implements C2P1, AdapterView.OnItemClickListener {
    public int A00;
    public Context A01;
    public LayoutInflater A02;
    public ExpandedMenuView A03;
    public C2KJ A04;

    @Override // X.C2P1
    public final boolean AHT(C2JL c2jl) {
        return AnonymousClass002.A1M(c2jl.hasVisibleItems() ? 1 : 0);
    }

    @Override // android.widget.AdapterView.OnItemClickListener
    public final void onItemClick(AdapterView<?> adapterView, View view, int i, long j) {
    }
}
