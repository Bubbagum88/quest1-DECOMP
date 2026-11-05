package com.oculus.panelapp.settings.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.GridView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.SettingsUserGridList;
import com.oculus.panelapp.settings.ui.SettingsUserGridListItem;

/* loaded from: classes2.dex */
public class SettingsUserGridListBindingImpl extends SettingsUserGridListBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @NonNull
    private final SettingsUserGridListItem mboundView0;

    public SettingsUserGridListBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 2, sIncludes, sViewsWithIds));
    }

    private SettingsUserGridListBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (GridView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.grid.setTag(null);
        this.mboundView0 = (SettingsUserGridListItem) objArr[0];
        this.mboundView0.setTag(null);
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
        if (BR.gridList != i) {
            return false;
        }
        setGridList((SettingsUserGridList) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsUserGridListBinding
    public void setGridList(@Nullable SettingsUserGridList settingsUserGridList) {
        updateRegistration(0, settingsUserGridList);
        this.mGridList = settingsUserGridList;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.gridList);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeGridList((SettingsUserGridList) obj, i2);
    }

    private boolean onChangeGridList(SettingsUserGridList settingsUserGridList, int i) {
        if (i != BR._all) {
            return false;
        }
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        return true;
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        int horizontalSpacing;
        int i;
        int columnWidth;
        int stretchMode;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SettingsUserGridList settingsUserGridList = this.mGridList;
        long j2 = j & 3;
        int i2 = 0;
        if (j2 == 0 || settingsUserGridList == null) {
            horizontalSpacing = 0;
            i = 0;
            columnWidth = 0;
            stretchMode = 0;
        } else {
            int verticalSpacing = settingsUserGridList.getVerticalSpacing();
            int columns = settingsUserGridList.getColumns();
            columnWidth = settingsUserGridList.getColumnWidth();
            stretchMode = settingsUserGridList.getStretchMode();
            horizontalSpacing = settingsUserGridList.getHorizontalSpacing();
            i = verticalSpacing;
            i2 = columns;
        }
        if (j2 != 0) {
            this.grid.setNumColumns(i2);
            this.grid.setHorizontalSpacing(horizontalSpacing);
            this.grid.setVerticalSpacing(i);
            this.grid.setStretchMode(stretchMode);
            this.grid.setColumnWidth(columnWidth);
        }
    }
}
