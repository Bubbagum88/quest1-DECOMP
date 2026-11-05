package com.oculus.panelapp.library;

import androidx.recyclerview.widget.GridLayoutManager;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LibrarySpanSizeLookup extends GridLayoutManager.SpanSizeLookup {
    private ItemViewTypeGetter mItemViewTypeGetter;
    private int mSpanCount;

    public interface ItemViewTypeGetter {
        int getItemViewType(int i);
    }

    public LibrarySpanSizeLookup(int i, ItemViewTypeGetter itemViewTypeGetter) {
        this.mSpanCount = 1;
        this.mSpanCount = i;
        this.mItemViewTypeGetter = itemViewTypeGetter;
    }

    @Override // androidx.recyclerview.widget.GridLayoutManager.SpanSizeLookup
    public int getSpanSize(int i) {
        ItemViewTypeGetter itemViewTypeGetter = this.mItemViewTypeGetter;
        if (itemViewTypeGetter == null) {
            return 1;
        }
        return getSpanSizeGivenViewType(itemViewTypeGetter.getItemViewType(i));
    }

    public int getSpanCount() {
        return this.mSpanCount;
    }

    public void setSpanCount(int i) {
        this.mSpanCount = i;
        invalidateSpanGroupIndexCache();
        invalidateSpanIndexCache();
    }

    private int getSpanSizeGivenViewType(int i) {
        if (i == 3 || i == 7 || i == 14 || i == 11 || i == 12) {
            return 1;
        }
        return this.mSpanCount;
    }
}
