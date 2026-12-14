package X;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
import android.content.Context;
import android.os.Bundle;
import android.os.Looper;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.View;
import android.view.ViewGroup;
import android.view.animation.Animation;
import androidx.fragment.app.BackStackState;
import androidx.fragment.app.FragmentManagerState;
import androidx.fragment.app.FragmentState;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.assistant.R;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.io.Writer;
import java.util.ArrayDeque;
import java.util.ArrayList;
import java.util.Collections;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.06n, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C008106n {
    public int A00;
    public C01C A01;
    public ComponentCallbacksC008306r A02;
    public ComponentCallbacksC008306r A03;
    public C008206q A04;
    public C0AI A05;
    public C0QQ A06;
    public Runnable A07;
    public ArrayDeque A08;
    public ArrayList A09;
    public ArrayList A0A;
    public ArrayList A0B;
    public Map A0C;
    public boolean A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public C010408e A0J;
    public C010408e A0K;
    public C010408e A0L;
    public C02590Qe A0M;
    public C0B3 A0N;
    public ArrayList A0O;
    public ArrayList A0P;
    public final C0AL A0Q;
    public final C0AN A0R;
    public final C02610Qg A0S;
    public final C01390Aa A0T;
    public final ArrayList A0U;
    public final Map A0V;
    public final Map A0W;
    public final CopyOnWriteArrayList A0X;
    public final InterfaceC01440Ak A0Y;
    public final AtomicInteger A0Z;

    public static void A07(C008106n c008106n) {
        c008106n.A0H = false;
        c008106n.A0I = false;
        c008106n.A06.A01 = false;
    }

    public static void A08(C008106n c008106n) {
        c008106n.A0E = false;
        c008106n.A0A.clear();
        c008106n.A0B.clear();
    }

    public static void A0B(C008106n c008106n, int i) {
        try {
            c008106n.A0E = true;
            Iterator A0U = AnonymousClass000.A0U(c008106n.A0T.A02);
            while (A0U.hasNext()) {
                C0AZ c0az = (C0AZ) A0U.next();
                if (c0az != null) {
                    c0az.A00 = i;
                }
            }
            c008106n.A0S(i, false);
            Iterator it = c008106n.A03().iterator();
            while (it.hasNext()) {
                ((C0B2) it.next()).A01();
            }
            c008106n.A0E = false;
            c008106n.A0d(true);
        } catch (Throwable th) {
            c008106n.A0E = false;
            throw th;
        }
    }

    public static boolean A0G() {
        return A0H(2);
    }

    public static final boolean A0J(C008106n c008106n) {
        boolean z;
        int size;
        c008106n.A0d(false);
        A0D(c008106n, true);
        ComponentCallbacksC008306r componentCallbacksC008306r = c008106n.A03;
        if (componentCallbacksC008306r != null) {
            if (componentCallbacksC008306r.A0F == null) {
                throw AnonymousClass000.A0A(AnonymousClass000.A0G(" has not been attached yet.", AnonymousClass000.A0M(componentCallbacksC008306r, "Fragment ")));
            }
            if (A0J(componentCallbacksC008306r.A0G)) {
                return true;
            }
        }
        ArrayList arrayList = c008106n.A0B;
        ArrayList arrayList2 = c008106n.A0A;
        ArrayList arrayList3 = c008106n.A09;
        if (arrayList3 == null || (size = arrayList3.size() - 1) < 0) {
            z = false;
        } else {
            arrayList.add(arrayList3.remove(size));
            arrayList2.add(true);
            z = true;
            c008106n.A0E = true;
            try {
                A0C(c008106n, arrayList, arrayList2);
            } finally {
                A08(c008106n);
            }
        }
        A0A(c008106n);
        if (c008106n.A0F) {
            c008106n.A0F = false;
            A09(c008106n);
        }
        c008106n.A0T.A02.values().removeAll(Collections.singleton(null));
        return z;
    }

    private final void A0U(ComponentCallbacksC008306r componentCallbacksC008306r) {
        if (A0H(2)) {
            Log.v("FragmentManager", AnonymousClass000.A0F("attach: ", componentCallbacksC008306r));
        }
        if (componentCallbacksC008306r.A0U) {
            componentCallbacksC008306r.A0U = false;
            if (componentCallbacksC008306r.A0R) {
                return;
            }
            this.A0T.A03(componentCallbacksC008306r);
            if (A0H(2)) {
                Log.v("FragmentManager", AnonymousClass000.A0F("add from attach: ", componentCallbacksC008306r));
            }
            if (A0I(componentCallbacksC008306r)) {
                this.A0G = true;
            }
        }
    }

    private final void A0V(ComponentCallbacksC008306r componentCallbacksC008306r) {
        if (A0H(2)) {
            Log.v("FragmentManager", AnonymousClass000.A0F("detach: ", componentCallbacksC008306r));
        }
        if (componentCallbacksC008306r.A0U) {
            return;
        }
        componentCallbacksC008306r.A0U = true;
        if (componentCallbacksC008306r.A0R) {
            if (A0H(2)) {
                Log.v("FragmentManager", AnonymousClass000.A0F("remove from detach: ", componentCallbacksC008306r));
            }
            ArrayList arrayList = this.A0T.A01;
            synchronized (arrayList) {
                arrayList.remove(componentCallbacksC008306r);
            }
            componentCallbacksC008306r.A0R = false;
            if (A0I(componentCallbacksC008306r)) {
                this.A0G = true;
            }
            A04(componentCallbacksC008306r);
        }
    }

    private final boolean A0g(ComponentCallbacksC008306r componentCallbacksC008306r) {
        if (componentCallbacksC008306r != null) {
            C008106n c008106n = componentCallbacksC008306r.A0H;
            if (!componentCallbacksC008306r.equals(c008106n.A03) || !A0g(c008106n.A02)) {
                return false;
            }
        }
        return true;
    }

    public final void A0Q() {
        this.A0D = true;
        A0d(true);
        Iterator it = A03().iterator();
        while (it.hasNext()) {
            ((C0B2) it.next()).A01();
        }
        A0B(this, -1);
        this.A04 = null;
        this.A05 = null;
        this.A02 = null;
        if (this.A01 != null) {
            Iterator it2 = this.A0S.A00.iterator();
            while (it2.hasNext()) {
                ((AnonymousClass016) it2.next()).cancel();
            }
            this.A01 = null;
        }
        C010408e c010408e = this.A0K;
        if (c010408e != null) {
            c010408e.A00();
            this.A0L.A00();
            this.A0J.A00();
        }
    }

    private ViewGroup A00(ComponentCallbacksC008306r componentCallbacksC008306r) {
        ViewGroup viewGroup = componentCallbacksC008306r.A0B;
        if (viewGroup != null) {
            return viewGroup;
        }
        if (componentCallbacksC008306r.A02 <= 0 || !this.A05.A01()) {
            return null;
        }
        View A00 = this.A05.A00(componentCallbacksC008306r.A02);
        if (A00 instanceof ViewGroup) {
            return (ViewGroup) A00;
        }
        return null;
    }

    public static C008106n A01(C0PQ c0pq, ComponentCallbacksC008306r componentCallbacksC008306r, C01430Ae c01430Ae) {
        componentCallbacksC008306r.A07(c01430Ae.A01, c01430Ae.A02, c01430Ae.A03, c01430Ae.A04);
        return c0pq.A0H;
    }

    public static Iterator A02(C008106n c008106n) {
        return c008106n.A0T.A02().iterator();
    }

    private Set A03() {
        HashSet hashSet = new HashSet();
        Iterator it = this.A0T.A01().iterator();
        while (it.hasNext()) {
            ViewGroup viewGroup = ((C0AZ) it.next()).A02.A0B;
            if (viewGroup != null) {
                Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
                if (!(tag instanceof C0B2)) {
                    tag = new C02880Rp(viewGroup);
                    viewGroup.setTag(R.id.special_effects_controller_view_tag, tag);
                }
                hashSet.add(tag);
            }
        }
        return hashSet;
    }

    public static void A06(ComponentCallbacksC008306r componentCallbacksC008306r, C008106n c008106n) {
        if (componentCallbacksC008306r == null || !componentCallbacksC008306r.equals(c008106n.A0M(componentCallbacksC008306r.A0Q))) {
            return;
        }
        boolean A0g = componentCallbacksC008306r.A0H.A0g(componentCallbacksC008306r);
        Boolean bool = componentCallbacksC008306r.A0N;
        if (bool == null || bool.booleanValue() != A0g) {
            componentCallbacksC008306r.A0N = Boolean.valueOf(A0g);
            C008106n c008106n2 = componentCallbacksC008306r.A0G;
            A0A(c008106n2);
            A06(c008106n2.A03, c008106n2);
        }
    }

    public static void A09(C008106n c008106n) {
        for (C0AZ c0az : c008106n.A0T.A01()) {
            ComponentCallbacksC008306r componentCallbacksC008306r = c0az.A02;
            if (componentCallbacksC008306r.A0T) {
                if (c008106n.A0E) {
                    c008106n.A0F = true;
                } else {
                    componentCallbacksC008306r.A0T = false;
                    c0az.A01();
                }
            }
        }
    }

    public static void A0A(C008106n c008106n) {
        ArrayList arrayList = c008106n.A0U;
        synchronized (arrayList) {
            if (!arrayList.isEmpty()) {
                c008106n.A0S.A01 = true;
                return;
            }
            C02610Qg c02610Qg = c008106n.A0S;
            ArrayList arrayList2 = c008106n.A09;
            c02610Qg.A01 = arrayList2 != null && arrayList2.size() > 0 && c008106n.A0g(c008106n.A02);
        }
    }

    public static void A0D(C008106n c008106n, boolean z) {
        String str;
        if (c008106n.A0E) {
            str = "FragmentManager is already executing transactions";
        } else if (c008106n.A04 == null) {
            str = c008106n.A0D ? "FragmentManager has been destroyed" : "FragmentManager has not been attached to a host.";
        } else if (Looper.myLooper() != c008106n.A04.A02.getLooper()) {
            str = "Must be called from main thread of fragment host";
        } else {
            if (z || !(c008106n.A0H || c008106n.A0I)) {
                if (c008106n.A0B == null) {
                    c008106n.A0B = AnonymousClass000.A0R();
                    c008106n.A0A = AnonymousClass000.A0R();
                }
                c008106n.A0E = true;
                c008106n.A0E = false;
                return;
            }
            str = "Can not perform this action after onSaveInstanceState";
        }
        throw AnonymousClass000.A0A(str);
    }

    public static boolean A0H(int i) {
        return AnonymousClass000.A0g(Log.isLoggable("FragmentManager", i) ? 1 : 0);
    }

    public static boolean A0I(ComponentCallbacksC008306r componentCallbacksC008306r) {
        C01390Aa c01390Aa = componentCallbacksC008306r.A0G.A0T;
        ArrayList A0R = AnonymousClass000.A0R();
        Iterator A0U = AnonymousClass000.A0U(c01390Aa.A02);
        while (A0U.hasNext()) {
            C0AZ c0az = (C0AZ) A0U.next();
            A0R.add(c0az != null ? c0az.A02 : null);
        }
        Iterator it = A0R.iterator();
        while (it.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(it);
            if (A07 != null && A0I(A07)) {
                return true;
            }
        }
        return false;
    }

    private final void A0S(int i, boolean z) {
        C008206q c008206q;
        if (this.A04 == null && i != -1) {
            throw AnonymousClass000.A0A("No activity");
        }
        if (z || i != this.A00) {
            this.A00 = i;
            C01390Aa c01390Aa = this.A0T;
            Iterator it = c01390Aa.A01.iterator();
            while (it.hasNext()) {
                C0AZ c0az = (C0AZ) c01390Aa.A02.get(AnonymousClass000.A07(it).A0Q);
                if (c0az != null) {
                    c0az.A01();
                }
            }
            Iterator A0U = AnonymousClass000.A0U(c01390Aa.A02);
            while (A0U.hasNext()) {
                C0AZ c0az2 = (C0AZ) A0U.next();
                if (c0az2 != null) {
                    c0az2.A01();
                    ComponentCallbacksC008306r componentCallbacksC008306r = c0az2.A02;
                    if (componentCallbacksC008306r.A0b && componentCallbacksC008306r.A01 <= 0) {
                        c01390Aa.A05(c0az2);
                    }
                }
            }
            A09(this);
            if (this.A0G && (c008206q = this.A04) != null && this.A00 == 7) {
                c008206q.A04.A09();
                this.A0G = false;
            }
        }
    }

    private final void A0Y(ComponentCallbacksC008306r componentCallbacksC008306r) {
        if (componentCallbacksC008306r != null && (!componentCallbacksC008306r.equals(A0M(componentCallbacksC008306r.A0Q)) || (componentCallbacksC008306r.A0F != null && componentCallbacksC008306r.A0H != this))) {
            throw AnonymousClass000.A09(AnonymousClass000.A0D(this, " is not an active fragment of FragmentManager ", AnonymousClass000.A0M(componentCallbacksC008306r, "Fragment ")));
        }
        ComponentCallbacksC008306r componentCallbacksC008306r2 = this.A03;
        this.A03 = componentCallbacksC008306r;
        A06(componentCallbacksC008306r2, this);
        A06(this.A03, this);
    }

    private final void A0a(ComponentCallbacksC008306r componentCallbacksC008306r, C0BL c0bl) {
        if (!componentCallbacksC008306r.equals(A0M(componentCallbacksC008306r.A0Q)) || (componentCallbacksC008306r.A0F != null && componentCallbacksC008306r.A0H != this)) {
            throw AnonymousClass000.A09(AnonymousClass000.A0D(this, " is not an active fragment of FragmentManager ", AnonymousClass000.A0M(componentCallbacksC008306r, "Fragment ")));
        }
        componentCallbacksC008306r.A0J = c0bl;
    }

    public final ComponentCallbacksC008306r A0L(int i) {
        C01390Aa c01390Aa = this.A0T;
        ArrayList arrayList = c01390Aa.A01;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                Iterator A0U = AnonymousClass000.A0U(c01390Aa.A02);
                while (A0U.hasNext()) {
                    C0AZ c0az = (C0AZ) A0U.next();
                    if (c0az != null) {
                        ComponentCallbacksC008306r componentCallbacksC008306r = c0az.A02;
                        if (componentCallbacksC008306r.A03 == i) {
                            return componentCallbacksC008306r;
                        }
                    }
                }
                return null;
            }
            ComponentCallbacksC008306r componentCallbacksC008306r2 = (ComponentCallbacksC008306r) arrayList.get(size);
            if (componentCallbacksC008306r2 != null && componentCallbacksC008306r2.A03 == i) {
                return componentCallbacksC008306r2;
            }
        }
    }

    public final ComponentCallbacksC008306r A0M(String str) {
        C0AZ c0az = (C0AZ) this.A0T.A02.get(str);
        if (c0az != null) {
            return c0az.A02;
        }
        return null;
    }

    public final C02590Qe A0N() {
        ComponentCallbacksC008306r componentCallbacksC008306r = this.A02;
        return componentCallbacksC008306r != null ? componentCallbacksC008306r.A0H.A0N() : this.A0M;
    }

    public final C0AZ A0P(ComponentCallbacksC008306r componentCallbacksC008306r) {
        C01390Aa c01390Aa = this.A0T;
        C0AZ c0az = (C0AZ) c01390Aa.A02.get(componentCallbacksC008306r.A0Q);
        if (c0az != null) {
            return c0az;
        }
        C0AZ c0az2 = new C0AZ(componentCallbacksC008306r, this.A0R, c01390Aa);
        c0az2.A02(this.A04.A01.getClassLoader());
        c0az2.A00 = this.A00;
        return c0az2;
    }

    public final void A0R() {
        if (this.A04 != null) {
            A07(this);
            Iterator A02 = A02(this);
            while (A02.hasNext()) {
                ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
                if (A07 != null) {
                    A07.A0G.A0R();
                }
            }
        }
    }

    public final void A0T(Parcelable parcelable) {
        ComponentCallbacksC008306r componentCallbacksC008306r;
        C0AZ c0az;
        if (parcelable != null) {
            FragmentManagerState fragmentManagerState = (FragmentManagerState) parcelable;
            if (fragmentManagerState.A02 != null) {
                C01390Aa c01390Aa = this.A0T;
                HashMap hashMap = c01390Aa.A02;
                hashMap.clear();
                Iterator it = fragmentManagerState.A02.iterator();
                while (it.hasNext()) {
                    FragmentState fragmentState = (FragmentState) it.next();
                    if (fragmentState != null) {
                        ComponentCallbacksC008306r componentCallbacksC008306r2 = (ComponentCallbacksC008306r) this.A06.A03.get(fragmentState.A07);
                        if (componentCallbacksC008306r2 != null) {
                            if (A0H(2)) {
                                Log.v("FragmentManager", AnonymousClass000.A0F("restoreSaveState: re-attaching retained ", componentCallbacksC008306r2));
                            }
                            c0az = new C0AZ(componentCallbacksC008306r2, this.A0R, fragmentState, c01390Aa);
                        } else {
                            c0az = new C0AZ(this.A0R, A0N(), fragmentState, c01390Aa, this.A04.A01.getClassLoader());
                        }
                        ComponentCallbacksC008306r componentCallbacksC008306r3 = c0az.A02;
                        componentCallbacksC008306r3.A0H = this;
                        if (A0H(2)) {
                            StringBuilder A0O = AnonymousClass000.A0O("restoreSaveState: active (");
                            A0O.append(componentCallbacksC008306r3.A0Q);
                            Log.v("FragmentManager", AnonymousClass000.A0D(componentCallbacksC008306r3, "): ", A0O));
                        }
                        c0az.A02(this.A04.A01.getClassLoader());
                        c01390Aa.A04(c0az);
                        c0az.A00 = this.A00;
                    }
                }
                Iterator it2 = new ArrayList(this.A06.A03.values()).iterator();
                while (it2.hasNext()) {
                    ComponentCallbacksC008306r A07 = AnonymousClass000.A07(it2);
                    if (hashMap.get(A07.A0Q) == null) {
                        if (A0H(2)) {
                            StringBuilder A0M = AnonymousClass000.A0M(A07, "Discarding retained Fragment ");
                            A0M.append(" that was not found in the set of active Fragments ");
                            Log.v("FragmentManager", AnonymousClass000.A0E(fragmentManagerState.A02, A0M));
                        }
                        this.A06.A01(A07);
                        A07.A0H = this;
                        C0AZ c0az2 = new C0AZ(A07, this.A0R, c01390Aa);
                        c0az2.A00 = 1;
                        c0az2.A01();
                        A07.A0b = true;
                        c0az2.A01();
                    }
                }
                ArrayList arrayList = fragmentManagerState.A03;
                c01390Aa.A01.clear();
                if (arrayList != null) {
                    Iterator it3 = arrayList.iterator();
                    while (it3.hasNext()) {
                        String A0K = AnonymousClass000.A0K(it3);
                        C0AZ c0az3 = (C0AZ) hashMap.get(A0K);
                        if (c0az3 == null || (componentCallbacksC008306r = c0az3.A02) == null) {
                            throw AnonymousClass000.A0A(AnonymousClass002.A07("No instantiated fragment for (", A0K, ")"));
                        }
                        if (A0H(2)) {
                            StringBuilder A0O2 = AnonymousClass000.A0O("restoreSaveState: added (");
                            A0O2.append(A0K);
                            Log.v("FragmentManager", AnonymousClass000.A0D(componentCallbacksC008306r, "): ", A0O2));
                        }
                        c01390Aa.A03(componentCallbacksC008306r);
                    }
                }
                BackStackState[] backStackStateArr = fragmentManagerState.A07;
                if (backStackStateArr != null) {
                    this.A09 = AnonymousClass000.A0S(backStackStateArr.length);
                    int i = 0;
                    while (true) {
                        BackStackState[] backStackStateArr2 = fragmentManagerState.A07;
                        if (i >= backStackStateArr2.length) {
                            break;
                        }
                        BackStackState backStackState = backStackStateArr2[i];
                        C0PQ c0pq = new C0PQ(this);
                        int i2 = 0;
                        int i3 = 0;
                        while (true) {
                            int[] iArr = backStackState.A0D;
                            if (i2 >= iArr.length) {
                                break;
                            }
                            C01430Ae c01430Ae = new C01430Ae();
                            int i4 = i2 + 1;
                            c01430Ae.A00 = iArr[i2];
                            if (A0H(2)) {
                                StringBuilder A0M2 = AnonymousClass000.A0M(c0pq, "Instantiate ");
                                A0M2.append(" op #");
                                A0M2.append(i3);
                                A0M2.append(" base fragment #");
                                A0M2.append(iArr[i4]);
                                Log.v("FragmentManager", A0M2.toString());
                            }
                            String str = (String) backStackState.A07.get(i3);
                            c01430Ae.A05 = str != null ? A0M(str) : null;
                            c01430Ae.A07 = C0BL.values()[backStackState.A0C[i3]];
                            c01430Ae.A06 = C0BL.values()[backStackState.A0B[i3]];
                            int i5 = i4 + 1;
                            int i6 = iArr[i4];
                            c01430Ae.A01 = i6;
                            int i7 = i5 + 1;
                            int i8 = iArr[i5];
                            c01430Ae.A02 = i8;
                            int i9 = i7 + 1;
                            int i10 = iArr[i7];
                            c01430Ae.A03 = i10;
                            i2 = i9 + 1;
                            int i11 = iArr[i9];
                            c01430Ae.A04 = i11;
                            c0pq.A02 = i6;
                            c0pq.A03 = i8;
                            c0pq.A04 = i10;
                            c0pq.A05 = i11;
                            c0pq.A0B.add(c01430Ae);
                            c01430Ae.A01 = i6;
                            c01430Ae.A02 = i8;
                            c01430Ae.A03 = i10;
                            c01430Ae.A04 = i11;
                            i3++;
                        }
                        c0pq.A06 = backStackState.A03;
                        c0pq.A0A = backStackState.A06;
                        c0pq.A07 = backStackState.A02;
                        c0pq.A0E = true;
                        c0pq.A01 = backStackState.A01;
                        c0pq.A09 = backStackState.A05;
                        c0pq.A00 = backStackState.A00;
                        c0pq.A08 = backStackState.A04;
                        c0pq.A0C = backStackState.A08;
                        c0pq.A0D = backStackState.A09;
                        c0pq.A0F = backStackState.A0A;
                        c0pq.A00(1);
                        if (A0H(2)) {
                            StringBuilder A0O3 = AnonymousClass000.A0O("restoreAllState: back stack #");
                            A0O3.append(i);
                            A0O3.append(" (index ");
                            A0O3.append(c0pq.A07);
                            Log.v("FragmentManager", AnonymousClass000.A0D(c0pq, "): ", A0O3));
                            PrintWriter printWriter = new PrintWriter(new Writer() { // from class: X.0Ax
                                public StringBuilder A00 = new StringBuilder(128);
                                public final String A01 = "FragmentManager";

                                @Override // java.io.Writer
                                public final void write(char[] cArr, int i12, int i13) {
                                    for (int i14 = 0; i14 < i13; i14++) {
                                        char c = cArr[i12 + i14];
                                        if (c == '\n') {
                                            A00();
                                        } else {
                                            this.A00.append(c);
                                        }
                                    }
                                }

                                private void A00() {
                                    StringBuilder sb = this.A00;
                                    if (sb.length() > 0) {
                                        Log.d(this.A01, sb.toString());
                                        sb.delete(0, sb.length());
                                    }
                                }

                                @Override // java.io.Writer, java.io.Closeable, java.lang.AutoCloseable
                                public final void close() {
                                    A00();
                                }

                                @Override // java.io.Writer, java.io.Flushable
                                public final void flush() {
                                    A00();
                                }
                            });
                            c0pq.A01(printWriter, "  ", false);
                            printWriter.close();
                        }
                        this.A09.add(c0pq);
                        i++;
                    }
                } else {
                    this.A09 = null;
                }
                this.A0Z.set(fragmentManagerState.A00);
                String str2 = fragmentManagerState.A01;
                if (str2 != null) {
                    ComponentCallbacksC008306r A0M3 = A0M(str2);
                    this.A03 = A0M3;
                    A06(A0M3, this);
                }
                ArrayList arrayList2 = fragmentManagerState.A05;
                if (arrayList2 != null) {
                    for (int i12 = 0; i12 < arrayList2.size(); i12++) {
                        Bundle bundle = (Bundle) fragmentManagerState.A06.get(i12);
                        bundle.setClassLoader(this.A04.A01.getClassLoader());
                        this.A0W.put(arrayList2.get(i12), bundle);
                    }
                }
                this.A08 = new ArrayDeque(fragmentManagerState.A04);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:25:0x006b, code lost:
    
        if (r7.A0I != false) goto L27;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0046  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0068  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x007a  */
    /* JADX WARN: Removed duplicated region for block: B:35:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00e8  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x001a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0Z(final X.ComponentCallbacksC008306r r8, X.C008206q r9, X.C0AI r10) {
        /*
            Method dump skipped, instructions count: 350
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C008106n.A0Z(X.06r, X.06q, X.0AI):void");
    }

    public final void A0c(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        int size;
        int size2;
        String A0G = AnonymousClass000.A0G("    ", AnonymousClass000.A0N(str));
        C01390Aa c01390Aa = this.A0T;
        String A0G2 = AnonymousClass000.A0G("    ", AnonymousClass000.A0N(str));
        HashMap hashMap = c01390Aa.A02;
        if (!hashMap.isEmpty()) {
            printWriter.print(str);
            printWriter.println("Active Fragments:");
            Iterator A0U = AnonymousClass000.A0U(hashMap);
            while (A0U.hasNext()) {
                C0AZ c0az = (C0AZ) A0U.next();
                printWriter.print(str);
                if (c0az != null) {
                    ComponentCallbacksC008306r componentCallbacksC008306r = c0az.A02;
                    printWriter.println(componentCallbacksC008306r);
                    componentCallbacksC008306r.A0C(A0G2, fileDescriptor, printWriter, strArr);
                } else {
                    printWriter.println("null");
                }
            }
        }
        ArrayList arrayList = c01390Aa.A01;
        int size3 = arrayList.size();
        if (size3 > 0) {
            printWriter.print(str);
            printWriter.println("Added Fragments:");
            int i = 0;
            do {
                ComponentCallbacksC008306r componentCallbacksC008306r2 = (ComponentCallbacksC008306r) arrayList.get(i);
                A0E(printWriter, str, i);
                printWriter.println(componentCallbacksC008306r2.toString());
                i++;
            } while (i < size3);
        }
        ArrayList arrayList2 = this.A0O;
        int i2 = 0;
        if (arrayList2 != null && (size2 = arrayList2.size()) > 0) {
            printWriter.print(str);
            printWriter.println("Fragments Created Menus:");
            int i3 = 0;
            do {
                ComponentCallbacksC008306r componentCallbacksC008306r3 = (ComponentCallbacksC008306r) this.A0O.get(i3);
                A0E(printWriter, str, i3);
                printWriter.println(componentCallbacksC008306r3.toString());
                i3++;
            } while (i3 < size2);
        }
        ArrayList arrayList3 = this.A09;
        if (arrayList3 != null && (size = arrayList3.size()) > 0) {
            printWriter.print(str);
            printWriter.println("Back Stack:");
            int i4 = 0;
            do {
                C0PQ c0pq = (C0PQ) this.A09.get(i4);
                A0E(printWriter, str, i4);
                printWriter.println(c0pq.toString());
                c0pq.A01(printWriter, A0G, true);
                i4++;
            } while (i4 < size);
        }
        printWriter.print(str);
        printWriter.println(AnonymousClass002.A01("Back Stack Index: ", this.A0Z.get()));
        ArrayList arrayList4 = this.A0U;
        synchronized (arrayList4) {
            int size4 = arrayList4.size();
            if (size4 > 0) {
                printWriter.print(str);
                printWriter.println("Pending Actions:");
                do {
                    Object obj = (C0AS) arrayList4.get(i2);
                    A0E(printWriter, str, i2);
                    printWriter.println(obj);
                    i2++;
                } while (i2 < size4);
            }
        }
        printWriter.print(str);
        printWriter.println("FragmentManager misc state:");
        printWriter.print(str);
        printWriter.print("  mHost=");
        printWriter.println(this.A04);
        printWriter.print(str);
        printWriter.print("  mContainer=");
        printWriter.println(this.A05);
        if (this.A02 != null) {
            printWriter.print(str);
            printWriter.print("  mParent=");
            printWriter.println(this.A02);
        }
        printWriter.print(str);
        printWriter.print("  mCurState=");
        printWriter.print(this.A00);
        printWriter.print(" mStateSaved=");
        printWriter.print(this.A0H);
        printWriter.print(" mStopped=");
        printWriter.print(this.A0I);
        printWriter.print(" mDestroyed=");
        printWriter.println(this.A0D);
        if (this.A0G) {
            printWriter.print(str);
            printWriter.print("  mNeedMenuInvalidate=");
            printWriter.println(this.A0G);
        }
    }

    public final boolean A0e(Menu menu) {
        boolean z = false;
        if (this.A00 >= 1) {
            Iterator A02 = A02(this);
            while (A02.hasNext()) {
                ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
                if (A07 != null && A07.A0F() && A07.A0G(menu)) {
                    z = true;
                }
            }
        }
        return z;
    }

    public final boolean A0f(Menu menu, MenuInflater menuInflater) {
        int i = 0;
        if (this.A00 < 1) {
            return false;
        }
        ArrayList arrayList = null;
        Iterator A02 = A02(this);
        boolean z = false;
        while (A02.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
            if (A07 != null && A07.A0F() && A07.A0H(menu, menuInflater)) {
                if (arrayList == null) {
                    arrayList = AnonymousClass000.A0R();
                }
                arrayList.add(A07);
                z = true;
            }
        }
        if (this.A0O != null) {
            while (true) {
                ArrayList arrayList2 = this.A0O;
                if (i >= arrayList2.size()) {
                    break;
                }
                Object obj = arrayList2.get(i);
                if (arrayList != null) {
                    arrayList.contains(obj);
                }
                i++;
            }
        }
        this.A0O = arrayList;
        return z;
    }

    public final String toString() {
        int identityHashCode;
        StringBuilder sb = new StringBuilder(128);
        AnonymousClass000.A0a(this, "FragmentManager{", sb);
        sb.append(" in ");
        ComponentCallbacksC008306r componentCallbacksC008306r = this.A02;
        String str = "}";
        if (componentCallbacksC008306r != null) {
            AnonymousClass000.A0b(componentCallbacksC008306r, sb);
            sb.append("{");
            identityHashCode = System.identityHashCode(componentCallbacksC008306r);
        } else {
            C008206q c008206q = this.A04;
            if (c008206q == null) {
                str = "null";
                sb.append(str);
                return AnonymousClass000.A0G("}}", sb);
            }
            AnonymousClass000.A0b(c008206q, sb);
            sb.append("{");
            identityHashCode = System.identityHashCode(c008206q);
        }
        sb.append(Integer.toHexString(identityHashCode));
        sb.append(str);
        return AnonymousClass000.A0G("}}", sb);
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [X.0AL] */
    public C008106n(int i) {
        this.A0U = AnonymousClass000.A0R();
        this.A0T = new C01390Aa();
        this.A0Q = new LayoutInflater.Factory2(this) { // from class: X.0AL
            public final C008106n A00;

            /* JADX WARN: Code restructure failed: missing block: B:40:0x00ba, code lost:
            
                if (r11 == null) goto L43;
             */
            /* JADX WARN: Code restructure failed: missing block: B:41:0x00bc, code lost:
            
                if (r3 == (-1)) goto L45;
             */
            /* JADX WARN: Code restructure failed: missing block: B:42:0x00be, code lost:
            
                r11 = r14.A00.A0L(r3);
             */
            /* JADX WARN: Code restructure failed: missing block: B:81:0x009a, code lost:
            
                if (r4 != null) goto L35;
             */
            @Override // android.view.LayoutInflater.Factory2
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final android.view.View onCreateView(android.view.View r15, java.lang.String r16, android.content.Context r17, android.util.AttributeSet r18) {
                /*
                    Method dump skipped, instructions count: 418
                    To view this dump add '--comments-level debug' option
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C0AL.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View");
            }

            {
                this.A00 = this;
            }

            @Override // android.view.LayoutInflater.Factory
            public final View onCreateView(String str, Context context, AttributeSet attributeSet) {
                return onCreateView(null, str, context, attributeSet);
            }
        };
        this.A0S = new C02610Qg(this);
        this.A0Z = new AtomicInteger();
        this.A0W = Collections.synchronizedMap(AnonymousClass000.A0T());
        this.A0V = Collections.synchronizedMap(AnonymousClass000.A0T());
        this.A0C = Collections.synchronizedMap(AnonymousClass000.A0T());
        this.A0Y = new InterfaceC01440Ak() { // from class: X.0Qf
        };
        this.A0R = new C0AN(this);
        this.A0X = new CopyOnWriteArrayList();
        this.A00 = -1;
        this.A0M = new C02590Qe(this);
        this.A0N = new C0B3() { // from class: X.0Qd
        };
        this.A08 = new ArrayDeque();
        this.A07 = new Runnable() { // from class: X.0AO
            public static final String __redex_internal_original_name = "FragmentManager$5";

            @Override // java.lang.Runnable
            public final void run() {
                C008106n.this.A0d(true);
            }
        };
    }

    private void A04(ComponentCallbacksC008306r componentCallbacksC008306r) {
        C0A9 c0a9;
        ViewGroup A00 = A00(componentCallbacksC008306r);
        if (A00 == null || (c0a9 = componentCallbacksC008306r.A0C) == null || c0a9.A00 + c0a9.A01 + c0a9.A03 + c0a9.A04 <= 0) {
            return;
        }
        if (A00.getTag(R.id.visible_removing_fragment_view_tag) == null) {
            A00.setTag(R.id.visible_removing_fragment_view_tag, componentCallbacksC008306r);
        }
        ComponentCallbacksC008306r componentCallbacksC008306r2 = (ComponentCallbacksC008306r) A00.getTag(R.id.visible_removing_fragment_view_tag);
        C0A9 c0a92 = componentCallbacksC008306r.A0C;
        boolean z = c0a92 == null ? false : c0a92.A0A;
        if (componentCallbacksC008306r2.A0C != null) {
            ComponentCallbacksC008306r.A01(componentCallbacksC008306r2).A0A = z;
        }
    }

    public static final void A05(ComponentCallbacksC008306r componentCallbacksC008306r) {
        if (A0G()) {
            Log.v("FragmentManager", AnonymousClass000.A0F("show: ", componentCallbacksC008306r));
        }
        if (componentCallbacksC008306r.A0W) {
            componentCallbacksC008306r.A0W = false;
            componentCallbacksC008306r.A0X = !componentCallbacksC008306r.A0X;
        }
    }

    public static void A0C(C008106n c008106n, ArrayList arrayList, ArrayList arrayList2) {
        if (arrayList.isEmpty()) {
            return;
        }
        if (arrayList.size() != arrayList2.size()) {
            throw AnonymousClass000.A0A("Internal error with the back stack records");
        }
        int size = arrayList.size();
        int i = 0;
        int i2 = 0;
        while (i < size) {
            if (!((C0PQ) arrayList.get(i)).A0F) {
                if (i2 != i) {
                    c008106n.A0F(arrayList, arrayList2, i2, i);
                }
                i2 = i + 1;
                if (((Boolean) arrayList2.get(i)).booleanValue()) {
                    while (i2 < size && ((Boolean) arrayList2.get(i2)).booleanValue() && !((C0PQ) arrayList.get(i2)).A0F) {
                        i2++;
                    }
                }
                c008106n.A0F(arrayList, arrayList2, i, i2);
                i = i2 - 1;
            }
            i++;
        }
        if (i2 != size) {
            c008106n.A0F(arrayList, arrayList2, i2, size);
        }
    }

    public static void A0E(PrintWriter printWriter, String str, int i) {
        printWriter.print(str);
        printWriter.print("  #");
        printWriter.print(i);
        printWriter.print(": ");
    }

    private final void A0W(ComponentCallbacksC008306r componentCallbacksC008306r) {
        if (A0G()) {
            Log.v("FragmentManager", AnonymousClass000.A0F("hide: ", componentCallbacksC008306r));
        }
        if (componentCallbacksC008306r.A0W) {
            return;
        }
        componentCallbacksC008306r.A0W = true;
        componentCallbacksC008306r.A0X = !componentCallbacksC008306r.A0X;
        A04(componentCallbacksC008306r);
    }

    private final void A0X(ComponentCallbacksC008306r componentCallbacksC008306r) {
        if (A0G()) {
            StringBuilder A0M = AnonymousClass000.A0M(componentCallbacksC008306r, "remove: ");
            A0M.append(" nesting=");
            A0M.append(componentCallbacksC008306r.A01);
            Log.v("FragmentManager", A0M.toString());
        }
        boolean z = !AnonymousClass000.A0j(componentCallbacksC008306r.A01);
        if (!componentCallbacksC008306r.A0U || z) {
            ArrayList arrayList = this.A0T.A01;
            synchronized (arrayList) {
                arrayList.remove(componentCallbacksC008306r);
            }
            componentCallbacksC008306r.A0R = false;
            if (A0I(componentCallbacksC008306r)) {
                this.A0G = true;
            }
            componentCallbacksC008306r.A0b = true;
            A04(componentCallbacksC008306r);
        }
    }

    private final void A0b(ComponentCallbacksC008306r componentCallbacksC008306r, boolean z) {
        ViewGroup A00 = A00(componentCallbacksC008306r);
        if (A00 == null || !(A00 instanceof C0AJ)) {
            return;
        }
        ((C0AJ) A00).A00 = !z;
    }

    public final Parcelable A0K() {
        ArrayList A0S;
        int size;
        Iterator it = A03().iterator();
        while (it.hasNext()) {
            it.next();
        }
        Iterator it2 = A03().iterator();
        while (it2.hasNext()) {
            ((C0B2) it2.next()).A01();
        }
        A0d(true);
        this.A0H = true;
        this.A06.A01 = true;
        C01390Aa c01390Aa = this.A0T;
        HashMap hashMap = c01390Aa.A02;
        ArrayList A0S2 = AnonymousClass000.A0S(hashMap.size());
        Iterator A0U = AnonymousClass000.A0U(hashMap);
        while (A0U.hasNext()) {
            C0AZ c0az = (C0AZ) A0U.next();
            if (c0az != null) {
                ComponentCallbacksC008306r componentCallbacksC008306r = c0az.A02;
                FragmentState fragmentState = new FragmentState(componentCallbacksC008306r);
                if (componentCallbacksC008306r.A04 <= -1 || fragmentState.A00 != null) {
                    fragmentState.A00 = componentCallbacksC008306r.A07;
                } else {
                    Bundle bundle = new Bundle();
                    componentCallbacksC008306r.A0A(bundle);
                    c0az.A03.A03(bundle, componentCallbacksC008306r, false);
                    if (bundle.isEmpty()) {
                        bundle = null;
                    }
                    if (componentCallbacksC008306r.A09 != null) {
                        if (bundle == null) {
                            bundle = new Bundle();
                        }
                        bundle.putSparseParcelableArray("android:view_state", componentCallbacksC008306r.A09);
                    }
                    if (componentCallbacksC008306r.A08 != null) {
                        if (bundle == null) {
                            bundle = new Bundle();
                        }
                        bundle.putBundle("android:view_registry_state", componentCallbacksC008306r.A08);
                    }
                    if (!componentCallbacksC008306r.A0e) {
                        if (bundle == null) {
                            bundle = new Bundle();
                        }
                        bundle.putBoolean("android:user_visible_hint", componentCallbacksC008306r.A0e);
                    }
                    fragmentState.A00 = bundle;
                    if (componentCallbacksC008306r.A0P != null) {
                        if (bundle == null) {
                            bundle = new Bundle();
                            fragmentState.A00 = bundle;
                        }
                        bundle.putString("android:target_state", componentCallbacksC008306r.A0P);
                        int i = componentCallbacksC008306r.A05;
                        if (i != 0) {
                            fragmentState.A00.putInt("android:target_req_state", i);
                        }
                    }
                }
                A0S2.add(fragmentState);
                if (A0G()) {
                    StringBuilder A0M = AnonymousClass000.A0M(componentCallbacksC008306r, "Saved state of ");
                    A0M.append(": ");
                    Log.v("FragmentManager", AnonymousClass000.A0E(fragmentState.A00, A0M));
                }
            }
        }
        BackStackState[] backStackStateArr = null;
        if (A0S2.isEmpty()) {
            if (A0H(2)) {
                Log.v("FragmentManager", "saveAllState: no fragments!");
            }
            return null;
        }
        ArrayList arrayList = c01390Aa.A01;
        synchronized (arrayList) {
            if (arrayList.isEmpty()) {
                A0S = null;
            } else {
                A0S = AnonymousClass000.A0S(arrayList.size());
                Iterator it3 = arrayList.iterator();
                while (it3.hasNext()) {
                    ComponentCallbacksC008306r A07 = AnonymousClass000.A07(it3);
                    A0S.add(A07.A0Q);
                    if (A0H(2)) {
                        StringBuilder A0L = AnonymousClass000.A0L();
                        A0L.append("saveAllState: adding fragment (");
                        A0L.append(A07.A0Q);
                        Log.v("FragmentManager", AnonymousClass000.A0D(A07, "): ", A0L));
                    }
                }
            }
        }
        ArrayList arrayList2 = this.A09;
        if (arrayList2 != null && (size = arrayList2.size()) > 0) {
            backStackStateArr = new BackStackState[size];
            int i2 = 0;
            do {
                backStackStateArr[i2] = new BackStackState((C0PQ) this.A09.get(i2));
                if (A0H(2)) {
                    StringBuilder A0O = AnonymousClass000.A0O("saveAllState: adding back stack #");
                    A0O.append(i2);
                    A0O.append(": ");
                    Log.v("FragmentManager", AnonymousClass000.A0E(this.A09.get(i2), A0O));
                }
                i2++;
            } while (i2 < size);
        }
        FragmentManagerState fragmentManagerState = new FragmentManagerState();
        fragmentManagerState.A02 = A0S2;
        fragmentManagerState.A03 = A0S;
        fragmentManagerState.A07 = backStackStateArr;
        fragmentManagerState.A00 = this.A0Z.get();
        ComponentCallbacksC008306r componentCallbacksC008306r2 = this.A03;
        if (componentCallbacksC008306r2 != null) {
            fragmentManagerState.A01 = componentCallbacksC008306r2.A0Q;
        }
        ArrayList arrayList3 = fragmentManagerState.A05;
        Map map = this.A0W;
        arrayList3.addAll(map.keySet());
        fragmentManagerState.A06.addAll(map.values());
        fragmentManagerState.A04 = new ArrayList(this.A08);
        return fragmentManagerState;
    }

    public final C0AZ A0O(ComponentCallbacksC008306r componentCallbacksC008306r) {
        if (A0G()) {
            Log.v("FragmentManager", AnonymousClass000.A0F("add: ", componentCallbacksC008306r));
        }
        C0AZ A0P = A0P(componentCallbacksC008306r);
        componentCallbacksC008306r.A0H = this;
        C01390Aa c01390Aa = this.A0T;
        c01390Aa.A04(A0P);
        if (!componentCallbacksC008306r.A0U) {
            c01390Aa.A03(componentCallbacksC008306r);
            componentCallbacksC008306r.A0b = false;
            componentCallbacksC008306r.A0X = false;
            if (A0I(componentCallbacksC008306r)) {
                this.A0G = true;
            }
        }
        return A0P;
    }

    public final void A0d(boolean z) {
        A0D(this, z);
        while (true) {
            ArrayList arrayList = this.A0B;
            ArrayList arrayList2 = this.A0A;
            ArrayList arrayList3 = this.A0U;
            synchronized (arrayList3) {
                if (arrayList3.isEmpty()) {
                    break;
                }
                int size = arrayList3.size();
                boolean z2 = false;
                for (int i = 0; i < size; i++) {
                    z2 |= ((C0AS) arrayList3.get(i)).A28(arrayList, arrayList2);
                }
                arrayList3.clear();
                this.A04.A02.removeCallbacks(this.A07);
                if (!z2) {
                    break;
                }
                this.A0E = true;
                try {
                    A0C(this, this.A0B, this.A0A);
                } finally {
                    A08(this);
                }
            }
        }
        A0A(this);
        if (this.A0F) {
            this.A0F = false;
            A09(this);
        }
        this.A0T.A02.values().removeAll(Collections.singleton(null));
    }

    private void A0F(ArrayList arrayList, ArrayList arrayList2, int i, int i2) {
        C0AG A03;
        ViewGroup viewGroup;
        String A01;
        ComponentCallbacksC008306r componentCallbacksC008306r;
        int i3 = i;
        boolean z = ((C0PQ) arrayList.get(i3)).A0F;
        ArrayList arrayList3 = this.A0P;
        if (arrayList3 == null) {
            arrayList3 = AnonymousClass000.A0R();
            this.A0P = arrayList3;
        } else {
            arrayList3.clear();
        }
        C01390Aa c01390Aa = this.A0T;
        arrayList3.addAll(c01390Aa.A02());
        ComponentCallbacksC008306r componentCallbacksC008306r2 = this.A03;
        boolean z2 = false;
        for (int i4 = i3; i4 < i2; i4++) {
            C0PQ c0pq = (C0PQ) arrayList.get(i4);
            boolean booleanValue = ((Boolean) arrayList2.get(i4)).booleanValue();
            ArrayList arrayList4 = this.A0P;
            if (!booleanValue) {
                int i5 = 0;
                while (true) {
                    ArrayList arrayList5 = c0pq.A0B;
                    if (i5 < arrayList5.size()) {
                        C01430Ae c01430Ae = (C01430Ae) arrayList5.get(i5);
                        int i6 = c01430Ae.A00;
                        if (i6 != 1) {
                            if (i6 == 2) {
                                componentCallbacksC008306r = c01430Ae.A05;
                                int i7 = componentCallbacksC008306r.A02;
                                boolean z3 = false;
                                for (int size = arrayList4.size() - 1; size >= 0; size--) {
                                    ComponentCallbacksC008306r componentCallbacksC008306r3 = (ComponentCallbacksC008306r) arrayList4.get(size);
                                    if (componentCallbacksC008306r3.A02 == i7) {
                                        if (componentCallbacksC008306r3 == componentCallbacksC008306r) {
                                            z3 = true;
                                        } else {
                                            if (componentCallbacksC008306r3 == componentCallbacksC008306r2) {
                                                arrayList5.add(i5, new C01430Ae(componentCallbacksC008306r3, 9));
                                                i5++;
                                                componentCallbacksC008306r2 = null;
                                            }
                                            C01430Ae c01430Ae2 = new C01430Ae(componentCallbacksC008306r3, 3);
                                            c01430Ae2.A01 = c01430Ae.A01;
                                            c01430Ae2.A03 = c01430Ae.A03;
                                            c01430Ae2.A02 = c01430Ae.A02;
                                            c01430Ae2.A04 = c01430Ae.A04;
                                            arrayList5.add(i5, c01430Ae2);
                                            arrayList4.remove(componentCallbacksC008306r3);
                                            i5++;
                                        }
                                    }
                                }
                                if (z3) {
                                    arrayList5.remove(i5);
                                    i5--;
                                } else {
                                    c01430Ae.A00 = 1;
                                    arrayList4.add(componentCallbacksC008306r);
                                }
                            } else if (i6 == 3 || i6 == 6) {
                                arrayList4.remove(c01430Ae.A05);
                                ComponentCallbacksC008306r componentCallbacksC008306r4 = c01430Ae.A05;
                                if (componentCallbacksC008306r4 == componentCallbacksC008306r2) {
                                    arrayList5.add(i5, new C01430Ae(componentCallbacksC008306r4, 9));
                                    i5++;
                                    componentCallbacksC008306r2 = null;
                                }
                            } else if (i6 != 7) {
                                if (i6 == 8) {
                                    arrayList5.add(i5, new C01430Ae(componentCallbacksC008306r2, 9));
                                    i5++;
                                    componentCallbacksC008306r2 = c01430Ae.A05;
                                }
                            }
                            i5++;
                        }
                        componentCallbacksC008306r = c01430Ae.A05;
                        arrayList4.add(componentCallbacksC008306r);
                        i5++;
                    }
                }
            } else {
                ArrayList arrayList6 = c0pq.A0B;
                for (int size2 = arrayList6.size() - 1; size2 >= 0; size2--) {
                    C01430Ae c01430Ae3 = (C01430Ae) arrayList6.get(size2);
                    int i8 = c01430Ae3.A00;
                    if (i8 != 1) {
                        if (i8 != 3) {
                            switch (i8) {
                                case 8:
                                    componentCallbacksC008306r2 = null;
                                    break;
                                case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                                    componentCallbacksC008306r2 = c01430Ae3.A05;
                                    break;
                                case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                                    c01430Ae3.A06 = c01430Ae3.A07;
                                    break;
                            }
                        }
                        arrayList4.add(c01430Ae3.A05);
                    }
                    arrayList4.remove(c01430Ae3.A05);
                }
            }
            if (!z2) {
                z2 = false;
                if (!c0pq.A0E) {
                }
            }
            z2 = true;
        }
        this.A0P.clear();
        if (!z && this.A00 >= 1) {
            for (int i9 = i3; i9 < i2; i9++) {
                Iterator it = ((C0PQ) arrayList.get(i9)).A0B.iterator();
                while (it.hasNext()) {
                    ComponentCallbacksC008306r componentCallbacksC008306r5 = ((C01430Ae) it.next()).A05;
                    if (componentCallbacksC008306r5 != null && componentCallbacksC008306r5.A0H != null) {
                        c01390Aa.A04(A0P(componentCallbacksC008306r5));
                    }
                }
            }
        }
        for (int i10 = i3; i10 < i2; i10++) {
            C0PQ c0pq2 = (C0PQ) arrayList.get(i10);
            if (((Boolean) arrayList2.get(i10)).booleanValue()) {
                c0pq2.A00(-1);
                ArrayList arrayList7 = c0pq2.A0B;
                for (int size3 = arrayList7.size() - 1; size3 >= 0; size3--) {
                    C01430Ae c01430Ae4 = (C01430Ae) arrayList7.get(size3);
                    ComponentCallbacksC008306r componentCallbacksC008306r6 = c01430Ae4.A05;
                    if (componentCallbacksC008306r6 != null) {
                        if (componentCallbacksC008306r6.A0C != null) {
                            ComponentCallbacksC008306r.A01(componentCallbacksC008306r6).A0A = true;
                        }
                        int i11 = c0pq2.A06;
                        int i12 = 8194;
                        if (i11 != 4097) {
                            if (i11 != 4099) {
                                i12 = 4097;
                                if (i11 != 8194) {
                                    i12 = 0;
                                }
                            } else {
                                i12 = 4099;
                            }
                        }
                        if (componentCallbacksC008306r6.A0C != null || i12 != 0) {
                            ComponentCallbacksC008306r.A01(componentCallbacksC008306r6);
                            componentCallbacksC008306r6.A0C.A02 = i12;
                        }
                        ArrayList arrayList8 = c0pq2.A0D;
                        ArrayList arrayList9 = c0pq2.A0C;
                        ComponentCallbacksC008306r.A01(componentCallbacksC008306r6);
                        C0A9 c0a9 = componentCallbacksC008306r6.A0C;
                        c0a9.A08 = arrayList8;
                        c0a9.A09 = arrayList9;
                    }
                    int i13 = c01430Ae4.A00;
                    switch (i13) {
                        case 1:
                            C008106n A012 = A01(c0pq2, componentCallbacksC008306r6, c01430Ae4);
                            A012.A0b(componentCallbacksC008306r6, true);
                            A012.A0X(componentCallbacksC008306r6);
                            break;
                        case 2:
                        default:
                            A01 = AnonymousClass002.A01("Unknown cmd: ", i13);
                            throw AnonymousClass000.A09(A01);
                        case 3:
                            A01(c0pq2, componentCallbacksC008306r6, c01430Ae4).A0O(componentCallbacksC008306r6);
                            break;
                        case 4:
                            componentCallbacksC008306r6.A07(c01430Ae4.A01, c01430Ae4.A02, c01430Ae4.A03, c01430Ae4.A04);
                            A05(componentCallbacksC008306r6);
                            break;
                        case 5:
                            C008106n A013 = A01(c0pq2, componentCallbacksC008306r6, c01430Ae4);
                            A013.A0b(componentCallbacksC008306r6, true);
                            A013.A0W(componentCallbacksC008306r6);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                            A01(c0pq2, componentCallbacksC008306r6, c01430Ae4).A0U(componentCallbacksC008306r6);
                            break;
                        case 7:
                            C008106n A014 = A01(c0pq2, componentCallbacksC008306r6, c01430Ae4);
                            A014.A0b(componentCallbacksC008306r6, true);
                            A014.A0V(componentCallbacksC008306r6);
                            break;
                        case 8:
                            c0pq2.A0H.A0Y(null);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                            c0pq2.A0H.A0Y(componentCallbacksC008306r6);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                            c0pq2.A0H.A0a(componentCallbacksC008306r6, c01430Ae4.A07);
                            break;
                    }
                }
            } else {
                c0pq2.A00(1);
                ArrayList arrayList10 = c0pq2.A0B;
                int size4 = arrayList10.size();
                for (int i14 = 0; i14 < size4; i14++) {
                    C01430Ae c01430Ae5 = (C01430Ae) arrayList10.get(i14);
                    ComponentCallbacksC008306r componentCallbacksC008306r7 = c01430Ae5.A05;
                    if (componentCallbacksC008306r7 != null) {
                        if (componentCallbacksC008306r7.A0C != null) {
                            ComponentCallbacksC008306r.A01(componentCallbacksC008306r7).A0A = false;
                        }
                        int i15 = c0pq2.A06;
                        if (componentCallbacksC008306r7.A0C != null || i15 != 0) {
                            ComponentCallbacksC008306r.A01(componentCallbacksC008306r7);
                            componentCallbacksC008306r7.A0C.A02 = i15;
                        }
                        ArrayList arrayList11 = c0pq2.A0C;
                        ArrayList arrayList12 = c0pq2.A0D;
                        ComponentCallbacksC008306r.A01(componentCallbacksC008306r7);
                        C0A9 c0a92 = componentCallbacksC008306r7.A0C;
                        c0a92.A08 = arrayList11;
                        c0a92.A09 = arrayList12;
                    }
                    int i16 = c01430Ae5.A00;
                    switch (i16) {
                        case 1:
                            C008106n A015 = A01(c0pq2, componentCallbacksC008306r7, c01430Ae5);
                            A015.A0b(componentCallbacksC008306r7, false);
                            A015.A0O(componentCallbacksC008306r7);
                            break;
                        case 2:
                        default:
                            A01 = AnonymousClass002.A01("Unknown cmd: ", i16);
                            throw AnonymousClass000.A09(A01);
                        case 3:
                            A01(c0pq2, componentCallbacksC008306r7, c01430Ae5).A0X(componentCallbacksC008306r7);
                            break;
                        case 4:
                            A01(c0pq2, componentCallbacksC008306r7, c01430Ae5).A0W(componentCallbacksC008306r7);
                            break;
                        case 5:
                            A01(c0pq2, componentCallbacksC008306r7, c01430Ae5).A0b(componentCallbacksC008306r7, false);
                            A05(componentCallbacksC008306r7);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getBaseURLEndpoint /* 6 */:
                            A01(c0pq2, componentCallbacksC008306r7, c01430Ae5).A0V(componentCallbacksC008306r7);
                            break;
                        case 7:
                            C008106n A016 = A01(c0pq2, componentCallbacksC008306r7, c01430Ae5);
                            A016.A0b(componentCallbacksC008306r7, false);
                            A016.A0U(componentCallbacksC008306r7);
                            break;
                        case 8:
                            c0pq2.A0H.A0Y(componentCallbacksC008306r7);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                            c0pq2.A0H.A0Y(null);
                            break;
                        case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                            c0pq2.A0H.A0a(componentCallbacksC008306r7, c01430Ae5.A06);
                            break;
                    }
                }
            }
        }
        boolean booleanValue2 = ((Boolean) arrayList2.get(i2 - 1)).booleanValue();
        for (int i17 = i3; i17 < i2; i17++) {
            C0PQ c0pq3 = (C0PQ) arrayList.get(i17);
            ArrayList arrayList13 = c0pq3.A0B;
            if (booleanValue2) {
                for (int size5 = arrayList13.size() - 1; size5 >= 0; size5--) {
                    ComponentCallbacksC008306r componentCallbacksC008306r8 = ((C01430Ae) c0pq3.A0B.get(size5)).A05;
                    if (componentCallbacksC008306r8 != null) {
                        A0P(componentCallbacksC008306r8).A01();
                    }
                }
            } else {
                Iterator it2 = arrayList13.iterator();
                while (it2.hasNext()) {
                    ComponentCallbacksC008306r componentCallbacksC008306r9 = ((C01430Ae) it2.next()).A05;
                    if (componentCallbacksC008306r9 != null) {
                        A0P(componentCallbacksC008306r9).A01();
                    }
                }
            }
        }
        A0S(this.A00, true);
        HashSet<C0B2> hashSet = new HashSet();
        for (int i18 = i3; i18 < i2; i18++) {
            Iterator it3 = ((C0PQ) arrayList.get(i18)).A0B.iterator();
            while (it3.hasNext()) {
                ComponentCallbacksC008306r componentCallbacksC008306r10 = ((C01430Ae) it3.next()).A05;
                if (componentCallbacksC008306r10 != null && (viewGroup = componentCallbacksC008306r10.A0B) != null) {
                    Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
                    if (!(tag instanceof C0B2)) {
                        tag = new C02880Rp(viewGroup);
                        viewGroup.setTag(R.id.special_effects_controller_view_tag, tag);
                    }
                    hashSet.add(tag);
                }
            }
        }
        for (C0B2 c0b2 : hashSet) {
            c0b2.A00 = booleanValue2;
            ArrayList arrayList14 = c0b2.A02;
            synchronized (arrayList14) {
                C0B2.A00(c0b2);
                int size6 = arrayList14.size();
                while (true) {
                    size6--;
                    if (size6 >= 0) {
                        arrayList14.get(size6);
                        C0B1.from((View) null);
                        C0B1 c0b1 = C0B1.VISIBLE;
                    }
                }
            }
            if (!c0b2.A01.isAttachedToWindow()) {
                c0b2.A01();
                c0b2.A00 = false;
            } else {
                synchronized (arrayList14) {
                    if (!arrayList14.isEmpty()) {
                        ArrayList arrayList15 = c0b2.A03;
                        ArrayList arrayList16 = new ArrayList(arrayList15);
                        arrayList15.clear();
                        Iterator it4 = arrayList16.iterator();
                        while (it4.hasNext()) {
                            C0QO c0qo = (C0QO) it4.next();
                            if (A0G()) {
                                Log.v("FragmentManager", AnonymousClass000.A0D(c0qo, "SpecialEffectsController: Cancelling operation ", AnonymousClass000.A0L()));
                            }
                            c0qo.A00();
                            if (!c0qo.A02) {
                                arrayList15.add(c0qo);
                            }
                        }
                        C0B2.A00(c0b2);
                        ArrayList arrayList17 = new ArrayList(arrayList14);
                        arrayList14.clear();
                        arrayList15.addAll(arrayList17);
                        Iterator it5 = arrayList17.iterator();
                        while (it5.hasNext()) {
                            it5.next();
                        }
                        final C02880Rp c02880Rp = (C02880Rp) c0b2;
                        Iterator it6 = arrayList17.iterator();
                        if (it6.hasNext()) {
                            it6.next();
                            C0B1.from((View) null);
                            throw new NullPointerException("ordinal");
                        }
                        ArrayList<C02970Ry> A0R = AnonymousClass000.A0R();
                        ArrayList<C02950Rw> A0R2 = AnonymousClass000.A0R();
                        ArrayList arrayList18 = new ArrayList(arrayList17);
                        Iterator it7 = arrayList17.iterator();
                        if (it7.hasNext()) {
                            it7.next();
                            new C05V();
                            throw new NullPointerException("add");
                        }
                        HashMap A0T = AnonymousClass000.A0T();
                        C0QP c0qp = null;
                        for (C02950Rw c02950Rw : A0R2) {
                            if (!c02950Rw.A02()) {
                                Object obj = c02950Rw.A01;
                                C0QP A00 = C02950Rw.A00(c02950Rw, obj);
                                Object obj2 = c02950Rw.A00;
                                C0QP A002 = C02950Rw.A00(c02950Rw, obj2);
                                if (A00 == null) {
                                    A00 = A002;
                                } else if (A002 != null && A00 != A002) {
                                    StringBuilder A0O = AnonymousClass000.A0O("Mixing framework transitions and AndroidX transitions is not allowed. Fragment ");
                                    A0O.append(((C0A5) c02950Rw).A01.A03);
                                    A0O.append(" returned Transition ");
                                    A0O.append(obj);
                                    throw AnonymousClass000.A09(AnonymousClass000.A0D(obj2, " which uses a different Transition  type than its shared element transition ", A0O));
                                }
                                if (c0qp == null) {
                                    c0qp = A00;
                                } else if (A00 != null && c0qp != A00) {
                                    StringBuilder A0O2 = AnonymousClass000.A0O("Mixing framework transitions and AndroidX transitions is not allowed. Fragment ");
                                    A0O2.append(((C0A5) c02950Rw).A01.A03);
                                    A0O2.append(" returned Transition ");
                                    A0O2.append(obj);
                                    throw AnonymousClass000.A09(AnonymousClass000.A0G(" which uses a different Transition  type than other Fragments.", A0O2));
                                }
                            }
                        }
                        for (C0A5 c0a5 : A0R2) {
                            A0T.put(c0a5.A01, false);
                            c0a5.A01();
                        }
                        boolean containsValue = A0T.containsValue(true);
                        final ViewGroup viewGroup2 = c02880Rp.A01;
                        viewGroup2.getContext();
                        ArrayList A0R3 = AnonymousClass000.A0R();
                        for (final C02970Ry c02970Ry : A0R) {
                            if (!c02970Ry.A02() && (A03 = c02970Ry.A03()) != null) {
                                Animator animator = A03.A00;
                                if (animator == null) {
                                    A0R3.add(c02970Ry);
                                } else {
                                    final C0QO c0qo2 = c02970Ry.A01;
                                    ComponentCallbacksC008306r componentCallbacksC008306r11 = c0qo2.A03;
                                    if (Boolean.TRUE.equals(A0T.get(c0qo2))) {
                                        if (A0H(2)) {
                                            Log.v("FragmentManager", AnonymousClass000.A0G(" as this Fragment was involved in a Transition.", AnonymousClass000.A0M(componentCallbacksC008306r11, "Ignoring Animator set on ")));
                                        }
                                    } else {
                                        final boolean z4 = false;
                                        if (c0qo2.A00 == C0B1.GONE) {
                                            z4 = true;
                                            arrayList18.remove(c0qo2);
                                        }
                                        viewGroup2.startViewTransition(null);
                                        animator.addListener(new AnimatorListenerAdapter() { // from class: X.09z
                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationEnd(Animator animator2) {
                                                viewGroup2.endViewTransition(null);
                                                c02970Ry.A01();
                                            }
                                        });
                                        animator.setTarget(null);
                                        animator.start();
                                        C05V c05v = ((C0A5) c02970Ry).A00;
                                        C02530Ps c02530Ps = new C02530Ps(animator, c02880Rp);
                                        synchronized (c05v) {
                                            while (c05v.A01) {
                                                try {
                                                    try {
                                                        c05v.wait();
                                                    } catch (InterruptedException unused) {
                                                    }
                                                } catch (Throwable th) {
                                                    throw th;
                                                }
                                            }
                                            if (c05v.A00 != c02530Ps) {
                                                c05v.A00 = c02530Ps;
                                                if (c05v.A02) {
                                                    c02530Ps.A01.end();
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            c02970Ry.A01();
                        }
                        Iterator it8 = A0R3.iterator();
                        while (it8.hasNext()) {
                            C02970Ry c02970Ry2 = (C02970Ry) it8.next();
                            C0QO c0qo3 = c02970Ry2.A01;
                            if (containsValue) {
                                if (A0H(2)) {
                                    StringBuilder A0N = AnonymousClass000.A0N("Ignoring Animation set on ");
                                    A0N.append((Object) null);
                                    Log.v("FragmentManager", AnonymousClass000.A0G(" as Animations cannot run alongside Transitions.", A0N));
                                }
                                c02970Ry2.A01();
                            } else {
                                Animation animation = c02970Ry2.A03().A01;
                                if (c0qo3.A00 != C0B1.REMOVED) {
                                    throw AnonymousClass000.A0B("startAnimation");
                                }
                                viewGroup2.startViewTransition(null);
                                new C0AH(viewGroup2, animation).setAnimationListener(new C0A1(viewGroup2, c02970Ry2, c02880Rp));
                                throw AnonymousClass000.A0B("startAnimation");
                            }
                        }
                        Iterator it9 = arrayList18.iterator();
                        if (it9.hasNext()) {
                            it9.next();
                            throw new NullPointerException("applyState");
                        }
                        arrayList18.clear();
                        c0b2.A00 = false;
                    }
                }
            }
        }
        while (i3 < i2) {
            C0PQ c0pq4 = (C0PQ) arrayList.get(i3);
            if (((Boolean) arrayList2.get(i3)).booleanValue() && c0pq4.A07 >= 0) {
                c0pq4.A07 = -1;
            }
            i3++;
        }
    }

    public C008106n() {
        this(0);
    }
}
