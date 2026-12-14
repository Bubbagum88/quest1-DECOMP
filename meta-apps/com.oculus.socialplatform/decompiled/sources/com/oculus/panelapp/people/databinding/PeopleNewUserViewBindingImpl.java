package com.oculus.panelapp.people.databinding;

import android.util.SparseIntArray;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.constraintlayout.widget.Guideline;
import com.oculus.panelapp.people.views.PeopleNewUserCard;
import com.oculus.socialplatform.R;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C3xa;
import kotlin.C3xt;
import kotlin.InterfaceC01260Cc;

/* loaded from: classes2.dex */
public class PeopleNewUserViewBindingImpl extends PeopleNewUserViewBinding {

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
        A0O.put(R.id.people_new_user_view_title, 1);
        A0O.put(R.id.guidelineLeftFirstCard, 2);
        A0O.put(R.id.rec_room_new_user_card, 3);
        A0O.put(R.id.account_linking_new_user_card, 4);
        A0O.put(R.id.mini_golf_new_user_card, 5);
    }

    public PeopleNewUserViewBindingImpl(InterfaceC01260Cc interfaceC01260Cc, View view, Object[] objArr) {
        super(interfaceC01260Cc, view, 0, (PeopleNewUserCard) C1Gd.A0j(objArr), (Guideline) C1Gd.A0i(objArr), (PeopleNewUserCard) C3xa.A0J(objArr), C3xa.A09(objArr), C3xa.A0G(objArr), (PeopleNewUserCard) C1Gc.A0o(objArr));
        this.mDirtyFlags = -1L;
        this.peopleNewUserView.setTag(null);
        setRootTag(view);
        invalidateAll();
    }

    public PeopleNewUserViewBindingImpl(@Nullable InterfaceC01260Cc interfaceC01260Cc, @NonNull View view) {
        this(interfaceC01260Cc, view, C3xa.A0Y(sViewsWithIds, view, interfaceC01260Cc, sIncludes));
    }
}
