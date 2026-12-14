package androidx.savedstate;

import android.os.Bundle;
import androidx.lifecycle.SavedStateHandleController;
import java.lang.reflect.Constructor;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import kotlin.AnonymousClass00;
import kotlin.C0087Fi;
import kotlin.C0228fR;
import kotlin.C0Z;
import kotlin.E0;
import kotlin.EE;
import kotlin.EI;
import kotlin.EJ;
import kotlin.EnumC0071Dw;
import kotlin.InterfaceC0085Ff;
import kotlin.KK;
import kotlin.Kc;
import kotlin.Metadata;
import kotlin.QQ;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000.\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000e\n\u0002\b\u0003\b\u0000\u0018\u0000 \u000e2\u00020\u0001:\u0002\u000e\u000fB\r\u0012\u0006\u0010\u0002\u001a\u00020\u0003¢\u0006\u0002\u0010\u0004J\u0018\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b2\u0006\u0010\t\u001a\u00020\nH\u0016J\u0010\u0010\u000b\u001a\u00020\u00062\u0006\u0010\f\u001a\u00020\rH\u0002R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u0010"}, d2 = {"Landroidx/savedstate/Recreator;", "Landroidx/lifecycle/LifecycleEventObserver;", "owner", "Landroidx/savedstate/SavedStateRegistryOwner;", "(Landroidx/savedstate/SavedStateRegistryOwner;)V", "onStateChanged", "", "source", "Landroidx/lifecycle/LifecycleOwner;", "event", "Landroidx/lifecycle/Lifecycle$Event;", "reflectiveNew", "className", "", "Companion", "SavedStateProvider", "savedstate_release"}, k = 1, mv = {1, 6, 0}, xi = C0228fR.A0j)
/* loaded from: classes.dex */
public final class Recreator implements Kc {

    @NotNull
    public final KK A00;

    @Override // kotlin.Kc
    public final void A23(@NotNull EnumC0071Dw enumC0071Dw, @NotNull E0 e0) {
        QQ.A00(0, e0);
        QQ.A00(1, enumC0071Dw);
        if (enumC0071Dw != EnumC0071Dw.ON_CREATE) {
            throw new AssertionError("Next event must be ON_CREATE");
        }
        e0.getLifecycle().A05(this);
        KK kk = this.A00;
        Bundle A00 = kk.getSavedStateRegistry().A00("androidx.savedstate.Restarter");
        if (A00 != null) {
            ArrayList<String> stringArrayList = A00.getStringArrayList("classes_to_restore");
            if (stringArrayList == null) {
                throw AnonymousClass00.A0A("Bundle with restored state for the component \"androidx.savedstate.Restarter\" must contain list of strings by the key \"classes_to_restore\"");
            }
            Iterator<String> it = stringArrayList.iterator();
            while (it.hasNext()) {
                String A0I = AnonymousClass00.A0I(it);
                try {
                    Class<? extends U> asSubclass = Class.forName(A0I, false, Recreator.class.getClassLoader()).asSubclass(InterfaceC0085Ff.class);
                    QQ.A01(asSubclass);
                    try {
                        Constructor declaredConstructor = asSubclass.getDeclaredConstructor(new Class[0]);
                        declaredConstructor.setAccessible(true);
                        try {
                            QQ.A01(declaredConstructor.newInstance(new Object[0]));
                            if (!(kk instanceof EJ)) {
                                throw AnonymousClass00.A0A("Internal error: OnRecreation should be registered only on componentsthat implement ViewModelStoreOwner");
                            }
                            EI viewModelStore = ((EJ) kk).getViewModelStore();
                            C0087Fi savedStateRegistry = kk.getSavedStateRegistry();
                            HashMap<String, EE> hashMap = viewModelStore.A00;
                            Iterator it2 = new HashSet(hashMap.keySet()).iterator();
                            while (it2.hasNext()) {
                                SavedStateHandleController.A00(kk.getLifecycle(), hashMap.get(it2.next()), savedStateRegistry);
                            }
                            if (!new HashSet(hashMap.keySet()).isEmpty()) {
                                savedStateRegistry.A01();
                            }
                        } catch (Exception e) {
                            throw new RuntimeException(AnonymousClass00.A0G(A0I, AnonymousClass00.A0M("Failed to instantiate ")), e);
                        }
                    } catch (NoSuchMethodException e2) {
                        throw new IllegalStateException(C0Z.A04("Class ", asSubclass.getSimpleName(), " must have default constructor in order to be automatically recreated"), e2);
                    }
                } catch (ClassNotFoundException e3) {
                    throw new RuntimeException(C0Z.A04("Class ", A0I, " wasn't found"), e3);
                }
            }
        }
    }

    public Recreator(@NotNull KK kk) {
        this.A00 = kk;
    }
}
