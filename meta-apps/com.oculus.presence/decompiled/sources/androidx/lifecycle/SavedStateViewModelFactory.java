package androidx.lifecycle;

import X.AnonymousClass000;
import X.AnonymousClass002;
import android.app.Application;
import android.os.Bundle;
import androidx.lifecycle.ViewModelProvider;
import androidx.savedstate.SavedStateRegistry;
import androidx.savedstate.SavedStateRegistryOwner;
import java.lang.reflect.Constructor;
import java.lang.reflect.InvocationTargetException;
import java.util.Arrays;

/* loaded from: classes.dex */
public final class SavedStateViewModelFactory extends ViewModelProvider.KeyedFactory {
    public static final Class[] ANDROID_VIEWMODEL_SIGNATURE = {Application.class, SavedStateHandle.class};
    public static final Class[] VIEWMODEL_SIGNATURE = {SavedStateHandle.class};
    public final Application mApplication;
    public final Bundle mDefaultArgs;
    public final ViewModelProvider.Factory mFactory;
    public final Lifecycle mLifecycle;
    public final SavedStateRegistry mSavedStateRegistry;

    public SavedStateViewModelFactory(Application application, SavedStateRegistryOwner savedStateRegistryOwner) {
        this(application, savedStateRegistryOwner, null);
    }

    @Override // androidx.lifecycle.ViewModelProvider.KeyedFactory
    public ViewModel create(String str, Class cls) {
        ViewModel viewModel;
        boolean isAssignableFrom = AndroidViewModel.class.isAssignableFrom(cls);
        Constructor findMatchingConstructor = findMatchingConstructor(cls, (!isAssignableFrom || this.mApplication == null) ? VIEWMODEL_SIGNATURE : ANDROID_VIEWMODEL_SIGNATURE);
        if (findMatchingConstructor == null) {
            return this.mFactory.create(cls);
        }
        SavedStateHandleController create = SavedStateHandleController.create(this.mSavedStateRegistry, this.mLifecycle, str, this.mDefaultArgs);
        if (isAssignableFrom) {
            try {
                Application application = this.mApplication;
                if (application != null) {
                    viewModel = (ViewModel) findMatchingConstructor.newInstance(application, create.mHandle);
                    viewModel.setTagIfAbsent("androidx.lifecycle.savedstate.vm.tag", create);
                    return viewModel;
                }
            } catch (IllegalAccessException e) {
                throw AnonymousClass002.A0o(AnonymousClass000.A0m(cls, "Failed to access ").toString(), e);
            } catch (InstantiationException e2) {
                throw AnonymousClass002.A0o(AnonymousClass000.A0k(" cannot be instantiated.", AnonymousClass000.A0m(cls, "A ")), e2);
            } catch (InvocationTargetException e3) {
                throw AnonymousClass002.A0o(AnonymousClass000.A0m(cls, "An exception happened in constructor of ").toString(), e3.getCause());
            }
        }
        viewModel = (ViewModel) findMatchingConstructor.newInstance(create.mHandle);
        viewModel.setTagIfAbsent("androidx.lifecycle.savedstate.vm.tag", create);
        return viewModel;
    }

    @Override // androidx.lifecycle.ViewModelProvider.OnRequeryFactory
    public void onRequery(ViewModel viewModel) {
        SavedStateHandleController.attachHandleIfNeeded(viewModel, this.mSavedStateRegistry, this.mLifecycle);
    }

    public static Constructor findMatchingConstructor(Class cls, Class[] clsArr) {
        for (Constructor<?> constructor : cls.getConstructors()) {
            if (Arrays.equals(clsArr, constructor.getParameterTypes())) {
                return constructor;
            }
        }
        return null;
    }

    public SavedStateViewModelFactory(Application application, SavedStateRegistryOwner savedStateRegistryOwner, Bundle bundle) {
        ViewModelProvider.Factory newInstanceFactory;
        this.mSavedStateRegistry = savedStateRegistryOwner.getSavedStateRegistry();
        this.mLifecycle = savedStateRegistryOwner.getLifecycle();
        this.mDefaultArgs = bundle;
        this.mApplication = application;
        if (application != null) {
            newInstanceFactory = ViewModelProvider.AndroidViewModelFactory.getInstance(application);
        } else {
            newInstanceFactory = ViewModelProvider.NewInstanceFactory.getInstance();
        }
        this.mFactory = newInstanceFactory;
    }

    @Override // androidx.lifecycle.ViewModelProvider.KeyedFactory, androidx.lifecycle.ViewModelProvider.Factory
    public ViewModel create(Class cls) {
        String canonicalName = cls.getCanonicalName();
        if (canonicalName != null) {
            return create(canonicalName, cls);
        }
        throw AnonymousClass000.A0X("Local and anonymous classes can not be ViewModels");
    }
}
