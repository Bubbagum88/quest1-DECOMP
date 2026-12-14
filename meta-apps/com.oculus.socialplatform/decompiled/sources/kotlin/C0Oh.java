package kotlin;

import android.view.View;
import android.view.Window;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.FragmentActivity;

/* renamed from: X.0Oh, reason: invalid class name */
/* loaded from: classes.dex */
public class C0Oh extends C0vZ<FragmentActivity> implements InterfaceC01540Er, C0x8, C01u, C0DY {
    public final /* synthetic */ FragmentActivity A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0Oh(FragmentActivity fragmentActivity) {
        super(fragmentActivity);
        this.A00 = fragmentActivity;
    }

    @Override // kotlin.C0DH
    @Nullable
    public final View A01(int i) {
        return this.A00.findViewById(i);
    }

    @Override // kotlin.C0DH
    public final boolean A02() {
        Window window = this.A00.getWindow();
        return (window == null || window.peekDecorView() == null) ? false : true;
    }

    @Override // kotlin.C01u
    @NonNull
    public final C01t getActivityResultRegistry() {
        return this.A00.mActivityResultRegistry;
    }

    @Override // kotlin.C0EY
    @NonNull
    public final C0EW getLifecycle() {
        return this.A00.mFragmentLifecycleRegistry;
    }

    @Override // kotlin.C0x8
    @NonNull
    public final C01j getOnBackPressedDispatcher() {
        return this.A00.mOnBackPressedDispatcher;
    }

    @Override // kotlin.InterfaceC01540Er
    @NonNull
    public final C0Eq getViewModelStore() {
        return this.A00.getViewModelStore();
    }
}
