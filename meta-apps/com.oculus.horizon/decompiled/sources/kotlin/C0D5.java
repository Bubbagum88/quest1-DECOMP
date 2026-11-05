package kotlin;

import android.os.Bundle;
import android.view.View;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentLifecycleCallbacksDispatcher;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0D5, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0D5 {

    @NonNull
    public final C0F9 A00;

    @NonNull
    public final CopyOnWriteArrayList<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> A01 = new CopyOnWriteArrayList<>();

    public final void A00(@NonNull Bundle bundle, @NonNull View view, @Nullable Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A00(bundle, view, fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A01(@NonNull Bundle bundle, @Nullable Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A01(bundle, fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A02(@NonNull Bundle bundle, @Nullable Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A02(bundle, fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A03(@NonNull Bundle bundle, @Nullable Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A03(bundle, fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A04(@NonNull Bundle bundle, @NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A04(bundle, fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A05(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A05(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A06(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A06(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A07(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A07(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A08(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A08(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A09(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A09(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A0A(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A0A(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A0B(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A0B(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A0C(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A0C(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A0D(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A05;
        if (fragment2 != null) {
            fragment2.getParentFragmentManager().A0R.A0D(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0K(z ? "mRecursive" : "mCallback");
        }
    }

    public C0D5(@NonNull C0F9 c0f9) {
        this.A00 = c0f9;
    }
}
