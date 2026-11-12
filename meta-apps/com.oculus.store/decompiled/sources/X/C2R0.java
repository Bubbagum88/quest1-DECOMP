package X;

import android.widget.ArrayAdapter;

/* renamed from: X.2R0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2R0 extends ArrayAdapter<CharSequence> {
    @Override // android.widget.ArrayAdapter, android.widget.Adapter
    public final long getItemId(int i) {
        return i;
    }

    @Override // android.widget.BaseAdapter, android.widget.Adapter
    public final boolean hasStableIds() {
        return true;
    }
}
