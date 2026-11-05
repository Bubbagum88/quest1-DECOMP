package com.oculus.panelapp.settings.databinding;

import android.graphics.drawable.Drawable;
import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.databinding.DataBindingComponent;
import androidx.databinding.ViewDataBinding;
import androidx.databinding.adapters.TextViewBindingAdapter;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCLink;
import com.oculus.ocui.OCTextView;
import com.oculus.panelapp.settings.BR;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveText;
import com.oculus.panelapp.settings.ui.SettingsDescriptiveTextItem;

/* loaded from: classes2.dex */
public class SettingsDescriptiveTextBindingImpl extends SettingsDescriptiveTextBinding {

    @Nullable
    private static final ViewDataBinding.IncludedLayouts sIncludes = null;

    @Nullable
    private static final SparseIntArray sViewsWithIds = null;
    private long mDirtyFlags;

    @NonNull
    private final SettingsDescriptiveTextItem mboundView0;

    public SettingsDescriptiveTextBindingImpl(@Nullable DataBindingComponent dataBindingComponent, @NonNull View view) {
        this(dataBindingComponent, view, mapBindings(dataBindingComponent, view, 4, sIncludes, sViewsWithIds));
    }

    private SettingsDescriptiveTextBindingImpl(DataBindingComponent dataBindingComponent, View view, Object[] objArr) {
        super(dataBindingComponent, view, 1, (OCLink) objArr[2], (OCButton) objArr[3], (OCTextView) objArr[1]);
        this.mDirtyFlags = -1L;
        this.body.setTag(null);
        this.button.setTag(null);
        this.header.setTag(null);
        this.mboundView0 = (SettingsDescriptiveTextItem) objArr[0];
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
        if (BR.description != i) {
            return false;
        }
        setDescription((SettingsDescriptiveText) obj);
        return true;
    }

    @Override // com.oculus.panelapp.settings.databinding.SettingsDescriptiveTextBinding
    public void setDescription(@Nullable SettingsDescriptiveText settingsDescriptiveText) {
        updateRegistration(0, settingsDescriptiveText);
        this.mDescription = settingsDescriptiveText;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.description);
        super.requestRebind();
    }

    @Override // androidx.databinding.ViewDataBinding
    protected boolean onFieldChange(int i, Object obj, int i2) {
        if (i != 0) {
            return false;
        }
        return onChangeDescription((SettingsDescriptiveText) obj, i2);
    }

    private boolean onChangeDescription(SettingsDescriptiveText settingsDescriptiveText, int i) {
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
        String body;
        String buttonText;
        Drawable buttonIcon;
        String header;
        boolean z;
        int i;
        int i2;
        String bodyUri;
        boolean zIsButtonVisible;
        boolean zIsHeaderVisible;
        boolean zIsButtonEnabled;
        boolean zIsBodyVisible;
        synchronized (this) {
            j = this.mDirtyFlags;
            this.mDirtyFlags = 0L;
        }
        SettingsDescriptiveText settingsDescriptiveText = this.mDescription;
        long j2 = j & 3;
        String str = null;
        if (j2 != 0) {
            if (settingsDescriptiveText != null) {
                zIsButtonVisible = settingsDescriptiveText.isButtonVisible();
                buttonText = settingsDescriptiveText.getButtonText();
                bodyUri = settingsDescriptiveText.getBodyUri();
                buttonIcon = settingsDescriptiveText.getButtonIcon();
                header = settingsDescriptiveText.getHeader();
                zIsHeaderVisible = settingsDescriptiveText.isHeaderVisible();
                zIsButtonEnabled = settingsDescriptiveText.isButtonEnabled();
                zIsBodyVisible = settingsDescriptiveText.isBodyVisible();
                body = settingsDescriptiveText.getBody();
            } else {
                body = null;
                buttonText = null;
                bodyUri = null;
                buttonIcon = null;
                header = null;
                zIsButtonVisible = false;
                zIsHeaderVisible = false;
                zIsButtonEnabled = false;
                zIsBodyVisible = false;
            }
            if (j2 != 0) {
                j |= zIsButtonVisible ? 32L : 16L;
            }
            if ((j & 3) != 0) {
                j |= zIsHeaderVisible ? 128L : 64L;
            }
            if ((j & 3) != 0) {
                j |= zIsBodyVisible ? 8L : 4L;
            }
            i = zIsButtonVisible ? 0 : 8;
            int i3 = zIsHeaderVisible ? 0 : 8;
            i = zIsBodyVisible ? 0 : 8;
            z = zIsButtonEnabled;
            String str2 = bodyUri;
            i2 = i3;
            str = str2;
        } else {
            body = null;
            buttonText = null;
            buttonIcon = null;
            header = null;
            z = false;
            i = 0;
            i2 = 0;
        }
        if ((j & 3) != 0) {
            TextViewBindingAdapter.setText(this.body, body);
            this.body.setUri(str);
            this.body.setVisibility(i);
            this.button.setEnabled(z);
            TextViewBindingAdapter.setText(this.button, buttonText);
            TextViewBindingAdapter.setDrawableStart(this.button, buttonIcon);
            this.button.setVisibility(i);
            TextViewBindingAdapter.setText(this.header, header);
            this.header.setVisibility(i2);
        }
    }
}
