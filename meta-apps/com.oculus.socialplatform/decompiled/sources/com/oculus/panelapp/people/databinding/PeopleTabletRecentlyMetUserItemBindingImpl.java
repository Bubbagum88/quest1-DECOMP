package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import android.widget.LinearLayout;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCListItem;
import com.oculus.ocui.OCProfilePhoto;
import com.oculus.ocui.OCSpinner;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleTabletRecentlyMetUserItemBindingImpl extends PeopleTabletRecentlyMetUserItemBinding {

    @Nullable
    public static final C3xt sIncludes = null;

    @Nullable
    public static final SparseIntArray sViewsWithIds;
    public long mDirtyFlags;

    @Override // kotlin.C3xa
    public void executeBindings() {
        synchronized (this) {
            this.mDirtyFlags = 0L;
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
            this.mDirtyFlags = 1L;
        }
        requestRebind();
    }

    @Override // kotlin.C3xa
    public boolean onFieldChange(int i, Object obj, int i2) {
        return false;
    }

    @Override // kotlin.C3xa
    public boolean setVariable(int i, @Nullable Object obj) {
        return true;
    }

    static {
        SparseIntArray A0O = C1Gc.A0O();
        sViewsWithIds = A0O;
        A0O.put(R.id.icon, 1);
        A0O.put(R.id.list_item_btn_layout, 2);
        A0O.put(R.id.cta_left_button, 3);
        A0O.put(R.id.cta_middle_button, 4);
        A0O.put(R.id.secondary_cta_button, 5);
        A0O.put(R.id.cta_loading_spinner, 6);
    }

    public PeopleTabletRecentlyMetUserItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (OCButton) C1Gc.A0o(objArr), (OCSpinner) C3xa.A0K(objArr), C3xa.A0D(objArr), (OCProfilePhoto) C1Gd.A0h(objArr), (LinearLayout) C1Gd.A0i(objArr), (OCListItem) C1Ge.A0d(objArr), C3xa.A0E(objArr));
        this.mDirtyFlags = -1L;
        this.peopleListItem.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleTabletRecentlyMetUserItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Z(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
