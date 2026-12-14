package androidx.lifecycle;

import X.AnonymousClass001;
import X.AnonymousClass002;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* loaded from: classes.dex */
public class ViewModelStore {
    public final HashMap mMap = AnonymousClass001.A11();

    public final void clear() {
        Iterator A10 = AnonymousClass002.A10(this.mMap);
        while (A10.hasNext()) {
            ((ViewModel) A10.next()).clear();
        }
        this.mMap.clear();
    }

    public final ViewModel get(String str) {
        return (ViewModel) this.mMap.get(str);
    }

    public Set keys() {
        return new HashSet(this.mMap.keySet());
    }

    public final void put(String str, ViewModel viewModel) {
        ViewModel viewModel2 = (ViewModel) this.mMap.put(str, viewModel);
        if (viewModel2 != null) {
            viewModel2.onCleared();
        }
    }
}
