package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.socialandroidbackpanel.BR;
import com.oculus.panelapp.socialandroidbackpanel.views.destination_selector.DestinationsListAdapter;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class DestinationsListItemBindingImpl extends DestinationsListItemBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // kotlin.C3xa
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 32L;
        }
        requestRebind();
    }

    @Override // com.oculus.panelapp.socialandroidbackpanel.databinding.DestinationsListItemBinding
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
        if (i == BR.rightGlyph) {
            synchronized (this) {
                this.mDirtyFlags |= 2;
            }
            return true;
        }
        if (i == BR.title) {
            synchronized (this) {
                this.mDirtyFlags |= 4;
            }
            return true;
        }
        if (i == BR.subtitle) {
            synchronized (this) {
                this.mDirtyFlags |= 8;
            }
            return true;
        }
        if (i != BR.subtitleVisibility) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 16;
        }
        return true;
    }

    @Override // kotlin.C3xa
    public void executeBindings() {
        long j;
        String str;
        String str2;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        DestinationsListAdapter.ListItem listItem = this.mViewModel;
        int i = 0;
        Drawable drawable = null;
        if ((63 & j) != 0) {
            str = ((j & 41) == 0 || listItem == null) ? null : listItem.mSubtitle;
            str2 = ((j & 37) == 0 || listItem == null) ? null : listItem.mTitle;
            if ((j & 49) != 0 && listItem != null) {
                i = listItem.getSubtitleVisibility();
            }
            if ((j & 35) != 0 && listItem != null) {
                drawable = listItem.getRightGlyph();
            }
        } else {
            str = null;
            str2 = null;
        }
        if ((35 & j) != 0) {
            this.rightGlyph.setImageDrawable(drawable);
        }
        if ((41 & j) != 0) {
            C3SF.A02(this.subtitle, str);
        }
        if ((49 & j) != 0) {
            this.subtitle.setVisibility(i);
        }
        if ((j & 37) != 0) {
            C3SF.A02(this.title, str2);
        }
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
        A0O.put(R.id.list_item_button, 4);
        A0O.put(R.id.left_icon, 5);
    }

    public DestinationsListItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 1, (ImageView) C3xa.A0J(objArr), C3xa.A09(objArr), C3xa.A0D(objArr), (ImageView) C1Gd.A0h(objArr), (OCTextView) C1Gc.A0o(objArr), C3xa.A0H(objArr));
        this.mDirtyFlags = -1L;
        this.listItem.setTag(null);
        this.rightGlyph.setTag(null);
        this.subtitle.setTag(null);
        this.title.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public DestinationsListItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
