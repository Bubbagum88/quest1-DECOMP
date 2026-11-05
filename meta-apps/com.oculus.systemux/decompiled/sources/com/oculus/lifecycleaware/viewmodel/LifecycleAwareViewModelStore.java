package com.oculus.lifecycleaware.viewmodel;

import android.annotation.SuppressLint;
import android.util.Log;
import androidx.annotation.Nullable;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleObserver;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.OnLifecycleEvent;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelStore;
import java.lang.ref.WeakReference;
import java.lang.reflect.InvocationTargetException;
import java.lang.reflect.Method;
import java.util.HashSet;
import java.util.Iterator;

/* loaded from: classes.dex */
public class LifecycleAwareViewModelStore extends ViewModelStore implements LifecycleObserver {
    private static final String TAG = "LifecycleAwareViewModelStore";
    private LifecycleOwner mOwner;
    private WeakReference<PanelAppViewModelProvider> mStoreParent;

    public LifecycleAwareViewModelStore(LifecycleOwner lifecycleOwner) {
        this.mOwner = lifecycleOwner;
        this.mOwner.getLifecycle().addObserver(this);
        Log.v(TAG, "LifecycleAwareViewModelStore created");
    }

    public LifecycleAwareViewModelStore(LifecycleOwner lifecycleOwner, PanelAppViewModelProvider panelAppViewModelProvider) {
        this(lifecycleOwner);
        setParentStoreOwner(panelAppViewModelProvider);
    }

    public void setParentStoreOwner(PanelAppViewModelProvider panelAppViewModelProvider) {
        this.mStoreParent = new WeakReference<>(panelAppViewModelProvider);
    }

    @Nullable
    @SuppressLint({"ReflectionMethodUse"})
    public boolean containsViewModel(Class<? extends ViewModel> cls) throws NoSuchMethodException, SecurityException {
        try {
            Method declaredMethod = getClass().getSuperclass().getDeclaredMethod("keys", new Class[0]);
            declaredMethod.setAccessible(true);
            Iterator it = ((HashSet) declaredMethod.invoke(this, new Object[0])).iterator();
            while (it.hasNext()) {
                String str = (String) it.next();
                if (str.endsWith(cls.getSimpleName())) {
                    Log.v(TAG, "Model key found" + str);
                    return true;
                }
            }
            return false;
        } catch (IllegalAccessException e) {
            Log.v(TAG, "Exception reflecting the viewmodel keys", e);
            return false;
        } catch (NoSuchMethodException e2) {
            Log.v(TAG, "Exception reflecting the viewmodel keys", e2);
            return false;
        } catch (SecurityException e3) {
            Log.v(TAG, "Exception reflecting the viewmodel keys", e3);
            return false;
        } catch (InvocationTargetException e4) {
            Log.v(TAG, "Exception reflecting the viewmodel keys", e4);
            return false;
        }
    }

    public boolean hasParent() {
        WeakReference<PanelAppViewModelProvider> weakReference = this.mStoreParent;
        return (weakReference == null || weakReference.get() == null) ? false : true;
    }

    @Nullable
    public PanelAppViewModelProvider getStoreParent() {
        return this.mStoreParent.get();
    }

    @OnLifecycleEvent(Lifecycle.Event.ON_DESTROY)
    void onDestroy() {
        clear();
        this.mOwner.getLifecycle().removeObserver(this);
        this.mOwner = null;
        this.mStoreParent = null;
        Log.v(TAG, "LifecycleAwareViewModelStore destroyed");
    }
}
