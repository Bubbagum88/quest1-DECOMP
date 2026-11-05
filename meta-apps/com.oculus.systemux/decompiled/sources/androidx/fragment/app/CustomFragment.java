package androidx.fragment.app;

import android.annotation.TargetApi;
import android.os.Build;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import androidx.core.view.LayoutInflaterCompat;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleEventObserver;
import androidx.lifecycle.LifecycleOwner;

/* loaded from: classes2.dex */
public class CustomFragment extends Fragment {
    protected void afterOnActivityCreated(@Nullable Bundle bundle) {
    }

    protected void afterOnCreate(@Nullable Bundle bundle) {
    }

    protected void afterOnCreateOptionsMenu(Menu menu, MenuInflater menuInflater, boolean z) {
    }

    protected void afterOnCreateView(LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, @Nullable Bundle bundle, @Nullable View view) {
    }

    protected void afterOnDestroy() {
    }

    protected void afterOnDestroyView() {
    }

    protected void afterOnPause() {
    }

    protected void afterOnResume() {
    }

    protected void afterOnStart() {
    }

    protected void afterOnStop() {
    }

    protected void afterOnViewCreated() {
    }

    protected void beforeOnActivityCreated(@Nullable Bundle bundle) {
    }

    protected void beforeOnCreate(@Nullable Bundle bundle) {
    }

    protected boolean beforeOnCreateOptionsMenu(Menu menu, MenuInflater menuInflater) {
        return false;
    }

    protected void beforeOnCreateView(LayoutInflater layoutInflater, @Nullable ViewGroup viewGroup, @Nullable Bundle bundle) {
    }

    protected void beforeOnDestroy() {
    }

    protected void beforeOnDestroyView() {
    }

    protected void beforeOnPause() {
    }

    protected void beforeOnResume() {
    }

    protected void beforeOnStart() {
    }

    protected void beforeOnStop() {
    }

    protected void beforeOnViewCreated() {
    }

    @Override // androidx.fragment.app.Fragment
    public LayoutInflater getLayoutInflater(Bundle bundle) throws IllegalAccessException, IllegalArgumentException {
        if (this.mHost == null) {
            throw new IllegalStateException("onGetLayoutInflater() cannot be executed until the Fragment is attached to the FragmentManager.");
        }
        LayoutInflater layoutInflaterCloneInContext = this.mHost.onGetLayoutInflater().cloneInContext(this.mHost.getContext());
        getChildFragmentManager();
        LayoutInflaterCompat.setFactory2(layoutInflaterCloneInContext, this.mChildFragmentManager.getLayoutInflaterFactory());
        return layoutInflaterCloneInContext;
    }

    @Override // androidx.fragment.app.Fragment
    void performActivityCreated(Bundle bundle) {
        try {
            beforeOnActivityCreated(bundle);
            super.performActivityCreated(bundle);
        } finally {
            afterOnActivityCreated(bundle);
        }
    }

    @Override // androidx.fragment.app.Fragment
    void performCreate(Bundle bundle) {
        try {
            if (Build.VERSION.SDK_INT >= 19) {
                this.mLifecycleRegistry.addObserver(new LifecycleEventObserver() { // from class: androidx.fragment.app.CustomFragment.1
                    @Override // androidx.lifecycle.LifecycleEventObserver
                    @TargetApi(19)
                    public void onStateChanged(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
                        if (event != Lifecycle.Event.ON_STOP || CustomFragment.this.mView == null) {
                            return;
                        }
                        CustomFragment.this.mView.cancelPendingInputEvents();
                    }
                });
            }
            beforeOnCreate(bundle);
            super.performCreate(bundle);
        } finally {
            afterOnCreate(bundle);
        }
    }

    @Override // androidx.fragment.app.Fragment
    boolean performCreateOptionsMenu(Menu menu, MenuInflater menuInflater) {
        try {
            return beforeOnCreateOptionsMenu(menu, menuInflater) ? false : super.performCreateOptionsMenu(menu, menuInflater);
        } finally {
            afterOnCreateOptionsMenu(menu, menuInflater, false);
        }
    }

    @Override // androidx.fragment.app.Fragment
    void performCreateView(LayoutInflater layoutInflater, ViewGroup viewGroup, Bundle bundle) {
        try {
            beforeOnCreateView(layoutInflater, viewGroup, bundle);
            super.performCreateView(layoutInflater, viewGroup, bundle);
        } finally {
            afterOnCreateView(layoutInflater, viewGroup, bundle, this.mView);
        }
    }

    @Override // androidx.fragment.app.Fragment
    void performViewCreated() {
        try {
            beforeOnViewCreated();
            super.performViewCreated();
        } finally {
            afterOnViewCreated();
        }
    }

    @Override // androidx.fragment.app.Fragment
    void performDestroy() {
        try {
            beforeOnDestroy();
            super.performDestroy();
        } finally {
            afterOnDestroy();
        }
    }

    @Override // androidx.fragment.app.Fragment
    void performDestroyView() {
        try {
            beforeOnDestroyView();
            super.performDestroyView();
        } finally {
            afterOnDestroyView();
        }
    }

    @Override // androidx.fragment.app.Fragment
    protected void performPause() {
        try {
            beforeOnPause();
            super.performPause();
        } finally {
            afterOnPause();
        }
    }

    @Override // androidx.fragment.app.Fragment
    void performResume() {
        try {
            beforeOnResume();
            super.performResume();
        } finally {
            afterOnResume();
        }
    }

    @Override // androidx.fragment.app.Fragment
    void performStart() {
        try {
            beforeOnStart();
            super.performStart();
        } finally {
            afterOnStart();
        }
    }

    @Override // androidx.fragment.app.Fragment
    void performStop() {
        try {
            beforeOnStop();
            super.performStop();
        } finally {
            afterOnStop();
        }
    }
}
