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

/* renamed from: X.0Sm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC03510Sm extends BaseAdapter implements C0AC, Filterable {
    public Context A01;
    public C0AD A07;
    public boolean A05 = true;
    public Cursor A02 = null;
    public boolean A06 = false;
    public int A00 = -1;
    public C0AA A04 = new ContentObserver() { // from class: X.0AA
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
            AbstractC03510Sm abstractC03510Sm = AbstractC03510Sm.this;
            if (!abstractC03510Sm.A05 || (cursor = abstractC03510Sm.A02) == null || cursor.isClosed()) {
                return;
            }
            abstractC03510Sm.A06 = abstractC03510Sm.A02.requery();
        }
    };
    public DataSetObserver A03 = new DataSetObserver() { // from class: X.0AB
        @Override // android.database.DataSetObserver
        public final void onChanged() {
            AbstractC03510Sm abstractC03510Sm = AbstractC03510Sm.this;
            abstractC03510Sm.A06 = true;
            abstractC03510Sm.notifyDataSetChanged();
        }

        @Override // android.database.DataSetObserver
        public final void onInvalidated() {
            AbstractC03510Sm abstractC03510Sm = AbstractC03510Sm.this;
            abstractC03510Sm.A06 = false;
            abstractC03510Sm.notifyDataSetInvalidated();
        }
    };

    /* JADX WARN: Type inference failed for: r0v2, types: [X.0AA] */
    public AbstractC03510Sm(Context context) {
        this.A01 = context;
    }

    public abstract View A02(Context context, Cursor cursor, ViewGroup viewGroup);

    public abstract void A03(Context context, Cursor cursor, View view);

    @Override // X.C0AC
    public abstract CharSequence A1r(Cursor cursor);

    @Override // X.C0AC
    public abstract Cursor A7F(CharSequence charSequence);

    @Override // X.C0AC
    public void A1g(Cursor cursor) {
        Cursor cursor2 = this.A02;
        if (cursor != cursor2) {
            if (cursor2 != null) {
                C0AA c0aa = this.A04;
                if (c0aa != null) {
                    cursor2.unregisterContentObserver(c0aa);
                }
                DataSetObserver dataSetObserver = this.A03;
                if (dataSetObserver != null) {
                    cursor2.unregisterDataSetObserver(dataSetObserver);
                }
            }
            this.A02 = cursor;
            if (cursor != null) {
                C0AA c0aa2 = this.A04;
                if (c0aa2 != null) {
                    cursor.registerContentObserver(c0aa2);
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
            AbstractC01500Et abstractC01500Et = (AbstractC01500Et) this;
            view = abstractC01500Et.A01.inflate(abstractC01500Et.A00, viewGroup, false);
        }
        A03(this.A01, this.A02, view);
        return view;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0AD, android.widget.Filter] */
    @Override // android.widget.Filterable
    public final Filter getFilter() {
        C0AD c0ad = this.A07;
        if (c0ad != null) {
            return c0ad;
        }
        ?? r0 = new Filter(this) { // from class: X.0AD
            public C0AC A00;

            @Override // android.widget.Filter
            public final CharSequence convertResultToString(Object obj) {
                return this.A00.A1r((Cursor) obj);
            }

            @Override // android.widget.Filter
            public final Filter.FilterResults performFiltering(CharSequence charSequence) {
                Cursor A7F = this.A00.A7F(charSequence);
                Filter.FilterResults filterResults = new Filter.FilterResults();
                if (A7F != null) {
                    filterResults.count = A7F.getCount();
                } else {
                    filterResults.count = 0;
                    A7F = null;
                }
                filterResults.values = A7F;
                return filterResults;
            }

            @Override // android.widget.Filter
            public final void publishResults(CharSequence charSequence, Filter.FilterResults filterResults) {
                C0AC c0ac = this.A00;
                Cursor cursor = ((AbstractC03510Sm) c0ac).A02;
                Object obj = filterResults.values;
                if (obj == null || obj == cursor) {
                    return;
                }
                c0ac.A1g((Cursor) obj);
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
            str = C000200j.A0C("couldn't move cursor to position ", i);
        }
        throw AnonymousClass000.A0G(str);
    }
}
