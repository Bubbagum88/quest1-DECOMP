package X;

import android.content.Intent;
import android.content.res.Configuration;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Parcelable;
import android.util.Log;
import android.util.SparseArray;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import androidx.fragment.app.BackStackRecordState;
import androidx.fragment.app.BackStackState;
import androidx.fragment.app.FragmentManager$LaunchedFragmentInfo;
import androidx.fragment.app.FragmentManagerState;
import androidx.fragment.app.FragmentState;
import com.oculus.store.R;
import java.io.FileDescriptor;
import java.io.IOException;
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

/* renamed from: X.2KS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2KS {
    public int A00;
    public C46322Kj A01;
    public C2KV A02;
    public C2KR A03;
    public C2KR A04;
    public C45822Hz<?> A05;
    public C2QM A06;
    public C2KQ A07;
    public Runnable A08;
    public ArrayDeque<FragmentManager$LaunchedFragmentInfo> A09;
    public ArrayList<C2KV> A0A;
    public ArrayList A0B;
    public ArrayList<Boolean> A0C;
    public ArrayList<C2KV> A0D;
    public boolean A0E;
    public boolean A0F;
    public boolean A0G;
    public boolean A0H;
    public boolean A0I;
    public boolean A0J;
    public boolean A0K;
    public C27C<String[]> A0L;
    public C27C<Intent> A0M;
    public C27C A0N;
    public C2I2 A0O;
    public C2ST A0P;
    public ArrayList<C2KR> A0Q;
    public ArrayList<C2KR> A0R;
    public final AbstractC46342Kn A0S;
    public final C2KW A0T;
    public final C46302Kf A0U;
    public final C2Ka A0V;
    public final ArrayList<C2O8> A0W;
    public final Map<String, BackStackState> A0X;
    public final CopyOnWriteArrayList<C2SU> A0Y;
    public final AtomicInteger A0Z;
    public final InterfaceC28711aD<Configuration> A0a;
    public final InterfaceC28711aD<C2QT> A0b;
    public final InterfaceC28711aD<C2QU> A0c;
    public final InterfaceC28711aD<Integer> A0d;
    public final C2SN A0e;
    public final Map A0f;
    public final Map<String, Bundle> A0g;

    public C2KS(int i) {
        this.A0W = new ArrayList<>();
        this.A0V = new C2Ka();
        this.A0A = new ArrayList<>();
        this.A0T = new C2KW(this);
        this.A02 = null;
        this.A0G = false;
        this.A0S = new C2KY(this);
        this.A0Z = new AtomicInteger();
        this.A0X = Collections.synchronizedMap(new HashMap());
        this.A0g = Collections.synchronizedMap(new HashMap());
        this.A0f = Collections.synchronizedMap(new HashMap());
        this.A0B = new ArrayList();
        this.A0U = new C46302Kf(this);
        this.A0Y = new CopyOnWriteArrayList<>();
        this.A0a = new C52502fx(this, 3);
        this.A0d = new C52502fx(this, 4);
        this.A0b = new C52502fx(this, 5);
        this.A0c = new C52502fx(this, 6);
        this.A0e = new C47022Np(this);
        this.A00 = -1;
        this.A0O = new C2I2(this);
        this.A0P = new C2ST() { // from class: X.2Oe
        };
        this.A09 = new ArrayDeque<>();
        this.A08 = new Runnable() { // from class: X.2Na
            public static final String __redex_internal_original_name = "FragmentManager$5";

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A0d(true);
            }
        };
    }

    private ViewGroup A00(C2KR c2kr) {
        Window window;
        ViewGroup viewGroup = c2kr.A0A;
        if (viewGroup != null) {
            return viewGroup;
        }
        if (c2kr.A01 <= 0) {
            return null;
        }
        C2QM c2qm = this.A06;
        if (!(c2qm instanceof C45822Hz) || (window = ((C45822Hz) c2qm).A04.getWindow()) == null || window.peekDecorView() == null) {
            return null;
        }
        C2QM c2qm2 = this.A06;
        int i = c2kr.A01;
        if (!(c2qm2 instanceof C45822Hz)) {
            throw AnonymousClass003.A0R(" does not have a view", AnonymousClass000.A0n(((C46352Ko) c2qm2).A00, "Fragment "));
        }
        View viewFindViewById = ((C45822Hz) c2qm2).A04.findViewById(i);
        if (viewFindViewById instanceof ViewGroup) {
            return (ViewGroup) viewFindViewById;
        }
        return null;
    }

    public static final Set<C2KR> A01(C2KV c2kv) {
        HashSet hashSetA0x = AnonymousClass000.A0x();
        int i = 0;
        while (true) {
            ArrayList<C46382Kr> arrayList = c2kv.A0C;
            if (i >= arrayList.size()) {
                return hashSetA0x;
            }
            C2KR c2kr = arrayList.get(i).A05;
            if (c2kr != null && c2kv.A0F) {
                hashSetA0x.add(c2kr);
            }
            i++;
        }
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public static HashSet A02(C2KS c2ks) {
        HashSet hashSet = new HashSet();
        Iterator it = c2ks.A0V.A02().iterator();
        while (it.hasNext()) {
            ViewGroup viewGroup = ((C2KT) it.next()).A02.A0A;
            if (viewGroup != null) {
                C12060fs.A0P(c2ks.A0O(), 1);
                Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
                if (!(tag instanceof C2KZ)) {
                    tag = new C47832Rg(viewGroup);
                    viewGroup.setTag(R.id.special_effects_controller_view_tag, tag);
                }
                hashSet.add(tag);
            }
        }
        return hashSet;
    }

    private final void A03(int i, boolean z) {
        C45822Hz<?> c45822Hz;
        if (this.A05 == null && i != -1) {
            throw new IllegalStateException("No activity");
        }
        if (z || i != this.A00) {
            this.A00 = i;
            C2Ka c2Ka = this.A0V;
            Iterator<C2KR> it = c2Ka.A01.iterator();
            while (it.hasNext()) {
                C2KT c2kt = c2Ka.A02.get(it.next().A0R);
                if (c2kt != null) {
                    c2kt.A01();
                }
            }
            for (C2KT c2kt2 : c2Ka.A02.values()) {
                if (c2kt2 != null) {
                    c2kt2.A01();
                    C2KR c2kr = c2kt2.A02;
                    if (c2kr.A0d && c2kr.A00 <= 0) {
                        c2Ka.A06(c2kt2);
                    }
                }
            }
            A09(this);
            if (this.A0I && (c45822Hz = this.A05) != null && this.A00 == 7) {
                c45822Hz.A04.invalidateOptionsMenu();
                this.A0I = false;
            }
        }
    }

    public static void A04(C2KR c2kr, C2KS c2ks) {
        if (c2kr != null) {
            if (c2kr.equals(c2ks.A0V.A00(c2kr.A0R))) {
                boolean zA0i = c2kr.A0G.A0i(c2kr);
                Boolean bool = c2kr.A0M;
                if (bool == null || bool.booleanValue() != zA0i) {
                    c2kr.A0M = Boolean.valueOf(zA0i);
                    C2KS c2ks2 = c2kr.A0F;
                    A0A(c2ks2);
                    A04(c2ks2.A04, c2ks2);
                }
            }
        }
    }

    public static void A05(C2KR c2kr, C2KS c2ks) {
        C46392Ks c46392Ks;
        ViewGroup viewGroupA00 = c2ks.A00(c2kr);
        if (viewGroupA00 == null || (c46392Ks = c2kr.A0B) == null || c46392Ks.A00 + c46392Ks.A01 + c46392Ks.A02 + c46392Ks.A03 <= 0) {
            return;
        }
        if (viewGroupA00.getTag(R.id.visible_removing_fragment_view_tag) == null) {
            viewGroupA00.setTag(R.id.visible_removing_fragment_view_tag, c2kr);
        }
        C2KR c2kr2 = (C2KR) viewGroupA00.getTag(R.id.visible_removing_fragment_view_tag);
        C46392Ks c46392Ks2 = c2kr.A0B;
        boolean z = c46392Ks2 == null ? false : c46392Ks2.A09;
        if (c2kr2.A0B != null) {
            C2KR.A01(c2kr2).A09 = z;
        }
    }

    public static void A06(C2KR c2kr, C46382Kr c46382Kr) {
        int i = c46382Kr.A01;
        int i2 = c46382Kr.A02;
        int i3 = c46382Kr.A03;
        int i4 = c46382Kr.A04;
        if (c2kr.A0B == null && i == 0 && i2 == 0 && i3 == 0 && i4 == 0) {
            return;
        }
        C2KR.A01(c2kr).A00 = i;
        C2KR.A01(c2kr).A01 = i2;
        C2KR.A01(c2kr).A02 = i3;
        C2KR.A01(c2kr).A03 = i4;
    }

    public static void A07(C2KS c2ks) {
        c2ks.A0F = false;
        c2ks.A0C.clear();
        c2ks.A0D.clear();
    }

    public static void A08(C2KS c2ks) {
        Iterator it = A02(c2ks).iterator();
        while (it.hasNext()) {
            ((C2KZ) it.next()).A02();
        }
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [java.util.AbstractCollection, java.util.ArrayList] */
    public static void A09(C2KS c2ks) {
        Iterator it = c2ks.A0V.A02().iterator();
        while (it.hasNext()) {
            C2KT c2kt = (C2KT) it.next();
            C2KR c2kr = c2kt.A02;
            if (c2kr.A0U) {
                if (c2ks.A0F) {
                    c2ks.A0H = true;
                } else {
                    c2kr.A0U = false;
                    c2kt.A01();
                }
            }
        }
    }

    public static void A0A(C2KS c2ks) {
        ArrayList<C2O8> arrayList = c2ks.A0W;
        synchronized (arrayList) {
            if (!arrayList.isEmpty()) {
                AbstractC46342Kn abstractC46342Kn = c2ks.A0S;
                abstractC46342Kn.A01 = true;
                C1Hd<C2RN> c1Hd = abstractC46342Kn.A00;
                if (c1Hd != null) {
                    c1Hd.ABD();
                }
                return;
            }
            boolean z = c2ks.A0A.size() + (c2ks.A02 != null ? 1 : 0) > 0 && c2ks.A0i(c2ks.A03);
            AbstractC46342Kn abstractC46342Kn2 = c2ks.A0S;
            abstractC46342Kn2.A01 = z;
            C1Hd<C2RN> c1Hd2 = abstractC46342Kn2.A00;
            if (c1Hd2 != null) {
                c1Hd2.ABD();
            }
        }
    }

    public static void A0B(C2KS c2ks, int i) {
        try {
            c2ks.A0F = true;
            for (C2KT c2kt : c2ks.A0V.A02.values()) {
                if (c2kt != null) {
                    c2kt.A00 = i;
                }
            }
            c2ks.A03(i, false);
            Iterator it = A02(c2ks).iterator();
            while (it.hasNext()) {
                ((C2KZ) it.next()).A02();
            }
            c2ks.A0F = false;
            c2ks.A0d(true);
        } catch (Throwable th) {
            c2ks.A0F = false;
            throw th;
        }
    }

    public static void A0C(C2KS c2ks, ArrayList arrayList, ArrayList arrayList2) {
        if (arrayList.isEmpty()) {
            return;
        }
        if (arrayList.size() != arrayList2.size()) {
            throw AnonymousClass000.A0Y("Internal error with the back stack records");
        }
        int size = arrayList.size();
        int i = 0;
        int i2 = 0;
        while (i < size) {
            if (!((C2KV) arrayList.get(i)).A0G) {
                if (i2 != i) {
                    c2ks.A0F(arrayList, arrayList2, i2, i);
                }
                i2 = i + 1;
                if (AnonymousClass000.A1W(arrayList2.get(i))) {
                    while (i2 < size && AnonymousClass000.A1W(arrayList2.get(i2)) && !((C2KV) arrayList.get(i2)).A0G) {
                        i2++;
                    }
                }
                c2ks.A0F(arrayList, arrayList2, i, i2);
                i = i2 - 1;
            }
            i++;
        }
        if (i2 != size) {
            c2ks.A0F(arrayList, arrayList2, i2, size);
        }
    }

    public static void A0D(C2KS c2ks, boolean z) {
        if (c2ks.A0F) {
            throw new IllegalStateException("FragmentManager is already executing transactions");
        }
        if (c2ks.A05 == null) {
            if (!c2ks.A0E) {
                throw new IllegalStateException("FragmentManager has not been attached to a host.");
            }
            throw new IllegalStateException("FragmentManager has been destroyed");
        }
        if (Looper.myLooper() != c2ks.A05.A02.getLooper()) {
            throw new IllegalStateException("Must be called from main thread of fragment host");
        }
        if (!z && (c2ks.A0J || c2ks.A0K)) {
            throw new IllegalStateException("Can not perform this action after onSaveInstanceState");
        }
        if (c2ks.A0D == null) {
            c2ks.A0D = new ArrayList<>();
            c2ks.A0C = new ArrayList<>();
        }
    }

    public static void A0E(PrintWriter printWriter, String str, int i) {
        printWriter.print(str);
        printWriter.print("  #");
        printWriter.print(i);
        printWriter.print(": ");
    }

    /* JADX WARN: Removed duplicated region for block: B:119:0x024d A[PHI: r12
  0x024d: PHI (r12v11 char) = (r12v9 char), (r12v12 char) binds: [B:81:0x0195, B:86:0x01a1] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:56:0x012f  */
    /* JADX WARN: Removed duplicated region for block: B:57:0x0135  */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0143  */
    /* JADX WARN: Type inference failed for: r0v9, types: [java.util.AbstractCollection, java.util.HashSet] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void A0F(java.util.ArrayList<X.C2KV> r25, java.util.ArrayList<java.lang.Boolean> r26, int r27, int r28) {
        /*
            Method dump skipped, instructions count: 1376
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2KS.A0F(java.util.ArrayList, java.util.ArrayList, int, int):void");
    }

    public static boolean A0G(C2KR c2kr) {
        C2Ka c2Ka = c2kr.A0F.A0V;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator itA0z = AnonymousClass002.A0z(c2Ka.A02);
        while (itA0z.hasNext()) {
            C2KT c2kt = (C2KT) itA0z.next();
            arrayListA0t.add(c2kt != null ? c2kt.A02 : null);
        }
        Iterator it = arrayListA0t.iterator();
        while (it.hasNext()) {
            C2KR c2kr2 = (C2KR) it.next();
            if (c2kr2 != null && A0G(c2kr2)) {
                return true;
            }
        }
        return false;
    }

    public static boolean A0H(C2KS c2ks) {
        C2KR c2kr = c2ks.A03;
        return c2kr == null || (c2kr.A0E != null && c2kr.A0S && A0H(c2kr.A05()));
    }

    public static final boolean A0I(C2KS c2ks) {
        boolean z;
        int iA0H;
        c2ks.A0d(false);
        A0D(c2ks, true);
        C2KR c2kr = c2ks.A04;
        if (c2kr != null) {
            if (c2kr.A0E == null) {
                throw AnonymousClass003.A0R(" has not been attached yet.", AnonymousClass000.A0n(c2kr, "Fragment "));
            }
            if (A0I(c2kr.A0F)) {
                return true;
            }
        }
        ArrayList<C2KV> arrayList = c2ks.A0D;
        ArrayList<Boolean> arrayList2 = c2ks.A0C;
        ArrayList<C2KV> arrayList3 = c2ks.A0A;
        if (arrayList3.isEmpty() || (iA0H = AnonymousClass001.A0H(arrayList3)) < 0) {
            z = false;
        } else {
            ArrayList<C2KV> arrayList4 = c2ks.A0A;
            for (int iA09 = AnonymousClass000.A09(arrayList4, 1); iA09 >= iA0H; iA09--) {
                arrayList.add(arrayList4.remove(iA09));
                arrayList2.add(true);
            }
            z = true;
            c2ks.A0F = true;
            try {
                A0C(c2ks, arrayList, arrayList2);
            } finally {
                A07(c2ks);
            }
        }
        A0A(c2ks);
        if (c2ks.A0H) {
            c2ks.A0H = false;
            A09(c2ks);
        }
        c2ks.A0V.A02.values().removeAll(Collections.singleton(null));
        return z;
    }

    private final void A0V(C2KR c2kr) {
        if (c2kr.A0V) {
            return;
        }
        c2kr.A0V = true;
        if (c2kr.A0S) {
            ArrayList<C2KR> arrayList = this.A0V.A01;
            synchronized (arrayList) {
                arrayList.remove(c2kr);
            }
            c2kr.A0S = false;
            if (A0G(c2kr)) {
                this.A0I = true;
            }
            A05(c2kr, this);
        }
    }

    private final void A0W(C2KR c2kr) {
        boolean zA1L = AnonymousClass002.A1L(c2kr.A00);
        if (c2kr.A0V && zA1L) {
            return;
        }
        ArrayList<C2KR> arrayList = this.A0V.A01;
        synchronized (arrayList) {
            arrayList.remove(c2kr);
        }
        c2kr.A0S = false;
        if (A0G(c2kr)) {
            this.A0I = true;
        }
        c2kr.A0d = true;
        A05(c2kr, this);
    }

    private final void A0X(C2KR c2kr) {
        if (c2kr != null) {
            if (!c2kr.equals(this.A0V.A00(c2kr.A0R)) || (c2kr.A0E != null && c2kr.A0G != this)) {
                throw AnonymousClass000.A0V(AnonymousClass002.A0l(this, " is not an active fragment of FragmentManager ", AnonymousClass000.A0n(c2kr, "Fragment ")));
            }
        }
        C2KR c2kr2 = this.A04;
        this.A04 = c2kr;
        A04(c2kr2, this);
        A04(this.A04, this);
    }

    private final void A0Z(C2KR c2kr, EnumC35191ls enumC35191ls) {
        if (!c2kr.equals(this.A0V.A00(c2kr.A0R)) || (c2kr.A0E != null && c2kr.A0G != this)) {
            throw AnonymousClass000.A0V(AnonymousClass002.A0l(this, " is not an active fragment of FragmentManager ", AnonymousClass000.A0n(c2kr, "Fragment ")));
        }
        c2kr.A0I = enumC35191ls;
    }

    private final void A0a(C2KR c2kr, boolean z) {
        ViewGroup viewGroupA00 = A00(c2kr);
        if (viewGroupA00 == null || !(viewGroupA00 instanceof C2KU)) {
            return;
        }
        ((C2KU) viewGroupA00).A00 = !z;
    }

    private final boolean A0i(C2KR c2kr) {
        if (c2kr != null) {
            C2KS c2ks = c2kr.A0G;
            if (!c2kr.equals(c2ks.A04) || !A0i(c2ks.A03)) {
                return false;
            }
        }
        return true;
    }

    public final Bundle A0J() {
        ArrayList<String> arrayList;
        BackStackRecordState[] backStackRecordStateArr;
        Bundle bundle;
        Bundle bundle2 = new Bundle();
        Iterator it = A02(this).iterator();
        while (it.hasNext()) {
            it.next();
        }
        A08(this);
        A0d(true);
        this.A0J = true;
        this.A07.A01 = true;
        C2Ka c2Ka = this.A0V;
        HashMap<String, C2KT> map = c2Ka.A02;
        ArrayList<String> arrayList2 = new ArrayList<>(map.size());
        for (C2KT c2kt : map.values()) {
            if (c2kt != null) {
                C2KR c2kr = c2kt.A02;
                String str = c2kr.A0R;
                Bundle bundle3 = new Bundle();
                if (c2kr.A03 == -1 && (bundle = c2kr.A06) != null) {
                    bundle3.putAll(bundle);
                }
                bundle3.putParcelable("state", new FragmentState(c2kr));
                if (c2kr.A03 > 0) {
                    Bundle bundle4 = new Bundle();
                    if (!bundle4.isEmpty()) {
                        bundle3.putBundle("savedInstanceState", bundle4);
                    }
                    c2kt.A03.A03(bundle4, c2kr, false);
                    Bundle bundle5 = new Bundle();
                    c2kr.A0L.A01(bundle5);
                    if (!bundle5.isEmpty()) {
                        bundle3.putBundle("registryState", bundle5);
                    }
                    Bundle bundleA0J = c2kr.A0F.A0J();
                    if (!bundleA0J.isEmpty()) {
                        bundle3.putBundle("childFragmentManager", bundleA0J);
                    }
                    SparseArray<Parcelable> sparseArray = c2kr.A08;
                    if (sparseArray != null) {
                        bundle3.putSparseParcelableArray("viewState", sparseArray);
                    }
                    Bundle bundle6 = c2kr.A07;
                    if (bundle6 != null) {
                        bundle3.putBundle("viewRegistryState", bundle6);
                    }
                }
                Bundle bundle7 = c2kr.A05;
                if (bundle7 != null) {
                    bundle3.putBundle("arguments", bundle7);
                }
                c2Ka.A03.put(str, bundle3);
                arrayList2.add(c2kr.A0R);
            }
        }
        HashMap<String, Bundle> map2 = c2Ka.A03;
        if (!map2.isEmpty()) {
            ArrayList<C2KR> arrayList3 = c2Ka.A01;
            synchronized (arrayList3) {
                if (arrayList3.isEmpty()) {
                    arrayList = null;
                } else {
                    arrayList = new ArrayList<>(arrayList3.size());
                    Iterator<C2KR> it2 = arrayList3.iterator();
                    while (it2.hasNext()) {
                        arrayList.add(it2.next().A0R);
                    }
                }
            }
            ArrayList<C2KV> arrayList4 = this.A0A;
            int size = arrayList4.size();
            if (size > 0) {
                backStackRecordStateArr = new BackStackRecordState[size];
                int i = 0;
                do {
                    backStackRecordStateArr[i] = new BackStackRecordState(arrayList4.get(i));
                    if (Log.isLoggable("FragmentManager", 2)) {
                        arrayList4.get(i);
                    }
                    i++;
                } while (i < size);
            } else {
                backStackRecordStateArr = null;
            }
            FragmentManagerState fragmentManagerState = new FragmentManagerState();
            fragmentManagerState.A02 = arrayList2;
            fragmentManagerState.A03 = arrayList;
            fragmentManagerState.A07 = backStackRecordStateArr;
            fragmentManagerState.A00 = this.A0Z.get();
            C2KR c2kr2 = this.A04;
            if (c2kr2 != null) {
                fragmentManagerState.A01 = c2kr2.A0R;
            }
            ArrayList<String> arrayList5 = fragmentManagerState.A04;
            Map<String, BackStackState> map3 = this.A0X;
            arrayList5.addAll(map3.keySet());
            fragmentManagerState.A05.addAll(map3.values());
            fragmentManagerState.A06 = new ArrayList<>(this.A09);
            bundle2.putParcelable("state", fragmentManagerState);
            Map<String, Bundle> map4 = this.A0g;
            for (String str2 : map4.keySet()) {
                bundle2.putBundle(AbstractC10410d4.A0G("result_", str2), map4.get(str2));
            }
            for (String str3 : map2.keySet()) {
                bundle2.putBundle(AbstractC10410d4.A0G("fragment_", str3), map2.get(str3));
            }
        }
        return bundle2;
    }

    public final C2KR A0K(int i) {
        C2Ka c2Ka = this.A0V;
        ArrayList<C2KR> arrayList = c2Ka.A01;
        int size = arrayList.size();
        while (true) {
            size--;
            if (size < 0) {
                Iterator itA0z = AnonymousClass002.A0z(c2Ka.A02);
                while (itA0z.hasNext()) {
                    C2KT c2kt = (C2KT) itA0z.next();
                    if (c2kt != null) {
                        C2KR c2kr = c2kt.A02;
                        if (c2kr.A02 == i) {
                            return c2kr;
                        }
                    }
                }
                return null;
            }
            C2KR c2kr2 = arrayList.get(size);
            if (c2kr2 != null && c2kr2.A02 == i) {
                return c2kr2;
            }
        }
    }

    public final C2I2 A0L() {
        C2KR c2kr = this.A03;
        return c2kr != null ? c2kr.A0G.A0L() : this.A0O;
    }

    public final C2KT A0M(C2KR c2kr) {
        String str = c2kr.A0O;
        if (str != null) {
            AbstractC46272Kc.A00(c2kr, str);
        }
        C2KT c2ktA0N = A0N(c2kr);
        c2kr.A0G = this;
        C2Ka c2Ka = this.A0V;
        c2Ka.A05(c2ktA0N);
        if (!c2kr.A0V) {
            c2Ka.A04(c2kr);
            c2kr.A0d = false;
            c2kr.A0Y = false;
            if (A0G(c2kr)) {
                this.A0I = true;
            }
        }
        return c2ktA0N;
    }

    public final C2KT A0N(C2KR c2kr) {
        C2Ka c2Ka = this.A0V;
        C2KT c2kt = c2Ka.A02.get(c2kr.A0R);
        if (c2kt != null) {
            return c2kt;
        }
        C2KT c2kt2 = new C2KT(c2kr, this.A0U, c2Ka);
        c2kt2.A02(this.A05.A01.getClassLoader());
        c2kt2.A00 = this.A00;
        return c2kt2;
    }

    public final C2ST A0O() {
        C2KR c2kr = this.A03;
        return c2kr != null ? c2kr.A0G.A0O() : this.A0P;
    }

    public final Set<C2KZ> A0P(ArrayList<C2KV> arrayList, int i, int i2) {
        ViewGroup viewGroup;
        HashSet hashSetA0x = AnonymousClass000.A0x();
        while (i < i2) {
            Iterator<C46382Kr> it = arrayList.get(i).A0C.iterator();
            while (it.hasNext()) {
                C2KR c2kr = it.next().A05;
                if (c2kr != null && (viewGroup = c2kr.A0A) != null) {
                    C12060fs.A0L(A0O());
                    Object tag = viewGroup.getTag(R.id.special_effects_controller_view_tag);
                    if (!(tag instanceof C2KZ)) {
                        tag = new C47832Rg(viewGroup);
                        viewGroup.setTag(R.id.special_effects_controller_view_tag, tag);
                    }
                    hashSetA0x.add(tag);
                }
            }
            i++;
        }
        return hashSetA0x;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0061  */
    /* JADX WARN: Removed duplicated region for block: B:21:0x006c  */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0077  */
    /* JADX WARN: Removed duplicated region for block: B:27:0x0082  */
    /* JADX WARN: Removed duplicated region for block: B:35:0x00a1  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x00bf  */
    /* JADX WARN: Removed duplicated region for block: B:47:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0027  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0Q() {
        /*
            r5 = this;
            r0 = 1
            r5.A0E = r0
            r5.A0d(r0)
            A08(r5)
            X.2Hz<?> r1 = r5.A05
            boolean r0 = r1 instanceof X.InterfaceC47602Qi
            if (r0 == 0) goto L48
            X.2Ka r0 = r5.A0V
            X.2KQ r0 = r0.A00
            boolean r0 = r0.A00
        L15:
            if (r0 == 0) goto L57
        L17:
            java.util.Map<java.lang.String, androidx.fragment.app.BackStackState> r0 = r5.A0X
            java.util.Collection r0 = r0.values()
            java.util.Iterator r4 = r0.iterator()
        L21:
            boolean r0 = r4.hasNext()
            if (r0 == 0) goto L57
            java.lang.Object r0 = r4.next()
            androidx.fragment.app.BackStackState r0 = (androidx.fragment.app.BackStackState) r0
            java.util.List<java.lang.String> r0 = r0.A00
            java.util.Iterator r3 = r0.iterator()
        L33:
            boolean r0 = r3.hasNext()
            if (r0 == 0) goto L21
            java.lang.Object r2 = r3.next()
            java.lang.String r2 = (java.lang.String) r2
            X.2Ka r0 = r5.A0V
            X.2KQ r1 = r0.A00
            r0 = 0
            X.C2KQ.A00(r1, r2, r0)
            goto L33
        L48:
            android.content.Context r1 = r1.A01
            boolean r0 = r1 instanceof android.app.Activity
            if (r0 == 0) goto L17
            android.app.Activity r1 = (android.app.Activity) r1
            boolean r0 = r1.isChangingConfigurations()
            r0 = r0 ^ 1
            goto L15
        L57:
            r0 = -1
            A0B(r5, r0)
            X.2Hz<?> r1 = r5.A05
            boolean r0 = r1 instanceof X.InterfaceC47092Nx
            if (r0 == 0) goto L66
            X.1aD<java.lang.Integer> r0 = r5.A0d
            r1.AKT(r0)
        L66:
            X.2Hz<?> r1 = r5.A05
            boolean r0 = r1 instanceof X.InterfaceC47082Nw
            if (r0 == 0) goto L71
            X.1aD<android.content.res.Configuration> r0 = r5.A0a
            r1.AKQ(r0)
        L71:
            X.2Hz<?> r1 = r5.A05
            boolean r0 = r1 instanceof X.InterfaceC47102Ny
            if (r0 == 0) goto L7c
            X.1aD<X.2QT> r0 = r5.A0b
            r1.AKR(r0)
        L7c:
            X.2Hz<?> r1 = r5.A05
            boolean r0 = r1 instanceof X.InterfaceC47112Nz
            if (r0 == 0) goto L87
            X.1aD<X.2QU> r0 = r5.A0c
            r1.AKS(r0)
        L87:
            X.2Hz<?> r1 = r5.A05
            boolean r0 = r1 instanceof X.C2Q8
            if (r0 == 0) goto L96
            X.2KR r0 = r5.A03
            if (r0 != 0) goto L96
            X.2SN r0 = r5.A0e
            r1.AKP(r0)
        L96:
            r2 = 0
            r5.A05 = r2
            r5.A06 = r2
            r5.A03 = r2
            X.2Kj r0 = r5.A01
            if (r0 == 0) goto Lbb
            X.2Kn r0 = r5.A0S
            java.util.concurrent.CopyOnWriteArrayList<X.2RR> r0 = r0.A02
            java.util.Iterator r1 = r0.iterator()
        La9:
            boolean r0 = r1.hasNext()
            if (r0 == 0) goto Lb9
            java.lang.Object r0 = r1.next()
            X.2RR r0 = (X.C2RR) r0
            r0.cancel()
            goto La9
        Lb9:
            r5.A01 = r2
        Lbb:
            X.27C<android.content.Intent> r0 = r5.A0M
            if (r0 == 0) goto Lcc
            r0.A00()
            X.27C r0 = r5.A0N
            r0.A00()
            X.27C<java.lang.String[]> r0 = r5.A0L
            r0.A00()
        Lcc:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2KS.A0Q():void");
    }

    public final void A0R() {
        C2Ka c2Ka = this.A0V;
        ArrayList arrayListA0t = AnonymousClass000.A0t();
        Iterator itA0z = AnonymousClass002.A0z(c2Ka.A02);
        while (itA0z.hasNext()) {
            C2KT c2kt = (C2KT) itA0z.next();
            arrayListA0t.add(c2kt != null ? c2kt.A02 : null);
        }
        Iterator it = arrayListA0t.iterator();
        while (it.hasNext()) {
            C2KR c2kr = (C2KR) it.next();
            if (c2kr != null) {
                c2kr.A0F.A0R();
            }
        }
    }

    public final void A0S() {
        if (this.A05 != null) {
            this.A0J = false;
            this.A0K = false;
            this.A07.A01 = false;
            for (C2KR c2kr : this.A0V.A03()) {
                if (c2kr != null) {
                    c2kr.A0F.A0S();
                }
            }
        }
    }

    public final void A0T(Parcelable parcelable) throws IOException {
        Bundle bundle;
        Bundle bundle2;
        Bundle bundle3 = (Bundle) parcelable;
        for (String str : bundle3.keySet()) {
            if (str.startsWith("result_") && (bundle2 = bundle3.getBundle(str)) != null) {
                bundle2.setClassLoader(this.A05.A01.getClassLoader());
                this.A0g.put(str.substring(7), bundle2);
            }
        }
        HashMap map = new HashMap();
        for (String str2 : bundle3.keySet()) {
            if (str2.startsWith("fragment_") && (bundle = bundle3.getBundle(str2)) != null) {
                bundle.setClassLoader(this.A05.A01.getClassLoader());
                map.put(str2.substring(9), bundle);
            }
        }
        C2Ka c2Ka = this.A0V;
        HashMap<String, Bundle> map2 = c2Ka.A03;
        map2.clear();
        map2.putAll(map);
        FragmentManagerState fragmentManagerState = (FragmentManagerState) bundle3.getParcelable("state");
        if (fragmentManagerState != null) {
            HashMap<String, C2KT> map3 = c2Ka.A02;
            map3.clear();
            Iterator<String> it = fragmentManagerState.A02.iterator();
            while (it.hasNext()) {
                Bundle bundleRemove = map2.remove(it.next());
                if (bundleRemove != null) {
                    C2KR c2kr = this.A07.A03.get(((FragmentState) bundleRemove.getParcelable("state")).mWho);
                    C2KT c2kt = c2kr != null ? new C2KT(bundleRemove, c2kr, this.A0U, c2Ka) : new C2KT(bundleRemove, this.A0U, A0L(), c2Ka, this.A05.A01.getClassLoader());
                    C2KR c2kr2 = c2kt.A02;
                    c2kr2.A06 = bundleRemove;
                    c2kr2.A0G = this;
                    c2kt.A02(this.A05.A01.getClassLoader());
                    c2Ka.A05(c2kt);
                    c2kt.A00 = this.A00;
                }
            }
            Iterator it2 = new ArrayList(this.A07.A03.values()).iterator();
            while (it2.hasNext()) {
                C2KR c2kr3 = (C2KR) it2.next();
                if (map3.get(c2kr3.A0R) == null) {
                    C2KQ c2kq = this.A07;
                    if (!c2kq.A01) {
                        c2kq.A03.remove(c2kr3.A0R);
                    }
                    c2kr3.A0G = this;
                    C2KT c2kt2 = new C2KT(c2kr3, this.A0U, c2Ka);
                    c2kt2.A00 = 1;
                    c2kt2.A01();
                    c2kr3.A0d = true;
                    c2kt2.A01();
                }
            }
            ArrayList<String> arrayList = fragmentManagerState.A03;
            c2Ka.A01.clear();
            if (arrayList != null) {
                Iterator<String> it3 = arrayList.iterator();
                while (it3.hasNext()) {
                    String next = it3.next();
                    C2KR c2krA00 = c2Ka.A00(next);
                    if (c2krA00 == null) {
                        throw new IllegalStateException(AbstractC10410d4.A0O("No instantiated fragment for (", next, ")"));
                    }
                    c2Ka.A04(c2krA00);
                }
            }
            BackStackRecordState[] backStackRecordStateArr = fragmentManagerState.A07;
            if (backStackRecordStateArr != null) {
                this.A0A = new ArrayList<>(backStackRecordStateArr.length);
                int i = 0;
                while (true) {
                    BackStackRecordState[] backStackRecordStateArr2 = fragmentManagerState.A07;
                    if (i >= backStackRecordStateArr2.length) {
                        break;
                    }
                    BackStackRecordState backStackRecordState = backStackRecordStateArr2[i];
                    C2KV c2kv = new C2KV(this);
                    int i2 = 0;
                    int i3 = 0;
                    while (true) {
                        int[] iArr = backStackRecordState.A0D;
                        boolean z = true;
                        if (i2 >= iArr.length) {
                            break;
                        }
                        C46382Kr c46382Kr = new C46382Kr();
                        c46382Kr.A00 = iArr[i2];
                        c46382Kr.A07 = EnumC35191ls.values()[backStackRecordState.A0C[i3]];
                        c46382Kr.A06 = EnumC35191ls.values()[backStackRecordState.A0B[i3]];
                        int i4 = i2 + 2;
                        if (iArr[i2 + 1] == 0) {
                            z = false;
                        }
                        c46382Kr.A08 = z;
                        int i5 = iArr[i4];
                        c46382Kr.A01 = i5;
                        int i6 = iArr[i2 + 3];
                        c46382Kr.A02 = i6;
                        int i7 = i2 + 5;
                        int i8 = iArr[i2 + 4];
                        c46382Kr.A03 = i8;
                        i2 += 6;
                        int i9 = iArr[i7];
                        c46382Kr.A04 = i9;
                        c2kv.A02 = i5;
                        c2kv.A03 = i6;
                        c2kv.A04 = i8;
                        c2kv.A05 = i9;
                        c2kv.A0C.add(c46382Kr);
                        c46382Kr.A01 = c2kv.A02;
                        c46382Kr.A02 = c2kv.A03;
                        c46382Kr.A03 = c2kv.A04;
                        c46382Kr.A04 = c2kv.A05;
                        i3++;
                    }
                    c2kv.A06 = backStackRecordState.A03;
                    c2kv.A0A = backStackRecordState.A06;
                    c2kv.A0F = true;
                    c2kv.A01 = backStackRecordState.A01;
                    c2kv.A09 = backStackRecordState.A05;
                    c2kv.A00 = backStackRecordState.A00;
                    c2kv.A08 = backStackRecordState.A04;
                    c2kv.A0D = backStackRecordState.A08;
                    c2kv.A0E = backStackRecordState.A09;
                    c2kv.A0G = backStackRecordState.A0A;
                    c2kv.A07 = backStackRecordState.A02;
                    int i10 = 0;
                    while (true) {
                        ArrayList<String> arrayList2 = backStackRecordState.A07;
                        if (i10 >= arrayList2.size()) {
                            break;
                        }
                        String str3 = arrayList2.get(i10);
                        if (str3 != null) {
                            c2kv.A0C.get(i10).A05 = c2Ka.A00(str3);
                        }
                        i10++;
                    }
                    c2kv.A01(1);
                    if (Log.isLoggable("FragmentManager", 2)) {
                        PrintWriter printWriter = new PrintWriter(new C15490ml());
                        c2kv.A02(printWriter, "  ", false);
                        printWriter.close();
                    }
                    this.A0A.add(c2kv);
                    i++;
                }
            } else {
                this.A0A = new ArrayList<>();
            }
            this.A0Z.set(fragmentManagerState.A00);
            String str4 = fragmentManagerState.A01;
            if (str4 != null) {
                C2KR c2krA002 = c2Ka.A00(str4);
                this.A04 = c2krA002;
                A04(c2krA002, this);
            }
            ArrayList<String> arrayList3 = fragmentManagerState.A04;
            if (arrayList3 != null) {
                for (int i11 = 0; i11 < arrayList3.size(); i11++) {
                    this.A0X.put(arrayList3.get(i11), fragmentManagerState.A05.get(i11));
                }
            }
            this.A09 = new ArrayDeque<>(fragmentManagerState.A06);
        }
    }

    public final void A0U(Menu menu) {
        if (this.A00 >= 1) {
            for (C2KR c2kr : this.A0V.A03()) {
                if (c2kr != null && !c2kr.A0X) {
                    c2kr.A0F.A0U(menu);
                }
            }
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2Hz<*>;LX/2QM;LX/2KR;)V */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:10:0x001a  */
    /* JADX WARN: Removed duplicated region for block: B:13:0x0021  */
    /* JADX WARN: Removed duplicated region for block: B:18:0x0032  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x0054  */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0059  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x007d  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x0086  */
    /* JADX WARN: Removed duplicated region for block: B:40:0x00e2  */
    /* JADX WARN: Removed duplicated region for block: B:43:0x00ed  */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00f8  */
    /* JADX WARN: Removed duplicated region for block: B:49:0x0103  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x011a  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0Y(final X.C2KR r9, X.C45822Hz r10, X.C2QM r11) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 365
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2KS.A0Y(X.2KR, X.2Hz, X.2QM):void");
    }

    public final void A0b(C2O8 c2o8) {
        if (this.A05 == null) {
            if (!this.A0E) {
                throw AnonymousClass000.A0Y("FragmentManager has not been attached to a host.");
            }
            throw AnonymousClass000.A0Y("FragmentManager has been destroyed");
        }
        if (this.A0J || this.A0K) {
            throw AnonymousClass000.A0Y("Can not perform this action after onSaveInstanceState");
        }
        ArrayList<C2O8> arrayList = this.A0W;
        synchronized (arrayList) {
            if (this.A05 == null) {
                throw AnonymousClass000.A0Y("Activity has been destroyed");
            }
            arrayList.add(c2o8);
            try {
                if (arrayList.size() == 1) {
                    Handler handler = this.A05.A02;
                    Runnable runnable = this.A08;
                    handler.removeCallbacks(runnable);
                    this.A05.A02.post(runnable);
                    A0A(this);
                }
            } catch (Throwable th) {
            }
        }
    }

    public final void A0c(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        int size;
        String strA0G = AbstractC10410d4.A0G(str, "    ");
        C2Ka c2Ka = this.A0V;
        String strA0G2 = AbstractC10410d4.A0G(str, "    ");
        HashMap<String, C2KT> map = c2Ka.A02;
        if (!map.isEmpty()) {
            printWriter.print(str);
            printWriter.println("Active Fragments:");
            Iterator itA0z = AnonymousClass002.A0z(map);
            while (itA0z.hasNext()) {
                C2KT c2kt = (C2KT) itA0z.next();
                printWriter.print(str);
                if (c2kt != null) {
                    C2KR c2kr = c2kt.A02;
                    printWriter.println(c2kr);
                    c2kr.A0A(strA0G2, fileDescriptor, printWriter, strArr);
                } else {
                    printWriter.println("null");
                }
            }
        }
        ArrayList<C2KR> arrayList = c2Ka.A01;
        int size2 = arrayList.size();
        if (size2 > 0) {
            printWriter.print(str);
            printWriter.println("Added Fragments:");
            int i = 0;
            do {
                C2KR c2kr2 = arrayList.get(i);
                A0E(printWriter, str, i);
                printWriter.println(c2kr2.toString());
                i++;
            } while (i < size2);
        }
        ArrayList<C2KR> arrayList2 = this.A0Q;
        int i2 = 0;
        if (arrayList2 != null && (size = arrayList2.size()) > 0) {
            printWriter.print(str);
            printWriter.println("Fragments Created Menus:");
            int i3 = 0;
            do {
                C2KR c2kr3 = this.A0Q.get(i3);
                A0E(printWriter, str, i3);
                printWriter.println(c2kr3.toString());
                i3++;
            } while (i3 < size);
        }
        int size3 = this.A0A.size();
        if (size3 > 0) {
            printWriter.print(str);
            printWriter.println("Back Stack:");
            int i4 = 0;
            do {
                C2KV c2kv = this.A0A.get(i4);
                A0E(printWriter, str, i4);
                printWriter.println(c2kv.toString());
                c2kv.A02(printWriter, strA0G, true);
                i4++;
            } while (i4 < size3);
        }
        printWriter.print(str);
        printWriter.println(AbstractC10410d4.A0C("Back Stack Index: ", this.A0Z.get()));
        ArrayList<C2O8> arrayList3 = this.A0W;
        synchronized (arrayList3) {
            int size4 = arrayList3.size();
            if (size4 > 0) {
                printWriter.print(str);
                printWriter.println("Pending Actions:");
                do {
                    Object obj = (C2O8) arrayList3.get(i2);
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
        printWriter.println(this.A05);
        printWriter.print(str);
        printWriter.print("  mContainer=");
        printWriter.println(this.A06);
        if (this.A03 != null) {
            printWriter.print(str);
            printWriter.print("  mParent=");
            printWriter.println(this.A03);
        }
        printWriter.print(str);
        printWriter.print("  mCurState=");
        printWriter.print(this.A00);
        printWriter.print(" mStateSaved=");
        printWriter.print(this.A0J);
        printWriter.print(" mStopped=");
        printWriter.print(this.A0K);
        printWriter.print(" mDestroyed=");
        printWriter.println(this.A0E);
        if (this.A0I) {
            printWriter.print(str);
            printWriter.print("  mNeedMenuInvalidate=");
            printWriter.println(this.A0I);
        }
    }

    public final void A0d(boolean z) {
        C2KV c2kv;
        A0D(this, z);
        if (!this.A0G && (c2kv = this.A02) != null) {
            c2kv.A0H = false;
            c2kv.A00();
            c2kv.A03(false);
            ArrayList<C2O8> arrayList = this.A0W;
            C2KV c2kv2 = this.A02;
            arrayList.add(0, c2kv2);
            Iterator<C46382Kr> it = c2kv2.A0C.iterator();
            while (it.hasNext()) {
                C2KR c2kr = it.next().A05;
                if (c2kr != null) {
                    c2kr.A0g = false;
                }
            }
            this.A02 = null;
        }
        while (true) {
            ArrayList<C2KV> arrayList2 = this.A0D;
            ArrayList<Boolean> arrayList3 = this.A0C;
            ArrayList<C2O8> arrayList4 = this.A0W;
            synchronized (arrayList4) {
                if (arrayList4.isEmpty()) {
                    break;
                }
                try {
                    int size = arrayList4.size();
                    boolean zA5A = false;
                    for (int i = 0; i < size; i++) {
                        zA5A |= arrayList4.get(i).A5A(arrayList2, arrayList3);
                    }
                    if (!zA5A) {
                        break;
                    }
                    this.A0F = true;
                    try {
                        A0C(this, this.A0D, this.A0C);
                    } finally {
                        A07(this);
                    }
                } finally {
                    arrayList4.clear();
                    this.A05.A02.removeCallbacks(this.A08);
                }
            }
        }
        A0A(this);
        if (this.A0H) {
            this.A0H = false;
            A09(this);
        }
        this.A0V.A02.values().removeAll(Collections.singleton(null));
    }

    public final boolean A0e(Menu menu) {
        boolean z = false;
        if (this.A00 >= 1) {
            for (C2KR c2kr : this.A0V.A03()) {
                if (c2kr != null && c2kr.A0B() && !c2kr.A0X && c2kr.A0F.A0e(menu)) {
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
        ArrayList<C2KR> arrayListA0t = null;
        boolean z = false;
        for (C2KR c2kr : this.A0V.A03()) {
            if (c2kr != null && c2kr.A0B() && !c2kr.A0X && c2kr.A0F.A0f(menu, menuInflater)) {
                if (arrayListA0t == null) {
                    arrayListA0t = AnonymousClass000.A0t();
                }
                arrayListA0t.add(c2kr);
                z = true;
            }
        }
        if (this.A0Q != null) {
            while (true) {
                ArrayList<C2KR> arrayList = this.A0Q;
                if (i >= arrayList.size()) {
                    break;
                }
                C2KR c2kr2 = arrayList.get(i);
                if (arrayListA0t != null) {
                    arrayListA0t.contains(c2kr2);
                }
                i++;
            }
        }
        this.A0Q = arrayListA0t;
        return z;
    }

    public final boolean A0g(MenuItem menuItem) {
        if (this.A00 >= 1) {
            for (C2KR c2kr : this.A0V.A03()) {
                if (c2kr != null && c2kr.A0C(menuItem)) {
                    return true;
                }
            }
        }
        return false;
    }

    public final boolean A0h(MenuItem menuItem) {
        if (this.A00 >= 1) {
            for (C2KR c2kr : this.A0V.A03()) {
                if (c2kr != null && !c2kr.A0X && c2kr.A0F.A0h(menuItem)) {
                    return true;
                }
            }
        }
        return false;
    }

    public final String toString() {
        StringBuilder sbA0m = AnonymousClass000.A0m(128);
        sbA0m.append("FragmentManager{");
        AnonymousClass002.A1C(sbA0m, this);
        sbA0m.append(" in ");
        Object obj = this.A03;
        String str = "}";
        if (obj == null && (obj = this.A05) == null) {
            str = "null";
        } else {
            AnonymousClass002.A1D(sbA0m, obj);
            sbA0m.append("{");
            AnonymousClass002.A1C(sbA0m, obj);
        }
        sbA0m.append(str);
        return AnonymousClass000.A0i("}}", sbA0m);
    }

    public C2KS() {
        this(0);
    }
}
