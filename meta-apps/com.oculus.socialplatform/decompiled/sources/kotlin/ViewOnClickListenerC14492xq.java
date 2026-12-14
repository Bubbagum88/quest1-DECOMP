package kotlin;

import android.app.SearchableInfo;
import android.content.Context;
import android.content.res.ColorStateList;
import android.database.Cursor;
import android.graphics.drawable.Drawable;
import android.net.Uri;
import android.os.Bundle;
import android.util.Log;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ImageView;
import androidx.appcompat.widget.SearchView;
import com.oculus.socialplatform.R;
import java.util.WeakHashMap;

/* renamed from: X.2xq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ViewOnClickListenerC14492xq extends C0Oq implements View.OnClickListener {
    public int A00;
    public int A01;
    public int A02;
    public ColorStateList A03;
    public int A04;
    public int A05;
    public int A06;
    public int A07;
    public final SearchableInfo A08;
    public final Context A09;
    public final WeakHashMap<String, Drawable.ConstantState> A0A;
    public final int A0B;
    public final SearchView A0C;

    /* JADX WARN: Removed duplicated region for block: B:41:0x016b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private android.graphics.drawable.Drawable A00(java.lang.String r12) {
        /*
            Method dump skipped, instructions count: 371
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ViewOnClickListenerC14492xq.A00(java.lang.String):android.graphics.drawable.Drawable");
    }

    public static String A01(Cursor cursor, int i) {
        String str = null;
        if (i == -1) {
            return null;
        }
        try {
            str = cursor.getString(i);
            return str;
        } catch (Exception e) {
            Log.e("SuggestionsAdapter", "unexpected error retrieving valid column from cursor, did the remote process die?", e);
            return str;
        }
    }

    @Override // kotlin.AbstractC06450vr, kotlin.C0CM
    public final CharSequence A22(Cursor cursor) {
        String A01;
        if (cursor != null) {
            String A012 = A01(cursor, cursor.getColumnIndex("suggest_intent_query"));
            if (A012 == null) {
                SearchableInfo searchableInfo = this.A08;
                if (!searchableInfo.shouldRewriteQueryFromData() || (A012 = A01(cursor, cursor.getColumnIndex("suggest_intent_data"))) == null) {
                    if (searchableInfo.shouldRewriteQueryFromText() && (A01 = A01(cursor, cursor.getColumnIndex("suggest_text_1"))) != null) {
                        return A01;
                    }
                }
            }
            return A012;
        }
        return null;
    }

    @Override // android.widget.BaseAdapter, android.widget.Adapter
    public final boolean hasStableIds() {
        return false;
    }

    /* JADX WARN: Incorrect types in method signature: (Landroid/content/Context;Landroidx/appcompat/widget/SearchView;Landroid/app/SearchableInfo;Ljava/util/WeakHashMap<Ljava/lang/String;Landroid/graphics/drawable/Drawable$ConstantState;>;)V */
    public ViewOnClickListenerC14492xq(SearchableInfo searchableInfo, Context context, SearchView searchView, WeakHashMap weakHashMap) {
        super(context, searchView.mSuggestionRowLayout);
        this.A02 = 1;
        this.A05 = -1;
        this.A06 = -1;
        this.A07 = -1;
        this.A00 = -1;
        this.A01 = -1;
        this.A04 = -1;
        this.A0C = searchView;
        this.A08 = searchableInfo;
        this.A0B = searchView.mSuggestionCommitIconResId;
        this.A09 = context;
        this.A0A = weakHashMap;
    }

    @Override // kotlin.AbstractC06450vr, kotlin.C0CM
    public final void A1n(Cursor cursor) {
        try {
            super.A1n(cursor);
            if (cursor != null) {
                this.A05 = cursor.getColumnIndex("suggest_text_1");
                this.A06 = cursor.getColumnIndex("suggest_text_2");
                this.A07 = cursor.getColumnIndex("suggest_text_2_url");
                this.A00 = cursor.getColumnIndex("suggest_icon_1");
                this.A01 = cursor.getColumnIndex("suggest_icon_2");
                this.A04 = cursor.getColumnIndex("suggest_flags");
            }
        } catch (Exception e) {
            Log.e("SuggestionsAdapter", "error changing cursor and caching columns", e);
        }
    }

    @Override // kotlin.AbstractC06450vr, kotlin.C0CM
    public final Cursor A8F(CharSequence charSequence) {
        Cursor cursor;
        String suggestAuthority;
        String charSequence2 = charSequence == null ? "" : charSequence.toString();
        SearchView searchView = this.A0C;
        if (searchView.getVisibility() == 0 && searchView.getWindowVisibility() == 0) {
            try {
                SearchableInfo searchableInfo = this.A08;
                String[] strArr = null;
                if (searchableInfo == null || (suggestAuthority = searchableInfo.getSuggestAuthority()) == null) {
                    cursor = null;
                } else {
                    Uri.Builder fragment = C1Gd.A0F().authority(suggestAuthority).query("").fragment("");
                    String suggestPath = searchableInfo.getSuggestPath();
                    if (suggestPath != null) {
                        fragment.appendEncodedPath(suggestPath);
                    }
                    fragment.appendPath("search_suggest_query");
                    String suggestSelection = searchableInfo.getSuggestSelection();
                    if (suggestSelection != null) {
                        strArr = new String[]{charSequence2};
                    } else {
                        fragment.appendPath(charSequence2);
                    }
                    fragment.appendQueryParameter("limit", String.valueOf(50));
                    cursor = this.A09.getContentResolver().query(fragment.build(), null, suggestSelection, strArr, null);
                }
                if (cursor != null) {
                    cursor.getCount();
                    return cursor;
                }
            } catch (RuntimeException e) {
                Log.w("SuggestionsAdapter", "Search suggestions query threw an exception.", e);
            }
        }
        return null;
    }

    @Override // kotlin.C0Oq, kotlin.AbstractC06450vr
    public final View A02(Context context, Cursor cursor, ViewGroup viewGroup) {
        View A02 = super.A02(context, cursor, viewGroup);
        A02.setTag(new C14502xr(A02));
        ((ImageView) A02.findViewById(R.id.edit_query)).setImageResource(this.A0B);
        return A02;
    }

    /* JADX WARN: Code restructure failed: missing block: B:39:0x011c, code lost:
    
        if (r0 != null) goto L26;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AbstractC06450vr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A03(android.content.Context r25, android.database.Cursor r26, android.view.View r27) {
        /*
            Method dump skipped, instructions count: 408
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.ViewOnClickListenerC14492xq.A03(android.content.Context, android.database.Cursor, android.view.View):void");
    }

    @Override // kotlin.AbstractC06450vr, android.widget.BaseAdapter, android.widget.SpinnerAdapter
    public final View getDropDownView(int i, View view, ViewGroup viewGroup) {
        try {
            return super.getDropDownView(i, view, viewGroup);
        } catch (RuntimeException e) {
            Log.w("SuggestionsAdapter", "Search suggestions cursor threw exception.", e);
            View A0I = C1Ge.A0I(((C0Oq) this).A01, viewGroup, ((C0Oq) this).A00);
            if (A0I != null) {
                ((C14502xr) A0I.getTag()).A03.setText(e.toString());
            }
            return A0I;
        }
    }

    @Override // kotlin.AbstractC06450vr, android.widget.Adapter
    public final View getView(int i, View view, ViewGroup viewGroup) {
        try {
            return super.getView(i, view, viewGroup);
        } catch (RuntimeException e) {
            Log.w("SuggestionsAdapter", "Search suggestions cursor threw exception.", e);
            View A02 = A02(this.A09, ((AbstractC06450vr) this).A02, viewGroup);
            if (A02 != null) {
                ((C14502xr) A02.getTag()).A03.setText(e.toString());
            }
            return A02;
        }
    }

    @Override // android.widget.BaseAdapter
    public final void notifyDataSetChanged() {
        Bundle extras;
        super.notifyDataSetChanged();
        Cursor cursor = ((AbstractC06450vr) this).A02;
        if (cursor == null || (extras = cursor.getExtras()) == null) {
            return;
        }
        extras.getBoolean("in_progress");
    }

    @Override // android.widget.BaseAdapter
    public final void notifyDataSetInvalidated() {
        Bundle extras;
        super.notifyDataSetInvalidated();
        Cursor cursor = ((AbstractC06450vr) this).A02;
        if (cursor == null || (extras = cursor.getExtras()) == null) {
            return;
        }
        extras.getBoolean("in_progress");
    }

    @Override // android.view.View.OnClickListener
    public final void onClick(View view) {
        Object tag = view.getTag();
        if (tag instanceof CharSequence) {
            this.A0C.onQueryRefine((CharSequence) tag);
        }
    }
}
