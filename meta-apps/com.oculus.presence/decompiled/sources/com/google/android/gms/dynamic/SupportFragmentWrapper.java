package com.google.android.gms.dynamic;

import X.C0xF;
import android.content.Intent;
import android.os.Bundle;
import android.view.View;
import androidx.fragment.app.Fragment;
import com.google.android.gms.dynamic.IFragmentWrapper;

/* loaded from: classes2.dex */
public final class SupportFragmentWrapper extends IFragmentWrapper.Stub {
    public Fragment A00;

    public static SupportFragmentWrapper wrap(Fragment fragment) {
        if (fragment != null) {
            return new SupportFragmentWrapper(fragment);
        }
        return null;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A78() {
        return this.A00.isVisible();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final int A79() {
        return this.A00.mFragmentId;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final int A7E() {
        return this.A00.mTargetRequestCode;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final Bundle A7G() {
        return this.A00.mArguments;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final IFragmentWrapper A7I() {
        return wrap(this.A00.mParentFragment);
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
        return new ObjectWrapper(this.A00.mView);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final String A7N() {
        return this.A00.mTag;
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
        return this.A00.mRetainInstance;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7X() {
        return this.A00.mUserVisibleHint;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7Y() {
        return this.A00.isAdded();
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7Z() {
        return this.A00.mDetached;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7a() {
        return this.A00.mHidden;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7b() {
        return this.A00.mInLayout;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7c() {
        return this.A00.mRemoving;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final boolean A7d() {
        return this.A00.isResumed();
    }

    public SupportFragmentWrapper(Fragment fragment) {
        this.A00 = fragment;
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void A7O(IObjectWrapper iObjectWrapper) {
        View view = (View) ObjectWrapper.unwrap(iObjectWrapper);
        Fragment fragment = this.A00;
        C0xF.A01(view);
        view.setOnCreateContextMenuListener(fragment);
    }

    @Override // com.google.android.gms.dynamic.IFragmentWrapper
    public final void A7V(IObjectWrapper iObjectWrapper) {
        View view = (View) ObjectWrapper.unwrap(iObjectWrapper);
        C0xF.A01(view);
        view.setOnCreateContextMenuListener(null);
    }
}
