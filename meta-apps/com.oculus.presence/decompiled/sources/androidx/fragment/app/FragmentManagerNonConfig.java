package androidx.fragment.app;

import java.util.Collection;
import java.util.Map;

/* loaded from: classes.dex */
public class FragmentManagerNonConfig {
    public final Map mChildNonConfigs;
    public final Collection mFragments;
    public final Map mViewModelStores;

    public boolean isRetaining(Fragment fragment) {
        Collection collection = this.mFragments;
        if (collection == null) {
            return false;
        }
        return collection.contains(fragment);
    }

    public FragmentManagerNonConfig(Collection collection, Map map, Map map2) {
        this.mFragments = collection;
        this.mChildNonConfigs = map;
        this.mViewModelStores = map2;
    }

    public Map getChildNonConfigs() {
        return this.mChildNonConfigs;
    }

    public Collection getFragments() {
        return this.mFragments;
    }

    public Map getViewModelStores() {
        return this.mViewModelStores;
    }
}
