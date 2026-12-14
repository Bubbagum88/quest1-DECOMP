package androidx.savedstate;

import X.AnonymousClass000;
import android.os.Bundle;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleRegistry;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class SavedStateRegistryController {
    public static final Companion Companion = new Companion();
    public boolean attached;
    public final SavedStateRegistryOwner owner;
    public final SavedStateRegistry savedStateRegistry;

    public /* synthetic */ SavedStateRegistryController(SavedStateRegistryOwner savedStateRegistryOwner, DefaultConstructorMarker defaultConstructorMarker) {
        this(savedStateRegistryOwner);
    }

    public static final SavedStateRegistryController create(SavedStateRegistryOwner savedStateRegistryOwner) {
        Intrinsics.A03(savedStateRegistryOwner, 0);
        return new SavedStateRegistryController(savedStateRegistryOwner);
    }

    public final void performSave(Bundle bundle) {
        Intrinsics.A03(bundle, 0);
        this.savedStateRegistry.performSave(bundle);
    }

    public final void performAttach() {
        Lifecycle lifecycle = this.owner.getLifecycle();
        Intrinsics.A01(lifecycle);
        if (((LifecycleRegistry) lifecycle).mState != Lifecycle.State.INITIALIZED) {
            throw AnonymousClass000.A0Z("Restarter must be created only during owner's initialization stage");
        }
        lifecycle.addObserver(new Recreator(this.owner));
        this.savedStateRegistry.performAttach$savedstate_release(lifecycle);
        this.attached = true;
    }

    public final void performRestore(Bundle bundle) {
        if (!this.attached) {
            performAttach();
        }
        Lifecycle lifecycle = this.owner.getLifecycle();
        Intrinsics.A01(lifecycle);
        LifecycleRegistry lifecycleRegistry = (LifecycleRegistry) lifecycle;
        if (!lifecycleRegistry.mState.isAtLeast(Lifecycle.State.STARTED)) {
            this.savedStateRegistry.performRestore$savedstate_release(bundle);
        } else {
            throw AnonymousClass000.A0Z(AnonymousClass000.A0j(lifecycleRegistry.mState, AnonymousClass000.A0o("performRestore cannot be called when owner is ")));
        }
    }

    public SavedStateRegistryController(SavedStateRegistryOwner savedStateRegistryOwner) {
        this.owner = savedStateRegistryOwner;
        this.savedStateRegistry = new SavedStateRegistry();
    }

    public final SavedStateRegistry getSavedStateRegistry() {
        return this.savedStateRegistry;
    }

    public final class Companion {
        public final SavedStateRegistryController create(SavedStateRegistryOwner savedStateRegistryOwner) {
            Intrinsics.A03(savedStateRegistryOwner, 0);
            return new SavedStateRegistryController(savedStateRegistryOwner);
        }

        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
        }

        public Companion() {
        }
    }
}
