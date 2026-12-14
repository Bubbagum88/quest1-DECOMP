package com.google.android.gms.dynamic;

import X.C0xF;
import android.app.Fragment;
import android.content.Intent;
import android.os.Bundle;
import android.view.View;
import com.google.android.gms.dynamic.IFragmentWrapper;

/* loaded from: classes2.dex */
public final class FragmentWrapper extends IFragmentWrapper.Stub {
    public Fragment A00;

    public static FragmentWrapper wrap(Fragment fragment) {
        if (fragment != null) {
            return new FragmentWrapper(fragment);
        }
        return null;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A78() {
        return this.A00.isVisible();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final int A79() {
        return this.A00.getId();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final int A7E() {
        return this.A00.getTargetRequestCode();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final Bundle A7G() {
        return this.A00.getArguments();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final IFragmentWrapper A7I() {
        return wrap(this.A00.getParentFragment());
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final IFragmentWrapper A7J() {
        return wrap(this.A00.getTargetFragment());
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final IObjectWrapper A7K() {
        return new ObjectWrapper(this.A00.getActivity());
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final IObjectWrapper A7L() {
        return new ObjectWrapper(this.A00.getResources());
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final IObjectWrapper A7M() {
        return new ObjectWrapper(this.A00.getView());
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final String A7N() {
        return this.A00.getTag();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void A7P(boolean z) {
        this.A00.setHasOptionsMenu(z);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void A7Q(boolean z) {
        this.A00.setMenuVisibility(z);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void A7R(boolean z) {
        this.A00.setRetainInstance(z);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void A7S(boolean z) {
        this.A00.setUserVisibleHint(z);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void A7T(Intent intent) {
        this.A00.startActivity(intent);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void A7U(Intent intent, int i) {
        this.A00.startActivityForResult(intent, i);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7W() {
        return this.A00.getRetainInstance();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7X() {
        return this.A00.getUserVisibleHint();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7Y() {
        return this.A00.isAdded();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7Z() {
        return this.A00.isDetached();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7a() {
        return this.A00.isHidden();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7b() {
        return this.A00.isInLayout();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7c() {
        return this.A00.isRemoving();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7d() {
        return this.A00.isResumed();
    }

    public FragmentWrapper(Fragment fragment) {
        this.A00 = fragment;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void A7O(IObjectWrapper iObjectWrapper) {
        View view = (View) ObjectWrapper.unwrap(iObjectWrapper);
        Fragment fragment = this.A00;
        C0xF.A01(view);
        fragment.registerForContextMenu(view);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void A7V(IObjectWrapper iObjectWrapper) {
        View view = (View) ObjectWrapper.unwrap(iObjectWrapper);
        Fragment fragment = this.A00;
        C0xF.A01(view);
        fragment.unregisterForContextMenu(view);
    }
}
