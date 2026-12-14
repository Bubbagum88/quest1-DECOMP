package X;

import android.content.Context;
import android.database.ContentObserver;
import android.database.Cursor;
import android.database.DataSetObserver;
import android.os.Handler;
import android.view.View;
import android.view.ViewGroup;
import android.widget.BaseAdapter;
import android.widget.Filter;
import android.widget.Filterable;

/* renamed from: X.0MF, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0MF extends BaseAdapter implements C09Q, Filterable {
    public Context A01;
    public C09R A07;
    public boolean A05 = true;
    public Cursor A02 = null;
    public boolean A06 = false;
    public int A00 = -1;
    public C09O A04 = new ContentObserver() { // from class: X.09O
        @Override // android.database.ContentObserver
        public final boolean deliverSelfNotifications() {
            return true;
        }

        {
            super(new Handler());
        }

        @Override // android.database.ContentObserver
        public final void onChange(boolean z) {
            Cursor cursor;
            C0MF c0mf = C0MF.this;
            if (!c0mf.A05 || (cursor = c0mf.A02) == null || cursor.isClosed()) {
                return;
            }
            c0mf.A06 = c0mf.A02.requery();
        }
    };
    public DataSetObserver A03 = new DataSetObserver() { // from class: X.09P
        @Override // android.database.DataSetObserver
        public final void onChanged() {
            C0MF c0mf = C0MF.this;
            c0mf.A06 = true;
            c0mf.notifyDataSetChanged();
        }

        @Override // android.database.DataSetObserver
        public final void onInvalidated() {
            C0MF c0mf = C0MF.this;
            c0mf.A06 = false;
            c0mf.notifyDataSetInvalidated();
        }
    };

    /* JADX WARN: Type inference failed for: r0v2, types: [X.09O] */
    public C0MF(Context context) {
        this.A01 = context;
    }

    public abstract View A02(Context context, Cursor cursor, ViewGroup viewGroup);

    public abstract void A03(Context context, Cursor cursor, View view);

    @Override // X.C09Q
    public abstract CharSequence A1e(Cursor cursor);

    @Override // X.C09Q
    public abstract Cursor A5q(CharSequence charSequence);

    @Override // X.C09Q
    public void A1U(Cursor cursor) {
        Cursor cursor2 = this.A02;
        if (cursor != cursor2) {
            if (cursor2 != null) {
                C09O c09o = this.A04;
                if (c09o != null) {
                    cursor2.unregisterContentObserver(c09o);
                }
                DataSetObserver dataSetObserver = this.A03;
                if (dataSetObserver != null) {
                    cursor2.unregisterDataSetObserver(dataSetObserver);
                }
            }
            this.A02 = cursor;
            if (cursor != null) {
                C09O c09o2 = this.A04;
                if (c09o2 != null) {
                    cursor.registerContentObserver(c09o2);
                }
                DataSetObserver dataSetObserver2 = this.A03;
                if (dataSetObserver2 != null) {
                    cursor.registerDataSetObserver(dataSetObserver2);
                }
                this.A00 = cursor.getColumnIndexOrThrow("_id");
                this.A06 = true;
                notifyDataSetChanged();
            } else {
                this.A00 = -1;
                this.A06 = false;
                notifyDataSetInvalidated();
            }
            if (cursor2 != null) {
                cursor2.close();
            }
        }
    }

    @Override // android.widget.Adapter
    public final int getCount() {
        Cursor cursor;
        if (!this.A06 || (cursor = this.A02) == null) {
            return 0;
        }
        return cursor.getCount();
    }

    @Override // android.widget.BaseAdapter, android.widget.SpinnerAdapter
    public View getDropDownView(int i, View view, ViewGroup viewGroup) {
        if (!this.A06) {
            return null;
        }
        this.A02.moveToPosition(i);
        if (view == null) {
            AnonymousClass072 anonymousClass072 = (AnonymousClass072) this;
            view = anonymousClass072.A01.inflate(anonymousClass072.A00, viewGroup, false);
        }
        A03(this.A01, this.A02, view);
        return view;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.09R, android.widget.Filter] */
    @Override // android.widget.Filterable
    public final Filter getFilter() {
        C09R c09r = this.A07;
        if (c09r != null) {
            return c09r;
        }
        ?? r0 = new Filter(this) { // from class: X.09R
            public C09Q A00;

            @Override // android.widget.Filter
            public final CharSequence convertResultToString(Object obj) {
                return this.A00.A1e((Cursor) obj);
            }

            @Override // android.widget.Filter
            public final Filter.FilterResults performFiltering(CharSequence charSequence) {
                Cursor A5q = this.A00.A5q(charSequence);
                Filter.FilterResults filterResults = new Filter.FilterResults();
                if (A5q != null) {
                    filterResults.count = A5q.getCount();
                } else {
                    filterResults.count = 0;
                    A5q = null;
                }
                filterResults.values = A5q;
                return filterResults;
            }

            @Override // android.widget.Filter
            public final void publishResults(CharSequence charSequence, Filter.FilterResults filterResults) {
                C09Q c09q = this.A00;
                Cursor cursor = ((C0MF) c09q).A02;
                Object obj = filterResults.values;
                if (obj == null || obj == cursor) {
                    return;
                }
                c09q.A1U((Cursor) obj);
            }

            {
                this.A00 = this;
            }
        };
        this.A07 = r0;
        return r0;
    }

    @Override // android.widget.Adapter
    public final Object getItem(int i) {
        Cursor cursor;
        if (!this.A06 || (cursor = this.A02) == null) {
            return null;
        }
        cursor.moveToPosition(i);
        return this.A02;
    }

    @Override // android.widget.Adapter
    public final long getItemId(int i) {
        Cursor cursor;
        if (this.A06 && (cursor = this.A02) != null && cursor.moveToPosition(i)) {
            return this.A02.getLong(this.A00);
        }
        return 0L;
    }

    @Override // android.widget.Adapter
    public View getView(int i, View view, ViewGroup viewGroup) {
        String str;
        if (!this.A06) {
            str = "this should only be called when the cursor is valid";
        } else {
            if (this.A02.moveToPosition(i)) {
                if (view == null) {
                    view = A02(this.A01, this.A02, viewGroup);
                }
                A03(this.A01, this.A02, view);
                return view;
            }
            str = AnonymousClass002.A01("couldn't move cursor to position ", i);
        }
        throw AnonymousClass000.A0A(str);
    }
}
