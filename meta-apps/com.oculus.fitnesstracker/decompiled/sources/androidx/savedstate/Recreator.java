package androidx.savedstate;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
import X.C0C6;
import X.C0CA;
import X.C0CR;
import X.C0CS;
import X.C0Dl;
import X.C0Dn;
import X.C0SC;
import X.InterfaceC03410Rz;
import android.os.Bundle;
import androidx.lifecycle.SavedStateHandleController;
import java.lang.reflect.Constructor;
import java.util.ArrayList;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class Recreator implements C0SC {
    public final InterfaceC03410Rz A00;

    @Override // X.C0SC
    public final void onStateChanged(C0CA c0ca, C0C6 c0c6) {
        String str;
        if (c0c6 != C0C6.ON_CREATE) {
            throw new AssertionError("Next event must be ON_CREATE");
        }
        c0ca.getLifecycle().A05(this);
        InterfaceC03410Rz interfaceC03410Rz = this.A00;
        Bundle A00 = interfaceC03410Rz.A3b().A00("androidx.savedstate.Restarter");
        if (A00 != null) {
            ArrayList<String> stringArrayList = A00.getStringArrayList("classes_to_restore");
            if (stringArrayList != null) {
                Iterator<String> it = stringArrayList.iterator();
                while (it.hasNext()) {
                    String A0T = AnonymousClass000.A0T(it);
                    try {
                        Class<? extends U> asSubclass = Class.forName(A0T, false, Recreator.class.getClassLoader()).asSubclass(C0Dl.class);
                        try {
                            Constructor declaredConstructor = asSubclass.getDeclaredConstructor(new Class[0]);
                            declaredConstructor.setAccessible(true);
                            try {
                                declaredConstructor.newInstance(new Object[0]);
                                if (interfaceC03410Rz instanceof C0CS) {
                                    C0CR viewModelStore = ((C0CS) interfaceC03410Rz).getViewModelStore();
                                    C0Dn A3b = interfaceC03410Rz.A3b();
                                    Iterator it2 = viewModelStore.keys().iterator();
                                    while (it2.hasNext()) {
                                        SavedStateHandleController.A00(interfaceC03410Rz.getLifecycle(), viewModelStore.get(AnonymousClass000.A0T(it2)), A3b);
                                    }
                                    if (!viewModelStore.keys().isEmpty()) {
                                        A3b.A01();
                                    }
                                } else {
                                    str = "Internal error: OnRecreation should be registered only on componentsthat implement ViewModelStoreOwner";
                                }
                            } catch (Exception e) {
                                throw AnonymousClass001.A0J(AnonymousClass000.A0P(A0T, AnonymousClass000.A0g("Failed to instantiate ")), e);
                            }
                        } catch (NoSuchMethodException e2) {
                            throw new IllegalStateException(C000200j.A0H("Class", asSubclass.getSimpleName(), " must have default constructor in order to be automatically recreated"), e2);
                        }
                    } catch (ClassNotFoundException e3) {
                        throw AnonymousClass001.A0J(C000200j.A0H("Class ", A0T, " wasn't found"), e3);
                    }
                }
                return;
            }
            str = "Bundle with restored state for the component \"androidx.savedstate.Restarter\" must contain list of strings by the key \"classes_to_restore\"";
            throw AnonymousClass000.A0G(str);
        }
    }

    public Recreator(InterfaceC03410Rz interfaceC03410Rz) {
        this.A00 = interfaceC03410Rz;
    }
}
