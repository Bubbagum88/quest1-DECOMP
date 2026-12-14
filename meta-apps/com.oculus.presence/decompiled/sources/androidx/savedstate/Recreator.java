package androidx.savedstate;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.os.Bundle;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleEventObserver;
import androidx.lifecycle.LifecycleOwner;
import androidx.savedstate.SavedStateRegistry;
import java.lang.reflect.Constructor;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashSet;
import java.util.Set;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class Recreator implements LifecycleEventObserver {
    public static final String CLASSES_KEY = "classes_to_restore";
    public static final String COMPONENT_KEY = "androidx.savedstate.Restarter";
    public static final Companion Companion = new Companion();
    public final SavedStateRegistryOwner owner;

    public Recreator(SavedStateRegistryOwner savedStateRegistryOwner) {
        Intrinsics.A03(savedStateRegistryOwner, 1);
        this.owner = savedStateRegistryOwner;
    }

    public final class SavedStateProvider implements SavedStateRegistry.SavedStateProvider {
        public final Set classes;

        public SavedStateProvider(SavedStateRegistry savedStateRegistry) {
            Intrinsics.A03(savedStateRegistry, 1);
            this.classes = new LinkedHashSet();
            savedStateRegistry.registerSavedStateProvider(Recreator.COMPONENT_KEY, this);
        }

        public final void add(String str) {
            Intrinsics.A03(str, 0);
            this.classes.add(str);
        }

        @Override // androidx.savedstate.SavedStateRegistry.SavedStateProvider
        public Bundle saveState() {
            Bundle A0U = AnonymousClass002.A0U();
            A0U.putStringArrayList(Recreator.CLASSES_KEY, AnonymousClass003.A0X(this.classes));
            return A0U;
        }
    }

    private final void reflectiveNew(String str) {
        try {
            Class<? extends U> asSubclass = Class.forName(str, false, Recreator.class.getClassLoader()).asSubclass(SavedStateRegistry.AutoRecreated.class);
            Intrinsics.A01(asSubclass);
            try {
                Constructor declaredConstructor = asSubclass.getDeclaredConstructor(new Class[0]);
                declaredConstructor.setAccessible(true);
                try {
                    Object newInstance = declaredConstructor.newInstance(new Object[0]);
                    Intrinsics.A01(newInstance);
                    ((SavedStateRegistry.AutoRecreated) newInstance).onRecreated(this.owner);
                } catch (Exception e) {
                    throw AnonymousClass002.A0o(AnonymousClass000.A0k(str, AnonymousClass000.A0n("Failed to instantiate ")), e);
                }
            } catch (NoSuchMethodException e2) {
                throw new IllegalStateException(C00170Hu.A0B("Class ", asSubclass.getSimpleName(), " must have default constructor in order to be automatically recreated"), e2);
            }
        } catch (ClassNotFoundException e3) {
            throw AnonymousClass002.A0o(C00170Hu.A0B("Class ", str, " wasn't found"), e3);
        }
    }

    @Override // androidx.lifecycle.LifecycleEventObserver
    public void onStateChanged(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
        AnonymousClass000.A1L(lifecycleOwner, event);
        if (event != Lifecycle.Event.ON_CREATE) {
            throw AnonymousClass003.A0M("Next event must be ON_CREATE");
        }
        lifecycleOwner.getLifecycle().removeObserver(this);
        Bundle consumeRestoredStateForKey = this.owner.getSavedStateRegistry().consumeRestoredStateForKey(COMPONENT_KEY);
        if (consumeRestoredStateForKey != null) {
            ArrayList<String> stringArrayList = consumeRestoredStateForKey.getStringArrayList(CLASSES_KEY);
            if (stringArrayList == null) {
                throw AnonymousClass000.A0Z("Bundle with restored state for the component \"androidx.savedstate.Restarter\" must contain list of strings by the key \"classes_to_restore\"");
            }
            Iterator<String> it = stringArrayList.iterator();
            while (it.hasNext()) {
                reflectiveNew(AnonymousClass001.A0y(it));
            }
        }
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }
}
