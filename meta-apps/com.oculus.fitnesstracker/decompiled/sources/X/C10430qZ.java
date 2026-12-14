package X;

import android.R;
import android.content.Context;
import android.widget.ArrayAdapter;

/* renamed from: X.0qZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10430qZ extends ArrayAdapter {
    @Override // android.widget.ArrayAdapter, android.widget.Adapter
    public final long getItemId(int i) {
        return i;
    }

    @Override // android.widget.BaseAdapter, android.widget.Adapter
    public final boolean hasStableIds() {
        return true;
    }

    public C10430qZ(Context context, int i) {
        super(context, i, R.id.text1, (Object[]) null);
    }
}
