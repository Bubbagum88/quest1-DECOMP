package kotlin;

import android.animation.Animator;
import android.animation.AnimatorListenerAdapter;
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
import android.view.animation.Animation;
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
import com.oculus.socialplatform.R;
import com.oculus.vrnotifications.notifattributes.NotifAttributeChecker;
import java.io.FileDescriptor;
import java.io.PrintWriter;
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

/* renamed from: X.0vN, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0vN implements InterfaceC01360Da {
    public C01j A01;
    public C01q<Intent> A02;
    public C01q<IntentSenderRequest> A03;
    public Fragment A04;

    @Nullable
    public Fragment A05;
    public C0DH A06;
    public C0vZ<?> A07;
    public C0vL A08;
    public ArrayList<C0vj> A0B;
    public ArrayList<Boolean> A0C;
    public ArrayList<C0vj> A0D;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public C01q<String[]> A0L;
    public ArrayList<Fragment> A0O;
    public ArrayList<Fragment> A0P;
    public final ArrayList<C0DU> A0U = AnonymousClass001.A0m();
    public final C0Dg A0T = new C0Dg();
    public final C0DK A0Q = new LayoutInflater.Factory2(this) { // from class: X.0DK
        public final C0vN A00;

        /* JADX WARN: Code restructure failed: missing block: B:32:0x009c, code lost:
        
            if (r7 == null) goto L37;
         */
        /* JADX WARN: Code restructure failed: missing block: B:33:0x009e, code lost:
        
            if (r4 == (-1)) goto L39;
         */
        /* JADX WARN: Code restructure failed: missing block: B:34:0x00a0, code lost:
        
            r7 = r10.A00.A0F(r4);
         */
        /* JADX WARN: Code restructure failed: missing block: B:50:0x0094, code lost:
        
            if (r5 != null) goto L35;
         */
        @Override // android.view.LayoutInflater.Factory2
        @androidx.annotation.Nullable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final android.view.View onCreateView(@androidx.annotation.Nullable android.view.View r11, @androidx.annotation.NonNull java.lang.String r12, @androidx.annotation.NonNull android.content.Context r13, @androidx.annotation.NonNull android.util.AttributeSet r14) {
            /*
                Method dump skipped, instructions count: 294
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: kotlin.C0DK.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View");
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
    public final C0vW A0S = new C0vW(this);
    public final AtomicInteger A0Y = new AtomicInteger();
    public final Map<String, Bundle> A0W = Collections.synchronizedMap(AnonymousClass001.A0p());
    public final Map<String, FragmentManager.LifecycleAwareResultListener> A0V = Collections.synchronizedMap(AnonymousClass001.A0p());
    public Map<Fragment, HashSet<C07v>> A0E = Collections.synchronizedMap(AnonymousClass001.A0p());
    public final C0Dt A0Z = new C0Dt() { // from class: X.0vV
    };
    public final C0DM A0R = new C0DM(this);
    public final CopyOnWriteArrayList<C0DY> A0X = new CopyOnWriteArrayList<>();
    public int A00 = -1;
    public C0vU A0M = new C0vU(this);
    public C0EE A0N = new C0EE() { // from class: X.0vT
    };
    public ArrayDeque<FragmentManager$LaunchedFragmentInfo> A0A = new ArrayDeque<>();
    public Runnable A09 = new Runnable() { // from class: X.0DN
        public static final String __redex_internal_original_name = "FragmentManager$5";

        @Override // java.lang.Runnable
        public final void run() {
            C0vN.this.A0W(true);
        }
    };

    public static void A05(C0vN c0vN) {
        c0vN.A0G = false;
        c0vN.A0C.clear();
        c0vN.A0D.clear();
    }

    public static void A08(C0vN c0vN, int i) {
        try {
            c0vN.A0G = true;
            Iterator A0r = AnonymousClass001.A0r(c0vN.A0T.A02);
            while (A0r.hasNext()) {
                C01380De c01380De = (C01380De) A0r.next();
                if (c01380De != null) {
                    c01380De.A00 = i;
                }
            }
            c0vN.A0N(i, false);
            Iterator<C0ED> it = c0vN.A02().iterator();
            while (it.hasNext()) {
                it.next().A01();
            }
            c0vN.A0G = false;
            c0vN.A0W(true);
        } catch (Throwable th) {
            c0vN.A0G = false;
            throw th;
        }
    }

    private final boolean A0a(@Nullable Fragment fragment) {
        if (fragment != null) {
            C0vN c0vN = fragment.A0H;
            if (!fragment.equals(c0vN.A05) || !A0a(c0vN.A04)) {
                return false;
            }
        }
        return true;
    }

    public final void A0L() {
        this.A0F = true;
        A0W(true);
        Iterator<C0ED> it = A02().iterator();
        while (it.hasNext()) {
            it.next().A01();
        }
        A08(this, -1);
        this.A07 = null;
        this.A06 = null;
        this.A04 = null;
        if (this.A01 != null) {
            Iterator<InterfaceC002001d> it2 = this.A0S.A00.iterator();
            while (it2.hasNext()) {
                it2.next().cancel();
            }
            this.A01 = null;
        }
        C01q<Intent> c01q = this.A02;
        if (c01q != null) {
            c01q.A00();
            this.A03.A00();
            this.A0L.A00();
        }
    }

    public final boolean A0X() {
        boolean z;
        int size;
        A0W(false);
        A0A(this, true);
        Fragment fragment = this.A05;
        if (fragment != null && fragment.A05().A0X()) {
            return true;
        }
        ArrayList<C0vj> arrayList = this.A0D;
        ArrayList<Boolean> arrayList2 = this.A0C;
        ArrayList<C0vj> arrayList3 = this.A0B;
        if (arrayList3 == null || (size = arrayList3.size() - 1) < 0) {
            z = false;
        } else {
            arrayList.add(arrayList3.remove(size));
            arrayList2.add(true);
            z = true;
            this.A0G = true;
            try {
                A09(this, arrayList, arrayList2);
            } finally {
                A05(this);
            }
        }
        A07(this);
        if (this.A0H) {
            this.A0H = false;
            A06(this);
        }
        this.A0T.A02.values().removeAll(Collections.singleton(null));
        return z;
    }

    private ViewGroup A00(@NonNull Fragment fragment) {
        ViewGroup viewGroup = fragment.A0B;
        if (viewGroup != null) {
            return viewGroup;
        }
        if (fragment.A02 <= 0 || !this.A06.A02()) {
            return null;
        }
        View A01 = this.A06.A01(fragment.A02);
        if (A01 instanceof ViewGroup) {
            return (ViewGroup) A01;
        }
        return null;
    }

    public static C0vN A01(C0vj c0vj, Fragment fragment, C01430Dm c01430Dm) {
        fragment.A0D(c01430Dm.A01, c01430Dm.A02, c01430Dm.A03, c01430Dm.A04);
        return c0vj.A02;
    }

    public static void A03(@Nullable Fragment fragment, C0vN c0vN) {
        if (fragment == null || !fragment.equals(c0vN.A0G(fragment.A0S))) {
            return;
        }
        boolean A0a = fragment.A0H.A0a(fragment);
        Boolean bool = fragment.A0O;
        if (bool == null || bool.booleanValue() != A0a) {
            fragment.A0O = Boolean.valueOf(A0a);
            C0vN c0vN2 = fragment.A0G;
            A07(c0vN2);
            A03(c0vN2.A05, c0vN2);
        }
    }

    public static void A06(C0vN c0vN) {
        for (C01380De c01380De : c0vN.A0T.A02()) {
            Fragment fragment = c01380De.A02;
            if (fragment.A0V) {
                if (c0vN.A0G) {
                    c0vN.A0H = true;
                } else {
                    fragment.A0V = false;
                    c01380De.A01();
                }
            }
        }
    }

    public static void A07(C0vN c0vN) {
        ArrayList<C0DU> arrayList = c0vN.A0U;
        synchronized (arrayList) {
            if (!arrayList.isEmpty()) {
                c0vN.A0S.A01 = true;
                return;
            }
            C0vW c0vW = c0vN.A0S;
            ArrayList<C0vj> arrayList2 = c0vN.A0B;
            c0vW.A01 = arrayList2 != null && arrayList2.size() > 0 && c0vN.A0a(c0vN.A04);
        }
    }

    public static void A0A(C0vN c0vN, boolean z) {
        String str;
        if (c0vN.A0G) {
            str = "FragmentManager is already executing transactions";
        } else if (c0vN.A07 == null) {
            str = c0vN.A0F ? "FragmentManager has been destroyed" : "FragmentManager has not been attached to a host.";
        } else if (Looper.myLooper() != c0vN.A07.A02.getLooper()) {
            str = "Must be called from main thread of fragment host";
        } else {
            if (z || !(c0vN.A0J || c0vN.A0K)) {
                if (c0vN.A0D == null) {
                    c0vN.A0D = AnonymousClass001.A0m();
                    c0vN.A0C = AnonymousClass001.A0m();
                }
                c0vN.A0G = true;
                c0vN.A0G = false;
                return;
            }
            str = "Can not perform this action after onSaveInstanceState";
        }
        throw AnonymousClass001.A0N(str);
    }

    public static boolean A0D(@NonNull Fragment fragment) {
        if (fragment.A0Y && fragment.A0d) {
            return true;
        }
        C0Dg c0Dg = fragment.A0G.A0T;
        ArrayList A0m = AnonymousClass001.A0m();
        Iterator A0r = AnonymousClass001.A0r(c0Dg.A02);
        while (A0r.hasNext()) {
            C01380De c01380De = (C01380De) A0r.next();
            A0m.add(c01380De != null ? c01380De.A02 : null);
        }
        Iterator it = A0m.iterator();
        while (it.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(it);
            if (A0C != null && A0D(A0C)) {
                return true;
            }
        }
        return false;
    }

    private final void A0N(int i, boolean z) {
        C0vZ<?> c0vZ;
        if (this.A07 == null && i != -1) {
            throw AnonymousClass001.A0N("No activity");
        }
        if (z || i != this.A00) {
            this.A00 = i;
            C0Dg c0Dg = this.A0T;
            Iterator<Fragment> it = c0Dg.A01.iterator();
            while (it.hasNext()) {
                C01380De c01380De = c0Dg.A02.get(AnonymousClass001.A0C(it).A0S);
                if (c01380De != null) {
                    c01380De.A01();
                }
            }
            HashMap<String, C01380De> hashMap = c0Dg.A02;
            Iterator A0r = AnonymousClass001.A0r(hashMap);
            while (A0r.hasNext()) {
                C01380De c01380De2 = (C01380De) A0r.next();
                if (c01380De2 != null) {
                    c01380De2.A01();
                    Fragment fragment = c01380De2.A02;
                    if (fragment.A0f && fragment.A01 <= 0) {
                        if (fragment.A0h) {
                            c0Dg.A00.A01(fragment);
                        }
                        hashMap.put(fragment.A0S, null);
                    }
                }
            }
            A06(this);
            if (this.A0I && (c0vZ = this.A07) != null && this.A00 == 7) {
                ((C0Oh) c0vZ).A00.supportInvalidateOptionsMenu();
                this.A0I = false;
            }
        }
    }

    private final void A0P(@NonNull Fragment fragment) {
        if (fragment.A0W) {
            return;
        }
        fragment.A0W = true;
        if (fragment.A0T) {
            ArrayList<Fragment> arrayList = this.A0T.A01;
            synchronized (arrayList) {
                arrayList.remove(fragment);
            }
            fragment.A0T = false;
            if (A0D(fragment)) {
                this.A0I = true;
            }
            A04(fragment, this);
        }
    }

    private final void A0Q(@NonNull Fragment fragment) {
        boolean z = !AnonymousClass001.A1R(fragment.A01);
        if (!fragment.A0W || z) {
            ArrayList<Fragment> arrayList = this.A0T.A01;
            synchronized (arrayList) {
                arrayList.remove(fragment);
            }
            fragment.A0T = false;
            if (A0D(fragment)) {
                this.A0I = true;
            }
            fragment.A0f = true;
            A04(fragment, this);
        }
    }

    private final void A0R(@Nullable Fragment fragment) {
        if (fragment != null && (!fragment.equals(A0G(fragment.A0S)) || (fragment.A0F != null && fragment.A0H != this))) {
            throw AnonymousClass001.A0M(AnonymousClass001.A0V(this, " is not an active fragment of FragmentManager ", AnonymousClass001.A0h(fragment, "Fragment ")));
        }
        Fragment fragment2 = this.A05;
        this.A05 = fragment;
        A03(fragment2, this);
        A03(this.A05, this);
    }

    private final void A0T(@NonNull Fragment fragment, @NonNull C0EV c0ev) {
        if (!fragment.equals(A0G(fragment.A0S)) || (fragment.A0F != null && fragment.A0H != this)) {
            throw AnonymousClass001.A0M(AnonymousClass001.A0V(this, " is not an active fragment of FragmentManager ", AnonymousClass001.A0h(fragment, "Fragment ")));
        }
        fragment.A0J = c0ev;
    }

    @Nullable
    public final Fragment A0F(@IdRes int i) {
        C0Dg c0Dg = this.A0T;
        ArrayList<Fragment> arrayList = c0Dg.A01;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                Iterator A0r = AnonymousClass001.A0r(c0Dg.A02);
                while (A0r.hasNext()) {
                    C01380De c01380De = (C01380De) A0r.next();
                    if (c01380De != null) {
                        Fragment fragment = c01380De.A02;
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
    public final Fragment A0G(@NonNull String str) {
        C01380De c01380De = this.A0T.A02.get(str);
        if (c01380De != null) {
            return c01380De.A02;
        }
        return null;
    }

    @Nullable
    public final Fragment A0H(@Nullable String str) {
        C0Dg c0Dg = this.A0T;
        if (str == null) {
            return null;
        }
        ArrayList<Fragment> arrayList = c0Dg.A01;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                Iterator A0r = AnonymousClass001.A0r(c0Dg.A02);
                while (A0r.hasNext()) {
                    C01380De c01380De = (C01380De) A0r.next();
                    if (c01380De != null) {
                        Fragment fragment = c01380De.A02;
                        if (str.equals(fragment.A0Q)) {
                            return fragment;
                        }
                    }
                }
                return null;
            }
            Fragment fragment2 = arrayList.get(size);
            if (fragment2 != null && str.equals(fragment2.A0Q)) {
                return fragment2;
            }
        }
    }

    @NonNull
    public final C0vU A0I() {
        Fragment fragment = this.A04;
        return fragment != null ? fragment.A0H.A0I() : this.A0M;
    }

    @NonNull
    public final C01380De A0K(@NonNull Fragment fragment) {
        C0Dg c0Dg = this.A0T;
        C01380De c01380De = c0Dg.A02.get(fragment.A0S);
        if (c01380De != null) {
            return c01380De;
        }
        C01380De c01380De2 = new C01380De(fragment, this.A0R, c0Dg);
        c01380De2.A02(this.A07.A01.getClassLoader());
        c01380De2.A00 = this.A00;
        return c01380De2;
    }

    public final void A0M() {
        if (this.A07 != null) {
            C0Em.A00(this);
            Iterator A00 = C0Dg.A00(this);
            while (A00.hasNext()) {
                Fragment A0C = AnonymousClass001.A0C(A00);
                if (A0C != null) {
                    A0C.A0G.A0M();
                }
            }
        }
    }

    public final void A0O(@Nullable Parcelable parcelable) {
        Fragment fragment;
        if (parcelable != null) {
            FragmentManagerState fragmentManagerState = (FragmentManagerState) parcelable;
            if (fragmentManagerState.A02 != null) {
                C0Dg c0Dg = this.A0T;
                HashMap<String, C01380De> hashMap = c0Dg.A02;
                hashMap.clear();
                Iterator<FragmentState> it = fragmentManagerState.A02.iterator();
                while (it.hasNext()) {
                    FragmentState next = it.next();
                    if (next != null) {
                        Fragment fragment2 = this.A08.A03.get(next.A07);
                        C01380De c01380De = fragment2 != null ? new C01380De(fragment2, this.A0R, next, c0Dg) : new C01380De(this.A0R, A0I(), next, c0Dg, this.A07.A01.getClassLoader());
                        c01380De.A02.A0H = this;
                        c01380De.A02(this.A07.A01.getClassLoader());
                        c0Dg.A05(c01380De);
                        c01380De.A00 = this.A00;
                    }
                }
                Iterator it2 = AnonymousClass002.A07(this.A08.A03.values()).iterator();
                while (it2.hasNext()) {
                    Fragment A0C = AnonymousClass001.A0C(it2);
                    if (hashMap.get(A0C.A0S) == null) {
                        this.A08.A01(A0C);
                        A0C.A0H = this;
                        C01380De c01380De2 = new C01380De(A0C, this.A0R, c0Dg);
                        c01380De2.A00 = 1;
                        c01380De2.A01();
                        A0C.A0f = true;
                        c01380De2.A01();
                    }
                }
                ArrayList<String> arrayList = fragmentManagerState.A03;
                c0Dg.A01.clear();
                if (arrayList != null) {
                    Iterator<String> it3 = arrayList.iterator();
                    while (it3.hasNext()) {
                        String A0d = AnonymousClass001.A0d(it3);
                        C01380De c01380De3 = hashMap.get(A0d);
                        if (c01380De3 == null || (fragment = c01380De3.A02) == null) {
                            throw AnonymousClass001.A0N(C03K.A0C("No instantiated fragment for (", A0d, ")"));
                        }
                        c0Dg.A04(fragment);
                    }
                }
                BackStackState[] backStackStateArr = fragmentManagerState.A07;
                if (backStackStateArr != null) {
                    this.A0B = AnonymousClass001.A0n(backStackStateArr.length);
                    int i = 0;
                    while (true) {
                        BackStackState[] backStackStateArr2 = fragmentManagerState.A07;
                        if (i >= backStackStateArr2.length) {
                            break;
                        }
                        BackStackState backStackState = backStackStateArr2[i];
                        C0vj c0vj = new C0vj(this);
                        int i2 = 0;
                        int i3 = 0;
                        while (true) {
                            int[] iArr = backStackState.A0D;
                            if (i2 >= iArr.length) {
                                break;
                            }
                            C01430Dm c01430Dm = new C01430Dm();
                            int i4 = i2 + 1;
                            c01430Dm.A00 = iArr[i2];
                            String str = backStackState.A07.get(i3);
                            c01430Dm.A05 = str != null ? A0G(str) : null;
                            c01430Dm.A07 = C0EV.values()[backStackState.A0C[i3]];
                            c01430Dm.A06 = C0EV.values()[backStackState.A0B[i3]];
                            int i5 = i4 + 1;
                            int i6 = iArr[i4];
                            c01430Dm.A01 = i6;
                            int i7 = i5 + 1;
                            int i8 = iArr[i5];
                            c01430Dm.A02 = i8;
                            int i9 = i7 + 1;
                            int i10 = iArr[i7];
                            c01430Dm.A03 = i10;
                            i2 = i9 + 1;
                            int i11 = iArr[i9];
                            c01430Dm.A04 = i11;
                            ((AbstractC01440Dn) c0vj).A02 = i6;
                            c0vj.A03 = i8;
                            c0vj.A04 = i10;
                            c0vj.A05 = i11;
                            c0vj.A0A.add(c01430Dm);
                            c01430Dm.A01 = ((AbstractC01440Dn) c0vj).A02;
                            c01430Dm.A02 = c0vj.A03;
                            c01430Dm.A03 = c0vj.A04;
                            c01430Dm.A04 = c0vj.A05;
                            i3++;
                        }
                        c0vj.A06 = backStackState.A03;
                        c0vj.A09 = backStackState.A06;
                        c0vj.A00 = backStackState.A02;
                        c0vj.A0D = true;
                        ((AbstractC01440Dn) c0vj).A01 = backStackState.A01;
                        c0vj.A08 = backStackState.A05;
                        ((AbstractC01440Dn) c0vj).A00 = backStackState.A00;
                        c0vj.A07 = backStackState.A04;
                        c0vj.A0B = backStackState.A08;
                        c0vj.A0C = backStackState.A09;
                        c0vj.A0E = backStackState.A0A;
                        c0vj.A01(1);
                        if (AnonymousClass001.A1O(Log.isLoggable("FragmentManager", 2) ? 1 : 0)) {
                            PrintWriter printWriter = new PrintWriter(new C0E6());
                            c0vj.A02(printWriter, "  ", false);
                            printWriter.close();
                        }
                        this.A0B.add(c0vj);
                        i++;
                    }
                } else {
                    this.A0B = null;
                }
                this.A0Y.set(fragmentManagerState.A00);
                String str2 = fragmentManagerState.A01;
                if (str2 != null) {
                    Fragment A0G = A0G(str2);
                    this.A05 = A0G;
                    A03(A0G, this);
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

    /* JADX WARN: Code restructure failed: missing block: B:25:0x006d, code lost:
    
        if (r5.A0K != false) goto L27;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/0vZ<*>;LX/0DH;Landroidx/fragment/app/Fragment;)V */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0048  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x006a  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x007c  */
    /* JADX WARN: Removed duplicated region for block: B:35:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00ec  */
    /* JADX WARN: Removed duplicated region for block: B:9:0x001a  */
    @android.annotation.SuppressLint({"SyntheticAccessor"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0S(@androidx.annotation.NonNull final androidx.fragment.app.Fragment r6, @androidx.annotation.NonNull kotlin.C0DH r7, @androidx.annotation.Nullable kotlin.C0vZ r8) {
        /*
            Method dump skipped, instructions count: 285
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0vN.A0S(androidx.fragment.app.Fragment, X.0DH, X.0vZ):void");
    }

    public final void A0V(@NonNull String str, @Nullable FileDescriptor fileDescriptor, @NonNull PrintWriter printWriter, @Nullable String[] strArr) {
        int size;
        int size2;
        String A0Z = AnonymousClass001.A0Z("    ", AnonymousClass001.A0i(str));
        C0Dg c0Dg = this.A0T;
        String A0Z2 = AnonymousClass001.A0Z("    ", AnonymousClass001.A0i(str));
        HashMap<String, C01380De> hashMap = c0Dg.A02;
        if (!hashMap.isEmpty()) {
            printWriter.print(str);
            printWriter.println("Active Fragments:");
            Iterator A0r = AnonymousClass001.A0r(hashMap);
            while (A0r.hasNext()) {
                C01380De c01380De = (C01380De) A0r.next();
                printWriter.print(str);
                if (c01380De != null) {
                    Fragment fragment = c01380De.A02;
                    printWriter.println(fragment);
                    fragment.A0K(A0Z2, fileDescriptor, printWriter, strArr);
                } else {
                    printWriter.println("null");
                }
            }
        }
        ArrayList<Fragment> arrayList = c0Dg.A01;
        int size3 = arrayList.size();
        if (size3 > 0) {
            printWriter.print(str);
            printWriter.println("Added Fragments:");
            int i = 0;
            do {
                Fragment fragment2 = arrayList.get(i);
                A0B(printWriter, i, str);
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
                A0B(printWriter, i3, str);
                printWriter.println(fragment3.toString());
                i3++;
            } while (i3 < size2);
        }
        ArrayList<C0vj> arrayList3 = this.A0B;
        if (arrayList3 != null && (size = arrayList3.size()) > 0) {
            printWriter.print(str);
            printWriter.println("Back Stack:");
            int i4 = 0;
            do {
                C0vj c0vj = this.A0B.get(i4);
                A0B(printWriter, i4, str);
                printWriter.println(c0vj.toString());
                c0vj.A02(printWriter, A0Z, true);
                i4++;
            } while (i4 < size);
        }
        printWriter.print(str);
        printWriter.println(C03K.A03("Back Stack Index: ", this.A0Y.get()));
        ArrayList<C0DU> arrayList4 = this.A0U;
        synchronized (arrayList4) {
            int size4 = arrayList4.size();
            if (size4 > 0) {
                printWriter.print(str);
                printWriter.println("Pending Actions:");
                do {
                    Object obj = (C0DU) arrayList4.get(i2);
                    A0B(printWriter, i2, str);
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

    public final boolean A0Y(@NonNull Menu menu) {
        boolean z = false;
        if (this.A00 >= 1) {
            Iterator A00 = C0Dg.A00(this);
            while (A00.hasNext()) {
                Fragment A0C = AnonymousClass001.A0C(A00);
                if (A0C != null && A0C.A0N() && A0C.A0P(menu)) {
                    z = true;
                }
            }
        }
        return z;
    }

    public final boolean A0Z(@NonNull Menu menu, @NonNull MenuInflater menuInflater) {
        int i = 0;
        if (this.A00 < 1) {
            return false;
        }
        ArrayList<Fragment> arrayList = null;
        Iterator A00 = C0Dg.A00(this);
        boolean z = false;
        while (A00.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(A00);
            if (A0C != null && A0C.A0N() && A0C.A0Q(menu, menuInflater)) {
                if (arrayList == null) {
                    arrayList = AnonymousClass001.A0m();
                }
                arrayList.add(A0C);
                z = true;
            }
        }
        if (this.A0O != null) {
            while (true) {
                ArrayList<Fragment> arrayList2 = this.A0O;
                if (i >= arrayList2.size()) {
                    break;
                }
                Fragment fragment = arrayList2.get(i);
                if (arrayList != null) {
                    arrayList.contains(fragment);
                }
                i++;
            }
        }
        this.A0O = arrayList;
        return z;
    }

    @NonNull
    public final String toString() {
        int identityHashCode;
        StringBuilder A06 = AnonymousClass002.A06(128);
        AnonymousClass001.A1D(this, "FragmentManager{", A06);
        A06.append(" in ");
        Fragment fragment = this.A04;
        String str = "}";
        if (fragment != null) {
            A06.append(AnonymousClass001.A0T(fragment));
            A06.append("{");
            identityHashCode = System.identityHashCode(fragment);
        } else {
            C0vZ<?> c0vZ = this.A07;
            if (c0vZ == null) {
                str = "null";
                A06.append(str);
                return AnonymousClass001.A0Z("}}", A06);
            }
            A06.append(AnonymousClass001.A0T(c0vZ));
            A06.append("{");
            identityHashCode = System.identityHashCode(c0vZ);
        }
        A06.append(Integer.toHexString(identityHashCode));
        A06.append(str);
        return AnonymousClass001.A0Z("}}", A06);
    }

    private Set<C0ED> A02() {
        HashSet A0q = AnonymousClass001.A0q();
        Iterator<C01380De> it = this.A0T.A02().iterator();
        while (it.hasNext()) {
            ViewGroup viewGroup = it.next().A02.A0B;
            if (viewGroup != null) {
                Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
                if (!(tag instanceof C0ED)) {
                    tag = new C06400vf(viewGroup);
                    viewGroup.setTag(R.id.special_effects_controller_view_tag, tag);
                }
                A0q.add(tag);
            }
        }
        return A0q;
    }

    public static void A04(@NonNull Fragment fragment, C0vN c0vN) {
        C0D6 c0d6;
        ViewGroup A00 = c0vN.A00(fragment);
        if (A00 == null || (c0d6 = fragment.A0C) == null || c0d6.A00 + c0d6.A01 + c0d6.A03 + c0d6.A04 <= 0) {
            return;
        }
        if (A00.getTag(R.id.visible_removing_fragment_view_tag) == null) {
            A00.setTag(R.id.visible_removing_fragment_view_tag, fragment);
        }
        Fragment fragment2 = (Fragment) A00.getTag(R.id.visible_removing_fragment_view_tag);
        C0D6 c0d62 = fragment.A0C;
        boolean z = c0d62 == null ? false : c0d62.A0A;
        if (fragment2.A0C != null) {
            Fragment.A02(fragment2).A0A = z;
        }
    }

    public static void A09(@NonNull C0vN c0vN, @NonNull ArrayList arrayList, ArrayList arrayList2) {
        if (arrayList.isEmpty()) {
            return;
        }
        if (arrayList.size() != arrayList2.size()) {
            throw AnonymousClass001.A0N("Internal error with the back stack records");
        }
        int size = arrayList.size();
        int i = 0;
        int i2 = 0;
        while (i < size) {
            if (!((AbstractC01440Dn) arrayList.get(i)).A0E) {
                if (i2 != i) {
                    c0vN.A0C(arrayList, arrayList2, i2, i);
                }
                i2 = i + 1;
                if (AnonymousClass001.A1Y(arrayList2.get(i))) {
                    while (i2 < size && AnonymousClass001.A1Y(arrayList2.get(i2)) && !((AbstractC01440Dn) arrayList.get(i2)).A0E) {
                        i2++;
                    }
                }
                c0vN.A0C(arrayList, arrayList2, i, i2);
                i = i2 - 1;
            }
            i++;
        }
        if (i2 != size) {
            c0vN.A0C(arrayList, arrayList2, i2, size);
        }
    }

    public static void A0B(PrintWriter printWriter, int i, String str) {
        printWriter.print(str);
        printWriter.print("  #");
        printWriter.print(i);
        printWriter.print(": ");
    }

    private final void A0U(@NonNull Fragment fragment, boolean z) {
        ViewGroup A00 = A00(fragment);
        if (A00 == null || !(A00 instanceof C0DI)) {
            return;
        }
        ((C0DI) A00).A00 = !z;
    }

    public final Parcelable A0E() {
        ArrayList<String> A0n;
        int size;
        Iterator<C0ED> it = A02().iterator();
        while (it.hasNext()) {
            it.next();
        }
        Iterator<C0ED> it2 = A02().iterator();
        while (it2.hasNext()) {
            it2.next().A01();
        }
        A0W(true);
        this.A0J = true;
        this.A08.A01 = true;
        C0Dg c0Dg = this.A0T;
        HashMap<String, C01380De> hashMap = c0Dg.A02;
        ArrayList<FragmentState> A0n2 = AnonymousClass001.A0n(hashMap.size());
        Iterator A0r = AnonymousClass001.A0r(hashMap);
        while (A0r.hasNext()) {
            C01380De c01380De = (C01380De) A0r.next();
            if (c01380De != null) {
                Fragment fragment = c01380De.A02;
                FragmentState fragmentState = new FragmentState(fragment);
                if (fragment.A04 <= -1 || fragmentState.A00 != null) {
                    fragmentState.A00 = fragment.A07;
                } else {
                    Bundle A00 = AnonymousClass002.A00();
                    fragment.A0I(A00);
                    c01380De.A03.A03(A00, fragment, false);
                    if (A00.isEmpty()) {
                        A00 = null;
                    }
                    if (fragment.A09 != null) {
                        if (A00 == null) {
                            A00 = AnonymousClass002.A00();
                        }
                        A00.putSparseParcelableArray("android:view_state", fragment.A09);
                    }
                    if (fragment.A08 != null) {
                        if (A00 == null) {
                            A00 = AnonymousClass002.A00();
                        }
                        A00.putBundle("android:view_registry_state", fragment.A08);
                    }
                    if (!fragment.A0j) {
                        if (A00 == null) {
                            A00 = AnonymousClass002.A00();
                        }
                        A00.putBoolean("android:user_visible_hint", fragment.A0j);
                    }
                    fragmentState.A00 = A00;
                    if (fragment.A0R != null) {
                        if (A00 == null) {
                            A00 = AnonymousClass002.A00();
                            fragmentState.A00 = A00;
                        }
                        A00.putString("android:target_state", fragment.A0R);
                        int i = fragment.A05;
                        if (i != 0) {
                            fragmentState.A00.putInt("android:target_req_state", i);
                        }
                    }
                }
                A0n2.add(fragmentState);
            }
        }
        BackStackState[] backStackStateArr = null;
        if (A0n2.isEmpty()) {
            return null;
        }
        ArrayList<Fragment> arrayList = c0Dg.A01;
        synchronized (arrayList) {
            if (arrayList.isEmpty()) {
                A0n = null;
            } else {
                A0n = AnonymousClass001.A0n(arrayList.size());
                Iterator<Fragment> it3 = arrayList.iterator();
                while (it3.hasNext()) {
                    A0n.add(AnonymousClass001.A0C(it3).A0S);
                }
            }
        }
        ArrayList<C0vj> arrayList2 = this.A0B;
        if (arrayList2 != null && (size = arrayList2.size()) > 0) {
            backStackStateArr = new BackStackState[size];
            int i2 = 0;
            do {
                backStackStateArr[i2] = new BackStackState(arrayList2.get(i2));
                if (AnonymousClass001.A1O(Log.isLoggable("FragmentManager", 2) ? 1 : 0)) {
                    arrayList2.get(i2);
                }
                i2++;
            } while (i2 < size);
        }
        FragmentManagerState fragmentManagerState = new FragmentManagerState();
        fragmentManagerState.A02 = A0n2;
        fragmentManagerState.A03 = A0n;
        fragmentManagerState.A07 = backStackStateArr;
        fragmentManagerState.A00 = this.A0Y.get();
        Fragment fragment2 = this.A05;
        if (fragment2 != null) {
            fragmentManagerState.A01 = fragment2.A0S;
        }
        ArrayList<String> arrayList3 = fragmentManagerState.A05;
        Map<String, Bundle> map = this.A0W;
        arrayList3.addAll(map.keySet());
        fragmentManagerState.A06.addAll(map.values());
        fragmentManagerState.A04 = AnonymousClass002.A07(this.A0A);
        return fragmentManagerState;
    }

    public final C01380De A0J(@NonNull Fragment fragment) {
        C01380De A0K = A0K(fragment);
        fragment.A0H = this;
        C0Dg c0Dg = this.A0T;
        c0Dg.A05(A0K);
        if (!fragment.A0W) {
            c0Dg.A04(fragment);
            fragment.A0f = false;
            fragment.A0a = false;
            if (A0D(fragment)) {
                this.A0I = true;
            }
        }
        return A0K;
    }

    public final void A0W(boolean z) {
        A0A(this, z);
        while (true) {
            ArrayList<C0vj> arrayList = this.A0D;
            ArrayList<Boolean> arrayList2 = this.A0C;
            ArrayList<C0DU> arrayList3 = this.A0U;
            synchronized (arrayList3) {
                if (arrayList3.isEmpty()) {
                    break;
                }
                int size = arrayList3.size();
                boolean z2 = false;
                for (int i = 0; i < size; i++) {
                    C0vj c0vj = (C0vj) arrayList3.get(i);
                    arrayList.add(c0vj);
                    arrayList2.add(false);
                    if (c0vj.A0D) {
                        C0vN c0vN = c0vj.A02;
                        ArrayList<C0vj> arrayList4 = c0vN.A0B;
                        if (arrayList4 == null) {
                            arrayList4 = AnonymousClass001.A0m();
                            c0vN.A0B = arrayList4;
                        }
                        arrayList4.add(c0vj);
                    }
                    z2 |= true;
                }
                arrayList3.clear();
                this.A07.A02.removeCallbacks(this.A09);
                if (!z2) {
                    break;
                }
                this.A0G = true;
                try {
                    A09(this, this.A0D, this.A0C);
                } finally {
                    A05(this);
                }
            }
        }
        A07(this);
        if (this.A0H) {
            this.A0H = false;
            A06(this);
        }
        this.A0T.A02.values().removeAll(Collections.singleton(null));
    }

    private void A0C(@NonNull ArrayList<C0vj> arrayList, @NonNull ArrayList<Boolean> arrayList2, int i, int i2) {
        C0DE A03;
        ViewGroup viewGroup;
        int i3;
        Fragment fragment;
        int i4 = i;
        boolean z = arrayList.get(i4).A0E;
        ArrayList<Fragment> arrayList3 = this.A0P;
        if (arrayList3 == null) {
            arrayList3 = AnonymousClass001.A0m();
            this.A0P = arrayList3;
        } else {
            arrayList3.clear();
        }
        C0Dg c0Dg = this.A0T;
        arrayList3.addAll(c0Dg.A03());
        Fragment fragment2 = this.A05;
        boolean z2 = false;
        for (int i5 = i4; i5 < i2; i5++) {
            C0vj c0vj = arrayList.get(i5);
            boolean A1Y = AnonymousClass001.A1Y(arrayList2.get(i5));
            ArrayList<Fragment> arrayList4 = this.A0P;
            if (!A1Y) {
                int i6 = 0;
                while (true) {
                    ArrayList<C01430Dm> arrayList5 = c0vj.A0A;
                    if (i6 < arrayList5.size()) {
                        C01430Dm c01430Dm = arrayList5.get(i6);
                        int i7 = c01430Dm.A00;
                        if (i7 != 1) {
                            if (i7 == 2) {
                                fragment = c01430Dm.A05;
                                int i8 = fragment.A02;
                                boolean z3 = false;
                                for (int size = arrayList4.size() - 1; size >= 0; size--) {
                                    Fragment fragment3 = arrayList4.get(size);
                                    if (fragment3.A02 == i8) {
                                        if (fragment3 == fragment) {
                                            z3 = true;
                                        } else {
                                            if (fragment3 == fragment2) {
                                                arrayList5.add(i6, new C01430Dm(fragment3, 9));
                                                i6++;
                                                fragment2 = null;
                                            }
                                            C01430Dm c01430Dm2 = new C01430Dm(fragment3, 3);
                                            c01430Dm2.A01 = c01430Dm.A01;
                                            c01430Dm2.A03 = c01430Dm.A03;
                                            c01430Dm2.A02 = c01430Dm.A02;
                                            c01430Dm2.A04 = c01430Dm.A04;
                                            arrayList5.add(i6, c01430Dm2);
                                            arrayList4.remove(fragment3);
                                            i6++;
                                        }
                                    }
                                }
                                if (z3) {
                                    arrayList5.remove(i6);
                                    i6--;
                                } else {
                                    c01430Dm.A00 = 1;
                                    arrayList4.add(fragment);
                                }
                            } else if (i7 == 3 || i7 == 6) {
                                arrayList4.remove(c01430Dm.A05);
                                Fragment fragment4 = c01430Dm.A05;
                                if (fragment4 == fragment2) {
                                    arrayList5.add(i6, new C01430Dm(fragment4, 9));
                                    i6++;
                                    fragment2 = null;
                                }
                            } else if (i7 != 7) {
                                if (i7 == 8) {
                                    arrayList5.add(i6, new C01430Dm(fragment2, 9));
                                    i6++;
                                    fragment2 = c01430Dm.A05;
                                }
                            }
                            i6++;
                        }
                        fragment = c01430Dm.A05;
                        arrayList4.add(fragment);
                        i6++;
                    }
                }
            } else {
                ArrayList<C01430Dm> arrayList6 = c0vj.A0A;
                for (int size2 = arrayList6.size() - 1; size2 >= 0; size2--) {
                    C01430Dm c01430Dm3 = arrayList6.get(size2);
                    int i9 = c01430Dm3.A00;
                    if (i9 != 1) {
                        if (i9 != 3) {
                            switch (i9) {
                                case 8:
                                    fragment2 = null;
                                    break;
                                case 9:
                                    fragment2 = c01430Dm3.A05;
                                    break;
                                case 10:
                                    c01430Dm3.A06 = c01430Dm3.A07;
                                    break;
                            }
                        }
                        arrayList4.add(c01430Dm3.A05);
                    }
                    arrayList4.remove(c01430Dm3.A05);
                }
            }
            if (!z2) {
                z2 = false;
                if (!c0vj.A0D) {
                }
            }
            z2 = true;
        }
        this.A0P.clear();
        if (!z && this.A00 >= 1) {
            for (int i10 = i4; i10 < i2; i10++) {
                Iterator<C01430Dm> it = arrayList.get(i10).A0A.iterator();
                while (it.hasNext()) {
                    Fragment fragment5 = it.next().A05;
                    if (fragment5 != null && fragment5.A0H != null) {
                        c0Dg.A05(A0K(fragment5));
                    }
                }
            }
        }
        for (int i11 = i4; i11 < i2; i11++) {
            C0vj c0vj2 = arrayList.get(i11);
            if (AnonymousClass001.A1Y(arrayList2.get(i11))) {
                c0vj2.A01(-1);
                ArrayList<C01430Dm> arrayList7 = c0vj2.A0A;
                for (int size3 = arrayList7.size() - 1; size3 >= 0; size3--) {
                    C01430Dm c01430Dm4 = arrayList7.get(size3);
                    Fragment fragment6 = c01430Dm4.A05;
                    if (fragment6 != null) {
                        if (fragment6.A0C != null) {
                            Fragment.A02(fragment6).A0A = true;
                        }
                        int i12 = c0vj2.A06;
                        int i13 = 8194;
                        if (i12 != 4097) {
                            if (i12 != 4099) {
                                i13 = NotifAttributeChecker.SAFE_VOLUME_WARNING;
                                if (i12 != 8194) {
                                    i13 = 0;
                                }
                            } else {
                                i13 = NotifAttributeChecker.BATTERY_LOW;
                            }
                        }
                        if (fragment6.A0C != null || i13 != 0) {
                            Fragment.A02(fragment6);
                            fragment6.A0C.A02 = i13;
                        }
                        ArrayList<String> arrayList8 = c0vj2.A0C;
                        ArrayList<String> arrayList9 = c0vj2.A0B;
                        Fragment.A02(fragment6);
                        C0D6 c0d6 = fragment6.A0C;
                        c0d6.A08 = arrayList8;
                        c0d6.A09 = arrayList9;
                    }
                    i3 = c01430Dm4.A00;
                    switch (i3) {
                        case 1:
                            C0vN A01 = A01(c0vj2, fragment6, c01430Dm4);
                            A01.A0U(fragment6, true);
                            A01.A0Q(fragment6);
                            break;
                        case 2:
                        default:
                            throw AnonymousClass001.A0M(C03K.A03("Unknown cmd: ", i3));
                        case 3:
                            A01(c0vj2, fragment6, c01430Dm4).A0J(fragment6);
                            break;
                        case 4:
                            fragment6.A0D(c01430Dm4.A01, c01430Dm4.A02, c01430Dm4.A03, c01430Dm4.A04);
                            if (fragment6.A0Z) {
                                fragment6.A0Z = false;
                                fragment6.A0a = !fragment6.A0a;
                                break;
                            } else {
                                break;
                            }
                        case 5:
                            C0vN A012 = A01(c0vj2, fragment6, c01430Dm4);
                            A012.A0U(fragment6, true);
                            if (fragment6.A0Z) {
                                break;
                            } else {
                                fragment6.A0Z = true;
                                fragment6.A0a = !fragment6.A0a;
                                A04(fragment6, A012);
                                break;
                            }
                        case 6:
                            C0vN A013 = A01(c0vj2, fragment6, c01430Dm4);
                            if (fragment6.A0W) {
                                fragment6.A0W = false;
                                if (fragment6.A0T) {
                                    break;
                                } else {
                                    A013.A0T.A04(fragment6);
                                    if (A0D(fragment6)) {
                                        A013.A0I = true;
                                        break;
                                    } else {
                                        break;
                                    }
                                }
                            } else {
                                break;
                            }
                        case 7:
                            C0vN A014 = A01(c0vj2, fragment6, c01430Dm4);
                            A014.A0U(fragment6, true);
                            A014.A0P(fragment6);
                            break;
                        case 8:
                            c0vj2.A02.A0R(null);
                            break;
                        case 9:
                            c0vj2.A02.A0R(fragment6);
                            break;
                        case 10:
                            c0vj2.A02.A0T(fragment6, c01430Dm4.A07);
                            break;
                    }
                }
            } else {
                c0vj2.A01(1);
                ArrayList<C01430Dm> arrayList10 = c0vj2.A0A;
                int size4 = arrayList10.size();
                for (int i14 = 0; i14 < size4; i14++) {
                    C01430Dm c01430Dm5 = arrayList10.get(i14);
                    Fragment fragment7 = c01430Dm5.A05;
                    if (fragment7 != null) {
                        if (fragment7.A0C != null) {
                            Fragment.A02(fragment7).A0A = false;
                        }
                        int i15 = c0vj2.A06;
                        if (fragment7.A0C != null || i15 != 0) {
                            Fragment.A02(fragment7);
                            fragment7.A0C.A02 = i15;
                        }
                        ArrayList<String> arrayList11 = c0vj2.A0B;
                        ArrayList<String> arrayList12 = c0vj2.A0C;
                        Fragment.A02(fragment7);
                        C0D6 c0d62 = fragment7.A0C;
                        c0d62.A08 = arrayList11;
                        c0d62.A09 = arrayList12;
                    }
                    i3 = c01430Dm5.A00;
                    switch (i3) {
                        case 1:
                            C0vN A015 = A01(c0vj2, fragment7, c01430Dm5);
                            A015.A0U(fragment7, false);
                            A015.A0J(fragment7);
                            break;
                        case 2:
                        default:
                            throw AnonymousClass001.A0M(C03K.A03("Unknown cmd: ", i3));
                        case 3:
                            A01(c0vj2, fragment7, c01430Dm5).A0Q(fragment7);
                            break;
                        case 4:
                            C0vN A016 = A01(c0vj2, fragment7, c01430Dm5);
                            if (fragment7.A0Z) {
                                break;
                            } else {
                                fragment7.A0Z = true;
                                fragment7.A0a = !fragment7.A0a;
                                A04(fragment7, A016);
                                break;
                            }
                        case 5:
                            A01(c0vj2, fragment7, c01430Dm5).A0U(fragment7, false);
                            if (fragment7.A0Z) {
                                fragment7.A0Z = false;
                                fragment7.A0a = !fragment7.A0a;
                                break;
                            } else {
                                break;
                            }
                        case 6:
                            A01(c0vj2, fragment7, c01430Dm5).A0P(fragment7);
                            break;
                        case 7:
                            C0vN A017 = A01(c0vj2, fragment7, c01430Dm5);
                            A017.A0U(fragment7, false);
                            if (fragment7.A0W) {
                                fragment7.A0W = false;
                                if (fragment7.A0T) {
                                    break;
                                } else {
                                    A017.A0T.A04(fragment7);
                                    if (A0D(fragment7)) {
                                        A017.A0I = true;
                                        break;
                                    } else {
                                        break;
                                    }
                                }
                            } else {
                                break;
                            }
                        case 8:
                            c0vj2.A02.A0R(fragment7);
                            break;
                        case 9:
                            c0vj2.A02.A0R(null);
                            break;
                        case 10:
                            c0vj2.A02.A0T(fragment7, c01430Dm5.A06);
                            break;
                    }
                }
            }
        }
        boolean A1Y2 = AnonymousClass001.A1Y(arrayList2.get(i2 - 1));
        for (int i16 = i4; i16 < i2; i16++) {
            C0vj c0vj3 = arrayList.get(i16);
            ArrayList<C01430Dm> arrayList13 = c0vj3.A0A;
            if (A1Y2) {
                for (int size5 = arrayList13.size() - 1; size5 >= 0; size5--) {
                    Fragment fragment8 = c0vj3.A0A.get(size5).A05;
                    if (fragment8 != null) {
                        A0K(fragment8).A01();
                    }
                }
            } else {
                Iterator<C01430Dm> it2 = arrayList13.iterator();
                while (it2.hasNext()) {
                    Fragment fragment9 = it2.next().A05;
                    if (fragment9 != null) {
                        A0K(fragment9).A01();
                    }
                }
            }
        }
        A0N(this.A00, true);
        HashSet<C0ED> A0q = AnonymousClass001.A0q();
        for (int i17 = i4; i17 < i2; i17++) {
            Iterator<C01430Dm> it3 = arrayList.get(i17).A0A.iterator();
            while (it3.hasNext()) {
                Fragment fragment10 = it3.next().A05;
                if (fragment10 != null && (viewGroup = fragment10.A0B) != null) {
                    Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
                    if (!(tag instanceof C0ED)) {
                        tag = new C06400vf(viewGroup);
                        viewGroup.setTag(R.id.special_effects_controller_view_tag, tag);
                    }
                    A0q.add(tag);
                }
            }
        }
        for (C0ED c0ed : A0q) {
            c0ed.A00 = A1Y2;
            ArrayList<C0EC> arrayList14 = c0ed.A02;
            synchronized (arrayList14) {
                C0ED.A00(c0ed);
                int size6 = arrayList14.size();
                while (true) {
                    size6--;
                    if (size6 >= 0) {
                        arrayList14.get(size6);
                        C0EB.from((View) null);
                        C0EB c0eb = C0EB.VISIBLE;
                    }
                }
            }
            if (!c0ed.A01.isAttachedToWindow()) {
                c0ed.A01();
                c0ed.A00 = false;
            } else {
                synchronized (arrayList14) {
                    if (!arrayList14.isEmpty()) {
                        ArrayList<C0EC> arrayList15 = c0ed.A03;
                        ArrayList A07 = AnonymousClass002.A07(arrayList15);
                        arrayList15.clear();
                        Iterator it4 = A07.iterator();
                        while (it4.hasNext()) {
                            C0EC c0ec = (C0EC) it4.next();
                            c0ec.A00();
                            if (!c0ec.A02) {
                                arrayList15.add(c0ec);
                            }
                        }
                        C0ED.A00(c0ed);
                        ArrayList A072 = AnonymousClass002.A07(arrayList14);
                        arrayList14.clear();
                        arrayList15.addAll(A072);
                        Iterator it5 = A072.iterator();
                        if (it5.hasNext()) {
                            it5.next();
                            throw AnonymousClass001.A0O("onStart");
                        }
                        final C06400vf c06400vf = (C06400vf) c0ed;
                        Iterator it6 = A072.iterator();
                        if (it6.hasNext()) {
                            it6.next();
                            C0EB.from((View) null);
                            throw new NullPointerException("ordinal");
                        }
                        ArrayList<C0vh> A0m = AnonymousClass001.A0m();
                        ArrayList<C06410vg> A0m2 = AnonymousClass001.A0m();
                        ArrayList A073 = AnonymousClass002.A07(A072);
                        Iterator it7 = A072.iterator();
                        if (it7.hasNext()) {
                            it7.next();
                            new C07v();
                            throw AnonymousClass001.A0O("onStart");
                        }
                        HashMap A0p = AnonymousClass001.A0p();
                        C0vK c0vK = null;
                        for (C06410vg c06410vg : A0m2) {
                            if (!c06410vg.A02()) {
                                Object obj = c06410vg.A01;
                                C0vK A00 = C06410vg.A00(obj);
                                Object obj2 = c06410vg.A00;
                                C0vK A002 = C06410vg.A00(obj2);
                                if (A00 == null) {
                                    A00 = A002;
                                } else if (A002 != null && A00 != A002) {
                                    StringBuilder A0j = AnonymousClass001.A0j("Mixing framework transitions and AndroidX transitions is not allowed. Fragment ");
                                    A0j.append(((C0D1) c06410vg).A01.A03);
                                    A0j.append(" returned Transition ");
                                    A0j.append(obj);
                                    throw AnonymousClass001.A0M(AnonymousClass001.A0V(obj2, " which uses a different Transition  type than its shared element transition ", A0j));
                                }
                                if (c0vK == null) {
                                    c0vK = A00;
                                } else if (A00 != null && c0vK != A00) {
                                    StringBuilder A0j2 = AnonymousClass001.A0j("Mixing framework transitions and AndroidX transitions is not allowed. Fragment ");
                                    A0j2.append(((C0D1) c06410vg).A01.A03);
                                    A0j2.append(" returned Transition ");
                                    A0j2.append(obj);
                                    throw AnonymousClass001.A0M(AnonymousClass001.A0Z(" which uses a different Transition  type than other Fragments.", A0j2));
                                }
                            }
                        }
                        for (C0D1 c0d1 : A0m2) {
                            A0p.put(null, false);
                            c0d1.A01();
                        }
                        boolean containsValue = A0p.containsValue(true);
                        final ViewGroup viewGroup2 = c06400vf.A01;
                        viewGroup2.getContext();
                        ArrayList A0m3 = AnonymousClass001.A0m();
                        for (final C0vh c0vh : A0m) {
                            if (!c0vh.A02() && (A03 = c0vh.A03()) != null) {
                                Animator animator = A03.A00;
                                if (animator == null) {
                                    A0m3.add(c0vh);
                                } else {
                                    final C0EC c0ec2 = c0vh.A01;
                                    if (!Boolean.TRUE.equals(A0p.get(c0ec2))) {
                                        final boolean z4 = false;
                                        if (c0ec2.A00 == C0EB.GONE) {
                                            z4 = true;
                                            A073.remove(c0ec2);
                                        }
                                        viewGroup2.startViewTransition(null);
                                        animator.addListener(new AnimatorListenerAdapter() { // from class: X.0Cu
                                            @Override // android.animation.AnimatorListenerAdapter, android.animation.Animator.AnimatorListener
                                            public final void onAnimationEnd(Animator animator2) {
                                                viewGroup2.endViewTransition(null);
                                                if (z4) {
                                                    throw new NullPointerException("applyState");
                                                }
                                                c0vh.A01();
                                            }
                                        });
                                        animator.setTarget(null);
                                        animator.start();
                                        C07v c07v = c0vh.A00;
                                        C06420vi c06420vi = new C06420vi(animator, c06400vf);
                                        synchronized (c07v) {
                                            while (c07v.A01) {
                                                try {
                                                    try {
                                                        c07v.wait();
                                                    } catch (InterruptedException unused) {
                                                    }
                                                } catch (Throwable th) {
                                                    throw th;
                                                }
                                            }
                                            if (c07v.A00 != c06420vi) {
                                                c07v.A00 = c06420vi;
                                                if (c07v.A02) {
                                                    c06420vi.A01.end();
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            c0vh.A01();
                        }
                        Iterator it8 = A0m3.iterator();
                        while (it8.hasNext()) {
                            C0vh c0vh2 = (C0vh) it8.next();
                            C0EC c0ec3 = null;
                            if (containsValue) {
                                c0vh2.A01();
                            } else {
                                Animation animation = c0vh2.A03().A01;
                                if (c0ec3.A00 != C0EB.REMOVED) {
                                    throw AnonymousClass001.A0O("startAnimation");
                                }
                                viewGroup2.startViewTransition(null);
                                new C0DF(viewGroup2, animation).setAnimationListener(new AnimationAnimationListenerC01340Cw(viewGroup2, c0vh2, c06400vf));
                                throw AnonymousClass001.A0O("startAnimation");
                            }
                        }
                        Iterator it9 = A073.iterator();
                        if (it9.hasNext()) {
                            it9.next();
                            throw new NullPointerException("applyState");
                        }
                        A073.clear();
                        c0ed.A00 = false;
                    }
                }
            }
        }
        while (i4 < i2) {
            C0vj c0vj4 = arrayList.get(i4);
            if (AnonymousClass001.A1Y(arrayList2.get(i4)) && c0vj4.A00 >= 0) {
                c0vj4.A00 = -1;
            }
            i4++;
        }
    }
}
