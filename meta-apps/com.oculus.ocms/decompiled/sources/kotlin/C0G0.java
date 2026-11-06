package kotlin;

import android.view.View;
import android.view.Window;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.FragmentActivity;

/* renamed from: X.0G0, reason: invalid class name */
/* loaded from: classes.dex */
public class C0G0 extends AbstractC02860Vr<FragmentActivity> implements C0EH, C0We, C01k, C0Cz {
    public final /* synthetic */ FragmentActivity A00;

    /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
    public C0G0(FragmentActivity fragmentActivity) {
        super(fragmentActivity);
        this.A00 = fragmentActivity;
    }

    @Override // kotlin.C0Ci
    @Nullable
    public final View A01(int i) {
        return this.A00.findViewById(i);
    }

    @Override // kotlin.C0Ci
    public final boolean A02() {
        Window window = this.A00.getWindow();
        return (window == null || window.peekDecorView() == null) ? false : true;
    }

    @Override // kotlin.C01k
    @NonNull
    public final C01j getActivityResultRegistry() {
        return this.A00.mActivityResultRegistry;
    }

    @Override // kotlin.InterfaceC01020Dy
    @NonNull
    public final AbstractC01000Dw getLifecycle() {
        return this.A00.mFragmentLifecycleRegistry;
    }

    @Override // kotlin.C0We
    @NonNull
    public final C002101a getOnBackPressedDispatcher() {
        return this.A00.mOnBackPressedDispatcher;
    }

    @Override // kotlin.C0EH
    @NonNull
    public final C0EG getViewModelStore() {
        return this.A00.getViewModelStore();
    }
}
