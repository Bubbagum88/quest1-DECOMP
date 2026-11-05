package com.oculus.panelapp.library.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import android.widget.ImageView;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.ConstraintLayout;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import androidx.databinding.adapters.ViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCLink;
import com.oculus.panelapp.library.BR;
import com.oculus.panelapp.library.LibraryQdsStyleManager;
import com.oculus.panelapp.library.adapters.LibraryContentAdapter;
import com.oculus.tablet.library.common.views.ViewBindingAdapters;

/* loaded from: classes2.dex */
public class LibraryUnknownSourcesHeaderBindingImpl extends LibraryUnknownSourcesHeaderBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    public LibraryUnknownSourcesHeaderBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 6, sIncludes, sViewsWithIds));
    }

    private LibraryUnknownSourcesHeaderBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 0, (ImageView) objArr[2], (OCButton) objArr[4], (ImageView) objArr[5], (ConstraintLayout) objArr[3], (ConstraintLayout) objArr[0], (OCLink) objArr[1]);
        this.mDirtyFlags = -1L;
        this.infoIcon.setTag(null);
        this.openTabButton.setTag(null);
        this.openTabIcon.setTag(null);
        this.openTabLayout.setTag(null);
        this.unknownSourcesHeaderLayout.setTag(null);
        this.warningDescription.setTag(null);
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
        if (BR.qdsStyleManager != i) {
            return false;
        }
        setQdsStyleManager((LibraryQdsStyleManager) obj);
        return true;
    }

    @Override // com.oculus.panelapp.library.databinding.LibraryUnknownSourcesHeaderBinding
    public void setQdsStyleManager(@Nullable LibraryQdsStyleManager libraryQdsStyleManager) {
        this.mQdsStyleManager = libraryQdsStyleManager;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.qdsStyleManager);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected void executeBindings() {
        long j;
        long j2;
        Drawable drawable;
        String str;
        int i;
        int i2;
        int i3;
        int i4;
        int unknownSourcesHeaderOpenTabLayoutMarginVertical;
        int unknownSourcesHeaderOpenTabIconWidth;
        int i5;
        int unknownSourcesHeaderIconMarginVertical;
        float f;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        LibraryQdsStyleManager libraryQdsStyleManager = this.mQdsStyleManager;
        long j3 = 3 & j;
        Drawable drawable2 = null;
        int i6 = 0;
        if (j3 == 0 || libraryQdsStyleManager == null) {
            j2 = j;
            drawable = null;
            str = null;
            i = 0;
            i2 = 0;
            i3 = 0;
            i4 = 0;
            unknownSourcesHeaderOpenTabLayoutMarginVertical = 0;
            unknownSourcesHeaderOpenTabIconWidth = 0;
            i5 = 0;
            unknownSourcesHeaderIconMarginVertical = 0;
            f = 0.0f;
        } else {
            int unknownSourcesHeaderLayoutMinHeight = libraryQdsStyleManager.getUnknownSourcesHeaderLayoutMinHeight();
            float unknownSourcesHeaderWarningTextSize = libraryQdsStyleManager.getUnknownSourcesHeaderWarningTextSize();
            int unknownSourcesHeaderOpenTabLayoutWidth = libraryQdsStyleManager.getUnknownSourcesHeaderOpenTabLayoutWidth();
            Drawable unknownSourcesHeaderLayoutBackground = libraryQdsStyleManager.getUnknownSourcesHeaderLayoutBackground();
            int unknownSourcesHeaderWarningMarginStart = libraryQdsStyleManager.getUnknownSourcesHeaderWarningMarginStart();
            unknownSourcesHeaderOpenTabIconWidth = libraryQdsStyleManager.getUnknownSourcesHeaderOpenTabIconWidth();
            String unknownSourcesHeaderWarningText = libraryQdsStyleManager.getUnknownSourcesHeaderWarningText();
            unknownSourcesHeaderIconMarginVertical = libraryQdsStyleManager.getUnknownSourcesHeaderIconMarginVertical();
            int unknownSourcesHeaderWarningMarginVertical = libraryQdsStyleManager.getUnknownSourcesHeaderWarningMarginVertical();
            int unknownSourcesHeaderIconConstraintBottom = libraryQdsStyleManager.getUnknownSourcesHeaderIconConstraintBottom();
            Drawable unknownSourcesHeaderOpenTabButtonBackground = libraryQdsStyleManager.getUnknownSourcesHeaderOpenTabButtonBackground();
            int unknownSourcesHeaderOpenTabLayoutMarginHorizontal = libraryQdsStyleManager.getUnknownSourcesHeaderOpenTabLayoutMarginHorizontal();
            f = unknownSourcesHeaderWarningTextSize;
            str = unknownSourcesHeaderWarningText;
            i = unknownSourcesHeaderIconConstraintBottom;
            i5 = unknownSourcesHeaderLayoutMinHeight;
            i6 = unknownSourcesHeaderWarningMarginStart;
            unknownSourcesHeaderOpenTabLayoutMarginVertical = libraryQdsStyleManager.getUnknownSourcesHeaderOpenTabLayoutMarginVertical();
            i3 = unknownSourcesHeaderOpenTabLayoutWidth;
            drawable2 = unknownSourcesHeaderOpenTabButtonBackground;
            drawable = unknownSourcesHeaderLayoutBackground;
            i2 = unknownSourcesHeaderWarningMarginVertical;
            i4 = unknownSourcesHeaderOpenTabLayoutMarginHorizontal;
            j2 = j;
        }
        if (j3 != 0) {
            float f2 = i6;
            ViewBindingAdapters.setLayoutMarginEnd(this.infoIcon, f2);
            ViewBindingAdapters.setMarginVertical(this.infoIcon, unknownSourcesHeaderIconMarginVertical);
            ViewBindingAdapters.setBottomToBottomOf(this.infoIcon, i);
            ViewBindingAdapter.setBackground(this.openTabButton, drawable2);
            float f3 = unknownSourcesHeaderOpenTabIconWidth;
            ViewBindingAdapters.setLayoutWidth(this.openTabIcon, f3);
            ViewBindingAdapters.setLayoutHeight(this.openTabIcon, f3);
            float f4 = i3;
            ViewBindingAdapters.setLayoutWidth(this.openTabLayout, f4);
            ViewBindingAdapters.setLayoutHeight(this.openTabLayout, f4);
            ViewBindingAdapters.setMarginHorizontal(this.openTabLayout, i4);
            ViewBindingAdapters.setMarginVertical(this.openTabLayout, unknownSourcesHeaderOpenTabLayoutMarginVertical);
            this.unknownSourcesHeaderLayout.setMinHeight(i5);
            ViewBindingAdapter.setBackground(this.unknownSourcesHeaderLayout, drawable);
            ViewBindingAdapters.setLayoutMarginStart(this.warningDescription, f2);
            ViewBindingAdapters.setMarginVertical(this.warningDescription, i2);
            TextViewBindingAdapter.setText(this.warningDescription, str);
            TextViewBindingAdapter.setTextSize(this.warningDescription, f);
        }
        if ((j2 & 2) != 0) {
            this.warningDescription.setUri(LibraryContentAdapter.LIBRARY_PRIVACY_NOTE_URL);
        }
    }
}
