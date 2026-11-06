package kotlin;

import android.os.Bundle;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentLifecycleCallbacksDispatcher;
import java.util.Iterator;
import java.util.concurrent.CopyOnWriteArrayList;

/* renamed from: X.0Cn, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00740Cn {

    @NonNull
    public final AbstractC02780Vg A00;

    @NonNull
    public final CopyOnWriteArrayList<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> A01 = new CopyOnWriteArrayList<>();

    public final void A00(@NonNull Bundle bundle, @Nullable Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A00(bundle, fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A01(@NonNull Bundle bundle, @Nullable Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A01(bundle, fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A02(@NonNull Bundle bundle, @Nullable Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A02(bundle, fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A03(@NonNull Bundle bundle, @NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A03(bundle, fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A04(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A04(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A05(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A05(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A06(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A06(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A07(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A07(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A08(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A08(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A09(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A09(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A0A(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A0A(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A0B(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A0B(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public final void A0C(@NonNull Fragment fragment, boolean z) {
        Fragment fragment2 = this.A00.A04;
        if (fragment2 != null) {
            fragment2.A03().A0R.A0C(fragment, true);
        }
        Iterator<FragmentLifecycleCallbacksDispatcher.FragmentLifecycleCallbacksHolder> it = this.A01.iterator();
        if (it.hasNext()) {
            it.next();
            throw AnonymousClass000.A0I(z ? "mRecursive" : "mCallback");
        }
    }

    public C00740Cn(@NonNull AbstractC02780Vg abstractC02780Vg) {
        this.A00 = abstractC02780Vg;
    }
}
