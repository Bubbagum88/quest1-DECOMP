package kotlin;

import android.content.Context;
import android.content.Intent;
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
import androidx.activity.result.IntentSenderRequest;
import androidx.annotation.IdRes;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.fragment.app.BackStackState;
import androidx.fragment.app.Fragment;
import androidx.fragment.app.FragmentManager;
import androidx.fragment.app.FragmentManager$LaunchedFragmentInfo;
import androidx.fragment.app.FragmentManagerState;
import androidx.fragment.app.FragmentState;
import com.oculus.ocms.R;
import com.oculus.ocms.net_nodi.OculusUserAgent;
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

/* renamed from: X.0Vg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02780Vg implements C0D1 {
    public C002101a A01;
    public AbstractC002501g<Intent> A02;
    public AbstractC002501g<IntentSenderRequest> A03;
    public Fragment A04;

    @Nullable
    public Fragment A05;
    public C0Ci A06;
    public AbstractC02860Vr<?> A07;
    public C02770Ve A08;
    public ArrayList<C02940Vz> A0B;
    public ArrayList<Boolean> A0C;
    public ArrayList<C02940Vz> A0D;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public AbstractC002501g<String[]> A0L;
    public ArrayList<Fragment> A0O;
    public ArrayList<Fragment> A0P;
    public final ArrayList<InterfaceC00800Cv> A0U = AnonymousClass000.A0c();
    public final C0D7 A0T = new C0D7();
    public final LayoutInflaterFactory2C00720Cl A0Q = new LayoutInflater.Factory2(this) { // from class: X.0Cl
        public final AbstractC02780Vg A00;

        /* JADX WARN: Removed duplicated region for block: B:38:0x00aa  */
        /* JADX WARN: Removed duplicated region for block: B:43:0x00bc A[PHI: r3 r11
  0x00bc: PHI (r3v12 int) = (r3v5 int), (r3v13 int) binds: [B:34:0x009a, B:42:0x00ba] A[DONT_GENERATE, DONT_INLINE]
  0x00bc: PHI (r11v7 androidx.fragment.app.Fragment) = (r11v1 androidx.fragment.app.Fragment), (r11v11 androidx.fragment.app.Fragment) binds: [B:34:0x009a, B:42:0x00ba] A[DONT_GENERATE, DONT_INLINE]] */
        /* JADX WARN: Removed duplicated region for block: B:47:0x00ca  */
        /* JADX WARN: Removed duplicated region for block: B:56:0x0124  */
        /* JADX WARN: Removed duplicated region for block: B:75:0x0148 A[SYNTHETIC] */
        @Override // android.view.LayoutInflater.Factory2
        @androidx.annotation.Nullable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final android.view.View onCreateView(@androidx.annotation.Nullable android.view.View r15, @androidx.annotation.NonNull java.lang.String r16, @androidx.annotation.NonNull android.content.Context r17, @androidx.annotation.NonNull android.util.AttributeSet r18) throws java.lang.ClassNotFoundException {
            /*
                Method dump skipped, instructions count: 404
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: kotlin.LayoutInflaterFactory2C00720Cl.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View");
        }

        {
            this.A00 = this;
        }

        @Override // android.view.LayoutInflater.Factory
        @Nullable
        public final View onCreateView(@NonNull String str, @NonNull Context context, @NonNull AttributeSet attributeSet) {
            return onCreateView(null, str, context, attributeSet);
        }
    };
    public final C02830Vo A0S = new C02830Vo(this);
    public final AtomicInteger A0Z = new AtomicInteger();
    public final Map<String, Bundle> A0W = Collections.synchronizedMap(AnonymousClass000.A0e());
    public final Map<String, FragmentManager.LifecycleAwareResultListener> A0V = Collections.synchronizedMap(AnonymousClass000.A0e());
    public Map<Fragment, HashSet<C07Q>> A0E = Collections.synchronizedMap(AnonymousClass000.A0e());
    public final C0DK A0Y = new C0DK() { // from class: X.0Vn
    };
    public final C00740Cn A0R = new C00740Cn(this);
    public final CopyOnWriteArrayList<C0Cz> A0X = new CopyOnWriteArrayList<>();
    public int A00 = -1;
    public C0Vm A0M = new C0Vm(this);
    public InterfaceC00870Df A0N = new InterfaceC00870Df() { // from class: X.0Vl
    };
    public ArrayDeque<FragmentManager$LaunchedFragmentInfo> A0A = new ArrayDeque<>();
    public Runnable A09 = new Runnable() { // from class: X.0Co
        public static final String __redex_internal_original_name = "FragmentManager$5";

        @Override // java.lang.Runnable
        public final void run() {
            this.A00.A0b(true);
        }
    };

    public static void A06(AbstractC02780Vg abstractC02780Vg) {
        abstractC02780Vg.A0G = false;
        abstractC02780Vg.A0C.clear();
        abstractC02780Vg.A0D.clear();
    }

    public static void A09(AbstractC02780Vg abstractC02780Vg, int i) {
        try {
            abstractC02780Vg.A0G = true;
            Iterator itA0f = AnonymousClass000.A0f(abstractC02780Vg.A0T.A02);
            while (itA0f.hasNext()) {
                C0D5 c0d5 = (C0D5) itA0f.next();
                if (c0d5 != null) {
                    c0d5.A00 = i;
                }
            }
            abstractC02780Vg.A0Q(i, false);
            Iterator<AbstractC00860De> it = abstractC02780Vg.A02().iterator();
            while (it.hasNext()) {
                it.next().A01();
            }
            abstractC02780Vg.A0G = false;
            abstractC02780Vg.A0b(true);
        } catch (Throwable th) {
            abstractC02780Vg.A0G = false;
            throw th;
        }
    }

    public static boolean A0E() {
        return A0F(2);
    }

    public static final boolean A0H(AbstractC02780Vg abstractC02780Vg) {
        boolean z;
        int size;
        abstractC02780Vg.A0b(false);
        A0B(abstractC02780Vg, true);
        Fragment fragment = abstractC02780Vg.A05;
        if (fragment != null) {
            if (fragment.A0F == null) {
                throw AnonymousClass000.A0H(AnonymousClass000.A0Q(" has not been attached yet.", AnonymousClass000.A0W(fragment, "Fragment ")));
            }
            if (A0H(fragment.A0G)) {
                return true;
            }
        }
        ArrayList<C02940Vz> arrayList = abstractC02780Vg.A0D;
        ArrayList<Boolean> arrayList2 = abstractC02780Vg.A0C;
        ArrayList<C02940Vz> arrayList3 = abstractC02780Vg.A0B;
        if (arrayList3 == null || (size = arrayList3.size() - 1) < 0) {
            z = false;
        } else {
            arrayList.add(arrayList3.remove(size));
            arrayList2.add(true);
            z = true;
            abstractC02780Vg.A0G = true;
            try {
                A0A(abstractC02780Vg, arrayList, arrayList2);
            } finally {
                A06(abstractC02780Vg);
            }
        }
        A08(abstractC02780Vg);
        if (abstractC02780Vg.A0H) {
            abstractC02780Vg.A0H = false;
            A07(abstractC02780Vg);
        }
        abstractC02780Vg.A0T.A02.values().removeAll(Collections.singleton(null));
        return z;
    }

    private final void A0S(@NonNull Fragment fragment) {
        if (A0F(2)) {
            Log.v("FragmentManager", AnonymousClass000.A0P("attach: ", fragment));
        }
        if (fragment.A0U) {
            fragment.A0U = false;
            if (fragment.A0R) {
                return;
            }
            this.A0T.A04(fragment);
            if (A0F(2)) {
                Log.v("FragmentManager", AnonymousClass000.A0P("add from attach: ", fragment));
            }
            if (A0G(fragment)) {
                this.A0I = true;
            }
        }
    }

    private final void A0T(@NonNull Fragment fragment) {
        if (A0F(2)) {
            Log.v("FragmentManager", AnonymousClass000.A0P("detach: ", fragment));
        }
        if (fragment.A0U) {
            return;
        }
        fragment.A0U = true;
        if (fragment.A0R) {
            if (A0F(2)) {
                Log.v("FragmentManager", AnonymousClass000.A0P("remove from detach: ", fragment));
            }
            ArrayList<Fragment> arrayList = this.A0T.A01;
            synchronized (arrayList) {
                arrayList.remove(fragment);
            }
            fragment.A0R = false;
            if (A0G(fragment)) {
                this.A0I = true;
            }
            A03(fragment);
        }
    }

    private final boolean A0e(@Nullable Fragment fragment) {
        if (fragment != null) {
            AbstractC02780Vg abstractC02780Vg = fragment.A0H;
            if (!fragment.equals(abstractC02780Vg.A05) || !A0e(abstractC02780Vg.A04)) {
                return false;
            }
        }
        return true;
    }

    public final void A0O() {
        this.A0F = true;
        A0b(true);
        Iterator<AbstractC00860De> it = A02().iterator();
        while (it.hasNext()) {
            it.next().A01();
        }
        A09(this, -1);
        this.A07 = null;
        this.A06 = null;
        this.A04 = null;
        if (this.A01 != null) {
            Iterator<C01U> it2 = this.A0S.A00.iterator();
            while (it2.hasNext()) {
                it2.next().cancel();
            }
            this.A01 = null;
        }
        AbstractC002501g<Intent> abstractC002501g = this.A02;
        if (abstractC002501g != null) {
            abstractC002501g.A00();
            this.A03.A00();
            this.A0L.A00();
        }
    }

    private ViewGroup A00(@NonNull Fragment fragment) {
        ViewGroup viewGroup = fragment.A0B;
        if (viewGroup != null) {
            return viewGroup;
        }
        if (fragment.A02 <= 0 || !this.A06.A02()) {
            return null;
        }
        View viewA01 = this.A06.A01(fragment.A02);
        if (viewA01 instanceof ViewGroup) {
            return (ViewGroup) viewA01;
        }
        return null;
    }

    public static AbstractC02780Vg A01(C02940Vz c02940Vz, Fragment fragment, C0DD c0dd) {
        fragment.A07(c0dd.A01, c0dd.A02, c0dd.A03, c0dd.A04);
        return c02940Vz.A01;
    }

    private Set<AbstractC00860De> A02() {
        HashSet hashSet = new HashSet();
        Iterator<C0D5> it = this.A0T.A02().iterator();
        while (it.hasNext()) {
            ViewGroup viewGroup = it.next().A02.A0B;
            if (viewGroup != null) {
                Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
                if (!(tag instanceof AbstractC00860De)) {
                    tag = new C02900Vv(viewGroup);
                    viewGroup.setTag(R.id.special_effects_controller_view_tag, tag);
                }
                hashSet.add(tag);
            }
        }
        return hashSet;
    }

    public static void A05(@Nullable Fragment fragment, AbstractC02780Vg abstractC02780Vg) {
        if (fragment == null || !fragment.equals(abstractC02780Vg.A0K(fragment.A0Q))) {
            return;
        }
        boolean zA0e = fragment.A0H.A0e(fragment);
        Boolean bool = fragment.A0N;
        if (bool == null || bool.booleanValue() != zA0e) {
            fragment.A0N = Boolean.valueOf(zA0e);
            AbstractC02780Vg abstractC02780Vg2 = fragment.A0G;
            A08(abstractC02780Vg2);
            A05(abstractC02780Vg2.A05, abstractC02780Vg2);
        }
    }

    public static void A07(AbstractC02780Vg abstractC02780Vg) {
        for (C0D5 c0d5 : abstractC02780Vg.A0T.A02()) {
            Fragment fragment = c0d5.A02;
            if (fragment.A0T) {
                if (abstractC02780Vg.A0G) {
                    abstractC02780Vg.A0H = true;
                } else {
                    fragment.A0T = false;
                    c0d5.A01();
                }
            }
        }
    }

    public static void A08(AbstractC02780Vg abstractC02780Vg) {
        ArrayList<InterfaceC00800Cv> arrayList = abstractC02780Vg.A0U;
        synchronized (arrayList) {
            if (!arrayList.isEmpty()) {
                abstractC02780Vg.A0S.A01 = true;
                return;
            }
            C02830Vo c02830Vo = abstractC02780Vg.A0S;
            ArrayList<C02940Vz> arrayList2 = abstractC02780Vg.A0B;
            c02830Vo.A01 = arrayList2 != null && arrayList2.size() > 0 && abstractC02780Vg.A0e(abstractC02780Vg.A04);
        }
    }

    public static void A0B(AbstractC02780Vg abstractC02780Vg, boolean z) {
        String str;
        if (abstractC02780Vg.A0G) {
            str = "FragmentManager is already executing transactions";
        } else if (abstractC02780Vg.A07 == null) {
            str = abstractC02780Vg.A0F ? "FragmentManager has been destroyed" : "FragmentManager has not been attached to a host.";
        } else if (Looper.myLooper() != abstractC02780Vg.A07.A02.getLooper()) {
            str = "Must be called from main thread of fragment host";
        } else {
            if (z || !(abstractC02780Vg.A0J || abstractC02780Vg.A0K)) {
                if (abstractC02780Vg.A0D == null) {
                    abstractC02780Vg.A0D = AnonymousClass000.A0c();
                    abstractC02780Vg.A0C = AnonymousClass000.A0c();
                }
                abstractC02780Vg.A0G = true;
                abstractC02780Vg.A0G = false;
                return;
            }
            str = "Can not perform this action after onSaveInstanceState";
        }
        throw AnonymousClass000.A0H(str);
    }

    public static boolean A0F(int i) {
        return AnonymousClass000.A1A(Log.isLoggable("FragmentManager", i) ? 1 : 0);
    }

    public static boolean A0G(@NonNull Fragment fragment) {
        C0D7 c0d7 = fragment.A0G.A0T;
        ArrayList arrayListA0c = AnonymousClass000.A0c();
        Iterator itA0f = AnonymousClass000.A0f(c0d7.A02);
        while (itA0f.hasNext()) {
            C0D5 c0d5 = (C0D5) itA0f.next();
            arrayListA0c.add(c0d5 != null ? c0d5.A02 : null);
        }
        Iterator it = arrayListA0c.iterator();
        while (it.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(it);
            if (fragmentA07 != null && A0G(fragmentA07)) {
                return true;
            }
        }
        return false;
    }

    private final void A0Q(int i, boolean z) {
        AbstractC02860Vr<?> abstractC02860Vr;
        if (this.A07 == null && i != -1) {
            throw AnonymousClass000.A0H("No activity");
        }
        if (z || i != this.A00) {
            this.A00 = i;
            C0D7 c0d7 = this.A0T;
            Iterator<Fragment> it = c0d7.A01.iterator();
            while (it.hasNext()) {
                C0D5 c0d5 = c0d7.A02.get(AnonymousClass000.A07(it).A0Q);
                if (c0d5 != null) {
                    c0d5.A01();
                }
            }
            Iterator itA0f = AnonymousClass000.A0f(c0d7.A02);
            while (itA0f.hasNext()) {
                C0D5 c0d52 = (C0D5) itA0f.next();
                if (c0d52 != null) {
                    c0d52.A01();
                    Fragment fragment = c0d52.A02;
                    if (fragment.A0b && fragment.A01 <= 0) {
                        c0d7.A06(c0d52);
                    }
                }
            }
            A07(this);
            if (this.A0I && (abstractC02860Vr = this.A07) != null && this.A00 == 7) {
                ((C0G0) abstractC02860Vr).A00.invalidateOptionsMenu();
                this.A0I = false;
            }
        }
    }

    private final void A0W(@Nullable Fragment fragment) {
        if (fragment != null && (!fragment.equals(A0K(fragment.A0Q)) || (fragment.A0F != null && fragment.A0H != this))) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0N(this, " is not an active fragment of FragmentManager ", AnonymousClass000.A0W(fragment, "Fragment ")));
        }
        Fragment fragment2 = this.A05;
        this.A05 = fragment;
        A05(fragment2, this);
        A05(this.A05, this);
    }

    private final void A0Y(@NonNull Fragment fragment, @NonNull EnumC00990Dv enumC00990Dv) {
        if (!fragment.equals(A0K(fragment.A0Q)) || (fragment.A0F != null && fragment.A0H != this)) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0N(this, " is not an active fragment of FragmentManager ", AnonymousClass000.A0W(fragment, "Fragment ")));
        }
        fragment.A0J = enumC00990Dv;
    }

    @Nullable
    public final Fragment A0J(@IdRes int i) {
        C0D7 c0d7 = this.A0T;
        ArrayList<Fragment> arrayList = c0d7.A01;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                Iterator itA0f = AnonymousClass000.A0f(c0d7.A02);
                while (itA0f.hasNext()) {
                    C0D5 c0d5 = (C0D5) itA0f.next();
                    if (c0d5 != null) {
                        Fragment fragment = c0d5.A02;
                        if (fragment.A03 == i) {
                            return fragment;
                        }
                    }
                }
                return null;
            }
            Fragment fragment2 = arrayList.get(size);
            if (fragment2 != null && fragment2.A03 == i) {
                return fragment2;
            }
        }
    }

    @Nullable
    public final Fragment A0K(@NonNull String str) {
        C0D5 c0d5 = this.A0T.A02.get(str);
        if (c0d5 != null) {
            return c0d5.A02;
        }
        return null;
    }

    @NonNull
    public final C0Vm A0L() {
        Fragment fragment = this.A04;
        return fragment != null ? fragment.A0H.A0L() : this.A0M;
    }

    @NonNull
    public final C0D5 A0N(@NonNull Fragment fragment) {
        C0D7 c0d7 = this.A0T;
        C0D5 c0d5 = c0d7.A02.get(fragment.A0Q);
        if (c0d5 != null) {
            return c0d5;
        }
        C0D5 c0d52 = new C0D5(fragment, this.A0R, c0d7);
        c0d52.A02(this.A07.A01.getClassLoader());
        c0d52.A00 = this.A00;
        return c0d52;
    }

    public final void A0P() {
        if (this.A07 != null) {
            C0EC.A00(this);
            Iterator itA00 = C0D7.A00(this);
            while (itA00.hasNext()) {
                Fragment fragmentA07 = AnonymousClass000.A07(itA00);
                if (fragmentA07 != null) {
                    fragmentA07.A0G.A0P();
                }
            }
        }
    }

    public final void A0R(@Nullable Parcelable parcelable) {
        Fragment fragment;
        C0D5 c0d5;
        if (parcelable != null) {
            FragmentManagerState fragmentManagerState = (FragmentManagerState) parcelable;
            if (fragmentManagerState.A02 != null) {
                C0D7 c0d7 = this.A0T;
                HashMap<String, C0D5> map = c0d7.A02;
                map.clear();
                Iterator<FragmentState> it = fragmentManagerState.A02.iterator();
                while (it.hasNext()) {
                    FragmentState next = it.next();
                    if (next != null) {
                        Fragment fragment2 = this.A08.A03.get(next.A07);
                        if (fragment2 != null) {
                            if (A0F(2)) {
                                Log.v("FragmentManager", AnonymousClass000.A0P("restoreSaveState: re-attaching retained ", fragment2));
                            }
                            c0d5 = new C0D5(fragment2, this.A0R, next, c0d7);
                        } else {
                            c0d5 = new C0D5(this.A0R, A0L(), next, c0d7, this.A07.A01.getClassLoader());
                        }
                        Fragment fragment3 = c0d5.A02;
                        fragment3.A0H = this;
                        if (A0F(2)) {
                            StringBuilder sbA0Y = AnonymousClass000.A0Y("restoreSaveState: active (");
                            sbA0Y.append(fragment3.A0Q);
                            Log.v("FragmentManager", AnonymousClass000.A0N(fragment3, "): ", sbA0Y));
                        }
                        c0d5.A02(this.A07.A01.getClassLoader());
                        c0d7.A05(c0d5);
                        c0d5.A00 = this.A00;
                    }
                }
                Iterator it2 = new ArrayList(this.A08.A03.values()).iterator();
                while (it2.hasNext()) {
                    Fragment fragmentA07 = AnonymousClass000.A07(it2);
                    if (map.get(fragmentA07.A0Q) == null) {
                        if (A0F(2)) {
                            StringBuilder sbA0W = AnonymousClass000.A0W(fragmentA07, "Discarding retained Fragment ");
                            sbA0W.append(" that was not found in the set of active Fragments ");
                            Log.v("FragmentManager", AnonymousClass000.A0O(fragmentManagerState.A02, sbA0W));
                        }
                        this.A08.A02(fragmentA07);
                        fragmentA07.A0H = this;
                        C0D5 c0d52 = new C0D5(fragmentA07, this.A0R, c0d7);
                        c0d52.A00 = 1;
                        c0d52.A01();
                        fragmentA07.A0b = true;
                        c0d52.A01();
                    }
                }
                ArrayList<String> arrayList = fragmentManagerState.A03;
                c0d7.A01.clear();
                if (arrayList != null) {
                    Iterator<String> it3 = arrayList.iterator();
                    while (it3.hasNext()) {
                        String strA0T = AnonymousClass000.A0T(it3);
                        C0D5 c0d53 = map.get(strA0T);
                        if (c0d53 == null || (fragment = c0d53.A02) == null) {
                            throw AnonymousClass000.A0H(AnonymousClass008.A0C("No instantiated fragment for (", strA0T, ")"));
                        }
                        if (A0F(2)) {
                            StringBuilder sbA0Y2 = AnonymousClass000.A0Y("restoreSaveState: added (");
                            sbA0Y2.append(strA0T);
                            Log.v("FragmentManager", AnonymousClass000.A0N(fragment, "): ", sbA0Y2));
                        }
                        c0d7.A04(fragment);
                    }
                }
                BackStackState[] backStackStateArr = fragmentManagerState.A07;
                if (backStackStateArr != null) {
                    this.A0B = AnonymousClass000.A0d(backStackStateArr.length);
                    int i = 0;
                    while (true) {
                        BackStackState[] backStackStateArr2 = fragmentManagerState.A07;
                        if (i >= backStackStateArr2.length) {
                            break;
                        }
                        BackStackState backStackState = backStackStateArr2[i];
                        C02940Vz c02940Vz = new C02940Vz(this);
                        int i2 = 0;
                        int i3 = 0;
                        while (true) {
                            int[] iArr = backStackState.A0D;
                            if (i2 >= iArr.length) {
                                break;
                            }
                            C0DD c0dd = new C0DD();
                            int i4 = i2 + 1;
                            c0dd.A00 = iArr[i2];
                            if (A0F(2)) {
                                StringBuilder sbA0W2 = AnonymousClass000.A0W(c02940Vz, "Instantiate ");
                                sbA0W2.append(" op #");
                                sbA0W2.append(i3);
                                sbA0W2.append(" base fragment #");
                                sbA0W2.append(iArr[i4]);
                                Log.v("FragmentManager", sbA0W2.toString());
                            }
                            String str = backStackState.A07.get(i3);
                            c0dd.A05 = str != null ? A0K(str) : null;
                            c0dd.A07 = EnumC00990Dv.values()[backStackState.A0C[i3]];
                            c0dd.A06 = EnumC00990Dv.values()[backStackState.A0B[i3]];
                            int i5 = i4 + 1;
                            int i6 = iArr[i4];
                            c0dd.A01 = i6;
                            int i7 = i5 + 1;
                            int i8 = iArr[i5];
                            c0dd.A02 = i8;
                            int i9 = i7 + 1;
                            int i10 = iArr[i7];
                            c0dd.A03 = i10;
                            i2 = i9 + 1;
                            int i11 = iArr[i9];
                            c0dd.A04 = i11;
                            c02940Vz.A02 = i6;
                            c02940Vz.A03 = i8;
                            c02940Vz.A04 = i10;
                            c02940Vz.A05 = i11;
                            c02940Vz.A0A.add(c0dd);
                            c0dd.A01 = i6;
                            c0dd.A02 = i8;
                            c0dd.A03 = i10;
                            c0dd.A04 = i11;
                            i3++;
                        }
                        c02940Vz.A06 = backStackState.A03;
                        c02940Vz.A09 = backStackState.A06;
                        c02940Vz.A00 = backStackState.A02;
                        c02940Vz.A0D = true;
                        ((C0DE) c02940Vz).A01 = backStackState.A01;
                        c02940Vz.A08 = backStackState.A05;
                        ((C0DE) c02940Vz).A00 = backStackState.A00;
                        c02940Vz.A07 = backStackState.A04;
                        c02940Vz.A0B = backStackState.A08;
                        c02940Vz.A0C = backStackState.A09;
                        c02940Vz.A0E = backStackState.A0A;
                        c02940Vz.A01(1);
                        if (A0F(2)) {
                            StringBuilder sbA0Y3 = AnonymousClass000.A0Y("restoreAllState: back stack #");
                            sbA0Y3.append(i);
                            sbA0Y3.append(" (index ");
                            sbA0Y3.append(c02940Vz.A00);
                            Log.v("FragmentManager", AnonymousClass000.A0N(c02940Vz, "): ", sbA0Y3));
                            PrintWriter printWriter = new PrintWriter(new Writer() { // from class: X.0DX
                                public StringBuilder A00 = AnonymousClass000.A0V(128);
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
                            c02940Vz.A02(printWriter, "  ", false);
                            printWriter.close();
                        }
                        this.A0B.add(c02940Vz);
                        i++;
                    }
                } else {
                    this.A0B = null;
                }
                this.A0Z.set(fragmentManagerState.A00);
                String str2 = fragmentManagerState.A01;
                if (str2 != null) {
                    Fragment fragmentA0K = A0K(str2);
                    this.A05 = fragmentA0K;
                    A05(fragmentA0K, this);
                }
                ArrayList<String> arrayList2 = fragmentManagerState.A05;
                if (arrayList2 != null) {
                    for (int i12 = 0; i12 < arrayList2.size(); i12++) {
                        Bundle bundle = fragmentManagerState.A06.get(i12);
                        bundle.setClassLoader(this.A07.A01.getClassLoader());
                        this.A0W.put(arrayList2.get(i12), bundle);
                    }
                }
                this.A0A = new ArrayDeque<>(fragmentManagerState.A04);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0Vr<*>;LX/0Ci;Landroidx/fragment/app/Fragment;)V */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x001a  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x006a  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x006f  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x007c  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00ec  */
    /* JADX WARN: Removed duplicated region for block: B:61:? A[RETURN, SYNTHETIC] */
    @android.annotation.SuppressLint({"SyntheticAccessor"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0X(@androidx.annotation.NonNull final androidx.fragment.app.Fragment r7, @androidx.annotation.NonNull kotlin.C0Ci r8, @androidx.annotation.Nullable kotlin.AbstractC02860Vr r9) {
        /*
            Method dump skipped, instructions count: 355
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC02780Vg.A0X(androidx.fragment.app.Fragment, X.0Ci, X.0Vr):void");
    }

    public final void A0a(@NonNull String str, @Nullable FileDescriptor fileDescriptor, @NonNull PrintWriter printWriter, @Nullable String[] strArr) {
        int size;
        int size2;
        String strA0Q = AnonymousClass000.A0Q("    ", AnonymousClass000.A0X(str));
        C0D7 c0d7 = this.A0T;
        String strA0Q2 = AnonymousClass000.A0Q("    ", AnonymousClass000.A0X(str));
        HashMap<String, C0D5> map = c0d7.A02;
        if (!map.isEmpty()) {
            printWriter.print(str);
            printWriter.println("Active Fragments:");
            Iterator itA0f = AnonymousClass000.A0f(map);
            while (itA0f.hasNext()) {
                C0D5 c0d5 = (C0D5) itA0f.next();
                printWriter.print(str);
                if (c0d5 != null) {
                    Fragment fragment = c0d5.A02;
                    printWriter.println(fragment);
                    fragment.A0C(strA0Q2, fileDescriptor, printWriter, strArr);
                } else {
                    printWriter.println(OculusUserAgent.nullString);
                }
            }
        }
        ArrayList<Fragment> arrayList = c0d7.A01;
        int size3 = arrayList.size();
        if (size3 > 0) {
            printWriter.print(str);
            printWriter.println("Added Fragments:");
            int i = 0;
            do {
                Fragment fragment2 = arrayList.get(i);
                A0C(printWriter, str, i);
                printWriter.println(fragment2.toString());
                i++;
            } while (i < size3);
        }
        ArrayList<Fragment> arrayList2 = this.A0O;
        int i2 = 0;
        if (arrayList2 != null && (size2 = arrayList2.size()) > 0) {
            printWriter.print(str);
            printWriter.println("Fragments Created Menus:");
            int i3 = 0;
            do {
                Fragment fragment3 = this.A0O.get(i3);
                A0C(printWriter, str, i3);
                printWriter.println(fragment3.toString());
                i3++;
            } while (i3 < size2);
        }
        ArrayList<C02940Vz> arrayList3 = this.A0B;
        if (arrayList3 != null && (size = arrayList3.size()) > 0) {
            printWriter.print(str);
            printWriter.println("Back Stack:");
            int i4 = 0;
            do {
                C02940Vz c02940Vz = this.A0B.get(i4);
                A0C(printWriter, str, i4);
                printWriter.println(c02940Vz.toString());
                c02940Vz.A02(printWriter, strA0Q, true);
                i4++;
            } while (i4 < size);
        }
        printWriter.print(str);
        printWriter.println(AnonymousClass008.A05("Back Stack Index: ", this.A0Z.get()));
        ArrayList<InterfaceC00800Cv> arrayList4 = this.A0U;
        synchronized (arrayList4) {
            int size4 = arrayList4.size();
            if (size4 > 0) {
                printWriter.print(str);
                printWriter.println("Pending Actions:");
                do {
                    Object obj = (InterfaceC00800Cv) arrayList4.get(i2);
                    A0C(printWriter, str, i2);
                    printWriter.println(obj);
                    i2++;
                } while (i2 < size4);
            }
        }
        printWriter.print(str);
        printWriter.println("FragmentManager misc state:");
        printWriter.print(str);
        printWriter.print("  mHost=");
        printWriter.println(this.A07);
        printWriter.print(str);
        printWriter.print("  mContainer=");
        printWriter.println(this.A06);
        if (this.A04 != null) {
            printWriter.print(str);
            printWriter.print("  mParent=");
            printWriter.println(this.A04);
        }
        printWriter.print(str);
        printWriter.print("  mCurState=");
        printWriter.print(this.A00);
        printWriter.print(" mStateSaved=");
        printWriter.print(this.A0J);
        printWriter.print(" mStopped=");
        printWriter.print(this.A0K);
        printWriter.print(" mDestroyed=");
        printWriter.println(this.A0F);
        if (this.A0I) {
            printWriter.print(str);
            printWriter.print("  mNeedMenuInvalidate=");
            printWriter.println(this.A0I);
        }
    }

    public final boolean A0c(@NonNull Menu menu) {
        boolean z = false;
        if (this.A00 >= 1) {
            Iterator itA00 = C0D7.A00(this);
            while (itA00.hasNext()) {
                Fragment fragmentA07 = AnonymousClass000.A07(itA00);
                if (fragmentA07 != null && fragmentA07.A0F() && fragmentA07.A0G(menu)) {
                    z = true;
                }
            }
        }
        return z;
    }

    public final boolean A0d(@NonNull Menu menu, @NonNull MenuInflater menuInflater) {
        int i = 0;
        if (this.A00 < 1) {
            return false;
        }
        ArrayList<Fragment> arrayListA0c = null;
        Iterator itA00 = C0D7.A00(this);
        boolean z = false;
        while (itA00.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(itA00);
            if (fragmentA07 != null && fragmentA07.A0F() && fragmentA07.A0H(menu, menuInflater)) {
                if (arrayListA0c == null) {
                    arrayListA0c = AnonymousClass000.A0c();
                }
                arrayListA0c.add(fragmentA07);
                z = true;
            }
        }
        if (this.A0O != null) {
            while (true) {
                ArrayList<Fragment> arrayList = this.A0O;
                if (i >= arrayList.size()) {
                    break;
                }
                Fragment fragment = arrayList.get(i);
                if (arrayListA0c != null) {
                    arrayListA0c.contains(fragment);
                }
                i++;
            }
        }
        this.A0O = arrayListA0c;
        return z;
    }

    @NonNull
    public final String toString() {
        int iIdentityHashCode;
        StringBuilder sbA0V = AnonymousClass000.A0V(128);
        AnonymousClass000.A10(this, "FragmentManager{", sbA0V);
        sbA0V.append(" in ");
        Fragment fragment = this.A04;
        String str = "}";
        if (fragment != null) {
            sbA0V.append(AnonymousClass000.A0L(fragment));
            sbA0V.append("{");
            iIdentityHashCode = System.identityHashCode(fragment);
        } else {
            AbstractC02860Vr<?> abstractC02860Vr = this.A07;
            if (abstractC02860Vr == null) {
                str = OculusUserAgent.nullString;
                sbA0V.append(str);
                return AnonymousClass000.A0Q("}}", sbA0V);
            }
            sbA0V.append(AnonymousClass000.A0L(abstractC02860Vr));
            sbA0V.append("{");
            iIdentityHashCode = System.identityHashCode(abstractC02860Vr);
        }
        sbA0V.append(Integer.toHexString(iIdentityHashCode));
        sbA0V.append(str);
        return AnonymousClass000.A0Q("}}", sbA0V);
    }

    private void A03(@NonNull Fragment fragment) {
        C0CX c0cx;
        ViewGroup viewGroupA00 = A00(fragment);
        if (viewGroupA00 == null || (c0cx = fragment.A0C) == null || c0cx.A00 + c0cx.A01 + c0cx.A03 + c0cx.A04 <= 0) {
            return;
        }
        if (viewGroupA00.getTag(R.id.visible_removing_fragment_view_tag) == null) {
            viewGroupA00.setTag(R.id.visible_removing_fragment_view_tag, fragment);
        }
        Fragment fragment2 = (Fragment) viewGroupA00.getTag(R.id.visible_removing_fragment_view_tag);
        C0CX c0cx2 = fragment.A0C;
        boolean z = c0cx2 == null ? false : c0cx2.A0A;
        if (fragment2.A0C != null) {
            Fragment.A01(fragment2).A0A = z;
        }
    }

    public static final void A04(@NonNull Fragment fragment) {
        if (A0E()) {
            Log.v("FragmentManager", AnonymousClass000.A0P("show: ", fragment));
        }
        if (fragment.A0W) {
            fragment.A0W = false;
            fragment.A0X = !fragment.A0X;
        }
    }

    public static void A0A(@NonNull AbstractC02780Vg abstractC02780Vg, @NonNull ArrayList arrayList, ArrayList arrayList2) {
        if (arrayList.isEmpty()) {
            return;
        }
        if (arrayList.size() != arrayList2.size()) {
            throw AnonymousClass000.A0H("Internal error with the back stack records");
        }
        int size = arrayList.size();
        int i = 0;
        int i2 = 0;
        while (i < size) {
            if (!((C0DE) arrayList.get(i)).A0E) {
                if (i2 != i) {
                    abstractC02780Vg.A0D(arrayList, arrayList2, i2, i);
                }
                i2 = i + 1;
                if (((Boolean) arrayList2.get(i)).booleanValue()) {
                    while (i2 < size && ((Boolean) arrayList2.get(i2)).booleanValue() && !((C0DE) arrayList.get(i2)).A0E) {
                        i2++;
                    }
                }
                abstractC02780Vg.A0D(arrayList, arrayList2, i, i2);
                i = i2 - 1;
            }
            i++;
        }
        if (i2 != size) {
            abstractC02780Vg.A0D(arrayList, arrayList2, i2, size);
        }
    }

    public static void A0C(PrintWriter printWriter, String str, int i) {
        printWriter.print(str);
        printWriter.print("  #");
        printWriter.print(i);
        printWriter.print(": ");
    }

    private final void A0U(@NonNull Fragment fragment) {
        if (A0E()) {
            Log.v("FragmentManager", AnonymousClass000.A0P("hide: ", fragment));
        }
        if (fragment.A0W) {
            return;
        }
        fragment.A0W = true;
        fragment.A0X = !fragment.A0X;
        A03(fragment);
    }

    private final void A0V(@NonNull Fragment fragment) {
        if (A0E()) {
            StringBuilder sbA0W = AnonymousClass000.A0W(fragment, "remove: ");
            sbA0W.append(" nesting=");
            sbA0W.append(fragment.A01);
            Log.v("FragmentManager", sbA0W.toString());
        }
        boolean z = !AnonymousClass000.A1D(fragment.A01);
        if (!fragment.A0U || z) {
            ArrayList<Fragment> arrayList = this.A0T.A01;
            synchronized (arrayList) {
                arrayList.remove(fragment);
            }
            fragment.A0R = false;
            if (A0G(fragment)) {
                this.A0I = true;
            }
            fragment.A0b = true;
            A03(fragment);
        }
    }

    private final void A0Z(@NonNull Fragment fragment, boolean z) {
        ViewGroup viewGroupA00 = A00(fragment);
        if (viewGroupA00 == null || !(viewGroupA00 instanceof C0Cj)) {
            return;
        }
        ((C0Cj) viewGroupA00).A00 = !z;
    }

    public final Parcelable A0I() {
        ArrayList<String> arrayListA0d;
        int size;
        Iterator<AbstractC00860De> it = A02().iterator();
        while (it.hasNext()) {
            it.next();
        }
        Iterator<AbstractC00860De> it2 = A02().iterator();
        while (it2.hasNext()) {
            it2.next().A01();
        }
        A0b(true);
        this.A0J = true;
        this.A08.A01 = true;
        C0D7 c0d7 = this.A0T;
        HashMap<String, C0D5> map = c0d7.A02;
        ArrayList<FragmentState> arrayListA0d2 = AnonymousClass000.A0d(map.size());
        Iterator itA0f = AnonymousClass000.A0f(map);
        while (itA0f.hasNext()) {
            C0D5 c0d5 = (C0D5) itA0f.next();
            if (c0d5 != null) {
                Fragment fragment = c0d5.A02;
                FragmentState fragmentState = new FragmentState(fragment);
                if (fragment.A04 <= -1 || fragmentState.A00 != null) {
                    fragmentState.A00 = fragment.A07;
                } else {
                    Bundle bundleA05 = AnonymousClass000.A05();
                    fragment.A0A(bundleA05);
                    c0d5.A03.A03(bundleA05, fragment, false);
                    if (bundleA05.isEmpty()) {
                        bundleA05 = null;
                    }
                    if (fragment.A09 != null) {
                        if (bundleA05 == null) {
                            bundleA05 = AnonymousClass000.A05();
                        }
                        bundleA05.putSparseParcelableArray("android:view_state", fragment.A09);
                    }
                    if (fragment.A08 != null) {
                        if (bundleA05 == null) {
                            bundleA05 = AnonymousClass000.A05();
                        }
                        bundleA05.putBundle("android:view_registry_state", fragment.A08);
                    }
                    if (!fragment.A0e) {
                        if (bundleA05 == null) {
                            bundleA05 = AnonymousClass000.A05();
                        }
                        bundleA05.putBoolean("android:user_visible_hint", fragment.A0e);
                    }
                    fragmentState.A00 = bundleA05;
                    if (fragment.A0P != null) {
                        if (bundleA05 == null) {
                            bundleA05 = AnonymousClass000.A05();
                            fragmentState.A00 = bundleA05;
                        }
                        bundleA05.putString("android:target_state", fragment.A0P);
                        int i = fragment.A05;
                        if (i != 0) {
                            fragmentState.A00.putInt("android:target_req_state", i);
                        }
                    }
                }
                arrayListA0d2.add(fragmentState);
                if (A0E()) {
                    StringBuilder sbA0W = AnonymousClass000.A0W(fragment, "Saved state of ");
                    sbA0W.append(": ");
                    Log.v("FragmentManager", AnonymousClass000.A0O(fragmentState.A00, sbA0W));
                }
            }
        }
        BackStackState[] backStackStateArr = null;
        if (arrayListA0d2.isEmpty()) {
            if (A0F(2)) {
                Log.v("FragmentManager", "saveAllState: no fragments!");
            }
            return null;
        }
        ArrayList<Fragment> arrayList = c0d7.A01;
        synchronized (arrayList) {
            if (arrayList.isEmpty()) {
                arrayListA0d = null;
            } else {
                arrayListA0d = AnonymousClass000.A0d(arrayList.size());
                Iterator<Fragment> it3 = arrayList.iterator();
                while (it3.hasNext()) {
                    Fragment fragmentA07 = AnonymousClass000.A07(it3);
                    arrayListA0d.add(fragmentA07.A0Q);
                    if (A0F(2)) {
                        StringBuilder sbA0U = AnonymousClass000.A0U();
                        sbA0U.append("saveAllState: adding fragment (");
                        sbA0U.append(fragmentA07.A0Q);
                        Log.v("FragmentManager", AnonymousClass000.A0N(fragmentA07, "): ", sbA0U));
                    }
                }
            }
        }
        ArrayList<C02940Vz> arrayList2 = this.A0B;
        if (arrayList2 != null && (size = arrayList2.size()) > 0) {
            backStackStateArr = new BackStackState[size];
            int i2 = 0;
            do {
                backStackStateArr[i2] = new BackStackState(this.A0B.get(i2));
                if (A0F(2)) {
                    StringBuilder sbA0Y = AnonymousClass000.A0Y("saveAllState: adding back stack #");
                    sbA0Y.append(i2);
                    sbA0Y.append(": ");
                    Log.v("FragmentManager", AnonymousClass000.A0O(this.A0B.get(i2), sbA0Y));
                }
                i2++;
            } while (i2 < size);
        }
        FragmentManagerState fragmentManagerState = new FragmentManagerState();
        fragmentManagerState.A02 = arrayListA0d2;
        fragmentManagerState.A03 = arrayListA0d;
        fragmentManagerState.A07 = backStackStateArr;
        fragmentManagerState.A00 = this.A0Z.get();
        Fragment fragment2 = this.A05;
        if (fragment2 != null) {
            fragmentManagerState.A01 = fragment2.A0Q;
        }
        ArrayList<String> arrayList3 = fragmentManagerState.A05;
        Map<String, Bundle> map2 = this.A0W;
        arrayList3.addAll(map2.keySet());
        fragmentManagerState.A06.addAll(map2.values());
        fragmentManagerState.A04 = new ArrayList<>(this.A0A);
        return fragmentManagerState;
    }

    public final C0D5 A0M(@NonNull Fragment fragment) {
        if (A0E()) {
            Log.v("FragmentManager", AnonymousClass000.A0P("add: ", fragment));
        }
        C0D5 c0d5A0N = A0N(fragment);
        fragment.A0H = this;
        C0D7 c0d7 = this.A0T;
        c0d7.A05(c0d5A0N);
        if (!fragment.A0U) {
            c0d7.A04(fragment);
            fragment.A0b = false;
            fragment.A0X = false;
            if (A0G(fragment)) {
                this.A0I = true;
            }
        }
        return c0d5A0N;
    }

    public final void A0b(boolean z) {
        A0B(this, z);
        while (true) {
            ArrayList<C02940Vz> arrayList = this.A0D;
            ArrayList<Boolean> arrayList2 = this.A0C;
            ArrayList<InterfaceC00800Cv> arrayList3 = this.A0U;
            synchronized (arrayList3) {
                if (arrayList3.isEmpty()) {
                    break;
                }
                int size = arrayList3.size();
                boolean zA2V = false;
                for (int i = 0; i < size; i++) {
                    zA2V |= arrayList3.get(i).A2V(arrayList, arrayList2);
                }
                arrayList3.clear();
                this.A07.A02.removeCallbacks(this.A09);
                if (!zA2V) {
                    break;
                }
                this.A0G = true;
                try {
                    A0A(this, this.A0D, this.A0C);
                } finally {
                    A06(this);
                }
            }
        }
        A08(this);
        if (this.A0H) {
            this.A0H = false;
            A07(this);
        }
        this.A0T.A02.values().removeAll(Collections.singleton(null));
    }

    /* JADX WARN: Removed duplicated region for block: B:43:0x00fa  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0126  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x012c  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x013a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0D(@androidx.annotation.NonNull java.util.ArrayList<kotlin.C02940Vz> r30, @androidx.annotation.NonNull java.util.ArrayList<java.lang.Boolean> r31, int r32, int r33) {
        /*
            Method dump skipped, instructions count: 1626
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC02780Vg.A0D(java.util.ArrayList, java.util.ArrayList, int, int):void");
    }
}
