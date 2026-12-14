package com.oculus.lifecycleaware.viewmodel;

import X.AnonymousClass000;
import X.C0C6;
import X.C0C9;
import X.C0CA;
import X.C0CR;
import androidx.lifecycle.OnLifecycleEvent;
import java.lang.ref.WeakReference;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.AbstractCollection;
import java.util.Iterator;

/* loaded from: classes2.dex */
public class LifecycleAwareViewModelStore extends C0CR implements C0C9 {
    public static final String TAG = "LifecycleAwareViewModelStore";
    public C0CA mOwner;
    public WeakReference mStoreParent;

    public boolean containsViewModel(Class cls) {
        try {
            Method declaredMethod = getClass().getSuperclass().getDeclaredMethod("keys", new Class[0]);
            declaredMethod.setAccessible(true);
            Iterator it = ((AbstractCollection) declaredMethod.invoke(this, new Object[0])).iterator();
            while (it.hasNext()) {
                if (AnonymousClass000.A0T(it).endsWith(cls.getSimpleName())) {
                    return true;
                }
            }
        } catch (IllegalAccessException | NoSuchMethodException | SecurityException | InvocationTargetException unused) {
        }
        return false;
    }

    public PanelAppViewModelProvider getStoreParent() {
        return (PanelAppViewModelProvider) this.mStoreParent.get();
    }

    public boolean hasParent() {
        WeakReference weakReference = this.mStoreParent;
        return (weakReference == null || weakReference.get() == null) ? false : true;
    }

    public void setParentStoreOwner(PanelAppViewModelProvider panelAppViewModelProvider) {
        this.mStoreParent = new WeakReference(panelAppViewModelProvider);
    }

    public LifecycleAwareViewModelStore(C0CA c0ca) {
        this.mOwner = c0ca;
        c0ca.getLifecycle().A04(this);
    }

    @OnLifecycleEvent(C0C6.ON_DESTROY)
    public void onDestroy() {
        clear();
        this.mOwner.getLifecycle().A05(this);
        this.mOwner = null;
        this.mStoreParent = null;
    }

    public LifecycleAwareViewModelStore(C0CA c0ca, PanelAppViewModelProvider panelAppViewModelProvider) {
        this(c0ca);
        setParentStoreOwner(panelAppViewModelProvider);
    }
}
