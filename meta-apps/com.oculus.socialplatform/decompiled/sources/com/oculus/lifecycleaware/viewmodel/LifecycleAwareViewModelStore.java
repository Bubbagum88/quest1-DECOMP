package com.oculus.lifecycleaware.viewmodel;

import android.annotation.SuppressLint;
import androidx.annotation.Nullable;
import androidx.lifecycle.OnLifecycleEvent;
import java.lang.ref.WeakReference;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.C0EU;
import kotlin.C0EX;
import kotlin.C0EY;
import kotlin.C0Em;
import kotlin.C0Eq;
import kotlin.C1Gf;

/* loaded from: classes2.dex */
public class LifecycleAwareViewModelStore extends C0Eq implements C0EX {
    public static final String TAG = "LifecycleAwareViewModelStore";
    public C0EY mOwner;
    public WeakReference<PanelAppViewModelProvider> mStoreParent;

    @Nullable
    @SuppressLint({"ReflectionMethodUse"})
    public boolean containsViewModel(Class<? extends C0Em> cls) {
        try {
            Method declaredMethod = getClass().getSuperclass().getDeclaredMethod("keys", new Class[0]);
            declaredMethod.setAccessible(true);
            Iterator it = ((HashSet) C1Gf.A0F(this, declaredMethod)).iterator();
            while (it.hasNext()) {
                if (AnonymousClass001.A0d(it).endsWith(cls.getSimpleName())) {
                    return true;
                }
            }
        } catch (IllegalAccessException | NoSuchMethodException | SecurityException | InvocationTargetException unused) {
        }
        return false;
    }

    @Nullable
    public PanelAppViewModelProvider getStoreParent() {
        return this.mStoreParent.get();
    }

    public boolean hasParent() {
        WeakReference<PanelAppViewModelProvider> weakReference = this.mStoreParent;
        return (weakReference == null || weakReference.get() == null) ? false : true;
    }

    public void setParentStoreOwner(PanelAppViewModelProvider panelAppViewModelProvider) {
        this.mStoreParent = new WeakReference<>(panelAppViewModelProvider);
    }

    public LifecycleAwareViewModelStore(C0EY c0ey, PanelAppViewModelProvider panelAppViewModelProvider) {
        this(c0ey);
        setParentStoreOwner(panelAppViewModelProvider);
    }

    @OnLifecycleEvent(C0EU.ON_DESTROY)
    public void onDestroy() {
        clear();
        this.mOwner.getLifecycle().A05(this);
        this.mOwner = null;
        this.mStoreParent = null;
    }

    public LifecycleAwareViewModelStore(C0EY c0ey) {
        this.mOwner = c0ey;
        c0ey.getLifecycle().A04(this);
    }
}
