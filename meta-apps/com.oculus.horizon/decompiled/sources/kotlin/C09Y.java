package kotlin;

import android.view.View;
import android.view.Window;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.FragmentActivity;

/* renamed from: X.09Y, reason: invalid class name */
/* loaded from: classes.dex */
public class C09Y extends AbstractC04930gD<FragmentActivity> implements InterfaceC01730Ea, InterfaceC05900km, C01k, C0DH {
    public final /* synthetic */ FragmentActivity A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C09Y(FragmentActivity fragmentActivity) {
        super(fragmentActivity);
        this.A00 = fragmentActivity;
    }

    @Override // kotlin.AbstractC01560Cz
    @Nullable
    public final View A01(int i) {
        return this.A00.findViewById(i);
    }

    @Override // kotlin.AbstractC01560Cz
    public final boolean A02() {
        Window window = this.A00.getWindow();
        return (window == null || window.peekDecorView() == null) ? false : true;
    }

    @Override // kotlin.C01k
    @NonNull
    public final C01j getActivityResultRegistry() {
        return this.A00.mActivityResultRegistry;
    }

    @Override // kotlin.C0EH
    @NonNull
    public final C0EF getLifecycle() {
        return this.A00.mFragmentLifecycleRegistry;
    }

    @Override // kotlin.InterfaceC05900km
    @NonNull
    public final C01Z getOnBackPressedDispatcher() {
        return this.A00.mOnBackPressedDispatcher;
    }

    @Override // kotlin.InterfaceC01730Ea
    @NonNull
    public final C0EZ getViewModelStore() {
        return this.A00.getViewModelStore();
    }
}
