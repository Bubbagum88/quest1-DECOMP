package X;

import android.content.Context;
import android.database.Cursor;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;

/* renamed from: X.072, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass072 extends C0MF {
    public int A00;
    public LayoutInflater A01;
    public int A02;

    @Override // X.C0MF
    public View A02(Context context, Cursor cursor, ViewGroup viewGroup) {
        return this.A01.inflate(this.A02, viewGroup, false);
    }

    public AnonymousClass072(Context context, int i) {
        super(context);
        this.A00 = i;
        this.A02 = i;
        this.A01 = (LayoutInflater) context.getSystemService("layout_inflater");
    }
}
