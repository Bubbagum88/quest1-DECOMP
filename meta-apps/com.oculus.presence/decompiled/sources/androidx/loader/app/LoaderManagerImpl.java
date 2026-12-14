package androidx.loader.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import android.os.Bundle;
import android.os.Looper;
import android.util.Log;
import androidx.collection.SparseArrayCompat;
import androidx.lifecycle.LifecycleOwner;
import androidx.lifecycle.MutableLiveData;
import androidx.lifecycle.Observer;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelProvider;
import androidx.lifecycle.ViewModelStore;
import androidx.loader.app.LoaderManager;
import androidx.loader.content.Loader;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.lang.reflect.Modifier;

/* loaded from: classes.dex */
public class LoaderManagerImpl extends LoaderManager {
    public static boolean DEBUG = false;
    public static final String TAG = "LoaderManager";
    public final LifecycleOwner mLifecycleOwner;
    public final LoaderViewModel mLoaderViewModel;

    public class LoaderInfo extends MutableLiveData implements Loader.OnLoadCompleteListener {
        public final Bundle mArgs;
        public final int mId;
        public LifecycleOwner mLifecycleOwner;
        public final Loader mLoader;
        public LoaderObserver mObserver;
        public Loader mPriorLoader;

        public Loader destroy(boolean z) {
            this.mLoader.onCancelLoad();
            this.mLoader.mAbandoned = true;
            LoaderObserver loaderObserver = this.mObserver;
            if (loaderObserver != null) {
                removeObserver(loaderObserver);
                if (z) {
                    loaderObserver.reset();
                }
            }
            Loader loader = this.mLoader;
            loader.unregisterListener(this);
            if ((loaderObserver == null || loaderObserver.mDeliveredData) && !z) {
                return loader;
            }
            loader.reset();
            return this.mPriorLoader;
        }

        public boolean isCallbackWaitingForData() {
            LoaderObserver loaderObserver;
            return (!AnonymousClass000.A1U(this.mActiveCount) || (loaderObserver = this.mObserver) == null || loaderObserver.mDeliveredData) ? false : true;
        }

        public void markForRedelivery() {
            LifecycleOwner lifecycleOwner = this.mLifecycleOwner;
            LoaderObserver loaderObserver = this.mObserver;
            if (lifecycleOwner == null || loaderObserver == null) {
                return;
            }
            super.removeObserver(loaderObserver);
            observe(lifecycleOwner, loaderObserver);
        }

        @Override // androidx.lifecycle.LiveData
        public void onActive() {
            this.mLoader.startLoading();
        }

        @Override // androidx.lifecycle.LiveData
        public void onInactive() {
            this.mLoader.stopLoading();
        }

        @Override // androidx.loader.content.Loader.OnLoadCompleteListener
        public void onLoadComplete(Loader loader, Object obj) {
            if (Looper.myLooper() == Looper.getMainLooper()) {
                setValue(obj);
                return;
            }
            if (LoaderManagerImpl.DEBUG) {
                Log.w(LoaderManagerImpl.TAG, "onLoadComplete was incorrectly called on a background thread");
            }
            postValue(obj);
        }

        public Loader setCallback(LifecycleOwner lifecycleOwner, LoaderManager.LoaderCallbacks loaderCallbacks) {
            LoaderObserver loaderObserver = new LoaderObserver(this.mLoader, loaderCallbacks);
            observe(lifecycleOwner, loaderObserver);
            Observer observer = this.mObserver;
            if (observer != null) {
                removeObserver(observer);
            }
            this.mLifecycleOwner = lifecycleOwner;
            this.mObserver = loaderObserver;
            return this.mLoader;
        }

        public String toString() {
            StringBuilder A0V = AnonymousClass003.A0V(64);
            AnonymousClass001.A1O(this, "LoaderInfo{", A0V);
            A0V.append(" #");
            A0V.append(this.mId);
            A0V.append(" : ");
            AnonymousClass000.A1Q(this.mLoader, A0V);
            return AnonymousClass000.A0k("}}", A0V);
        }

        public LoaderInfo(int i, Bundle bundle, Loader loader, Loader loader2) {
            this.mId = i;
            this.mArgs = bundle;
            this.mLoader = loader;
            this.mPriorLoader = loader2;
            loader.registerListener(i, this);
        }

        public void dump(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
            printWriter.print(str);
            printWriter.print("mId=");
            printWriter.print(this.mId);
            printWriter.print(" mArgs=");
            printWriter.println(this.mArgs);
            printWriter.print(str);
            printWriter.print("mLoader=");
            printWriter.println(this.mLoader);
            this.mLoader.dump(AnonymousClass000.A0k("  ", AnonymousClass000.A0n(str)), fileDescriptor, printWriter, strArr);
            if (this.mObserver != null) {
                printWriter.print(str);
                printWriter.print("mCallbacks=");
                printWriter.println(this.mObserver);
                this.mObserver.dump(AnonymousClass000.A0k("  ", AnonymousClass000.A0n(str)), printWriter);
            }
            printWriter.print(str);
            printWriter.print("mData=");
            printWriter.println(this.mLoader.dataToString(getValue()));
            printWriter.print(str);
            printWriter.print("mStarted=");
            printWriter.println(AnonymousClass000.A1U(this.mActiveCount));
        }

        public Loader getLoader() {
            return this.mLoader;
        }

        @Override // androidx.lifecycle.LiveData
        public void removeObserver(Observer observer) {
            super.removeObserver(observer);
            this.mLifecycleOwner = null;
            this.mObserver = null;
        }

        @Override // androidx.lifecycle.MutableLiveData, androidx.lifecycle.LiveData
        public void setValue(Object obj) {
            super.setValue(obj);
            Loader loader = this.mPriorLoader;
            if (loader != null) {
                loader.reset();
                this.mPriorLoader = null;
            }
        }
    }

    public class LoaderObserver implements Observer {
        public final LoaderManager.LoaderCallbacks mCallback;
        public boolean mDeliveredData = false;
        public final Loader mLoader;

        @Override // androidx.lifecycle.Observer
        public void onChanged(Object obj) {
            if (LoaderManagerImpl.DEBUG) {
                this.mLoader.dataToString(obj);
            }
            this.mDeliveredData = true;
            this.mCallback.onLoadFinished(this.mLoader, obj);
        }

        public void reset() {
            if (this.mDeliveredData) {
                this.mCallback.onLoaderReset(this.mLoader);
            }
        }

        public String toString() {
            return this.mCallback.toString();
        }

        public LoaderObserver(Loader loader, LoaderManager.LoaderCallbacks loaderCallbacks) {
            this.mLoader = loader;
            this.mCallback = loaderCallbacks;
        }

        public void dump(String str, PrintWriter printWriter) {
            printWriter.print(str);
            printWriter.print("mDeliveredData=");
            printWriter.println(this.mDeliveredData);
        }

        public boolean hasDeliveredData() {
            return this.mDeliveredData;
        }
    }

    public class LoaderViewModel extends ViewModel {
        public static final ViewModelProvider.Factory FACTORY = new ViewModelProvider.Factory() { // from class: androidx.loader.app.LoaderManagerImpl.LoaderViewModel.1
            @Override // androidx.lifecycle.ViewModelProvider.Factory
            public ViewModel create(Class cls) {
                return new LoaderViewModel();
            }
        };
        public SparseArrayCompat mLoaders = new SparseArrayCompat();
        public boolean mCreatingLoader = false;

        public void finishCreatingLoader() {
            this.mCreatingLoader = false;
        }

        public void startCreatingLoader() {
            this.mCreatingLoader = true;
        }

        public static LoaderViewModel getInstance(ViewModelStore viewModelStore) {
            return (LoaderViewModel) new ViewModelProvider(viewModelStore, FACTORY).get(LoaderViewModel.class);
        }

        public void dump(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
            if (this.mLoaders.size() <= 0) {
                return;
            }
            printWriter.print(str);
            printWriter.println("Loaders:");
            String A0k = AnonymousClass000.A0k("    ", AnonymousClass000.A0n(str));
            int i = 0;
            while (true) {
                SparseArrayCompat sparseArrayCompat = this.mLoaders;
                if (i >= sparseArrayCompat.size()) {
                    return;
                }
                LoaderInfo loaderInfo = (LoaderInfo) sparseArrayCompat.valueAt(i);
                printWriter.print(str);
                printWriter.print("  #");
                printWriter.print(this.mLoaders.keyAt(i));
                printWriter.print(": ");
                printWriter.println(loaderInfo.toString());
                loaderInfo.dump(A0k, fileDescriptor, printWriter, strArr);
                i++;
            }
        }

        public LoaderInfo getLoader(int i) {
            return (LoaderInfo) this.mLoaders.get(i, null);
        }

        public boolean hasRunningLoaders() {
            SparseArrayCompat sparseArrayCompat = this.mLoaders;
            int size = sparseArrayCompat.size();
            for (int i = 0; i < size; i++) {
                if (((LoaderInfo) sparseArrayCompat.valueAt(i)).isCallbackWaitingForData()) {
                    return true;
                }
            }
            return false;
        }

        public void markForRedelivery() {
            int size = this.mLoaders.size();
            for (int i = 0; i < size; i++) {
                ((LoaderInfo) this.mLoaders.valueAt(i)).markForRedelivery();
            }
        }

        @Override // androidx.lifecycle.ViewModel
        public void onCleared() {
            int size = this.mLoaders.size();
            int i = 0;
            while (true) {
                SparseArrayCompat sparseArrayCompat = this.mLoaders;
                if (i >= size) {
                    sparseArrayCompat.clear();
                    return;
                } else {
                    ((LoaderInfo) sparseArrayCompat.valueAt(i)).destroy(true);
                    i++;
                }
            }
        }

        public void putLoader(int i, LoaderInfo loaderInfo) {
            this.mLoaders.put(i, loaderInfo);
        }

        public void removeLoader(int i) {
            this.mLoaders.remove(i);
        }

        public boolean isCreatingLoader() {
            return this.mCreatingLoader;
        }
    }

    private Loader createAndInstallLoader(int i, Bundle bundle, LoaderManager.LoaderCallbacks loaderCallbacks, Loader loader) {
        try {
            this.mLoaderViewModel.mCreatingLoader = true;
            Loader onCreateLoader = loaderCallbacks.onCreateLoader(i, bundle);
            if (onCreateLoader == null) {
                throw AnonymousClass000.A0X("Object returned from onCreateLoader must not be null");
            }
            Class<?> cls = onCreateLoader.getClass();
            if (cls.isMemberClass() && !Modifier.isStatic(cls.getModifiers())) {
                StringBuilder A0z = AnonymousClass001.A0z();
                A0z.append("Object returned from onCreateLoader must not be a non-static inner member class: ");
                throw AnonymousClass000.A0X(AnonymousClass000.A0j(onCreateLoader, A0z));
            }
            LoaderInfo loaderInfo = new LoaderInfo(i, bundle, onCreateLoader, loader);
            this.mLoaderViewModel.putLoader(i, loaderInfo);
            this.mLoaderViewModel.mCreatingLoader = false;
            return loaderInfo.setCallback(this.mLifecycleOwner, loaderCallbacks);
        } catch (Throwable th) {
            this.mLoaderViewModel.mCreatingLoader = false;
            throw th;
        }
    }

    @Override // androidx.loader.app.LoaderManager
    public void destroyLoader(int i) {
        String str;
        if (this.mLoaderViewModel.mCreatingLoader) {
            str = "Called while creating a loader";
        } else {
            if (Looper.getMainLooper() == Looper.myLooper()) {
                LoaderInfo loader = this.mLoaderViewModel.getLoader(i);
                if (loader != null) {
                    loader.destroy(true);
                    this.mLoaderViewModel.removeLoader(i);
                    return;
                }
                return;
            }
            str = "destroyLoader must be called on the main thread";
        }
        throw AnonymousClass000.A0Z(str);
    }

    @Override // androidx.loader.app.LoaderManager
    public void dump(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        this.mLoaderViewModel.dump(str, fileDescriptor, printWriter, strArr);
    }

    @Override // androidx.loader.app.LoaderManager
    public Loader getLoader(int i) {
        LoaderViewModel loaderViewModel = this.mLoaderViewModel;
        if (loaderViewModel.mCreatingLoader) {
            throw AnonymousClass000.A0Z("Called while creating a loader");
        }
        LoaderInfo loader = loaderViewModel.getLoader(i);
        if (loader != null) {
            return loader.mLoader;
        }
        return null;
    }

    @Override // androidx.loader.app.LoaderManager
    public boolean hasRunningLoaders() {
        return this.mLoaderViewModel.hasRunningLoaders();
    }

    @Override // androidx.loader.app.LoaderManager
    public Loader initLoader(int i, Bundle bundle, LoaderManager.LoaderCallbacks loaderCallbacks) {
        String str;
        if (this.mLoaderViewModel.mCreatingLoader) {
            str = "Called while creating a loader";
        } else {
            if (Looper.getMainLooper() == Looper.myLooper()) {
                LoaderInfo loader = this.mLoaderViewModel.getLoader(i);
                return loader == null ? createAndInstallLoader(i, bundle, loaderCallbacks, null) : loader.setCallback(this.mLifecycleOwner, loaderCallbacks);
            }
            str = "initLoader must be called on the main thread";
        }
        throw AnonymousClass000.A0Z(str);
    }

    @Override // androidx.loader.app.LoaderManager
    public void markForRedelivery() {
        this.mLoaderViewModel.markForRedelivery();
    }

    @Override // androidx.loader.app.LoaderManager
    public Loader restartLoader(int i, Bundle bundle, LoaderManager.LoaderCallbacks loaderCallbacks) {
        String str;
        if (this.mLoaderViewModel.mCreatingLoader) {
            str = "Called while creating a loader";
        } else {
            if (Looper.getMainLooper() == Looper.myLooper()) {
                LoaderInfo loader = this.mLoaderViewModel.getLoader(i);
                return createAndInstallLoader(i, bundle, loaderCallbacks, loader != null ? loader.destroy(false) : null);
            }
            str = "restartLoader must be called on the main thread";
        }
        throw AnonymousClass000.A0Z(str);
    }

    public String toString() {
        StringBuilder A0V = AnonymousClass003.A0V(128);
        AnonymousClass001.A1O(this, "LoaderManager{", A0V);
        A0V.append(" in ");
        AnonymousClass000.A1Q(this.mLifecycleOwner, A0V);
        return AnonymousClass000.A0k("}}", A0V);
    }

    public LoaderManagerImpl(LifecycleOwner lifecycleOwner, ViewModelStore viewModelStore) {
        this.mLifecycleOwner = lifecycleOwner;
        this.mLoaderViewModel = LoaderViewModel.getInstance(viewModelStore);
    }
}
