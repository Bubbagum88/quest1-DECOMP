package kotlin;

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
import androidx.annotation.RestrictTo;

/* renamed from: X.0vr, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06450vr extends BaseAdapter implements C0CM, Filterable {

    @RestrictTo({C02r.LIBRARY_GROUP})
    public Context A01;

    @RestrictTo({C02r.LIBRARY_GROUP})
    public C0CN A07;

    @RestrictTo({C02r.LIBRARY_GROUP})
    public boolean A05 = true;

    @RestrictTo({C02r.LIBRARY_GROUP})
    public Cursor A02 = null;

    @RestrictTo({C02r.LIBRARY_GROUP})
    public boolean A06 = false;

    @RestrictTo({C02r.LIBRARY_GROUP})
    public int A00 = -1;

    @RestrictTo({C02r.LIBRARY_GROUP})
    public C0CK A04 = new ContentObserver() { // from class: X.0CK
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
            AbstractC06450vr abstractC06450vr = AbstractC06450vr.this;
            if (!abstractC06450vr.A05 || (cursor = abstractC06450vr.A02) == null || cursor.isClosed()) {
                return;
            }
            abstractC06450vr.A06 = abstractC06450vr.A02.requery();
        }
    };

    @RestrictTo({C02r.LIBRARY_GROUP})
    public DataSetObserver A03 = new DataSetObserver() { // from class: X.0CL
        @Override // android.database.DataSetObserver
        public final void onChanged() {
            AbstractC06450vr abstractC06450vr = AbstractC06450vr.this;
            abstractC06450vr.A06 = true;
            abstractC06450vr.notifyDataSetChanged();
        }

        @Override // android.database.DataSetObserver
        public final void onInvalidated() {
            AbstractC06450vr abstractC06450vr = AbstractC06450vr.this;
            abstractC06450vr.A06 = false;
            abstractC06450vr.notifyDataSetInvalidated();
        }
    };

    /* JADX WARN: Type inference failed for: r0v2, types: [X.0CK] */
    public AbstractC06450vr(Context context) {
        this.A01 = context;
    }

    public abstract View A02(Context context, Cursor cursor, ViewGroup viewGroup);

    public abstract void A03(Context context, Cursor cursor, View view);

    @Override // kotlin.C0CM
    public abstract CharSequence A22(Cursor cursor);

    @Override // kotlin.C0CM
    public abstract Cursor A8F(CharSequence charSequence);

    @Override // kotlin.C0CM
    public void A1n(Cursor cursor) {
        Cursor cursor2 = this.A02;
        if (cursor != cursor2) {
            if (cursor2 != null) {
                C0CK c0ck = this.A04;
                if (c0ck != null) {
                    cursor2.unregisterContentObserver(c0ck);
                }
                DataSetObserver dataSetObserver = this.A03;
                if (dataSetObserver != null) {
                    cursor2.unregisterDataSetObserver(dataSetObserver);
                }
            }
            this.A02 = cursor;
            if (cursor != null) {
                C0CK c0ck2 = this.A04;
                if (c0ck2 != null) {
                    cursor.registerContentObserver(c0ck2);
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
            C0Oq c0Oq = (C0Oq) this;
            view = c0Oq.A01.inflate(c0Oq.A00, viewGroup, false);
        }
        A03(this.A01, this.A02, view);
        return view;
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [X.0CN, android.widget.Filter] */
    @Override // android.widget.Filterable
    public final Filter getFilter() {
        C0CN c0cn = this.A07;
        if (c0cn != null) {
            return c0cn;
        }
        ?? r0 = new Filter(this) { // from class: X.0CN
            public C0CM A00;

            @Override // android.widget.Filter
            public final CharSequence convertResultToString(Object obj) {
                return this.A00.A22((Cursor) obj);
            }

            @Override // android.widget.Filter
            public final Filter.FilterResults performFiltering(CharSequence charSequence) {
                Cursor A8F = this.A00.A8F(charSequence);
                Filter.FilterResults filterResults = new Filter.FilterResults();
                if (A8F != null) {
                    filterResults.count = A8F.getCount();
                } else {
                    filterResults.count = 0;
                    A8F = null;
                }
                filterResults.values = A8F;
                return filterResults;
            }

            @Override // android.widget.Filter
            public final void publishResults(CharSequence charSequence, Filter.FilterResults filterResults) {
                C0CM c0cm = this.A00;
                Cursor cursor = ((AbstractC06450vr) c0cm).A02;
                Object obj = filterResults.values;
                if (obj == null || obj == cursor) {
                    return;
                }
                c0cm.A1n((Cursor) obj);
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
            str = C03K.A03("couldn't move cursor to position ", i);
        }
        throw AnonymousClass001.A0N(str);
    }
}
