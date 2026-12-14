package kotlin;

import android.content.Context;
import android.database.Cursor;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;

/* renamed from: X.0Oq, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Oq extends AbstractC06450vr {
    public int A00;
    public LayoutInflater A01;
    public int A02;

    @Override // kotlin.AbstractC06450vr
    public View A02(Context context, Cursor cursor, ViewGroup viewGroup) {
        return this.A01.inflate(this.A02, viewGroup, false);
    }

    @java.lang.Deprecated
    public C0Oq(Context context, int i) {
        super(context);
        this.A00 = i;
        this.A02 = i;
        this.A01 = (LayoutInflater) context.getSystemService("layout_inflater");
    }
}
