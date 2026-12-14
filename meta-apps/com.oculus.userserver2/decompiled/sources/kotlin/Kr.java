package kotlin;

import android.animation.Animator;
import android.content.Intent;
import android.os.Bundle;
import android.os.Looper;
import android.os.Parcelable;
import android.util.Log;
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
import com.oculus.userserver2.R;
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

/* loaded from: classes.dex */
public abstract class Kr implements D3 {
    public C1Z A01;
    public AbstractC00101f<Intent> A02;
    public AbstractC00101f<IntentSenderRequest> A03;
    public Fragment A04;

    @Nullable
    public Fragment A05;
    public AbstractC0052Ck A06;
    public LH<?> A07;
    public Kp A08;
    public ArrayList<LP> A0B;
    public ArrayList<Boolean> A0C;
    public ArrayList<LP> A0D;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public AbstractC00101f<String[]> A0L;
    public ArrayList<Fragment> A0O;
    public ArrayList<Fragment> A0P;
    public final ArrayList<InterfaceC0059Cx> A0U = AnonymousClass00.A0P();
    public final D9 A0T = new D9();
    public final LayoutInflaterFactory2C0054Cn A0Q = new LayoutInflaterFactory2C0054Cn(this);
    public final LE A0S = new LE(this);
    public final AtomicInteger A0Z = new AtomicInteger();
    public final Map<String, Bundle> A0W = Collections.synchronizedMap(AnonymousClass00.A0Q());
    public final Map<String, FragmentManager.LifecycleAwareResultListener> A0V = Collections.synchronizedMap(AnonymousClass00.A0Q());
    public Map<Fragment, HashSet<C7T>> A0E = Collections.synchronizedMap(AnonymousClass00.A0Q());
    public final DM A0Y = new LD(this);
    public final C0056Cp A0R = new C0056Cp(this);
    public final CopyOnWriteArrayList<D1> A0X = new CopyOnWriteArrayList<>();
    public int A00 = -1;
    public L6 A0M = new L6(this);
    public Dh A0N = new L5(this);
    public ArrayDeque<FragmentManager$LaunchedFragmentInfo> A0A = new ArrayDeque<>();
    public Runnable A09 = new RunnableC0057Cq(this);

    public static void A05(Kr kr) {
        kr.A0G = false;
        kr.A0C.clear();
        kr.A0D.clear();
    }

    public static void A08(Kr kr, int i) {
        try {
            kr.A0G = true;
            Iterator A0R = AnonymousClass00.A0R(kr.A0T.A02);
            while (A0R.hasNext()) {
                D7 d7 = (D7) A0R.next();
                if (d7 != null) {
                    d7.A00 = i;
                }
            }
            kr.A0N(i, false);
            Iterator<AbstractC0064Dg> it = kr.A02().iterator();
            while (it.hasNext()) {
                it.next().A01();
            }
            kr.A0G = false;
            kr.A0W(true);
        } catch (Throwable th) {
            kr.A0G = false;
            throw th;
        }
    }

    public static final boolean A0E(Kr kr) {
        boolean z;
        int size;
        kr.A0W(false);
        A0A(kr, true);
        Fragment fragment = kr.A05;
        if (fragment != null) {
            if (fragment.A0F == null) {
                throw AnonymousClass00.A0A(AnonymousClass00.A0G(" has not been attached yet.", AnonymousClass00.A0L(fragment, "Fragment ")));
            }
            if (A0E(fragment.A0G)) {
                return true;
            }
        }
        ArrayList<LP> arrayList = kr.A0D;
        ArrayList<Boolean> arrayList2 = kr.A0C;
        ArrayList<LP> arrayList3 = kr.A0B;
        if (arrayList3 == null || (size = arrayList3.size() - 1) < 0) {
            z = false;
        } else {
            arrayList.add(arrayList3.remove(size));
            arrayList2.add(true);
            z = true;
            kr.A0G = true;
            try {
                A09(kr, arrayList, arrayList2);
            } finally {
                A05(kr);
            }
        }
        A07(kr);
        if (kr.A0H) {
            kr.A0H = false;
            A06(kr);
        }
        kr.A0T.A02.values().removeAll(Collections.singleton(null));
        return z;
    }

    private final boolean A0Z(@Nullable Fragment fragment) {
        if (fragment != null) {
            Kr kr = fragment.A0H;
            if (!fragment.equals(kr.A05) || !A0Z(kr.A04)) {
                return false;
            }
        }
        return true;
    }

    public final void A0L() {
        this.A0F = true;
        A0W(true);
        Iterator<AbstractC0064Dg> it = A02().iterator();
        while (it.hasNext()) {
            it.next().A01();
        }
        A08(this, -1);
        this.A07 = null;
        this.A06 = null;
        this.A04 = null;
        if (this.A01 != null) {
            Iterator<C1T> it2 = this.A0S.A00.iterator();
            while (it2.hasNext()) {
                it2.next().cancel();
            }
            this.A01 = null;
        }
        AbstractC00101f<Intent> abstractC00101f = this.A02;
        if (abstractC00101f != null) {
            abstractC00101f.A00();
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
        View A01 = this.A06.A01(fragment.A02);
        if (A01 instanceof ViewGroup) {
            return (ViewGroup) A01;
        }
        return null;
    }

    public static Kr A01(LP lp, Fragment fragment, DF df) {
        fragment.A07(df.A01, df.A02, df.A03, df.A04);
        return lp.A01;
    }

    private Set<AbstractC0064Dg> A02() {
        HashSet hashSet = new HashSet();
        Iterator<D7> it = this.A0T.A02().iterator();
        while (it.hasNext()) {
            ViewGroup viewGroup = it.next().A02.A0B;
            if (viewGroup != null) {
                Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
                if (!(tag instanceof AbstractC0064Dg)) {
                    tag = new LL(viewGroup);
                    viewGroup.setTag(R.id.special_effects_controller_view_tag, tag);
                }
                hashSet.add(tag);
            }
        }
        return hashSet;
    }

    public static void A03(@Nullable Fragment fragment, Kr kr) {
        if (fragment == null || !fragment.equals(kr.A0H(fragment.A0Q))) {
            return;
        }
        boolean A0Z = fragment.A0H.A0Z(fragment);
        Boolean bool = fragment.A0N;
        if (bool == null || bool.booleanValue() != A0Z) {
            fragment.A0N = Boolean.valueOf(A0Z);
            Kr kr2 = fragment.A0G;
            A07(kr2);
            A03(kr2.A05, kr2);
        }
    }

    public static void A06(Kr kr) {
        for (D7 d7 : kr.A0T.A02()) {
            Fragment fragment = d7.A02;
            if (fragment.A0T) {
                if (kr.A0G) {
                    kr.A0H = true;
                } else {
                    fragment.A0T = false;
                    d7.A01();
                }
            }
        }
    }

    public static void A07(Kr kr) {
        ArrayList<InterfaceC0059Cx> arrayList = kr.A0U;
        synchronized (arrayList) {
            if (!arrayList.isEmpty()) {
                kr.A0S.A01 = true;
                return;
            }
            LE le = kr.A0S;
            ArrayList<LP> arrayList2 = kr.A0B;
            le.A01 = arrayList2 != null && arrayList2.size() > 0 && kr.A0Z(kr.A04);
        }
    }

    public static void A0A(Kr kr, boolean z) {
        String str;
        if (kr.A0G) {
            str = "FragmentManager is already executing transactions";
        } else if (kr.A07 == null) {
            str = kr.A0F ? "FragmentManager has been destroyed" : "FragmentManager has not been attached to a host.";
        } else if (Looper.myLooper() != kr.A07.A02.getLooper()) {
            str = "Must be called from main thread of fragment host";
        } else {
            if (z || !(kr.A0J || kr.A0K)) {
                if (kr.A0D == null) {
                    kr.A0D = AnonymousClass00.A0P();
                    kr.A0C = AnonymousClass00.A0P();
                }
                kr.A0G = true;
                kr.A0G = false;
                return;
            }
            str = "Can not perform this action after onSaveInstanceState";
        }
        throw AnonymousClass00.A0A(str);
    }

    public static boolean A0D(@NonNull Fragment fragment) {
        D9 d9 = fragment.A0G.A0T;
        ArrayList A0P = AnonymousClass00.A0P();
        Iterator A0R = AnonymousClass00.A0R(d9.A02);
        while (A0R.hasNext()) {
            D7 d7 = (D7) A0R.next();
            A0P.add(d7 != null ? d7.A02 : null);
        }
        Iterator it = A0P.iterator();
        while (it.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(it);
            if (A04 != null && A0D(A04)) {
                return true;
            }
        }
        return false;
    }

    private final void A0N(int i, boolean z) {
        LH<?> lh;
        if (this.A07 == null && i != -1) {
            throw AnonymousClass00.A0A("No activity");
        }
        if (z || i != this.A00) {
            this.A00 = i;
            D9 d9 = this.A0T;
            Iterator<Fragment> it = d9.A01.iterator();
            while (it.hasNext()) {
                D7 d7 = d9.A02.get(AnonymousClass00.A04(it).A0Q);
                if (d7 != null) {
                    d7.A01();
                }
            }
            Iterator A0R = AnonymousClass00.A0R(d9.A02);
            while (A0R.hasNext()) {
                D7 d72 = (D7) A0R.next();
                if (d72 != null) {
                    d72.A01();
                    Fragment fragment = d72.A02;
                    if (fragment.A0b && fragment.A01 <= 0) {
                        d9.A06(d72);
                    }
                }
            }
            A06(this);
            if (this.A0I && (lh = this.A07) != null && this.A00 == 7) {
                ((C9p) lh).A00.invalidateOptionsMenu();
                this.A0I = false;
            }
        }
    }

    private final void A0P(@NonNull Fragment fragment) {
        if (fragment.A0U) {
            return;
        }
        fragment.A0U = true;
        if (fragment.A0R) {
            ArrayList<Fragment> arrayList = this.A0T.A01;
            synchronized (arrayList) {
                arrayList.remove(fragment);
            }
            fragment.A0R = false;
            if (A0D(fragment)) {
                this.A0I = true;
            }
            A04(fragment, this);
        }
    }

    private final void A0Q(@NonNull Fragment fragment) {
        boolean z = !(fragment.A01 > 0);
        if (!fragment.A0U || z) {
            ArrayList<Fragment> arrayList = this.A0T.A01;
            synchronized (arrayList) {
                arrayList.remove(fragment);
            }
            fragment.A0R = false;
            if (A0D(fragment)) {
                this.A0I = true;
            }
            fragment.A0b = true;
            A04(fragment, this);
        }
    }

    private final void A0R(@Nullable Fragment fragment) {
        if (fragment != null && (!fragment.equals(A0H(fragment.A0Q)) || (fragment.A0F != null && fragment.A0H != this))) {
            throw AnonymousClass00.A07(this, " is not an active fragment of FragmentManager ", AnonymousClass00.A0L(fragment, "Fragment "));
        }
        Fragment fragment2 = this.A05;
        this.A05 = fragment;
        A03(fragment2, this);
        A03(this.A05, this);
    }

    private final void A0T(@NonNull Fragment fragment, @NonNull EnumC0072Dx enumC0072Dx) {
        if (!fragment.equals(A0H(fragment.A0Q)) || (fragment.A0F != null && fragment.A0H != this)) {
            throw AnonymousClass00.A07(this, " is not an active fragment of FragmentManager ", AnonymousClass00.A0L(fragment, "Fragment "));
        }
        fragment.A0J = enumC0072Dx;
    }

    @Nullable
    public final Fragment A0G(@IdRes int i) {
        D9 d9 = this.A0T;
        ArrayList<Fragment> arrayList = d9.A01;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                Iterator A0R = AnonymousClass00.A0R(d9.A02);
                while (A0R.hasNext()) {
                    D7 d7 = (D7) A0R.next();
                    if (d7 != null) {
                        Fragment fragment = d7.A02;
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
    public final Fragment A0H(@NonNull String str) {
        D7 d7 = this.A0T.A02.get(str);
        if (d7 != null) {
            return d7.A02;
        }
        return null;
    }

    @NonNull
    public final L6 A0I() {
        Fragment fragment = this.A04;
        return fragment != null ? fragment.A0H.A0I() : this.A0M;
    }

    @NonNull
    public final D7 A0K(@NonNull Fragment fragment) {
        D9 d9 = this.A0T;
        D7 d7 = d9.A02.get(fragment.A0Q);
        if (d7 != null) {
            return d7;
        }
        D7 d72 = new D7(fragment, this.A0R, d9);
        d72.A02(this.A07.A01.getClassLoader());
        d72.A00 = this.A00;
        return d72;
    }

    public final void A0M() {
        if (this.A07 != null) {
            EE.A00(this);
            Iterator A00 = D9.A00(this);
            while (A00.hasNext()) {
                Fragment A04 = AnonymousClass00.A04(A00);
                if (A04 != null) {
                    A04.A0G.A0M();
                }
            }
        }
    }

    public final void A0O(@Nullable Parcelable parcelable) {
        Fragment fragment;
        if (parcelable != null) {
            FragmentManagerState fragmentManagerState = (FragmentManagerState) parcelable;
            if (fragmentManagerState.A02 != null) {
                D9 d9 = this.A0T;
                HashMap<String, D7> hashMap = d9.A02;
                hashMap.clear();
                Iterator<FragmentState> it = fragmentManagerState.A02.iterator();
                while (it.hasNext()) {
                    FragmentState next = it.next();
                    if (next != null) {
                        Fragment fragment2 = this.A08.A03.get(next.A07);
                        D7 d7 = fragment2 != null ? new D7(fragment2, this.A0R, next, d9) : new D7(this.A0R, A0I(), next, d9, this.A07.A01.getClassLoader());
                        d7.A02.A0H = this;
                        d7.A02(this.A07.A01.getClassLoader());
                        d9.A05(d7);
                        d7.A00 = this.A00;
                    }
                }
                Iterator it2 = new ArrayList(this.A08.A03.values()).iterator();
                while (it2.hasNext()) {
                    Fragment A04 = AnonymousClass00.A04(it2);
                    if (hashMap.get(A04.A0Q) == null) {
                        Kp kp = this.A08;
                        if (!kp.A01) {
                            kp.A03.remove(A04.A0Q);
                        }
                        A04.A0H = this;
                        D7 d72 = new D7(A04, this.A0R, d9);
                        d72.A00 = 1;
                        d72.A01();
                        A04.A0b = true;
                        d72.A01();
                    }
                }
                ArrayList<String> arrayList = fragmentManagerState.A03;
                d9.A01.clear();
                if (arrayList != null) {
                    Iterator<String> it3 = arrayList.iterator();
                    while (it3.hasNext()) {
                        String A0I = AnonymousClass00.A0I(it3);
                        D7 d73 = hashMap.get(A0I);
                        if (d73 == null || (fragment = d73.A02) == null) {
                            throw AnonymousClass00.A0A(C0Z.A04("No instantiated fragment for (", A0I, ")"));
                        }
                        d9.A04(fragment);
                    }
                }
                BackStackState[] backStackStateArr = fragmentManagerState.A07;
                if (backStackStateArr != null) {
                    this.A0B = new ArrayList<>(backStackStateArr.length);
                    int i = 0;
                    while (true) {
                        BackStackState[] backStackStateArr2 = fragmentManagerState.A07;
                        if (i >= backStackStateArr2.length) {
                            break;
                        }
                        BackStackState backStackState = backStackStateArr2[i];
                        LP lp = new LP(this);
                        int i2 = 0;
                        int i3 = 0;
                        while (true) {
                            int[] iArr = backStackState.A0D;
                            if (i2 >= iArr.length) {
                                break;
                            }
                            DF df = new DF();
                            int i4 = i2 + 1;
                            df.A00 = iArr[i2];
                            String str = backStackState.A07.get(i3);
                            df.A05 = str != null ? A0H(str) : null;
                            df.A07 = EnumC0072Dx.values()[backStackState.A0C[i3]];
                            df.A06 = EnumC0072Dx.values()[backStackState.A0B[i3]];
                            int i5 = i4 + 1;
                            int i6 = iArr[i4];
                            df.A01 = i6;
                            int i7 = i5 + 1;
                            int i8 = iArr[i5];
                            df.A02 = i8;
                            int i9 = i7 + 1;
                            int i10 = iArr[i7];
                            df.A03 = i10;
                            i2 = i9 + 1;
                            int i11 = iArr[i9];
                            df.A04 = i11;
                            lp.A02 = i6;
                            lp.A03 = i8;
                            lp.A04 = i10;
                            lp.A05 = i11;
                            lp.A0A.add(df);
                            df.A01 = i6;
                            df.A02 = i8;
                            df.A03 = i10;
                            df.A04 = i11;
                            i3++;
                        }
                        lp.A06 = backStackState.A03;
                        lp.A09 = backStackState.A06;
                        lp.A00 = backStackState.A02;
                        lp.A0D = true;
                        ((DG) lp).A01 = backStackState.A01;
                        lp.A08 = backStackState.A05;
                        ((DG) lp).A00 = backStackState.A00;
                        lp.A07 = backStackState.A04;
                        lp.A0B = backStackState.A08;
                        lp.A0C = backStackState.A09;
                        lp.A0E = backStackState.A0A;
                        lp.A01(1);
                        if (AnonymousClass00.A0a(Log.isLoggable("FragmentManager", 2) ? 1 : 0)) {
                            PrintWriter printWriter = new PrintWriter(new DZ());
                            lp.A02(printWriter, "  ", false);
                            printWriter.close();
                        }
                        this.A0B.add(lp);
                        i++;
                    }
                } else {
                    this.A0B = null;
                }
                this.A0Z.set(fragmentManagerState.A00);
                String str2 = fragmentManagerState.A01;
                if (str2 != null) {
                    Fragment A0H = A0H(str2);
                    this.A05 = A0H;
                    A03(A0H, this);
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
    
        if (r6.A0K != false) goto L27;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/LH<*>;LX/Ck;Landroidx/fragment/app/Fragment;)V */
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
    public final void A0S(@androidx.annotation.NonNull androidx.fragment.app.Fragment r7, @androidx.annotation.NonNull kotlin.AbstractC0052Ck r8, @androidx.annotation.Nullable kotlin.LH r9) {
        /*
            Method dump skipped, instructions count: 355
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.Kr.A0S(androidx.fragment.app.Fragment, X.Ck, X.LH):void");
    }

    public final void A0V(@NonNull String str, @Nullable FileDescriptor fileDescriptor, @NonNull PrintWriter printWriter, @Nullable String[] strArr) {
        int size;
        int size2;
        String A0G = AnonymousClass00.A0G("    ", AnonymousClass00.A0M(str));
        D9 d9 = this.A0T;
        String A0G2 = AnonymousClass00.A0G("    ", AnonymousClass00.A0M(str));
        HashMap<String, D7> hashMap = d9.A02;
        if (!hashMap.isEmpty()) {
            printWriter.print(str);
            printWriter.println("Active Fragments:");
            Iterator A0R = AnonymousClass00.A0R(hashMap);
            while (A0R.hasNext()) {
                D7 d7 = (D7) A0R.next();
                printWriter.print(str);
                if (d7 != null) {
                    Fragment fragment = d7.A02;
                    printWriter.println(fragment);
                    fragment.A0B(A0G2, fileDescriptor, printWriter, strArr);
                } else {
                    printWriter.println("null");
                }
            }
        }
        ArrayList<Fragment> arrayList = d9.A01;
        int size3 = arrayList.size();
        if (size3 > 0) {
            printWriter.print(str);
            printWriter.println("Added Fragments:");
            int i = 0;
            do {
                Fragment fragment2 = arrayList.get(i);
                A0B(printWriter, str, i);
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
                A0B(printWriter, str, i3);
                printWriter.println(fragment3.toString());
                i3++;
            } while (i3 < size2);
        }
        ArrayList<LP> arrayList3 = this.A0B;
        if (arrayList3 != null && (size = arrayList3.size()) > 0) {
            printWriter.print(str);
            printWriter.println("Back Stack:");
            int i4 = 0;
            do {
                LP lp = this.A0B.get(i4);
                A0B(printWriter, str, i4);
                printWriter.println(lp.toString());
                lp.A02(printWriter, A0G, true);
                i4++;
            } while (i4 < size);
        }
        printWriter.print(str);
        printWriter.println(C0Z.A01("Back Stack Index: ", this.A0Z.get()));
        ArrayList<InterfaceC0059Cx> arrayList4 = this.A0U;
        synchronized (arrayList4) {
            int size4 = arrayList4.size();
            if (size4 > 0) {
                printWriter.print(str);
                printWriter.println("Pending Actions:");
                do {
                    Object obj = (InterfaceC0059Cx) arrayList4.get(i2);
                    A0B(printWriter, str, i2);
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

    public final boolean A0X(@NonNull Menu menu) {
        boolean z = false;
        if (this.A00 >= 1) {
            Iterator A00 = D9.A00(this);
            while (A00.hasNext()) {
                Fragment A04 = AnonymousClass00.A04(A00);
                if (A04 != null && A04.A0E() && A04.A0F(menu)) {
                    z = true;
                }
            }
        }
        return z;
    }

    public final boolean A0Y(@NonNull Menu menu, @NonNull MenuInflater menuInflater) {
        int i = 0;
        if (this.A00 < 1) {
            return false;
        }
        ArrayList<Fragment> arrayList = null;
        Iterator A00 = D9.A00(this);
        boolean z = false;
        while (A00.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(A00);
            if (A04 != null && A04.A0E() && A04.A0G(menu, menuInflater)) {
                if (arrayList == null) {
                    arrayList = AnonymousClass00.A0P();
                }
                arrayList.add(A04);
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
        StringBuilder sb = new StringBuilder(128);
        AnonymousClass00.A0Y(this, "FragmentManager{", sb);
        sb.append(" in ");
        Fragment fragment = this.A04;
        String str = "}";
        if (fragment != null) {
            sb.append(AnonymousClass00.A0D(fragment));
            sb.append("{");
            identityHashCode = System.identityHashCode(fragment);
        } else {
            LH<?> lh = this.A07;
            if (lh == null) {
                str = "null";
                sb.append(str);
                return AnonymousClass00.A0G("}}", sb);
            }
            sb.append(AnonymousClass00.A0D(lh));
            sb.append("{");
            identityHashCode = System.identityHashCode(lh);
        }
        sb.append(Integer.toHexString(identityHashCode));
        sb.append(str);
        return AnonymousClass00.A0G("}}", sb);
    }

    public static void A04(@NonNull Fragment fragment, Kr kr) {
        CZ cz;
        ViewGroup A00 = kr.A00(fragment);
        if (A00 == null || (cz = fragment.A0C) == null || cz.A00 + cz.A01 + cz.A03 + cz.A04 <= 0) {
            return;
        }
        if (A00.getTag(R.id.visible_removing_fragment_view_tag) == null) {
            A00.setTag(R.id.visible_removing_fragment_view_tag, fragment);
        }
        Fragment fragment2 = (Fragment) A00.getTag(R.id.visible_removing_fragment_view_tag);
        CZ cz2 = fragment.A0C;
        boolean z = cz2 == null ? false : cz2.A0A;
        if (fragment2.A0C != null) {
            Fragment.A01(fragment2).A0A = z;
        }
    }

    public static void A09(@NonNull Kr kr, @NonNull ArrayList arrayList, ArrayList arrayList2) {
        if (arrayList.isEmpty()) {
            return;
        }
        if (arrayList.size() != arrayList2.size()) {
            throw AnonymousClass00.A0A("Internal error with the back stack records");
        }
        int size = arrayList.size();
        int i = 0;
        int i2 = 0;
        while (i < size) {
            if (!((DG) arrayList.get(i)).A0E) {
                if (i2 != i) {
                    kr.A0C(arrayList, arrayList2, i2, i);
                }
                i2 = i + 1;
                if (((Boolean) arrayList2.get(i)).booleanValue()) {
                    while (i2 < size && ((Boolean) arrayList2.get(i2)).booleanValue() && !((DG) arrayList.get(i2)).A0E) {
                        i2++;
                    }
                }
                kr.A0C(arrayList, arrayList2, i, i2);
                i = i2 - 1;
            }
            i++;
        }
        if (i2 != size) {
            kr.A0C(arrayList, arrayList2, i2, size);
        }
    }

    public static void A0B(PrintWriter printWriter, String str, int i) {
        printWriter.print(str);
        printWriter.print("  #");
        printWriter.print(i);
        printWriter.print(": ");
    }

    private final void A0U(@NonNull Fragment fragment, boolean z) {
        ViewGroup A00 = A00(fragment);
        if (A00 == null || !(A00 instanceof Cl)) {
            return;
        }
        ((Cl) A00).A00 = !z;
    }

    public final Parcelable A0F() {
        ArrayList<String> arrayList;
        int size;
        Iterator<AbstractC0064Dg> it = A02().iterator();
        while (it.hasNext()) {
            it.next();
        }
        Iterator<AbstractC0064Dg> it2 = A02().iterator();
        while (it2.hasNext()) {
            it2.next().A01();
        }
        A0W(true);
        this.A0J = true;
        this.A08.A01 = true;
        D9 d9 = this.A0T;
        HashMap<String, D7> hashMap = d9.A02;
        ArrayList<FragmentState> arrayList2 = new ArrayList<>(hashMap.size());
        Iterator A0R = AnonymousClass00.A0R(hashMap);
        while (A0R.hasNext()) {
            D7 d7 = (D7) A0R.next();
            if (d7 != null) {
                Fragment fragment = d7.A02;
                FragmentState fragmentState = new FragmentState(fragment);
                if (fragment.A04 <= -1 || fragmentState.A00 != null) {
                    fragmentState.A00 = fragment.A07;
                } else {
                    Bundle bundle = new Bundle();
                    fragment.A09(bundle);
                    d7.A03.A03(bundle, fragment, false);
                    if (bundle.isEmpty()) {
                        bundle = null;
                    }
                    if (fragment.A09 != null) {
                        if (bundle == null) {
                            bundle = new Bundle();
                        }
                        bundle.putSparseParcelableArray("android:view_state", fragment.A09);
                    }
                    if (fragment.A08 != null) {
                        if (bundle == null) {
                            bundle = new Bundle();
                        }
                        bundle.putBundle("android:view_registry_state", fragment.A08);
                    }
                    if (!fragment.A0e) {
                        if (bundle == null) {
                            bundle = new Bundle();
                        }
                        bundle.putBoolean("android:user_visible_hint", fragment.A0e);
                    }
                    fragmentState.A00 = bundle;
                    if (fragment.A0P != null) {
                        if (bundle == null) {
                            bundle = new Bundle();
                            fragmentState.A00 = bundle;
                        }
                        bundle.putString("android:target_state", fragment.A0P);
                        int i = fragment.A05;
                        if (i != 0) {
                            fragmentState.A00.putInt("android:target_req_state", i);
                        }
                    }
                }
                arrayList2.add(fragmentState);
            }
        }
        BackStackState[] backStackStateArr = null;
        if (arrayList2.isEmpty()) {
            return null;
        }
        ArrayList<Fragment> arrayList3 = d9.A01;
        synchronized (arrayList3) {
            if (arrayList3.isEmpty()) {
                arrayList = null;
            } else {
                arrayList = new ArrayList<>(arrayList3.size());
                Iterator<Fragment> it3 = arrayList3.iterator();
                while (it3.hasNext()) {
                    arrayList.add(AnonymousClass00.A04(it3).A0Q);
                }
            }
        }
        ArrayList<LP> arrayList4 = this.A0B;
        if (arrayList4 != null && (size = arrayList4.size()) > 0) {
            backStackStateArr = new BackStackState[size];
            int i2 = 0;
            do {
                backStackStateArr[i2] = new BackStackState(arrayList4.get(i2));
                if (AnonymousClass00.A0a(Log.isLoggable("FragmentManager", 2) ? 1 : 0)) {
                    arrayList4.get(i2);
                }
                i2++;
            } while (i2 < size);
        }
        FragmentManagerState fragmentManagerState = new FragmentManagerState();
        fragmentManagerState.A02 = arrayList2;
        fragmentManagerState.A03 = arrayList;
        fragmentManagerState.A07 = backStackStateArr;
        fragmentManagerState.A00 = this.A0Z.get();
        Fragment fragment2 = this.A05;
        if (fragment2 != null) {
            fragmentManagerState.A01 = fragment2.A0Q;
        }
        ArrayList<String> arrayList5 = fragmentManagerState.A05;
        Map<String, Bundle> map = this.A0W;
        arrayList5.addAll(map.keySet());
        fragmentManagerState.A06.addAll(map.values());
        fragmentManagerState.A04 = new ArrayList<>(this.A0A);
        return fragmentManagerState;
    }

    public final D7 A0J(@NonNull Fragment fragment) {
        D7 A0K = A0K(fragment);
        fragment.A0H = this;
        D9 d9 = this.A0T;
        d9.A05(A0K);
        if (!fragment.A0U) {
            d9.A04(fragment);
            fragment.A0b = false;
            fragment.A0X = false;
            if (A0D(fragment)) {
                this.A0I = true;
            }
        }
        return A0K;
    }

    public final void A0W(boolean z) {
        A0A(this, z);
        while (true) {
            ArrayList<LP> arrayList = this.A0D;
            ArrayList<Boolean> arrayList2 = this.A0C;
            ArrayList<InterfaceC0059Cx> arrayList3 = this.A0U;
            synchronized (arrayList3) {
                if (arrayList3.isEmpty()) {
                    break;
                }
                int size = arrayList3.size();
                boolean z2 = false;
                for (int i = 0; i < size; i++) {
                    LP lp = (LP) arrayList3.get(i);
                    arrayList.add(lp);
                    arrayList2.add(false);
                    if (lp.A0D) {
                        Kr kr = lp.A01;
                        ArrayList<LP> arrayList4 = kr.A0B;
                        if (arrayList4 == null) {
                            arrayList4 = AnonymousClass00.A0P();
                            kr.A0B = arrayList4;
                        }
                        arrayList4.add(lp);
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

    private void A0C(@NonNull ArrayList<LP> arrayList, @NonNull ArrayList<Boolean> arrayList2, int i, int i2) {
        Animation animation;
        Ch A03;
        ViewGroup viewGroup;
        int i3;
        int i4 = i;
        boolean z = arrayList.get(i4).A0E;
        ArrayList<Fragment> arrayList3 = this.A0P;
        if (arrayList3 == null) {
            arrayList3 = AnonymousClass00.A0P();
            this.A0P = arrayList3;
        } else {
            arrayList3.clear();
        }
        D9 d9 = this.A0T;
        arrayList3.addAll(d9.A03());
        Fragment fragment = this.A05;
        boolean z2 = false;
        for (int i5 = i4; i5 < i2; i5++) {
            LP lp = arrayList.get(i5);
            boolean booleanValue = arrayList2.get(i5).booleanValue();
            ArrayList<Fragment> arrayList4 = this.A0P;
            if (!booleanValue) {
                int i6 = 0;
                while (true) {
                    ArrayList<DF> arrayList5 = lp.A0A;
                    if (i6 < arrayList5.size()) {
                        DF df = arrayList5.get(i6);
                        int i7 = df.A00;
                        if (i7 != 1) {
                            if (i7 == 2) {
                                Fragment fragment2 = df.A05;
                                int i8 = fragment2.A02;
                                boolean z3 = false;
                                for (int size = arrayList4.size() - 1; size >= 0; size--) {
                                    Fragment fragment3 = arrayList4.get(size);
                                    if (fragment3.A02 == i8) {
                                        if (fragment3 == fragment2) {
                                            z3 = true;
                                        } else {
                                            if (fragment3 == fragment) {
                                                arrayList5.add(i6, new DF(fragment3, 9));
                                                i6++;
                                                fragment = null;
                                            }
                                            DF df2 = new DF(fragment3, 3);
                                            df2.A01 = df.A01;
                                            df2.A03 = df.A03;
                                            df2.A02 = df.A02;
                                            df2.A04 = df.A04;
                                            arrayList5.add(i6, df2);
                                            arrayList4.remove(fragment3);
                                            i6++;
                                        }
                                    }
                                }
                                if (z3) {
                                    arrayList5.remove(i6);
                                    i6--;
                                } else {
                                    df.A00 = 1;
                                    arrayList4.add(fragment2);
                                }
                            } else if (i7 == 3 || i7 == 6) {
                                arrayList4.remove(df.A05);
                                Fragment fragment4 = df.A05;
                                if (fragment4 == fragment) {
                                    arrayList5.add(i6, new DF(fragment4, 9));
                                    i6++;
                                    fragment = null;
                                }
                            } else if (i7 != 7) {
                                if (i7 == 8) {
                                    arrayList5.add(i6, new DF(fragment, 9));
                                    i6++;
                                    fragment = df.A05;
                                }
                            }
                            i6++;
                        }
                        arrayList4.add(df.A05);
                        i6++;
                    }
                }
            } else {
                ArrayList<DF> arrayList6 = lp.A0A;
                for (int size2 = arrayList6.size() - 1; size2 >= 0; size2--) {
                    DF df3 = arrayList6.get(size2);
                    int i9 = df3.A00;
                    if (i9 != 1) {
                        if (i9 != 3) {
                            switch (i9) {
                                case 8:
                                    fragment = null;
                                    break;
                                case 9:
                                    fragment = df3.A05;
                                    break;
                                case 10:
                                    df3.A06 = df3.A07;
                                    break;
                            }
                        }
                        arrayList4.add(df3.A05);
                    }
                    arrayList4.remove(df3.A05);
                }
            }
            if (!z2) {
                z2 = false;
                if (!lp.A0D) {
                }
            }
            z2 = true;
        }
        this.A0P.clear();
        if (!z && this.A00 >= 1) {
            for (int i10 = i4; i10 < i2; i10++) {
                Iterator<DF> it = arrayList.get(i10).A0A.iterator();
                while (it.hasNext()) {
                    Fragment fragment5 = it.next().A05;
                    if (fragment5 != null && fragment5.A0H != null) {
                        d9.A05(A0K(fragment5));
                    }
                }
            }
        }
        for (int i11 = i4; i11 < i2; i11++) {
            LP lp2 = arrayList.get(i11);
            if (arrayList2.get(i11).booleanValue()) {
                lp2.A01(-1);
                ArrayList<DF> arrayList7 = lp2.A0A;
                for (int size3 = arrayList7.size() - 1; size3 >= 0; size3--) {
                    DF df4 = arrayList7.get(size3);
                    Fragment fragment6 = df4.A05;
                    if (fragment6 != null) {
                        if (fragment6.A0C != null) {
                            Fragment.A01(fragment6).A0A = true;
                        }
                        int i12 = lp2.A06;
                        int i13 = 8194;
                        if (i12 != 4097) {
                            if (i12 != 4099) {
                                i13 = 4097;
                                if (i12 != 8194) {
                                    i13 = 0;
                                }
                            } else {
                                i13 = 4099;
                            }
                        }
                        if (fragment6.A0C != null || i13 != 0) {
                            Fragment.A01(fragment6);
                            fragment6.A0C.A02 = i13;
                        }
                        ArrayList<String> arrayList8 = lp2.A0C;
                        ArrayList<String> arrayList9 = lp2.A0B;
                        Fragment.A01(fragment6);
                        CZ cz = fragment6.A0C;
                        cz.A08 = arrayList8;
                        cz.A09 = arrayList9;
                    }
                    i3 = df4.A00;
                    switch (i3) {
                        case 1:
                            Kr A01 = A01(lp2, fragment6, df4);
                            A01.A0U(fragment6, true);
                            A01.A0Q(fragment6);
                            break;
                        case 2:
                        default:
                            throw AnonymousClass00.A08(C0Z.A01("Unknown cmd: ", i3));
                        case 3:
                            A01(lp2, fragment6, df4).A0J(fragment6);
                            break;
                        case 4:
                            fragment6.A07(df4.A01, df4.A02, df4.A03, df4.A04);
                            if (fragment6.A0W) {
                                fragment6.A0W = false;
                                fragment6.A0X = !fragment6.A0X;
                                break;
                            } else {
                                break;
                            }
                        case 5:
                            Kr A012 = A01(lp2, fragment6, df4);
                            A012.A0U(fragment6, true);
                            if (fragment6.A0W) {
                                break;
                            } else {
                                fragment6.A0W = true;
                                fragment6.A0X = !fragment6.A0X;
                                A04(fragment6, A012);
                                break;
                            }
                        case 6:
                            Kr A013 = A01(lp2, fragment6, df4);
                            if (fragment6.A0U) {
                                fragment6.A0U = false;
                                if (fragment6.A0R) {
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
                            Kr A014 = A01(lp2, fragment6, df4);
                            A014.A0U(fragment6, true);
                            A014.A0P(fragment6);
                            break;
                        case 8:
                            lp2.A01.A0R(null);
                            break;
                        case 9:
                            lp2.A01.A0R(fragment6);
                            break;
                        case 10:
                            lp2.A01.A0T(fragment6, df4.A07);
                            break;
                    }
                }
            } else {
                lp2.A01(1);
                ArrayList<DF> arrayList10 = lp2.A0A;
                int size4 = arrayList10.size();
                for (int i14 = 0; i14 < size4; i14++) {
                    DF df5 = arrayList10.get(i14);
                    Fragment fragment7 = df5.A05;
                    if (fragment7 != null) {
                        if (fragment7.A0C != null) {
                            Fragment.A01(fragment7).A0A = false;
                        }
                        int i15 = lp2.A06;
                        if (fragment7.A0C != null || i15 != 0) {
                            Fragment.A01(fragment7);
                            fragment7.A0C.A02 = i15;
                        }
                        ArrayList<String> arrayList11 = lp2.A0B;
                        ArrayList<String> arrayList12 = lp2.A0C;
                        Fragment.A01(fragment7);
                        CZ cz2 = fragment7.A0C;
                        cz2.A08 = arrayList11;
                        cz2.A09 = arrayList12;
                    }
                    i3 = df5.A00;
                    switch (i3) {
                        case 1:
                            Kr A015 = A01(lp2, fragment7, df5);
                            A015.A0U(fragment7, false);
                            A015.A0J(fragment7);
                            break;
                        case 2:
                        default:
                            throw AnonymousClass00.A08(C0Z.A01("Unknown cmd: ", i3));
                        case 3:
                            A01(lp2, fragment7, df5).A0Q(fragment7);
                            break;
                        case 4:
                            Kr A016 = A01(lp2, fragment7, df5);
                            if (fragment7.A0W) {
                                break;
                            } else {
                                fragment7.A0W = true;
                                fragment7.A0X = !fragment7.A0X;
                                A04(fragment7, A016);
                                break;
                            }
                        case 5:
                            A01(lp2, fragment7, df5).A0U(fragment7, false);
                            if (fragment7.A0W) {
                                fragment7.A0W = false;
                                fragment7.A0X = !fragment7.A0X;
                                break;
                            } else {
                                break;
                            }
                        case 6:
                            A01(lp2, fragment7, df5).A0P(fragment7);
                            break;
                        case 7:
                            Kr A017 = A01(lp2, fragment7, df5);
                            A017.A0U(fragment7, false);
                            if (fragment7.A0U) {
                                fragment7.A0U = false;
                                if (fragment7.A0R) {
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
                            lp2.A01.A0R(fragment7);
                            break;
                        case 9:
                            lp2.A01.A0R(null);
                            break;
                        case 10:
                            lp2.A01.A0T(fragment7, df5.A06);
                            break;
                    }
                }
            }
        }
        boolean booleanValue2 = arrayList2.get(i2 - 1).booleanValue();
        for (int i16 = i4; i16 < i2; i16++) {
            LP lp3 = arrayList.get(i16);
            ArrayList<DF> arrayList13 = lp3.A0A;
            if (booleanValue2) {
                for (int size5 = arrayList13.size() - 1; size5 >= 0; size5--) {
                    Fragment fragment8 = lp3.A0A.get(size5).A05;
                    if (fragment8 != null) {
                        A0K(fragment8).A01();
                    }
                }
            } else {
                Iterator<DF> it2 = arrayList13.iterator();
                while (it2.hasNext()) {
                    Fragment fragment9 = it2.next().A05;
                    if (fragment9 != null) {
                        A0K(fragment9).A01();
                    }
                }
            }
        }
        A0N(this.A00, true);
        HashSet<AbstractC0064Dg> hashSet = new HashSet();
        for (int i17 = i4; i17 < i2; i17++) {
            Iterator<DF> it3 = arrayList.get(i17).A0A.iterator();
            while (it3.hasNext()) {
                Fragment fragment10 = it3.next().A05;
                if (fragment10 != null && (viewGroup = fragment10.A0B) != null) {
                    Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
                    if (!(tag instanceof AbstractC0064Dg)) {
                        tag = new LL(viewGroup);
                        viewGroup.setTag(R.id.special_effects_controller_view_tag, tag);
                    }
                    hashSet.add(tag);
                }
            }
        }
        for (AbstractC0064Dg abstractC0064Dg : hashSet) {
            abstractC0064Dg.A00 = booleanValue2;
            ArrayList<C0063Df> arrayList14 = abstractC0064Dg.A02;
            synchronized (arrayList14) {
                AbstractC0064Dg.A00(abstractC0064Dg);
                int size6 = arrayList14.size();
                while (true) {
                    size6--;
                    if (size6 >= 0) {
                        arrayList14.get(size6);
                        EnumC0062De.from((View) null);
                        EnumC0062De enumC0062De = EnumC0062De.VISIBLE;
                    }
                }
            }
            if (!abstractC0064Dg.A01.isAttachedToWindow()) {
                abstractC0064Dg.A01();
                abstractC0064Dg.A00 = false;
            } else {
                synchronized (arrayList14) {
                    if (!arrayList14.isEmpty()) {
                        ArrayList<C0063Df> arrayList15 = abstractC0064Dg.A03;
                        ArrayList arrayList16 = new ArrayList(arrayList15);
                        arrayList15.clear();
                        Iterator it4 = arrayList16.iterator();
                        while (it4.hasNext()) {
                            C0063Df c0063Df = (C0063Df) it4.next();
                            c0063Df.A00();
                            if (!c0063Df.A02) {
                                arrayList15.add(c0063Df);
                            }
                        }
                        AbstractC0064Dg.A00(abstractC0064Dg);
                        ArrayList arrayList17 = new ArrayList(arrayList14);
                        arrayList14.clear();
                        arrayList15.addAll(arrayList17);
                        Iterator it5 = arrayList17.iterator();
                        if (it5.hasNext()) {
                            it5.next();
                            throw AnonymousClass00.A0B("onStart");
                        }
                        LL ll = (LL) abstractC0064Dg;
                        Iterator it6 = arrayList17.iterator();
                        if (it6.hasNext()) {
                            it6.next();
                            EnumC0062De.from((View) null);
                            throw new NullPointerException("ordinal");
                        }
                        ArrayList<LN> A0P = AnonymousClass00.A0P();
                        ArrayList<LM> A0P2 = AnonymousClass00.A0P();
                        ArrayList arrayList18 = new ArrayList(arrayList17);
                        Iterator it7 = arrayList17.iterator();
                        if (it7.hasNext()) {
                            it7.next();
                            new C7T();
                            throw AnonymousClass00.A0B("onStart");
                        }
                        HashMap A0Q = AnonymousClass00.A0Q();
                        C0098Kh c0098Kh = null;
                        for (LM lm : A0P2) {
                            if (!lm.A02()) {
                                Object obj = lm.A01;
                                C0098Kh A00 = LM.A00(obj);
                                Object obj2 = lm.A00;
                                C0098Kh A002 = LM.A00(obj2);
                                if (A00 == null) {
                                    A00 = A002;
                                } else if (A002 != null && A00 != A002) {
                                    StringBuilder A0N = AnonymousClass00.A0N("Mixing framework transitions and AndroidX transitions is not allowed. Fragment ");
                                    A0N.append(((CV) lm).A01.A03);
                                    A0N.append(" returned Transition ");
                                    A0N.append(obj);
                                    throw AnonymousClass00.A07(obj2, " which uses a different Transition  type than its shared element transition ", A0N);
                                }
                                if (c0098Kh == null) {
                                    c0098Kh = A00;
                                } else if (A00 != null && c0098Kh != A00) {
                                    StringBuilder A0N2 = AnonymousClass00.A0N("Mixing framework transitions and AndroidX transitions is not allowed. Fragment ");
                                    A0N2.append(((CV) lm).A01.A03);
                                    A0N2.append(" returned Transition ");
                                    A0N2.append(obj);
                                    throw AnonymousClass00.A08(AnonymousClass00.A0G(" which uses a different Transition  type than other Fragments.", A0N2));
                                }
                            }
                        }
                        for (CV cv : A0P2) {
                            A0Q.put(null, false);
                            cv.A01();
                        }
                        boolean containsValue = A0Q.containsValue(true);
                        ViewGroup viewGroup2 = ll.A01;
                        viewGroup2.getContext();
                        ArrayList A0P3 = AnonymousClass00.A0P();
                        for (LN ln : A0P) {
                            if (!ln.A02() && (A03 = ln.A03()) != null) {
                                Animator animator = A03.A00;
                                if (animator == null) {
                                    A0P3.add(ln);
                                } else {
                                    C0063Df c0063Df2 = ln.A01;
                                    if (!Boolean.TRUE.equals(A0Q.get(c0063Df2))) {
                                        boolean z4 = false;
                                        if (c0063Df2.A00 == EnumC0062De.GONE) {
                                            z4 = true;
                                            arrayList18.remove(c0063Df2);
                                        }
                                        viewGroup2.startViewTransition(null);
                                        animator.addListener(new CO(viewGroup2, ln, ll, c0063Df2, z4));
                                        animator.setTarget(null);
                                        animator.start();
                                        C7T c7t = ln.A00;
                                        LO lo = new LO(animator, ll);
                                        synchronized (c7t) {
                                            while (c7t.A01) {
                                                try {
                                                    try {
                                                        c7t.wait();
                                                    } catch (InterruptedException unused) {
                                                    }
                                                } catch (Throwable th) {
                                                    throw th;
                                                }
                                            }
                                            if (c7t.A00 != lo) {
                                                c7t.A00 = lo;
                                                if (c7t.A02) {
                                                    lo.A01.end();
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            ln.A01();
                        }
                        Iterator it8 = A0P3.iterator();
                        while (it8.hasNext()) {
                            LN ln2 = (LN) it8.next();
                            C0063Df c0063Df3 = null;
                            if (containsValue) {
                                ln2.A01();
                            } else {
                                Ch A032 = ln2.A03();
                                if (A032 == null || (animation = A032.A01) == null) {
                                    throw null;
                                }
                                if (c0063Df3.A00 != EnumC0062De.REMOVED) {
                                    throw AnonymousClass00.A0B("startAnimation");
                                }
                                viewGroup2.startViewTransition(null);
                                new RunnableC0051Ci(viewGroup2, animation).setAnimationListener(new CQ(viewGroup2, ln2, ll));
                                throw AnonymousClass00.A0B("startAnimation");
                            }
                        }
                        Iterator it9 = arrayList18.iterator();
                        if (it9.hasNext()) {
                            it9.next();
                            throw new NullPointerException("applyState");
                        }
                        arrayList18.clear();
                        abstractC0064Dg.A00 = false;
                    }
                }
            }
        }
        while (i4 < i2) {
            LP lp4 = arrayList.get(i4);
            if (arrayList2.get(i4).booleanValue() && lp4.A00 >= 0) {
                lp4.A00 = -1;
            }
            i4++;
        }
    }
}
