package com.oculus.panelapp.library.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.cardview.widget.CardView;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.library.BR;
import com.oculus.panelapp.library.LibrarySpacing;
import com.oculus.panelapp.library.R;

/* loaded from: classes2.dex */
public class LibraryGetMoreAppsTileBindingImpl extends LibraryGetMoreAppsTileBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = new SparseIntArray();
    private long mDirtyFlags;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    static {
        sViewsWithIds.put(R.id.button, 1);
        sViewsWithIds.put(R.id.store_icon, 2);
        sViewsWithIds.put(R.id.get_more_apps_text, 3);
        sViewsWithIds.put(R.id.chevron_right_icon, 4);
    }

    public LibraryGetMoreAppsTileBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 5, sIncludes, sViewsWithIds));
    }

    private LibraryGetMoreAppsTileBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (OCButton) objArr[1], (CardView) objArr[0], (ImageView) objArr[4], (OCTextView) objArr[3], (ImageView) objArr[2]);
        this.mDirtyFlags = -1L;
        this.cardView.setTag("get_more_apps");
        setRootTag(view);
        invalidateAll();
    }

    @Override // androidx.databinding.ViewDataBinding
    public void invalidateAll() {
        synchronized (this) {
            this.mDirtyFlags = 2L;
        }
        requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean hasPendingBindings() {
        synchronized (this) {
            return this.mDirtyFlags != 0;
        }
    }

    @Override // androidx.databinding.ViewDataBinding
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.spacing != i) {
            return false;
        }
        setSpacing((LibrarySpacing) obj);
        return true;
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryGetMoreAppsTileBinding
    public void setSpacing(@Nullable LibrarySpacing librarySpacing) {
        this.mSpacing = librarySpacing;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        synchronized (this) {
            long j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
    }
}
