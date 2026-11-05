package androidx.savedstate;

import android.os.Bundle;
import androidx.lifecycle.SavedStateHandleController;
import com.oculus.aidl.OVRServiceInterface;
import java.lang.reflect.Constructor;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.AnonymousClass000;
import kotlin.C003303x;
import kotlin.C03900dT;
import kotlin.C0ED;
import kotlin.C0EH;
import kotlin.C0EV;
import kotlin.C0EZ;
import kotlin.C0GN;
import kotlin.C0GQ;
import kotlin.C0GR;
import kotlin.InterfaceC01730Ea;
import kotlin.InterfaceC07830pK;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\b\u0000\u0018\u0000 \u000e2\u00020\u0001:\u0002\u000e\u000fB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0018\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016J\u0010\u0010\u000b\u001a\u00020\u00062\u0006\u0010\f\u001a\u00020\rH\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Landroidx/savedstate/Recreator;", "Landroidx/lifecycle/LifecycleEventObserver;", "owner", "Landroidx/savedstate/SavedStateRegistryOwner;", "(Landroidx/savedstate/SavedStateRegistryOwner;)V", "onStateChanged", "", "source", "Landroidx/lifecycle/LifecycleOwner;", "event", "Landroidx/lifecycle/Lifecycle$Event;", "reflectiveNew", "className", "", "Companion", "SavedStateProvider", "savedstate_release"}, k = 1, mv = {1, 6, 0}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes.dex */
public final class Recreator implements C0GR {

    @NotNull
    public final InterfaceC07830pK A00;

    @Override // kotlin.C0GR
    public final void A5r(@NotNull C0ED c0ed, @NotNull C0EH c0eh) throws NoSuchMethodException, SecurityException {
        C03900dT.A01(0, c0eh);
        C03900dT.A01(1, c0ed);
        if (c0ed != C0ED.ON_CREATE) {
            throw AnonymousClass000.A0G("Next event must be ON_CREATE");
        }
        c0eh.getLifecycle().A05(this);
        InterfaceC07830pK interfaceC07830pK = this.A00;
        Bundle bundleA00 = interfaceC07830pK.getSavedStateRegistry().A00("androidx.savedstate.Restarter");
        if (bundleA00 != null) {
            ArrayList<String> stringArrayList = bundleA00.getStringArrayList("classes_to_restore");
            if (stringArrayList == null) {
                throw AnonymousClass000.A0J("Bundle with restored state for the component \"androidx.savedstate.Restarter\" must contain list of strings by the key \"classes_to_restore\"");
            }
            Iterator<String> it = stringArrayList.iterator();
            while (it.hasNext()) {
                String strA0Z = AnonymousClass000.A0Z(it);
                try {
                    Class<? extends U> clsAsSubclass = Class.forName(strA0Z, false, Recreator.class.getClassLoader()).asSubclass(C0GN.class);
                    C03900dT.A03(clsAsSubclass);
                    try {
                        Constructor declaredConstructor = clsAsSubclass.getDeclaredConstructor(new Class[0]);
                        declaredConstructor.setAccessible(true);
                        try {
                            C03900dT.A03(declaredConstructor.newInstance(new Object[0]));
                            if (!(interfaceC07830pK instanceof InterfaceC01730Ea)) {
                                throw AnonymousClass000.A0J("Internal error: OnRecreation should be registered only on componentsthat implement ViewModelStoreOwner");
                            }
                            C0EZ viewModelStore = ((InterfaceC01730Ea) interfaceC07830pK).getViewModelStore();
                            C0GQ savedStateRegistry = interfaceC07830pK.getSavedStateRegistry();
                            HashMap<String, C0EV> map = viewModelStore.A00;
                            Iterator it2 = new HashSet(map.keySet()).iterator();
                            while (it2.hasNext()) {
                                SavedStateHandleController.A00(interfaceC07830pK.getLifecycle(), map.get(it2.next()), savedStateRegistry);
                            }
                            if (!new HashSet(map.keySet()).isEmpty()) {
                                savedStateRegistry.A01();
                            }
                        } catch (Exception e) {
                            throw AnonymousClass000.A0O(AnonymousClass000.A0U(strA0Z, AnonymousClass000.A0e("Failed to instantiate ")), e);
                        }
                    } catch (NoSuchMethodException e2) {
                        throw new IllegalStateException(C003303x.A09("Class ", clsAsSubclass.getSimpleName(), " must have default constructor in order to be automatically recreated"), e2);
                    }
                } catch (ClassNotFoundException e3) {
                    throw AnonymousClass000.A0O(C003303x.A09("Class ", strA0Z, " wasn't found"), e3);
                }
            }
        }
    }

    public Recreator(@NotNull InterfaceC07830pK interfaceC07830pK) {
        this.A00 = interfaceC07830pK;
    }
}
