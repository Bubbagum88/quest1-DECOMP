package androidx.lifecycle;

import androidx.annotation.NonNull;

@Deprecated
/* loaded from: classes.dex */
public interface LifecycleRegistryOwner extends LifecycleOwner {
    @Override // androidx.lifecycle.LifecycleOwner
    @NonNull
    LifecycleRegistry getLifecycle();

    /* renamed from: androidx.lifecycle.LifecycleRegistryOwner$-CC, reason: invalid class name */
    public final /* synthetic */ class CC {
        @NonNull
        public static /* synthetic */ Lifecycle $default$getLifecycle(LifecycleRegistryOwner lifecycleRegistryOwner) {
            throw new NullPointerException("getLifecycle");
        }
    }
}
