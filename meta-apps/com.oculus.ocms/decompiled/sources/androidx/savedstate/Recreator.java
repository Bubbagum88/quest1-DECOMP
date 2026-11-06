package androidx.savedstate;

import android.os.Bundle;
import androidx.lifecycle.SavedStateHandleController;
import java.lang.reflect.Constructor;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C01100Fs;
import kotlin.C0Du;
import kotlin.C0EC;
import kotlin.C0EG;
import kotlin.C0EH;
import kotlin.C0Fp;
import kotlin.C0VG;
import kotlin.C0VX;
import kotlin.C0Z0;
import kotlin.InterfaceC01020Dy;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\b\u0000\u0018\u0000 \u000e2\u00020\u0001:\u0002\u000e\u000fB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0018\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016J\u0010\u0010\u000b\u001a\u00020\u00062\u0006\u0010\f\u001a\u00020\rH\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Landroidx/savedstate/Recreator;", "Landroidx/lifecycle/LifecycleEventObserver;", "owner", "Landroidx/savedstate/SavedStateRegistryOwner;", "(Landroidx/savedstate/SavedStateRegistryOwner;)V", "onStateChanged", "", "source", "Landroidx/lifecycle/LifecycleOwner;", "event", "Landroidx/lifecycle/Lifecycle$Event;", "reflectiveNew", "className", "", "Companion", "SavedStateProvider", "savedstate_release"}, k = 1, mv = {1, 6, 0}, xi = 48)
/* loaded from: classes.dex */
public final class Recreator implements C0VX {

    @NotNull
    public final C0VG A00;

    @Override // kotlin.C0VX
    public final void A4u(@NotNull C0Du c0Du, @NotNull InterfaceC01020Dy interfaceC01020Dy) throws NoSuchMethodException, SecurityException {
        C0Z0.A06(interfaceC01020Dy, 0);
        C0Z0.A06(c0Du, 1);
        if (c0Du != C0Du.ON_CREATE) {
            throw AnonymousClass000.A0F("Next event must be ON_CREATE");
        }
        interfaceC01020Dy.getLifecycle().A05(this);
        C0VG c0vg = this.A00;
        Bundle bundleA00 = c0vg.getSavedStateRegistry().A00("androidx.savedstate.Restarter");
        if (bundleA00 != null) {
            ArrayList<String> stringArrayList = bundleA00.getStringArrayList("classes_to_restore");
            if (stringArrayList == null) {
                throw AnonymousClass000.A0H("Bundle with restored state for the component \"androidx.savedstate.Restarter\" must contain list of strings by the key \"classes_to_restore\"");
            }
            Iterator<String> it = stringArrayList.iterator();
            while (it.hasNext()) {
                String strA0T = AnonymousClass000.A0T(it);
                try {
                    Class<? extends U> clsAsSubclass = Class.forName(strA0T, false, Recreator.class.getClassLoader()).asSubclass(C0Fp.class);
                    C0Z0.A03(clsAsSubclass);
                    try {
                        Constructor declaredConstructor = clsAsSubclass.getDeclaredConstructor(new Class[0]);
                        declaredConstructor.setAccessible(true);
                        try {
                            C0Z0.A03(declaredConstructor.newInstance(new Object[0]));
                            if (!(c0vg instanceof C0EH)) {
                                throw AnonymousClass000.A0H("Internal error: OnRecreation should be registered only on componentsthat implement ViewModelStoreOwner");
                            }
                            C0EG viewModelStore = ((C0EH) c0vg).getViewModelStore();
                            C01100Fs savedStateRegistry = c0vg.getSavedStateRegistry();
                            HashMap<String, C0EC> map = viewModelStore.A00;
                            Iterator it2 = new HashSet(map.keySet()).iterator();
                            while (it2.hasNext()) {
                                SavedStateHandleController.A00(c0vg.getLifecycle(), map.get(it2.next()), savedStateRegistry);
                            }
                            if (!new HashSet(map.keySet()).isEmpty()) {
                                savedStateRegistry.A01();
                            }
                        } catch (Exception e) {
                            throw new RuntimeException(AnonymousClass000.A0Q(strA0T, AnonymousClass000.A0X("Failed to instantiate ")), e);
                        }
                    } catch (NoSuchMethodException e2) {
                        throw new IllegalStateException(AnonymousClass008.A0C("Class ", clsAsSubclass.getSimpleName(), " must have default constructor in order to be automatically recreated"), e2);
                    }
                } catch (ClassNotFoundException e3) {
                    throw new RuntimeException(AnonymousClass008.A0C("Class ", strA0T, " wasn't found"), e3);
                }
            }
        }
    }

    public Recreator(@NotNull C0VG c0vg) {
        this.A00 = c0vg;
    }
}
