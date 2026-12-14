package kotlin;

import android.content.Context;
import android.util.Log;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.Fragment;
import java.util.Collections;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Set;

/* renamed from: X.08G, reason: invalid class name */
/* loaded from: classes.dex */
public final class C08G extends Fragment {
    public static final String __redex_internal_original_name = "SupportRequestManagerFragment";

    @Nullable
    public Fragment A00;

    @Nullable
    public ComponentCallbacks2C06230ui A01;

    @Nullable
    public C08G A02;
    public final C0ro A03;
    public final InterfaceC02220Kf A04;
    public final Set<C08G> A05;

    @Override // androidx.fragment.app.Fragment
    public final void A07() {
        this.A0U = true;
        C0ro c0ro = this.A03;
        c0ro.A00 = true;
        Iterator A02 = C0LU.A02(c0ro.A02);
        while (A02.hasNext()) {
            ((InterfaceC02180Kb) A02.next()).onDestroy();
        }
        C08G c08g = this.A02;
        if (c08g != null) {
            c08g.A05.remove(this);
            this.A02 = null;
        }
    }

    @Override // androidx.fragment.app.Fragment
    public final void A08() {
        this.A0U = true;
        this.A00 = null;
        C08G c08g = this.A02;
        if (c08g != null) {
            c08g.A05.remove(this);
            this.A02 = null;
        }
    }

    @Override // androidx.fragment.app.Fragment
    public final void A09() {
        this.A0U = true;
        this.A03.A00();
    }

    @Override // androidx.fragment.app.Fragment
    public final void A0A() {
        this.A0U = true;
        C0ro c0ro = this.A03;
        c0ro.A01 = false;
        Iterator A02 = C0LU.A02(c0ro.A02);
        while (A02.hasNext()) {
            ((InterfaceC02180Kb) A02.next()).onStop();
        }
    }

    public C08G() {
        C0ro c0ro = new C0ro();
        this.A04 = new InterfaceC02220Kf() { // from class: X.0rh
            @Override // kotlin.InterfaceC02220Kf
            @NonNull
            public final Set<ComponentCallbacks2C06230ui> A3D() {
                Set<C08G> A0T = C08G.this.A0T();
                HashSet hashSet = new HashSet(A0T.size());
                Iterator<C08G> it = A0T.iterator();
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
                A0g.append(C08G.this);
                return AnonymousClass001.A0Z("}", A0g);
            }
        };
        this.A05 = AnonymousClass001.A0q();
        this.A03 = c0ro;
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x001d, code lost:
    
        if (r0.isFinishing() == false) goto L9;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static void A00(@androidx.annotation.NonNull android.content.Context r3, @androidx.annotation.NonNull kotlin.C0vN r4, kotlin.C08G r5) {
        /*
            X.08G r0 = r5.A02
            if (r0 == 0) goto Lc
            java.util.Set<X.08G> r0 = r0.A05
            r0.remove(r5)
            r0 = 0
            r5.A02 = r0
        Lc:
            X.0Ho r0 = kotlin.ComponentCallbacks2C01670Ho.A01(r3)
            X.0Ke r2 = r0.A06
            android.app.Activity r0 = kotlin.C02210Ke.A00(r3)
            if (r0 == 0) goto L1f
            boolean r0 = r0.isFinishing()
            r1 = 0
            if (r0 != 0) goto L20
        L1f:
            r1 = 1
        L20:
            r0 = 0
            X.08G r0 = kotlin.C02210Ke.A02(r0, r4, r2, r1)
            r5.A02 = r0
            boolean r0 = r5.equals(r0)
            if (r0 != 0) goto L34
            X.08G r0 = r5.A02
            java.util.Set<X.08G> r0 = r0.A05
            r0.add(r5)
        L34:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C08G.A00(android.content.Context, X.0vN, X.08G):void");
    }

    @NonNull
    public final Set<C08G> A0T() {
        Set A0q;
        C08G c08g = this.A02;
        if (c08g == null) {
            return Collections.emptySet();
        }
        if (equals(c08g)) {
            A0q = this.A05;
        } else {
            A0q = AnonymousClass001.A0q();
            for (C08G c08g2 : this.A02.A0T()) {
                Fragment fragment = c08g2.A0D;
                if (fragment == null) {
                    fragment = c08g2.A00;
                }
                Fragment fragment2 = this.A0D;
                if (fragment2 == null) {
                    fragment2 = this.A00;
                }
                while (true) {
                    Fragment fragment3 = fragment.A0D;
                    if (fragment3 == null) {
                        break;
                    }
                    if (fragment3.equals(fragment2)) {
                        A0q.add(c08g2);
                        break;
                    }
                    fragment = fragment.A0D;
                }
            }
        }
        return Collections.unmodifiableSet(A0q);
    }

    @Override // androidx.fragment.app.Fragment
    public final void A0E(Context context) {
        super.A0E(context);
        Fragment fragment = this;
        while (fragment.A0D != null) {
            fragment = fragment.A0D;
        }
        C0vN c0vN = fragment.A0H;
        if (c0vN == null) {
            if (Log.isLoggable("SupportRMFragment", 5)) {
                Log.w("SupportRMFragment", "Unable to register fragment with root, ancestor detached");
                return;
            }
            return;
        }
        try {
            C0vZ<?> c0vZ = this.A0F;
            A00(c0vZ == null ? null : c0vZ.A01, c0vN, this);
        } catch (IllegalStateException e) {
            if (Log.isLoggable("SupportRMFragment", 5)) {
                Log.w("SupportRMFragment", "Unable to register fragment with root", e);
            }
        }
    }

    @Override // androidx.fragment.app.Fragment
    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(super.toString());
        A0g.append("{parent=");
        Fragment fragment = this.A0D;
        if (fragment == null) {
            fragment = this.A00;
        }
        A0g.append(fragment);
        return AnonymousClass001.A0Z("}", A0g);
    }
}
