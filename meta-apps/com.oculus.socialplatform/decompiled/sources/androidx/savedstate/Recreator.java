package androidx.savedstate;

import android.annotation.SuppressLint;
import android.os.Bundle;
import androidx.lifecycle.SavedStateHandleController;
import java.lang.reflect.Constructor;
import java.util.ArrayList;
import java.util.Iterator;
import kotlin.AnonymousClass001;
import kotlin.C03K;
import kotlin.C0EU;
import kotlin.C0EW;
import kotlin.C0EY;
import kotlin.C0Em;
import kotlin.C0Eq;
import kotlin.C0GW;
import kotlin.C0GY;
import kotlin.C0vC;
import kotlin.InterfaceC01540Er;
import kotlin.InterfaceC06340uu;

@SuppressLint({"RestrictedApi"})
/* loaded from: classes.dex */
public final class Recreator implements C0vC {
    public final InterfaceC06340uu A00;

    @Override // kotlin.C0vC
    public final void onStateChanged(C0EY c0ey, C0EU c0eu) {
        String str;
        if (c0eu != C0EU.ON_CREATE) {
            throw AnonymousClass001.A0L("Next event must be ON_CREATE");
        }
        c0ey.getLifecycle().A05(this);
        InterfaceC06340uu interfaceC06340uu = this.A00;
        Bundle A00 = interfaceC06340uu.getSavedStateRegistry().A00("androidx.savedstate.Restarter");
        if (A00 != null) {
            ArrayList<String> stringArrayList = A00.getStringArrayList("classes_to_restore");
            if (stringArrayList != null) {
                Iterator<String> it = stringArrayList.iterator();
                while (it.hasNext()) {
                    String A0d = AnonymousClass001.A0d(it);
                    try {
                        Class<? extends U> asSubclass = Class.forName(A0d, false, Recreator.class.getClassLoader()).asSubclass(C0GW.class);
                        try {
                            Constructor declaredConstructor = asSubclass.getDeclaredConstructor(new Class[0]);
                            declaredConstructor.setAccessible(true);
                            try {
                                declaredConstructor.newInstance(new Object[0]);
                                if (interfaceC06340uu instanceof InterfaceC01540Er) {
                                    C0Eq viewModelStore = ((InterfaceC01540Er) interfaceC06340uu).getViewModelStore();
                                    C0GY savedStateRegistry = interfaceC06340uu.getSavedStateRegistry();
                                    Iterator<String> it2 = viewModelStore.keys().iterator();
                                    while (it2.hasNext()) {
                                        C0Em c0Em = viewModelStore.get(AnonymousClass001.A0d(it2));
                                        C0EW lifecycle = interfaceC06340uu.getLifecycle();
                                        SavedStateHandleController savedStateHandleController = (SavedStateHandleController) c0Em.getTag("androidx.lifecycle.savedstate.vm.tag");
                                        if (savedStateHandleController != null && !savedStateHandleController.A00) {
                                            SavedStateHandleController.A00(lifecycle, savedStateHandleController, savedStateRegistry);
                                            SavedStateHandleController.A01(lifecycle, savedStateRegistry);
                                        }
                                    }
                                    if (!viewModelStore.keys().isEmpty()) {
                                        savedStateRegistry.A01();
                                    }
                                } else {
                                    str = "Internal error: OnRecreation should be registered only on componentsthat implement ViewModelStoreOwner";
                                }
                            } catch (Exception e) {
                                throw new RuntimeException(AnonymousClass001.A0Z(A0d, AnonymousClass001.A0i("Failed to instantiate ")), e);
                            }
                        } catch (NoSuchMethodException e2) {
                            throw new IllegalStateException(C03K.A0C("Class", asSubclass.getSimpleName(), " must have default constructor in order to be automatically recreated"), e2);
                        }
                    } catch (ClassNotFoundException e3) {
                        throw new RuntimeException(C03K.A0C("Class ", A0d, " wasn't found"), e3);
                    }
                }
                return;
            }
            str = "Bundle with restored state for the component \"androidx.savedstate.Restarter\" must contain list of strings by the key \"classes_to_restore\"";
            throw AnonymousClass001.A0N(str);
        }
    }

    public Recreator(InterfaceC06340uu interfaceC06340uu) {
        this.A00 = interfaceC06340uu;
    }
}
