package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import androidx.lifecycle.ViewModel;
import androidx.lifecycle.ViewModelProvider;
import androidx.lifecycle.ViewModelStore;
import java.util.Collection;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;

/* loaded from: classes.dex */
public final class FragmentManagerViewModel extends ViewModel {
    public static final ViewModelProvider.Factory FACTORY = new ViewModelProvider.Factory() { // from class: androidx.fragment.app.FragmentManagerViewModel.1
        @Override // androidx.lifecycle.ViewModelProvider.Factory
        public ViewModel create(Class cls) {
            return new FragmentManagerViewModel(true);
        }
    };
    public static final String TAG = "FragmentManager";
    public final boolean mStateAutomaticallySaved;
    public final HashMap mRetainedFragments = AnonymousClass001.A11();
    public final HashMap mChildNonConfigs = AnonymousClass001.A11();
    public final HashMap mViewModelStores = AnonymousClass001.A11();
    public boolean mHasBeenCleared = false;
    public boolean mHasSavedSnapshot = false;
    public boolean mIsStateSaved = false;

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj == null || getClass() != obj.getClass()) {
                return false;
            }
            FragmentManagerViewModel fragmentManagerViewModel = (FragmentManagerViewModel) obj;
            if (!this.mRetainedFragments.equals(fragmentManagerViewModel.mRetainedFragments) || !this.mChildNonConfigs.equals(fragmentManagerViewModel.mChildNonConfigs) || !this.mViewModelStores.equals(fragmentManagerViewModel.mViewModelStores)) {
                return false;
            }
        }
        return true;
    }

    @Override // androidx.lifecycle.ViewModel
    public void onCleared() {
        this.mHasBeenCleared = true;
    }

    public static FragmentManagerViewModel getInstance(ViewModelStore viewModelStore) {
        return (FragmentManagerViewModel) new ViewModelProvider(viewModelStore, FACTORY).get(FragmentManagerViewModel.class);
    }

    public void addRetainedFragment(Fragment fragment) {
        if (this.mIsStateSaved || this.mRetainedFragments.containsKey(fragment.mWho)) {
            return;
        }
        this.mRetainedFragments.put(fragment.mWho, fragment);
    }

    public void clearNonConfigState(Fragment fragment) {
        FragmentManagerViewModel fragmentManagerViewModel = (FragmentManagerViewModel) this.mChildNonConfigs.get(fragment.mWho);
        if (fragmentManagerViewModel != null) {
            fragmentManagerViewModel.mHasBeenCleared = true;
            this.mChildNonConfigs.remove(fragment.mWho);
        }
        ViewModelStore viewModelStore = (ViewModelStore) this.mViewModelStores.get(fragment.mWho);
        if (viewModelStore != null) {
            viewModelStore.clear();
            this.mViewModelStores.remove(fragment.mWho);
        }
    }

    public Fragment findRetainedFragmentByWho(String str) {
        return (Fragment) this.mRetainedFragments.get(str);
    }

    public FragmentManagerViewModel getChildNonConfig(Fragment fragment) {
        FragmentManagerViewModel fragmentManagerViewModel = (FragmentManagerViewModel) this.mChildNonConfigs.get(fragment.mWho);
        if (fragmentManagerViewModel != null) {
            return fragmentManagerViewModel;
        }
        FragmentManagerViewModel fragmentManagerViewModel2 = new FragmentManagerViewModel(this.mStateAutomaticallySaved);
        this.mChildNonConfigs.put(fragment.mWho, fragmentManagerViewModel2);
        return fragmentManagerViewModel2;
    }

    public Collection getRetainedFragments() {
        return AnonymousClass003.A0X(this.mRetainedFragments.values());
    }

    public FragmentManagerNonConfig getSnapshot() {
        if (this.mRetainedFragments.isEmpty() && this.mChildNonConfigs.isEmpty() && this.mViewModelStores.isEmpty()) {
            return null;
        }
        HashMap A11 = AnonymousClass001.A11();
        Iterator A0z = AnonymousClass002.A0z(this.mChildNonConfigs);
        while (A0z.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(A0z);
            FragmentManagerNonConfig snapshot = ((FragmentManagerViewModel) A17.getValue()).getSnapshot();
            if (snapshot != null) {
                A11.put(A17.getKey(), snapshot);
            }
        }
        this.mHasSavedSnapshot = true;
        HashMap hashMap = this.mRetainedFragments;
        if (hashMap.isEmpty() && A11.isEmpty() && this.mViewModelStores.isEmpty()) {
            return null;
        }
        return new FragmentManagerNonConfig(AnonymousClass003.A0X(hashMap.values()), A11, new HashMap(this.mViewModelStores));
    }

    public ViewModelStore getViewModelStore(Fragment fragment) {
        ViewModelStore viewModelStore = (ViewModelStore) this.mViewModelStores.get(fragment.mWho);
        if (viewModelStore != null) {
            return viewModelStore;
        }
        ViewModelStore viewModelStore2 = new ViewModelStore();
        this.mViewModelStores.put(fragment.mWho, viewModelStore2);
        return viewModelStore2;
    }

    public int hashCode() {
        return AnonymousClass002.A0C(this.mViewModelStores, AnonymousClass002.A0C(this.mChildNonConfigs, this.mRetainedFragments.hashCode() * 31) * 31);
    }

    public void removeRetainedFragment(Fragment fragment) {
        if (this.mIsStateSaved) {
            return;
        }
        this.mRetainedFragments.remove(fragment.mWho);
    }

    public void restoreFromSnapshot(FragmentManagerNonConfig fragmentManagerNonConfig) {
        this.mRetainedFragments.clear();
        this.mChildNonConfigs.clear();
        this.mViewModelStores.clear();
        if (fragmentManagerNonConfig != null) {
            Collection collection = fragmentManagerNonConfig.mFragments;
            if (collection != null) {
                Iterator it = collection.iterator();
                while (it.hasNext()) {
                    Fragment A0F = AnonymousClass003.A0F(it);
                    if (A0F != null) {
                        this.mRetainedFragments.put(A0F.mWho, A0F);
                    }
                }
            }
            Map map = fragmentManagerNonConfig.mChildNonConfigs;
            if (map != null) {
                Iterator A12 = AnonymousClass000.A12(map);
                while (A12.hasNext()) {
                    Map.Entry A17 = AnonymousClass000.A17(A12);
                    FragmentManagerViewModel fragmentManagerViewModel = new FragmentManagerViewModel(this.mStateAutomaticallySaved);
                    fragmentManagerViewModel.restoreFromSnapshot((FragmentManagerNonConfig) A17.getValue());
                    this.mChildNonConfigs.put(A17.getKey(), fragmentManagerViewModel);
                }
            }
            Map map2 = fragmentManagerNonConfig.mViewModelStores;
            if (map2 != null) {
                this.mViewModelStores.putAll(map2);
            }
        }
        this.mHasSavedSnapshot = false;
    }

    public void setIsStateSaved(boolean z) {
        this.mIsStateSaved = z;
    }

    public boolean shouldDestroy(Fragment fragment) {
        if (this.mRetainedFragments.containsKey(fragment.mWho)) {
            return this.mStateAutomaticallySaved ? this.mHasBeenCleared : !this.mHasSavedSnapshot;
        }
        return true;
    }

    public String toString() {
        StringBuilder A0o = AnonymousClass000.A0o("FragmentManagerViewModel{");
        A0o.append(Integer.toHexString(System.identityHashCode(this)));
        A0o.append("} Fragments (");
        Iterator A10 = AnonymousClass002.A10(this.mRetainedFragments);
        while (A10.hasNext()) {
            A0o.append(A10.next());
            if (A10.hasNext()) {
                A0o.append(", ");
            }
        }
        A0o.append(") Child Non Config (");
        Iterator it = this.mChildNonConfigs.keySet().iterator();
        while (it.hasNext()) {
            A0o.append(AnonymousClass001.A0y(it));
            if (it.hasNext()) {
                A0o.append(", ");
            }
        }
        A0o.append(") ViewModelStores (");
        Iterator it2 = this.mViewModelStores.keySet().iterator();
        while (it2.hasNext()) {
            A0o.append(AnonymousClass001.A0y(it2));
            if (it2.hasNext()) {
                A0o.append(", ");
            }
        }
        return AnonymousClass000.A0l(A0o, ')');
    }

    public FragmentManagerViewModel(boolean z) {
        this.mStateAutomaticallySaved = z;
    }

    public boolean isCleared() {
        return this.mHasBeenCleared;
    }
}
