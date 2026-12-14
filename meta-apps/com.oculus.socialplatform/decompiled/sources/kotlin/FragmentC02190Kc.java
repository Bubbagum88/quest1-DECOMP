package kotlin;

import android.annotation.TargetApi;
import android.app.Activity;
import android.app.Fragment;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

@java.lang.Deprecated
/* renamed from: X.0Kc, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class FragmentC02190Kc extends Fragment {

    @Nullable
    public Fragment A00;

    @Nullable
    public ComponentCallbacks2C06230ui A01;

    @Nullable
    public FragmentC02190Kc A02;
    public final C0ro A03;
    public final InterfaceC02220Kf A04;
    public final Set<FragmentC02190Kc> A05;

    public FragmentC02190Kc() {
        C0ro c0ro = new C0ro();
        this.A04 = new InterfaceC02220Kf() { // from class: X.0rj
            @Override // kotlin.InterfaceC02220Kf
            @NonNull
            public final Set<ComponentCallbacks2C06230ui> A3D() {
                Set<FragmentC02190Kc> A01 = FragmentC02190Kc.this.A01();
                HashSet hashSet = new HashSet(A01.size());
                Iterator<FragmentC02190Kc> it = A01.iterator();
                while (it.hasNext()) {
                    ComponentCallbacks2C06230ui componentCallbacks2C06230ui = it.next().A01;
                    if (componentCallbacks2C06230ui != null) {
                        hashSet.add(componentCallbacks2C06230ui);
                    }
                }
                return hashSet;
            }

            public final String toString() {
                StringBuilder A0g = AnonymousClass001.A0g();
                A0g.append(super.toString());
                A0g.append("{fragment=");
                A0g.append(FragmentC02190Kc.this);
                return AnonymousClass001.A0Z("}", A0g);
            }
        };
        this.A05 = AnonymousClass001.A0q();
        this.A03 = c0ro;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0021, code lost:
    
        if (r0.isFinishing() == false) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(@androidx.annotation.NonNull android.app.Activity r4, kotlin.FragmentC02190Kc r5) {
        /*
            X.0Kc r0 = r5.A02
            if (r0 == 0) goto Lc
            java.util.Set<X.0Kc> r0 = r0.A05
            r0.remove(r5)
            r0 = 0
            r5.A02 = r0
        Lc:
            X.0Ho r0 = kotlin.ComponentCallbacks2C01670Ho.A01(r4)
            X.0Ke r3 = r0.A06
            android.app.FragmentManager r2 = r4.getFragmentManager()
            android.app.Activity r0 = kotlin.C02210Ke.A00(r4)
            if (r0 == 0) goto L23
            boolean r0 = r0.isFinishing()
            r1 = 0
            if (r0 != 0) goto L24
        L23:
            r1 = 1
        L24:
            r0 = 0
            X.0Kc r0 = kotlin.C02210Ke.A01(r0, r2, r3, r1)
            r5.A02 = r0
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L38
            X.0Kc r0 = r5.A02
            java.util.Set<X.0Kc> r0 = r0.A05
            r0.add(r5)
        L38:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.FragmentC02190Kc.A00(android.app.Activity, X.0Kc):void");
    }

    @NonNull
    @TargetApi(17)
    public final Set<FragmentC02190Kc> A01() {
        Set A0q;
        if (equals(this.A02)) {
            A0q = this.A05;
        } else {
            FragmentC02190Kc fragmentC02190Kc = this.A02;
            if (fragmentC02190Kc == null) {
                return Collections.emptySet();
            }
            A0q = AnonymousClass001.A0q();
            for (FragmentC02190Kc fragmentC02190Kc2 : fragmentC02190Kc.A01()) {
                Fragment parentFragment = fragmentC02190Kc2.getParentFragment();
                Fragment parentFragment2 = getParentFragment();
                while (true) {
                    Fragment parentFragment3 = parentFragment.getParentFragment();
                    if (parentFragment3 == null) {
                        break;
                    }
                    if (parentFragment3.equals(parentFragment2)) {
                        A0q.add(fragmentC02190Kc2);
                        break;
                    }
                    parentFragment = parentFragment.getParentFragment();
                }
            }
        }
        return Collections.unmodifiableSet(A0q);
    }

    @Override // android.app.Fragment
    public final void onAttach(Activity activity) {
        super.onAttach(activity);
        try {
            A00(activity, this);
        } catch (IllegalStateException e) {
            if (Log.isLoggable("RMFragment", 5)) {
                Log.w("RMFragment", "Unable to register fragment with root", e);
            }
        }
    }

    @Override // android.app.Fragment
    public final void onDestroy() {
        super.onDestroy();
        C0ro c0ro = this.A03;
        c0ro.A00 = true;
        Iterator A02 = C0LU.A02(c0ro.A02);
        while (A02.hasNext()) {
            ((InterfaceC02180Kb) A02.next()).onDestroy();
        }
        FragmentC02190Kc fragmentC02190Kc = this.A02;
        if (fragmentC02190Kc != null) {
            fragmentC02190Kc.A05.remove(this);
            this.A02 = null;
        }
    }

    @Override // android.app.Fragment
    public final void onDetach() {
        super.onDetach();
        FragmentC02190Kc fragmentC02190Kc = this.A02;
        if (fragmentC02190Kc != null) {
            fragmentC02190Kc.A05.remove(this);
            this.A02 = null;
        }
    }

    @Override // android.app.Fragment
    public final void onStart() {
        super.onStart();
        this.A03.A00();
    }

    @Override // android.app.Fragment
    public final void onStop() {
        super.onStop();
        C0ro c0ro = this.A03;
        c0ro.A01 = false;
        Iterator A02 = C0LU.A02(c0ro.A02);
        while (A02.hasNext()) {
            ((InterfaceC02180Kb) A02.next()).onStop();
        }
    }

    @Override // android.app.Fragment
    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(super.toString());
        A0g.append("{parent=");
        Fragment parentFragment = getParentFragment();
        if (parentFragment == null) {
            parentFragment = this.A00;
        }
        A0g.append(parentFragment);
        return AnonymousClass001.A0Z("}", A0g);
    }
}
