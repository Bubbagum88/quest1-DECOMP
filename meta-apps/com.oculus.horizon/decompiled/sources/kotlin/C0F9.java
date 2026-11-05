package kotlin;

import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Handler;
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
import com.facebook.FacebookSdk;
import com.oculus.horizon.R;
import com.oculus.ocms.net_nodi.OculusUserAgent;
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

/* renamed from: X.0F9, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0F9 implements C0DJ {
    public C01Z A01;
    public C01g<String[]> A02;
    public C01g<Intent> A03;
    public C01g<IntentSenderRequest> A04;
    public Fragment A05;

    @Nullable
    public Fragment A06;
    public AbstractC01560Cz A07;
    public AbstractC04930gD<?> A08;
    public C01670Du A09;
    public ArrayList<C08050ph> A0C;
    public ArrayList<Boolean> A0D;
    public ArrayList<C08050ph> A0E;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public boolean A0L;
    public ArrayList<Fragment> A0O;
    public ArrayList<Fragment> A0P;
    public final ArrayList<C0DD> A0U = AnonymousClass000.A0j();
    public final C0DQ A0T = new C0DQ();
    public final C0D3 A0Q = new LayoutInflater.Factory2(this) { // from class: X.0D3
        public final C0F9 A00;

        /* JADX WARN: Removed duplicated region for block: B:38:0x00a0 A[PHI: r3 r6
          0x00a0: PHI (r3v8 int) = (r3v2 int), (r3v9 int) binds: [B:35:0x0096, B:37:0x009e] A[DONT_GENERATE, DONT_INLINE]
          0x00a0: PHI (r6v7 androidx.fragment.app.Fragment) = (r6v1 androidx.fragment.app.Fragment), (r6v9 androidx.fragment.app.Fragment) binds: [B:35:0x0096, B:37:0x009e] A[DONT_GENERATE, DONT_INLINE]] */
        /* JADX WARN: Removed duplicated region for block: B:42:0x00ac  */
        /* JADX WARN: Removed duplicated region for block: B:48:0x00ed  */
        /* JADX WARN: Removed duplicated region for block: B:55:0x010c  */
        /* JADX WARN: Removed duplicated region for block: B:59:0x014e  */
        @Override // android.view.LayoutInflater.Factory2
        @androidx.annotation.Nullable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final android.view.View onCreateView(@androidx.annotation.Nullable android.view.View r11, @androidx.annotation.NonNull java.lang.String r12, @androidx.annotation.NonNull android.content.Context r13, @androidx.annotation.NonNull android.util.AttributeSet r14) throws java.lang.ClassNotFoundException {
            /*
                Method dump skipped, instructions count: 346
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: kotlin.C0D3.onCreateView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View");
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
    public final C02810Xa A0S = new C02810Xa(this);
    public final AtomicInteger A0Y = new AtomicInteger();
    public final Map<String, Bundle> A0W = Collections.synchronizedMap(AnonymousClass000.A0l());
    public final Map<String, FragmentManager.LifecycleAwareResultListener> A0V = Collections.synchronizedMap(AnonymousClass000.A0l());
    public Map<Fragment, HashSet<C07X>> A0F = Collections.synchronizedMap(AnonymousClass000.A0l());
    public final InterfaceC01570De A0Z = new InterfaceC01570De() { // from class: X.0Rl
    };
    public final C0D5 A0R = new C0D5(this);
    public final CopyOnWriteArrayList<C0DH> A0X = new CopyOnWriteArrayList<>();
    public int A00 = -1;
    public C0QW A0M = new C0QW(this);
    public InterfaceC01710Dy A0N = new InterfaceC01710Dy() { // from class: X.0Pv
    };
    public ArrayDeque<FragmentManager$LaunchedFragmentInfo> A0B = new ArrayDeque<>();
    public Runnable A0A = new Runnable() { // from class: X.0D6
        public static final String __redex_internal_original_name = "FragmentManager$5";

        @Override // java.lang.Runnable
        public final void run() {
            this.A00.A0Y(true);
        }
    };

    private void A03() {
        this.A0H = false;
        this.A0D.clear();
        this.A0E.clear();
    }

    public static void A08(C0F9 c0f9, int i) {
        try {
            c0f9.A0H = true;
            Iterator itA0m = AnonymousClass000.A0m(c0f9.A0T.A02);
            while (itA0m.hasNext()) {
                C0DO c0do = (C0DO) itA0m.next();
                if (c0do != null) {
                    c0do.A00 = i;
                }
            }
            c0f9.A0N(i, false);
            Iterator<AbstractC01700Dx> it = c0f9.A02().iterator();
            while (it.hasNext()) {
                it.next().A07();
            }
            c0f9.A0H = false;
            c0f9.A0Y(true);
        } catch (Throwable th) {
            c0f9.A0H = false;
            throw th;
        }
    }

    public final void A0L() {
        this.A0G = true;
        A0Y(true);
        Iterator<AbstractC01700Dx> it = A02().iterator();
        while (it.hasNext()) {
            it.next().A07();
        }
        A08(this, -1);
        this.A08 = null;
        this.A07 = null;
        this.A05 = null;
        if (this.A01 != null) {
            Iterator<C01T> it2 = this.A0S.A00.iterator();
            while (it2.hasNext()) {
                it2.next().cancel();
            }
            this.A01 = null;
        }
        C01g<Intent> c01g = this.A03;
        if (c01g != null) {
            c01g.A00();
            this.A04.A00();
            this.A02.A00();
        }
    }

    public final boolean A0Z() {
        boolean z;
        int size;
        A0Y(false);
        A0C(true);
        Fragment fragment = this.A06;
        if (fragment != null && fragment.getChildFragmentManager().A0Z()) {
            return true;
        }
        ArrayList<C08050ph> arrayList = this.A0E;
        ArrayList<Boolean> arrayList2 = this.A0D;
        ArrayList<C08050ph> arrayList3 = this.A0C;
        if (arrayList3 == null || (size = arrayList3.size() - 1) < 0) {
            z = false;
        } else {
            arrayList.add(arrayList3.remove(size));
            arrayList2.add(true);
            z = true;
            this.A0H = true;
            try {
                A0A(arrayList, arrayList2);
            } finally {
                A03();
            }
        }
        A07(this);
        if (this.A0I) {
            this.A0I = false;
            A04();
        }
        this.A0T.A02.values().removeAll(Collections.singleton(null));
        return z;
    }

    public final boolean A0c(@Nullable Fragment fragment) {
        if (fragment != null) {
            C0F9 c0f9 = fragment.mFragmentManager;
            if (!fragment.equals(c0f9.A06) || !A0c(c0f9.A05)) {
                return false;
            }
        }
        return true;
    }

    private ViewGroup A00(@NonNull Fragment fragment) {
        ViewGroup viewGroup = fragment.mContainer;
        if (viewGroup != null) {
            return viewGroup;
        }
        if (fragment.mContainerId <= 0 || !this.A07.A02()) {
            return null;
        }
        View viewA01 = this.A07.A01(fragment.mContainerId);
        if (viewA01 instanceof ViewGroup) {
            return (ViewGroup) viewA01;
        }
        return null;
    }

    public static C0F9 A01(C08050ph c08050ph, Fragment fragment, C0DW c0dw) {
        fragment.setAnimations(c0dw.A01, c0dw.A02, c0dw.A03, c0dw.A04);
        return c08050ph.A02;
    }

    private void A04() {
        for (C0DO c0do : this.A0T.A02()) {
            Fragment fragment = c0do.A02;
            if (fragment.mDeferStart) {
                if (this.A0H) {
                    this.A0I = true;
                } else {
                    fragment.mDeferStart = false;
                    c0do.A02();
                }
            }
        }
    }

    public static void A05(@Nullable Fragment fragment, C0F9 c0f9) {
        if (fragment == null || !fragment.equals(c0f9.A0G(fragment.mWho))) {
            return;
        }
        fragment.performPrimaryNavigationFragmentChanged();
    }

    public static void A07(C0F9 c0f9) {
        ArrayList<C0DD> arrayList = c0f9.A0U;
        synchronized (arrayList) {
            if (!arrayList.isEmpty()) {
                c0f9.A0S.A01 = true;
                return;
            }
            C02810Xa c02810Xa = c0f9.A0S;
            ArrayList<C08050ph> arrayList2 = c0f9.A0C;
            c02810Xa.A01 = arrayList2 != null && arrayList2.size() > 0 && c0f9.A0c(c0f9.A05);
        }
    }

    private void A0C(boolean z) {
        String str;
        if (this.A0H) {
            str = "FragmentManager is already executing transactions";
        } else if (this.A08 == null) {
            str = this.A0G ? "FragmentManager has been destroyed" : "FragmentManager has not been attached to a host.";
        } else if (Looper.myLooper() != this.A08.A02.getLooper()) {
            str = "Must be called from main thread of fragment host";
        } else {
            if (z || !(this.A0K || this.A0L)) {
                if (this.A0E == null) {
                    this.A0E = AnonymousClass000.A0j();
                    this.A0D = AnonymousClass000.A0j();
                }
                this.A0H = true;
                this.A0H = false;
                return;
            }
            str = "Can not perform this action after onSaveInstanceState";
        }
        throw AnonymousClass000.A0J(str);
    }

    public static boolean A0D(@NonNull Fragment fragment) {
        if (fragment.mHasMenu && fragment.mMenuVisible) {
            return true;
        }
        C0DQ c0dq = fragment.mChildFragmentManager.A0T;
        ArrayList arrayListA0j = AnonymousClass000.A0j();
        Iterator itA0m = AnonymousClass000.A0m(c0dq.A02);
        while (itA0m.hasNext()) {
            C0DO c0do = (C0DO) itA0m.next();
            arrayListA0j.add(c0do != null ? c0do.A02 : null);
        }
        Iterator it = arrayListA0j.iterator();
        while (it.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(it);
            if (fragmentA09 != null && A0D(fragmentA09)) {
                return true;
            }
        }
        return false;
    }

    private final void A0N(int i, boolean z) {
        AbstractC04930gD<?> abstractC04930gD;
        if (this.A08 == null && i != -1) {
            throw AnonymousClass000.A0J("No activity");
        }
        if (z || i != this.A00) {
            this.A00 = i;
            C0DQ c0dq = this.A0T;
            Iterator<Fragment> it = c0dq.A01.iterator();
            while (it.hasNext()) {
                C0DO c0do = c0dq.A02.get(AnonymousClass000.A09(it).mWho);
                if (c0do != null) {
                    c0do.A02();
                }
            }
            Iterator itA0m = AnonymousClass000.A0m(c0dq.A02);
            while (itA0m.hasNext()) {
                C0DO c0do2 = (C0DO) itA0m.next();
                if (c0do2 != null) {
                    c0do2.A02();
                    Fragment fragment = c0do2.A02;
                    if (fragment.mRemoving && !AnonymousClass000.A1P(fragment.mBackStackNesting)) {
                        c0dq.A06(c0do2);
                    }
                }
            }
            A04();
            if (this.A0J && (abstractC04930gD = this.A08) != null && this.A00 == 7) {
                ((C09Y) abstractC04930gD).A00.invalidateOptionsMenu();
                this.A0J = false;
            }
        }
    }

    private final void A0P(@NonNull Fragment fragment) {
        if (fragment.mDetached) {
            return;
        }
        fragment.mDetached = true;
        if (fragment.mAdded) {
            ArrayList<Fragment> arrayList = this.A0T.A01;
            synchronized (arrayList) {
                arrayList.remove(fragment);
            }
            fragment.mAdded = false;
            if (A0D(fragment)) {
                this.A0J = true;
            }
            A06(fragment, this);
        }
    }

    private final void A0Q(@NonNull Fragment fragment) {
        boolean z = !AnonymousClass000.A1P(fragment.mBackStackNesting);
        if (!fragment.mDetached || z) {
            ArrayList<Fragment> arrayList = this.A0T.A01;
            synchronized (arrayList) {
                arrayList.remove(fragment);
            }
            fragment.mAdded = false;
            if (A0D(fragment)) {
                this.A0J = true;
            }
            fragment.mRemoving = true;
            A06(fragment, this);
        }
    }

    private final void A0R(@Nullable Fragment fragment) {
        if (fragment != null && (!fragment.equals(A0G(fragment.mWho)) || (fragment.mHost != null && fragment.mFragmentManager != this))) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0R(this, " is not an active fragment of FragmentManager ", AnonymousClass000.A0d(fragment, "Fragment ")));
        }
        Fragment fragment2 = this.A06;
        this.A06 = fragment;
        A05(fragment2, this);
        A05(this.A06, this);
    }

    private final void A0T(@NonNull Fragment fragment, @NonNull C0EE c0ee) {
        if (!fragment.equals(A0G(fragment.mWho)) || (fragment.mHost != null && fragment.mFragmentManager != this)) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0R(this, " is not an active fragment of FragmentManager ", AnonymousClass000.A0d(fragment, "Fragment ")));
        }
        fragment.mMaxState = c0ee;
    }

    @Nullable
    public final Fragment A0F(@IdRes int i) {
        C0DQ c0dq = this.A0T;
        ArrayList<Fragment> arrayList = c0dq.A01;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                Iterator itA0m = AnonymousClass000.A0m(c0dq.A02);
                while (itA0m.hasNext()) {
                    C0DO c0do = (C0DO) itA0m.next();
                    if (c0do != null) {
                        Fragment fragment = c0do.A02;
                        if (fragment.mFragmentId == i) {
                            return fragment;
                        }
                    }
                }
                return null;
            }
            Fragment fragment2 = arrayList.get(size);
            if (fragment2 != null && fragment2.mFragmentId == i) {
                return fragment2;
            }
        }
    }

    @Nullable
    public final Fragment A0G(@NonNull String str) {
        C0DO c0do = this.A0T.A02.get(str);
        if (c0do != null) {
            return c0do.A02;
        }
        return null;
    }

    @Nullable
    public final Fragment A0H(@Nullable String str) {
        C0DQ c0dq = this.A0T;
        if (str == null) {
            return null;
        }
        ArrayList<Fragment> arrayList = c0dq.A01;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                Iterator itA0m = AnonymousClass000.A0m(c0dq.A02);
                while (itA0m.hasNext()) {
                    C0DO c0do = (C0DO) itA0m.next();
                    if (c0do != null) {
                        Fragment fragment = c0do.A02;
                        if (str.equals(fragment.mTag)) {
                            return fragment;
                        }
                    }
                }
                return null;
            }
            Fragment fragment2 = arrayList.get(size);
            if (fragment2 != null && str.equals(fragment2.mTag)) {
                return fragment2;
            }
        }
    }

    @NonNull
    public final C0QW A0I() {
        Fragment fragment = this.A05;
        return fragment != null ? fragment.mFragmentManager.A0I() : this.A0M;
    }

    @NonNull
    public final C0DO A0K(@NonNull Fragment fragment) {
        C0DQ c0dq = this.A0T;
        C0DO c0do = c0dq.A02.get(fragment.mWho);
        if (c0do != null) {
            return c0do;
        }
        C0DO c0do2 = new C0DO(fragment, this.A0R, c0dq);
        c0do2.A04(this.A08.A01.getClassLoader());
        c0do2.A00 = this.A00;
        return c0do2;
    }

    public final void A0M() {
        if (this.A08 != null) {
            C01670Du.A00(this);
            Iterator itA00 = C0DQ.A00(this);
            while (itA00.hasNext()) {
                Fragment fragmentA09 = AnonymousClass000.A09(itA00);
                if (fragmentA09 != null) {
                    fragmentA09.noteStateNotSaved();
                }
            }
        }
    }

    public final void A0O(@Nullable Parcelable parcelable) {
        Fragment fragment;
        if (parcelable != null) {
            FragmentManagerState fragmentManagerState = (FragmentManagerState) parcelable;
            if (fragmentManagerState.A02 != null) {
                C0DQ c0dq = this.A0T;
                HashMap<String, C0DO> map = c0dq.A02;
                map.clear();
                Iterator<FragmentState> it = fragmentManagerState.A02.iterator();
                while (it.hasNext()) {
                    FragmentState next = it.next();
                    if (next != null) {
                        Fragment fragment2 = this.A09.A03.get(next.A07);
                        C0DO c0do = fragment2 != null ? new C0DO(fragment2, this.A0R, next, c0dq) : new C0DO(this.A0R, A0I(), next, c0dq, this.A08.A01.getClassLoader());
                        c0do.A02.mFragmentManager = this;
                        c0do.A04(this.A08.A01.getClassLoader());
                        c0dq.A05(c0do);
                        c0do.A00 = this.A00;
                    }
                }
                Iterator it2 = new ArrayList(this.A09.A03.values()).iterator();
                while (it2.hasNext()) {
                    Fragment fragmentA09 = AnonymousClass000.A09(it2);
                    if (map.get(fragmentA09.mWho) == null) {
                        C01670Du c01670Du = this.A09;
                        if (!c01670Du.A01) {
                            c01670Du.A03.remove(fragmentA09.mWho);
                        }
                        fragmentA09.mFragmentManager = this;
                        C0DO c0do2 = new C0DO(fragmentA09, this.A0R, c0dq);
                        c0do2.A00 = 1;
                        c0do2.A02();
                        fragmentA09.mRemoving = true;
                        c0do2.A02();
                    }
                }
                ArrayList<String> arrayList = fragmentManagerState.A03;
                c0dq.A01.clear();
                if (arrayList != null) {
                    Iterator<String> it3 = arrayList.iterator();
                    while (it3.hasNext()) {
                        String strA0Z = AnonymousClass000.A0Z(it3);
                        C0DO c0do3 = map.get(strA0Z);
                        if (c0do3 == null || (fragment = c0do3.A02) == null) {
                            throw AnonymousClass000.A0J(C003303x.A09("No instantiated fragment for (", strA0Z, ")"));
                        }
                        c0dq.A04(fragment);
                    }
                }
                BackStackState[] backStackStateArr = fragmentManagerState.A07;
                if (backStackStateArr != null) {
                    this.A0C = AnonymousClass000.A0k(backStackStateArr.length);
                    int i = 0;
                    while (true) {
                        BackStackState[] backStackStateArr2 = fragmentManagerState.A07;
                        if (i >= backStackStateArr2.length) {
                            break;
                        }
                        BackStackState backStackState = backStackStateArr2[i];
                        C08050ph c08050ph = new C08050ph(this);
                        int i2 = 0;
                        int i3 = 0;
                        while (true) {
                            int[] iArr = backStackState.A0D;
                            if (i2 >= iArr.length) {
                                break;
                            }
                            C0DW c0dw = new C0DW();
                            int i4 = i2 + 1;
                            c0dw.A00 = iArr[i2];
                            String str = backStackState.A07.get(i3);
                            c0dw.A05 = str != null ? A0G(str) : null;
                            c0dw.A07 = C0EE.values()[backStackState.A0C[i3]];
                            c0dw.A06 = C0EE.values()[backStackState.A0B[i3]];
                            int i5 = i4 + 1;
                            int i6 = iArr[i4];
                            c0dw.A01 = i6;
                            int i7 = i5 + 1;
                            int i8 = iArr[i5];
                            c0dw.A02 = i8;
                            int i9 = i7 + 1;
                            int i10 = iArr[i7];
                            c0dw.A03 = i10;
                            i2 = i9 + 1;
                            int i11 = iArr[i9];
                            c0dw.A04 = i11;
                            ((C0DX) c08050ph).A02 = i6;
                            c08050ph.A03 = i8;
                            c08050ph.A04 = i10;
                            c08050ph.A05 = i11;
                            c08050ph.A01(c0dw);
                            i3++;
                        }
                        c08050ph.A06 = backStackState.A03;
                        c08050ph.A09 = backStackState.A06;
                        c08050ph.A01 = backStackState.A02;
                        c08050ph.A0D = true;
                        ((C0DX) c08050ph).A01 = backStackState.A01;
                        c08050ph.A08 = backStackState.A05;
                        ((C0DX) c08050ph).A00 = backStackState.A00;
                        c08050ph.A07 = backStackState.A04;
                        c08050ph.A0B = backStackState.A08;
                        c08050ph.A0C = backStackState.A09;
                        c08050ph.A0E = backStackState.A0A;
                        c08050ph.A04(1);
                        if (AnonymousClass000.A1M(Log.isLoggable("FragmentManager", 2) ? 1 : 0)) {
                            PrintWriter printWriter = new PrintWriter(new C01630Dq());
                            c08050ph.A05(printWriter, "  ", false);
                            printWriter.close();
                        }
                        this.A0C.add(c08050ph);
                        i++;
                    }
                } else {
                    this.A0C = null;
                }
                this.A0Y.set(fragmentManagerState.A00);
                String str2 = fragmentManagerState.A01;
                if (str2 != null) {
                    Fragment fragmentA0G = A0G(str2);
                    this.A06 = fragmentA0G;
                    A05(fragmentA0G, this);
                }
                ArrayList<String> arrayList2 = fragmentManagerState.A05;
                if (arrayList2 != null) {
                    for (int i12 = 0; i12 < arrayList2.size(); i12++) {
                        Bundle bundle = fragmentManagerState.A06.get(i12);
                        bundle.setClassLoader(this.A08.A01.getClassLoader());
                        this.A0W.put(arrayList2.get(i12), bundle);
                    }
                }
                this.A0B = new ArrayDeque<>(fragmentManagerState.A04);
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0gD<*>;LX/0Cz;Landroidx/fragment/app/Fragment;)V */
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
    public final void A0S(@androidx.annotation.NonNull final androidx.fragment.app.Fragment r7, @androidx.annotation.NonNull kotlin.AbstractC01560Cz r8, @androidx.annotation.Nullable kotlin.AbstractC04930gD r9) {
        /*
            Method dump skipped, instructions count: 355
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0F9.A0S(androidx.fragment.app.Fragment, X.0Cz, X.0gD):void");
    }

    public final void A0V(@NonNull C0DD c0dd, boolean z) {
        String str;
        if (!z) {
            if (this.A08 == null) {
                str = this.A0G ? "FragmentManager has been destroyed" : "FragmentManager has not been attached to a host.";
            } else if (this.A0K || this.A0L) {
                str = "Can not perform this action after onSaveInstanceState";
            }
            throw AnonymousClass000.A0J(str);
        }
        ArrayList<C0DD> arrayList = this.A0U;
        synchronized (arrayList) {
            AbstractC04930gD<?> abstractC04930gD = this.A08;
            if (abstractC04930gD != null) {
                arrayList.add(c0dd);
                try {
                    if (arrayList.size() == 1) {
                        Handler handler = abstractC04930gD.A02;
                        Runnable runnable = this.A0A;
                        handler.removeCallbacks(runnable);
                        this.A08.A02.post(runnable);
                        A07(this);
                    }
                } catch (Throwable th) {
                }
            } else if (!z) {
                throw AnonymousClass000.A0J("Activity has been destroyed");
            }
        }
    }

    public final void A0W(@NonNull C0DD c0dd, boolean z) {
        if (z && (this.A08 == null || this.A0G)) {
            return;
        }
        A0C(z);
        ArrayList<C08050ph> arrayList = this.A0E;
        ArrayList<Boolean> arrayList2 = this.A0D;
        if (c0dd.A2U(arrayList, arrayList2)) {
            this.A0H = true;
            try {
                A0A(arrayList, arrayList2);
            } finally {
                A03();
            }
        }
        A07(this);
        if (this.A0I) {
            this.A0I = false;
            A04();
        }
        this.A0T.A02.values().removeAll(Collections.singleton(null));
    }

    public final void A0X(@NonNull String str, @Nullable FileDescriptor fileDescriptor, @NonNull PrintWriter printWriter, @Nullable String[] strArr) {
        int size;
        int size2;
        String strA0U = AnonymousClass000.A0U("    ", AnonymousClass000.A0e(str));
        C0DQ c0dq = this.A0T;
        String strA0U2 = AnonymousClass000.A0U("    ", AnonymousClass000.A0e(str));
        HashMap<String, C0DO> map = c0dq.A02;
        if (!map.isEmpty()) {
            printWriter.print(str);
            printWriter.println("Active Fragments:");
            Iterator itA0m = AnonymousClass000.A0m(map);
            while (itA0m.hasNext()) {
                C0DO c0do = (C0DO) itA0m.next();
                printWriter.print(str);
                if (c0do != null) {
                    Fragment fragment = c0do.A02;
                    printWriter.println(fragment);
                    fragment.dump(strA0U2, fileDescriptor, printWriter, strArr);
                } else {
                    printWriter.println(OculusUserAgent.nullString);
                }
            }
        }
        ArrayList<Fragment> arrayList = c0dq.A01;
        int size3 = arrayList.size();
        if (size3 > 0) {
            printWriter.print(str);
            printWriter.println("Added Fragments:");
            int i = 0;
            do {
                Fragment fragment2 = arrayList.get(i);
                A09(printWriter, str, i);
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
                A09(printWriter, str, i3);
                printWriter.println(fragment3.toString());
                i3++;
            } while (i3 < size2);
        }
        ArrayList<C08050ph> arrayList3 = this.A0C;
        if (arrayList3 != null && (size = arrayList3.size()) > 0) {
            printWriter.print(str);
            printWriter.println("Back Stack:");
            int i4 = 0;
            do {
                C08050ph c08050ph = this.A0C.get(i4);
                A09(printWriter, str, i4);
                printWriter.println(c08050ph.toString());
                c08050ph.A05(printWriter, strA0U, true);
                i4++;
            } while (i4 < size);
        }
        printWriter.print(str);
        printWriter.println(C003303x.A00(this.A0Y.get(), "Back Stack Index: "));
        ArrayList<C0DD> arrayList4 = this.A0U;
        synchronized (arrayList4) {
            int size4 = arrayList4.size();
            if (size4 > 0) {
                printWriter.print(str);
                printWriter.println("Pending Actions:");
                do {
                    Object obj = (C0DD) arrayList4.get(i2);
                    A09(printWriter, str, i2);
                    printWriter.println(obj);
                    i2++;
                } while (i2 < size4);
            }
        }
        printWriter.print(str);
        printWriter.println("FragmentManager misc state:");
        printWriter.print(str);
        printWriter.print("  mHost=");
        printWriter.println(this.A08);
        printWriter.print(str);
        printWriter.print("  mContainer=");
        printWriter.println(this.A07);
        if (this.A05 != null) {
            printWriter.print(str);
            printWriter.print("  mParent=");
            printWriter.println(this.A05);
        }
        printWriter.print(str);
        printWriter.print("  mCurState=");
        printWriter.print(this.A00);
        printWriter.print(" mStateSaved=");
        printWriter.print(this.A0K);
        printWriter.print(" mStopped=");
        printWriter.print(this.A0L);
        printWriter.print(" mDestroyed=");
        printWriter.println(this.A0G);
        if (this.A0J) {
            printWriter.print(str);
            printWriter.print("  mNeedMenuInvalidate=");
            printWriter.println(this.A0J);
        }
    }

    public final boolean A0a(@NonNull Menu menu) {
        boolean z = false;
        if (this.A00 >= 1) {
            Iterator itA00 = C0DQ.A00(this);
            while (itA00.hasNext()) {
                Fragment fragmentA09 = AnonymousClass000.A09(itA00);
                if (fragmentA09 != null && fragmentA09.isMenuVisible() && fragmentA09.performPrepareOptionsMenu(menu)) {
                    z = true;
                }
            }
        }
        return z;
    }

    public final boolean A0b(@NonNull Menu menu, @NonNull MenuInflater menuInflater) {
        int i = 0;
        if (this.A00 < 1) {
            return false;
        }
        ArrayList<Fragment> arrayListA0j = null;
        Iterator itA00 = C0DQ.A00(this);
        boolean z = false;
        while (itA00.hasNext()) {
            Fragment fragmentA09 = AnonymousClass000.A09(itA00);
            if (fragmentA09 != null && fragmentA09.isMenuVisible() && fragmentA09.performCreateOptionsMenu(menu, menuInflater)) {
                if (arrayListA0j == null) {
                    arrayListA0j = AnonymousClass000.A0j();
                }
                arrayListA0j.add(fragmentA09);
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
                if (arrayListA0j != null) {
                    arrayListA0j.contains(fragment);
                }
                i++;
            }
        }
        this.A0O = arrayListA0j;
        return z;
    }

    @NonNull
    public final String toString() {
        int iIdentityHashCode;
        StringBuilder sbA0c = AnonymousClass000.A0c(FacebookSdk.DEFAULT_MAXIMUM_POOL_SIZE);
        AnonymousClass000.A15(this, "FragmentManager{", sbA0c);
        sbA0c.append(" in ");
        Fragment fragment = this.A05;
        String str = "}";
        if (fragment != null) {
            sbA0c.append(AnonymousClass000.A0P(fragment));
            sbA0c.append("{");
            iIdentityHashCode = System.identityHashCode(fragment);
        } else {
            AbstractC04930gD<?> abstractC04930gD = this.A08;
            if (abstractC04930gD == null) {
                str = OculusUserAgent.nullString;
                sbA0c.append(str);
                return AnonymousClass000.A0U("}}", sbA0c);
            }
            sbA0c.append(AnonymousClass000.A0P(abstractC04930gD));
            sbA0c.append("{");
            iIdentityHashCode = System.identityHashCode(abstractC04930gD);
        }
        sbA0c.append(Integer.toHexString(iIdentityHashCode));
        sbA0c.append(str);
        return AnonymousClass000.A0U("}}", sbA0c);
    }

    private Set<AbstractC01700Dx> A02() {
        HashSet hashSetA03 = AnonymousClass001.A03();
        Iterator<C0DO> it = this.A0T.A02().iterator();
        while (it.hasNext()) {
            ViewGroup viewGroup = it.next().A02.mContainer;
            if (viewGroup != null) {
                Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
                if (!(tag instanceof AbstractC01700Dx)) {
                    tag = new C03610cU(viewGroup);
                    viewGroup.setTag(R.id.special_effects_controller_view_tag, tag);
                }
                hashSetA03.add(tag);
            }
        }
        return hashSetA03;
    }

    public static void A06(@NonNull Fragment fragment, C0F9 c0f9) {
        ViewGroup viewGroupA00 = c0f9.A00(fragment);
        if (viewGroupA00 == null || fragment.getEnterAnim() + fragment.getExitAnim() + fragment.getPopEnterAnim() + fragment.getPopExitAnim() <= 0) {
            return;
        }
        if (viewGroupA00.getTag(R.id.visible_removing_fragment_view_tag) == null) {
            viewGroupA00.setTag(R.id.visible_removing_fragment_view_tag, fragment);
        }
        ((Fragment) viewGroupA00.getTag(R.id.visible_removing_fragment_view_tag)).setPopDirection(fragment.getPopDirection());
    }

    public static void A09(PrintWriter printWriter, String str, int i) {
        printWriter.print(str);
        printWriter.print("  #");
        printWriter.print(i);
        printWriter.print(": ");
    }

    private void A0A(@NonNull ArrayList<C08050ph> arrayList, @NonNull ArrayList<Boolean> arrayList2) {
        if (arrayList.isEmpty()) {
            return;
        }
        if (arrayList.size() != arrayList2.size()) {
            throw AnonymousClass000.A0J("Internal error with the back stack records");
        }
        int size = arrayList.size();
        int i = 0;
        int i2 = 0;
        while (i < size) {
            if (!arrayList.get(i).A0E) {
                if (i2 != i) {
                    A0B(arrayList, arrayList2, i2, i);
                }
                i2 = i + 1;
                if (AnonymousClass000.A1X(arrayList2.get(i))) {
                    while (i2 < size && AnonymousClass000.A1X(arrayList2.get(i2)) && !arrayList.get(i2).A0E) {
                        i2++;
                    }
                }
                A0B(arrayList, arrayList2, i, i2);
                i = i2 - 1;
            }
            i++;
        }
        if (i2 != size) {
            A0B(arrayList, arrayList2, i2, size);
        }
    }

    private final void A0U(@NonNull Fragment fragment, boolean z) {
        ViewGroup viewGroupA00 = A00(fragment);
        if (viewGroupA00 == null || !(viewGroupA00 instanceof C0D0)) {
            return;
        }
        ((C0D0) viewGroupA00).A00 = !z;
    }

    public final Parcelable A0E() {
        ArrayList<String> arrayListA0k;
        int size;
        for (AbstractC01700Dx abstractC01700Dx : A02()) {
            if (abstractC01700Dx.A00) {
                abstractC01700Dx.A00 = false;
                abstractC01700Dx.A06();
            }
        }
        Iterator<AbstractC01700Dx> it = A02().iterator();
        while (it.hasNext()) {
            it.next().A07();
        }
        A0Y(true);
        this.A0K = true;
        this.A09.A01 = true;
        C0DQ c0dq = this.A0T;
        HashMap<String, C0DO> map = c0dq.A02;
        ArrayList<FragmentState> arrayListA0k2 = AnonymousClass000.A0k(map.size());
        Iterator itA0m = AnonymousClass000.A0m(map);
        while (itA0m.hasNext()) {
            C0DO c0do = (C0DO) itA0m.next();
            if (c0do != null) {
                Fragment fragment = c0do.A02;
                FragmentState fragmentState = new FragmentState(fragment);
                if (fragment.mState <= -1 || fragmentState.A00 != null) {
                    fragmentState.A00 = fragment.mSavedFragmentState;
                } else {
                    Bundle bundleA06 = AnonymousClass000.A06();
                    fragment.performSaveInstanceState(bundleA06);
                    c0do.A03.A04(bundleA06, fragment, false);
                    if (bundleA06.isEmpty()) {
                        bundleA06 = null;
                    }
                    if (fragment.mView != null) {
                        c0do.A03();
                    }
                    if (fragment.mSavedViewState != null) {
                        if (bundleA06 == null) {
                            bundleA06 = AnonymousClass000.A06();
                        }
                        bundleA06.putSparseParcelableArray("android:view_state", fragment.mSavedViewState);
                    }
                    if (fragment.mSavedViewRegistryState != null) {
                        if (bundleA06 == null) {
                            bundleA06 = AnonymousClass000.A06();
                        }
                        bundleA06.putBundle("android:view_registry_state", fragment.mSavedViewRegistryState);
                    }
                    if (!fragment.mUserVisibleHint) {
                        if (bundleA06 == null) {
                            bundleA06 = AnonymousClass000.A06();
                        }
                        bundleA06.putBoolean("android:user_visible_hint", fragment.mUserVisibleHint);
                    }
                    fragmentState.A00 = bundleA06;
                    if (fragment.mTargetWho != null) {
                        if (bundleA06 == null) {
                            bundleA06 = AnonymousClass000.A06();
                            fragmentState.A00 = bundleA06;
                        }
                        bundleA06.putString("android:target_state", fragment.mTargetWho);
                        int i = fragment.mTargetRequestCode;
                        if (i != 0) {
                            fragmentState.A00.putInt("android:target_req_state", i);
                        }
                    }
                }
                arrayListA0k2.add(fragmentState);
            }
        }
        BackStackState[] backStackStateArr = null;
        if (arrayListA0k2.isEmpty()) {
            return null;
        }
        ArrayList<Fragment> arrayList = c0dq.A01;
        synchronized (arrayList) {
            if (arrayList.isEmpty()) {
                arrayListA0k = null;
            } else {
                arrayListA0k = AnonymousClass000.A0k(arrayList.size());
                Iterator<Fragment> it2 = arrayList.iterator();
                while (it2.hasNext()) {
                    arrayListA0k.add(AnonymousClass000.A09(it2).mWho);
                }
            }
        }
        ArrayList<C08050ph> arrayList2 = this.A0C;
        if (arrayList2 != null && (size = arrayList2.size()) > 0) {
            backStackStateArr = new BackStackState[size];
            int i2 = 0;
            do {
                backStackStateArr[i2] = new BackStackState(arrayList2.get(i2));
                if (AnonymousClass000.A1M(Log.isLoggable("FragmentManager", 2) ? 1 : 0)) {
                    arrayList2.get(i2);
                }
                i2++;
            } while (i2 < size);
        }
        FragmentManagerState fragmentManagerState = new FragmentManagerState();
        fragmentManagerState.A02 = arrayListA0k2;
        fragmentManagerState.A03 = arrayListA0k;
        fragmentManagerState.A07 = backStackStateArr;
        fragmentManagerState.A00 = this.A0Y.get();
        Fragment fragment2 = this.A06;
        if (fragment2 != null) {
            fragmentManagerState.A01 = fragment2.mWho;
        }
        ArrayList<String> arrayList3 = fragmentManagerState.A05;
        Map<String, Bundle> map2 = this.A0W;
        arrayList3.addAll(map2.keySet());
        fragmentManagerState.A06.addAll(map2.values());
        fragmentManagerState.A04 = new ArrayList<>(this.A0B);
        return fragmentManagerState;
    }

    public final C0DO A0J(@NonNull Fragment fragment) {
        C0DO c0doA0K = A0K(fragment);
        fragment.mFragmentManager = this;
        C0DQ c0dq = this.A0T;
        c0dq.A05(c0doA0K);
        if (!fragment.mDetached) {
            c0dq.A04(fragment);
            fragment.mRemoving = false;
            if (fragment.mView == null) {
                fragment.mHiddenChanged = false;
            }
            if (A0D(fragment)) {
                this.A0J = true;
            }
        }
        return c0doA0K;
    }

    public final void A0Y(boolean z) {
        A0C(z);
        while (true) {
            ArrayList<C08050ph> arrayList = this.A0E;
            ArrayList<Boolean> arrayList2 = this.A0D;
            ArrayList<C0DD> arrayList3 = this.A0U;
            synchronized (arrayList3) {
                if (arrayList3.isEmpty()) {
                    break;
                }
                int size = arrayList3.size();
                boolean zA2U = false;
                for (int i = 0; i < size; i++) {
                    zA2U |= arrayList3.get(i).A2U(arrayList, arrayList2);
                }
                arrayList3.clear();
                this.A08.A02.removeCallbacks(this.A0A);
                if (!zA2U) {
                    break;
                }
                this.A0H = true;
                try {
                    A0A(this.A0E, this.A0D);
                } finally {
                    A03();
                }
            }
        }
        A07(this);
        if (this.A0I) {
            this.A0I = false;
            A04();
        }
        this.A0T.A02.values().removeAll(Collections.singleton(null));
    }

    /* JADX WARN: Removed duplicated region for block: B:43:0x00f6  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x0122  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x0128  */
    /* JADX WARN: Removed duplicated region for block: B:60:0x0136  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0B(@androidx.annotation.NonNull java.util.ArrayList<kotlin.C08050ph> r25, @androidx.annotation.NonNull java.util.ArrayList<java.lang.Boolean> r26, int r27, int r28) {
        /*
            Method dump skipped, instructions count: 1030
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0F9.A0B(java.util.ArrayList, java.util.ArrayList, int, int):void");
    }
}
