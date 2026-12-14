package com.oculus.panelapp.socialandroidbackpanel.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Barrier;
import com.oculus.ocui.OCButton;
import com.oculus.ocui.OCTextView;
import com.oculus.socialplatform.R;
import kotlin.C13852wf;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class ListItemBindingImpl extends ListItemBinding {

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
        A0O.put(R.id.list_item_button, 1);
        A0O.put(R.id.list_item_left_single_icon_container, 2);
        A0O.put(R.id.list_item_left_single_image, 3);
        A0O.put(R.id.list_item_left_single_icon, 4);
        A0O.put(R.id.list_item_left_multi_image_2, 5);
        A0O.put(R.id.list_item_left_multi_image_1_outline, 6);
        A0O.put(R.id.list_item_left_multi_image_1, 7);
        A0O.put(R.id.list_item_right_glyph, 8);
        A0O.put(R.id.list_item_title, 9);
        A0O.put(R.id.list_item_subtitle_icon_spacer, 10);
        A0O.put(R.id.list_item_subtitle_icon, 11);
        A0O.put(R.id.list_item_subtitle, 12);
        A0O.put(R.id.list_item_alt_subtitle_icon, 13);
        A0O.put(R.id.list_item_alt_subtitle, 14);
        A0O.put(R.id.list_item_bottom_barrier, 15);
        A0O.put(R.id.list_item_title_barrier, 16);
        A0O.put(R.id.list_item_subtitle_icon_barrier, 17);
    }

    public ListItemBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, C3xa.A08(objArr), (OCTextView) objArr[14], (C13852wf) objArr[13], (Barrier) objArr[15], (OCButton) C1Gd.A0h(objArr), (C13852wf) C3xa.A0L(objArr), (View) C3xa.A0K(objArr), (C13852wf) C3xa.A0J(objArr), (C13852wf) C1Gd.A0j(objArr), (View) C1Gd.A0i(objArr), (C13852wf) C1Gc.A0o(objArr), (C13852wf) C3xa.A0M(objArr), (OCTextView) objArr[12], (C13852wf) objArr[11], (Barrier) objArr[17], (View) objArr[10], (OCTextView) C3xa.A0N(objArr), (Barrier) objArr[16]);
        this.mDirtyFlags = -1L;
        this.listItem.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public ListItemBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.mapBindings(interfaceC01260Cc, view, 18, sIncludes, sViewsWithIds));
    }
}
