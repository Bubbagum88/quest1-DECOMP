package X;

import android.content.Context;
import android.content.DialogInterface;
import android.graphics.drawable.Drawable;
import android.view.LayoutInflater;
import android.view.View;
import android.widget.ListAdapter;

/* renamed from: X.0pc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C09860pc {
    public int A00 = -1;
    public DialogInterface.OnClickListener A01;
    public DialogInterface.OnKeyListener A02;
    public Drawable A03;
    public View A04;
    public ListAdapter A05;
    public CharSequence A06;
    public boolean A07;
    public final Context A08;
    public final LayoutInflater A09;

    public C09860pc(Context context) {
        this.A08 = context;
        this.A09 = (LayoutInflater) context.getSystemService("layout_inflater");
    }
}
