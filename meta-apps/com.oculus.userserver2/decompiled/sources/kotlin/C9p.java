package kotlin;

import android.view.View;
import android.view.Window;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.FragmentActivity;

/* renamed from: X.9p, reason: invalid class name */
/* loaded from: classes.dex */
public class C9p extends LH<FragmentActivity> implements EJ, M3, C1j, D1 {
    public final /* synthetic */ FragmentActivity A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C9p(FragmentActivity fragmentActivity) {
        super(fragmentActivity);
        this.A00 = fragmentActivity;
    }

    @Override // kotlin.AbstractC0052Ck
    @Nullable
    public final View A01(int i) {
        return this.A00.findViewById(i);
    }

    @Override // kotlin.AbstractC0052Ck
    public final boolean A02() {
        Window window = this.A00.getWindow();
        return (window == null || window.peekDecorView() == null) ? false : true;
    }

    @Override // kotlin.C1j
    @NonNull
    public final C1i getActivityResultRegistry() {
        return this.A00.mActivityResultRegistry;
    }

    @Override // kotlin.E0
    @NonNull
    public final AbstractC0073Dy getLifecycle() {
        return this.A00.mFragmentLifecycleRegistry;
    }

    @Override // kotlin.M3
    @NonNull
    public final C1Z getOnBackPressedDispatcher() {
        return this.A00.mOnBackPressedDispatcher;
    }

    @Override // kotlin.EJ
    @NonNull
    public final EI getViewModelStore() {
        return this.A00.getViewModelStore();
    }
}
