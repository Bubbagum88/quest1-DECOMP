package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCToggle;
import com.oculus.panelapp.people.BR;
import com.oculus.socialplatform.R;
import kotlin.AnonymousClass001;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3SF;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleFilterSelectorPopupItemBindingImpl extends PeopleFilterSelectorPopupItemBinding {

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
        String str = this.mToggleLabelText;
        boolean z = this.mIsChecked;
        boolean z2 = this.mIsEnabled;
        long j2 = 9 & j;
        long j3 = 10 & j;
        long j4 = j & 12;
        if (j3 != 0) {
            OCToggle oCToggle = this.toggleButton;
            if (oCToggle.isChecked() != z) {
                oCToggle.setChecked(z);
            }
            this.toggleButton.setTag(Boolean.valueOf(z));
        }
        if (j4 != 0) {
            this.toggleButton.setEnabled(z2);
            this.toggleLabel.setEnabled(z2);
        }
        if (j2 != 0) {
            C3SF.A02(this.toggleLabel, str);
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
            this.mDirtyFlags = 8L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleFilterSelectorPopupItemBinding
    public void setIsChecked(boolean z) {
        this.mIsChecked = z;
        synchronized (this) {
            this.mDirtyFlags |= 2;
        }
        notifyPropertyChanged(BR.isChecked);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleFilterSelectorPopupItemBinding
    public void setIsEnabled(boolean z) {
        this.mIsEnabled = z;
        synchronized (this) {
            this.mDirtyFlags |= 4;
        }
        notifyPropertyChanged(BR.isEnabled);
        super.requestRebind();
    }

    @Override // com.oculus.panelapp.people.databinding.PeopleFilterSelectorPopupItemBinding
    public void setToggleLabelText(@Nullable String str) {
        this.mToggleLabelText = str;
        synchronized (this) {
            this.mDirtyFlags |= 1;
        }
        notifyPropertyChanged(BR.toggleLabelText);
        super.requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        if (BR.toggleLabelText == i) {
            setToggleLabelText((String) obj);
            return true;
        }
        if (BR.isChecked == i) {
            setIsChecked(AnonymousClass001.A1Y(obj));
            return true;
        }
        if (BR.isEnabled != i) {
            return false;
        }
        setIsEnabled(AnonymousClass001.A1Y(obj));
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.toggle_button_overlay, 3);
    }

    public PeopleFilterSelectorPopupItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, C3xa.A09(objArr), (OCToggle) C1Gd.A0i(objArr), (View) C1Gc.A0o(objArr), C3xa.A0G(objArr));
        this.mDirtyFlags = -1L;
        this.peopleFilterSelectorPopupItem.setTag(null);
        this.toggleButton.setTag(null);
        this.toggleLabel.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleFilterSelectorPopupItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0W(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
