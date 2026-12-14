package androidx.savedstate;

import android.annotation.SuppressLint;
import android.os.Bundle;
import androidx.annotation.MainThread;
import androidx.arch.core.internal.SafeIterableMap;
import androidx.lifecycle.Lifecycle;
import androidx.lifecycle.LifecycleEventObserver;
import androidx.lifecycle.LifecycleOwner;
import androidx.savedstate.Recreator;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
@SuppressLint({"RestrictedApi"})
/* loaded from: classes.dex */
public final class SavedStateRegistry {

    @NotNull
    public static final Companion Companion = new Companion();
    public boolean attached;

    @NotNull
    public final SafeIterableMap<String, SavedStateProvider> components = new SafeIterableMap<>();
    public boolean isAllowingSavingState = true;
    public boolean isRestored;

    @Nullable
    public Recreator.SavedStateProvider recreatorProvider;

    @Nullable
    public Bundle restoredState;

    @Metadata
    public static final class Companion {
    }

    @Metadata
    public interface SavedStateProvider {
        @NotNull
        Bundle saveState();
    }

    @MainThread
    @Nullable
    public final Bundle consumeRestoredStateForKey(@NotNull String str) {
        Bundle bundle;
        if (this.isRestored) {
            Bundle bundle2 = this.restoredState;
            if (bundle2 == null) {
                return null;
            }
            if (bundle2 != null) {
                bundle = bundle2.getBundle(str);
            } else {
                bundle = null;
            }
            Bundle bundle3 = this.restoredState;
            if (bundle3 != null) {
                bundle3.remove(str);
            }
            Bundle bundle4 = this.restoredState;
            boolean z = false;
            if (bundle4 != null && !bundle4.isEmpty()) {
                z = true;
            }
            if (!z) {
                this.restoredState = null;
            }
            return bundle;
        }
        throw new IllegalStateException("You can consumeRestoredStateForKey only after super.onCreate of corresponding component".toString());
    }

    @MainThread
    public final void performAttach$savedstate_release(@NotNull Lifecycle lifecycle) {
        if (!this.attached) {
            lifecycle.addObserver(new LifecycleEventObserver() { // from class: androidx.savedstate.-$$Lambda$SavedStateRegistry$CqP5hIcoHyJUbYEbKEjMbQCsJTE
                @Override // androidx.lifecycle.LifecycleEventObserver
                public final void onStateChanged(LifecycleOwner lifecycleOwner, Lifecycle.Event event) {
                    SavedStateRegistry savedStateRegistry = SavedStateRegistry.this;
                    Intrinsics.$WrCheckParameter_V1_4(savedStateRegistry, 0);
                    Intrinsics.$WrCheckParameter_V1_4(event, 2);
                    if (event == Lifecycle.Event.ON_START) {
                        savedStateRegistry.isAllowingSavingState = true;
                    } else {
                        if (event != Lifecycle.Event.ON_STOP) {
                            return;
                        }
                        savedStateRegistry.isAllowingSavingState = false;
                    }
                }
            });
            this.attached = true;
            return;
        }
        throw new IllegalStateException("SavedStateRegistry was already attached.".toString());
    }

    @MainThread
    public final void performRestore$savedstate_release(@Nullable Bundle bundle) {
        Bundle bundle2;
        if (this.attached) {
            if (!this.isRestored) {
                if (bundle != null) {
                    bundle2 = bundle.getBundle("androidx.lifecycle.BundlableSavedStateRegistry.key");
                } else {
                    bundle2 = null;
                }
                this.restoredState = bundle2;
                this.isRestored = true;
                return;
            }
            throw new IllegalStateException("SavedStateRegistry was already restored.".toString());
        }
        throw new IllegalStateException("You must call performAttach() before calling performRestore(Bundle).".toString());
    }

    @MainThread
    public final void registerSavedStateProvider(@NotNull String str, @NotNull SavedStateProvider savedStateProvider) {
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        Intrinsics.$WrCheckParameter_V1_4(savedStateProvider, 1);
        if (!(this.components.putIfAbsent(str, savedStateProvider) == null)) {
            throw new IllegalArgumentException("SavedStateProvider with the given key is already registered".toString());
        }
    }

    @MainThread
    public final void runOnNextRecreation(@NotNull Class<? extends AutoRecreated> cls) {
        if (this.isAllowingSavingState) {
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
                    Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(name);
                    savedStateProvider2.classes.add(name);
                    return;
                }
                return;
            } catch (NoSuchMethodException e) {
                throw new IllegalArgumentException("Class " + cls.getSimpleName() + " must have default constructor in order to be automatically recreated", e);
            }
        }
        throw new IllegalStateException("Can not perform this action after onSaveInstanceState".toString());
    }
}
