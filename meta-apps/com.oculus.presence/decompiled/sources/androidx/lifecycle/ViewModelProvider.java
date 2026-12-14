package androidx.lifecycle;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import android.app.Application;
import java.lang.reflect.InvocationTargetException;

/* loaded from: classes.dex */
public class ViewModelProvider {
    public static final String DEFAULT_KEY = "androidx.lifecycle.ViewModelProvider.DefaultKey";
    public final Factory mFactory;
    public final ViewModelStore mViewModelStore;

    public class AndroidViewModelFactory extends NewInstanceFactory {
        public static AndroidViewModelFactory sInstance;
        public Application mApplication;

        public static AndroidViewModelFactory getInstance(Application application) {
            AndroidViewModelFactory androidViewModelFactory = sInstance;
            if (androidViewModelFactory != null) {
                return androidViewModelFactory;
            }
            AndroidViewModelFactory androidViewModelFactory2 = new AndroidViewModelFactory(application);
            sInstance = androidViewModelFactory2;
            return androidViewModelFactory2;
        }

        @Override // androidx.lifecycle.ViewModelProvider.NewInstanceFactory, androidx.lifecycle.ViewModelProvider.Factory
        public ViewModel create(Class cls) {
            if (!AndroidViewModel.class.isAssignableFrom(cls)) {
                return super.create(cls);
            }
            try {
                return (ViewModel) cls.getConstructor(Application.class).newInstance(this.mApplication);
            } catch (IllegalAccessException | InstantiationException | NoSuchMethodException | InvocationTargetException e) {
                throw AnonymousClass002.A0o(AnonymousClass000.A0j(cls, AnonymousClass000.A0n("Cannot create an instance of ")), e);
            }
        }

        public AndroidViewModelFactory(Application application) {
            this.mApplication = application;
        }
    }

    public interface Factory {
        ViewModel create(Class cls);
    }

    public abstract class KeyedFactory extends OnRequeryFactory implements Factory {
        public abstract ViewModel create(String str, Class cls);

        public ViewModel create(Class cls) {
            throw AnonymousClass003.A0W("create(String, Class<?>) must be called on implementaions of KeyedFactory");
        }
    }

    public class NewInstanceFactory implements Factory {
        public static NewInstanceFactory sInstance;

        public static NewInstanceFactory getInstance() {
            NewInstanceFactory newInstanceFactory = sInstance;
            if (newInstanceFactory != null) {
                return newInstanceFactory;
            }
            NewInstanceFactory newInstanceFactory2 = new NewInstanceFactory();
            sInstance = newInstanceFactory2;
            return newInstanceFactory2;
        }

        @Override // androidx.lifecycle.ViewModelProvider.Factory
        public ViewModel create(Class cls) {
            try {
                return (ViewModel) cls.newInstance();
            } catch (IllegalAccessException | InstantiationException e) {
                throw AnonymousClass002.A0o(AnonymousClass000.A0j(cls, AnonymousClass000.A0n("Cannot create an instance of ")), e);
            }
        }
    }

    public class OnRequeryFactory {
        public void onRequery(ViewModel viewModel) {
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    public ViewModel get(String str, Class cls) {
        ViewModel viewModel = this.mViewModelStore.get(str);
        boolean isInstance = cls.isInstance(viewModel);
        Factory factory = this.mFactory;
        if (isInstance) {
            if (factory instanceof OnRequeryFactory) {
                ((OnRequeryFactory) factory).onRequery(viewModel);
            }
            return viewModel;
        }
        ViewModel create = factory instanceof KeyedFactory ? ((KeyedFactory) factory).create(str, cls) : factory.create(cls);
        this.mViewModelStore.put(str, create);
        return create;
    }

    public ViewModelProvider(ViewModelStore viewModelStore, Factory factory) {
        this.mFactory = factory;
        this.mViewModelStore = viewModelStore;
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public ViewModelProvider(androidx.lifecycle.ViewModelStoreOwner r3) {
        /*
            r2 = this;
            androidx.lifecycle.ViewModelStore r1 = r3.getViewModelStore()
            boolean r0 = r3 instanceof androidx.lifecycle.HasDefaultViewModelProviderFactory
            if (r0 == 0) goto L12
            androidx.lifecycle.HasDefaultViewModelProviderFactory r3 = (androidx.lifecycle.HasDefaultViewModelProviderFactory) r3
            androidx.lifecycle.ViewModelProvider$Factory r0 = r3.getDefaultViewModelProviderFactory()
        Le:
            r2.<init>(r1, r0)
            return
        L12:
            androidx.lifecycle.ViewModelProvider$NewInstanceFactory r0 = androidx.lifecycle.ViewModelProvider.NewInstanceFactory.getInstance()
            goto Le
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.lifecycle.ViewModelProvider.<init>(androidx.lifecycle.ViewModelStoreOwner):void");
    }

    public ViewModel get(Class cls) {
        String canonicalName = cls.getCanonicalName();
        if (canonicalName != null) {
            return get(AnonymousClass000.A0k(canonicalName, AnonymousClass000.A0n("androidx.lifecycle.ViewModelProvider.DefaultKey:")), cls);
        }
        throw AnonymousClass000.A0X("Local and anonymous classes can not be ViewModels");
    }

    public ViewModelProvider(ViewModelStoreOwner viewModelStoreOwner, Factory factory) {
        this(viewModelStoreOwner.getViewModelStore(), factory);
    }
}
