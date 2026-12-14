package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class DestinationSelectorChooseLaterListItemBindingImpl extends DestinationSelectorChooseLaterListItemBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        int i = 0;
        DestinationsListAdapter.ListItem listItem = this.mViewModel;
        long j2 = j & 7;
        if (j2 != 0 && listItem != null) {
            i = C1Gc.A00(listItem.mShowRightGlyph ? 1 : 0);
        }
        if (j2 != 0) {
            this.rightGlyph.setVisibility(i);
        }
    }

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 4L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationSelectorChooseLaterListItemBinding
    public void setViewModel(@Nullable DestinationsListAdapter.ListItem listItem) {
        updateRegistration(0, listItem);
        this.mViewModel = listItem;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        C3xa.A0Q(this);
        super.requestRebind();
    }

    private boolean onChangeViewModel(DestinationsListAdapter.ListItem listItem, int i) {
        if (i == BR._all) {
            synchronized (this) {
                this.mDirtyFlags |= 1;
            }
            return true;
        }
        if (i != BR.rightGlyphVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeViewModel((DestinationsListAdapter.ListItem) obj, i2);
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.viewModel != i) {
            return false;
        }
        setViewModel((DestinationsListAdapter.ListItem) obj);
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.list_item_button, 2);
        A0O.put(R.id.left_icon, 3);
        A0O.put(R.id.title, 4);
    }

    public DestinationSelectorChooseLaterListItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, C3xa.A09(objArr), (ImageView) C1Gc.A0o(objArr), (OCButton) C1Gd.A0i(objArr), (ImageView) C1Gd.A0h(objArr), (OCTextView) C1Gd.A0j(objArr));
        this.mDirtyFlags = -1L;
        this.chooseLaterListItem.setTag(null);
        this.rightGlyph.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public DestinationSelectorChooseLaterListItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0X(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
