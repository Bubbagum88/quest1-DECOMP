package kotlin;

import android.R;
import android.content.Context;
import android.widget.ArrayAdapter;

/* renamed from: X.4XK, reason: invalid class name */
/* loaded from: classes2.dex */
public class C4XK extends ArrayAdapter<CharSequence> {
    @Override // android.widget.ArrayAdapter, android.widget.Adapter
    public final long getItemId(int i) {
        return i;
    }

    @Override // android.widget.BaseAdapter, android.widget.Adapter
    public final boolean hasStableIds() {
        return true;
    }

    public C4XK(Context context, int i) {
        super(context, i, R.id.text1, (Object[]) null);
    }
}
