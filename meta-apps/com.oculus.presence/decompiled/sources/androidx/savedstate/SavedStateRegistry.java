package androidx.savedstate;

import X.AnonymousClass000;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import android.os.Bundle;
import androidx.arch.core.internal.SafeIterableMap;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleEventObserver;
import androidx.lifecycle.LifecycleOwner;
import androidx.savedstate.Recreator;
import java.util.Iterator;
import java.util.Map;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class SavedStateRegistry {
    public static final Companion Companion = new Companion();
    public static final String SAVED_COMPONENTS_KEY = "androidx.lifecycle.BundlableSavedStateRegistry.key";
    public boolean attached;
    public final SafeIterableMap components = new SafeIterableMap();
    public boolean isAllowingSavingState = true;
    public boolean isRestored;
    public Recreator.SavedStateProvider recreatorProvider;
    public Bundle restoredState;

    public interface AutoRecreated {
        void onRecreated(SavedStateRegistryOwner savedStateRegistryOwner);
    }

    public interface SavedStateProvider {
        Bundle saveState();
    }

    /* renamed from: performAttach$lambda-4, reason: not valid java name */
    public static final void m53performAttach$lambda4(SavedStateRegistry savedStateRegistry, LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
        Intrinsics.A03(savedStateRegistry, 0);
        Intrinsics.A03(event, 2);
        if (event == Lifecycle.Event.ON_START) {
            savedStateRegistry.isAllowingSavingState = true;
        } else if (event == Lifecycle.Event.ON_STOP) {
            savedStateRegistry.isAllowingSavingState = false;
        }
    }

    public final Bundle consumeRestoredStateForKey(String str) {
        Intrinsics.A03(str, 0);
        if (!this.isRestored) {
            throw AnonymousClass000.A0Z("You can consumeRestoredStateForKey only after super.onCreate of corresponding component");
        }
        Bundle bundle = this.restoredState;
        if (bundle == null) {
            return null;
        }
        Bundle bundle2 = bundle.getBundle(str);
        Bundle bundle3 = this.restoredState;
        if (bundle3 != null) {
            bundle3.remove(str);
        }
        Bundle bundle4 = this.restoredState;
        if (bundle4 != null && !bundle4.isEmpty()) {
            return bundle2;
        }
        this.restoredState = null;
        return bundle2;
    }

    public final SavedStateProvider getSavedStateProvider(String str) {
        Intrinsics.A03(str, 0);
        Iterator it = this.components.iterator();
        while (it.hasNext()) {
            Map.Entry A17 = AnonymousClass000.A17(it);
            Intrinsics.A00(A17);
            Object key = A17.getKey();
            SavedStateProvider savedStateProvider = (SavedStateProvider) A17.getValue();
            if (Intrinsics.areEqual(key, str)) {
                return savedStateProvider;
            }
        }
        return null;
    }

    public final void performAttach$savedstate_release(Lifecycle lifecycle) {
        Intrinsics.A03(lifecycle, 0);
        if (!(!this.attached)) {
            throw AnonymousClass000.A0Z("SavedStateRegistry was already attached.");
        }
        lifecycle.addObserver(new LifecycleEventObserver() { // from class: androidx.savedstate.-$$Lambda$SavedStateRegistry$CqP5hIcoHyJUbYEbKEjMbQCsJTE
            @Override // androidx.lifecycle.LifecycleEventObserver
            public final void onStateChanged(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
                SavedStateRegistry.m53performAttach$lambda4(SavedStateRegistry.this, lifecycleOwner, event);
            }
        });
        this.attached = true;
    }

    public final void performSave(Bundle bundle) {
        Intrinsics.A03(bundle, 0);
        Bundle A0U = AnonymousClass002.A0U();
        Bundle bundle2 = this.restoredState;
        if (bundle2 != null) {
            A0U.putAll(bundle2);
        }
        SafeIterableMap.IteratorWithAdditions iteratorWithAdditions = this.components.iteratorWithAdditions();
        Intrinsics.A01(iteratorWithAdditions);
        while (iteratorWithAdditions.hasNext()) {
            Map.Entry entry = (Map.Entry) iteratorWithAdditions.next();
            A0U.putBundle(AnonymousClass003.A0T(entry), ((SavedStateProvider) entry.getValue()).saveState());
        }
        if (A0U.isEmpty()) {
            return;
        }
        bundle.putBundle(SAVED_COMPONENTS_KEY, A0U);
    }

    public final void runOnNextRecreation(Class cls) {
        Intrinsics.A03(cls, 0);
        if (!this.isAllowingSavingState) {
            throw AnonymousClass000.A0Z("Can not perform this action after onSaveInstanceState");
        }
        Recreator.SavedStateProvider savedStateProvider = this.recreatorProvider;
        if (savedStateProvider == null) {
            savedStateProvider = new Recreator.SavedStateProvider(this);
        }
        this.recreatorProvider = savedStateProvider;
        try {
            cls.getDeclaredConstructor(new Class[0]);
            Recreator.SavedStateProvider savedStateProvider2 = this.recreatorProvider;
            if (savedStateProvider2 != null) {
                String name = cls.getName();
                Intrinsics.A01(name);
                savedStateProvider2.add(name);
            }
        } catch (NoSuchMethodException e) {
            throw new IllegalArgumentException(C00170Hu.A0B("Class ", cls.getSimpleName(), " must have default constructor in order to be automatically recreated"), e);
        }
    }

    public final void unregisterSavedStateProvider(String str) {
        Intrinsics.A03(str, 0);
        this.components.remove(str);
    }

    public final void performRestore$savedstate_release(Bundle bundle) {
        String str;
        if (!this.attached) {
            str = "You must call performAttach() before calling performRestore(Bundle).";
        } else {
            if (!this.isRestored) {
                this.restoredState = bundle != null ? bundle.getBundle(SAVED_COMPONENTS_KEY) : null;
                this.isRestored = true;
                return;
            }
            str = "SavedStateRegistry was already restored.";
        }
        throw AnonymousClass000.A0Z(str);
    }

    public final void setAllowingSavingState$savedstate_release(boolean z) {
        this.isAllowingSavingState = z;
    }

    public final boolean isAllowingSavingState$savedstate_release() {
        return this.isAllowingSavingState;
    }

    public final boolean isRestored() {
        return this.isRestored;
    }

    public final void registerSavedStateProvider(String str, SavedStateProvider savedStateProvider) {
        AnonymousClass000.A1L(str, savedStateProvider);
        if (this.components.putIfAbsent(str, savedStateProvider) != null) {
            throw AnonymousClass000.A0X("SavedStateProvider with the given key is already registered");
        }
    }

    public final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }
}
