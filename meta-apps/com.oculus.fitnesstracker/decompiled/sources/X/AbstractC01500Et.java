package X;

import android.content.Context;
import android.database.Cursor;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;

/* renamed from: X.0Et, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01500Et extends AbstractC03510Sm {
    public int A00;
    public LayoutInflater A01;
    public int A02;

    @Override // X.AbstractC03510Sm
    public View A02(Context context, Cursor cursor, ViewGroup viewGroup) {
        return this.A01.inflate(this.A02, viewGroup, false);
    }

    @Deprecated
    public AbstractC01500Et(Context context, int i) {
        super(context);
        this.A00 = i;
        this.A02 = i;
        this.A01 = (LayoutInflater) context.getSystemService("layout_inflater");
    }
}
