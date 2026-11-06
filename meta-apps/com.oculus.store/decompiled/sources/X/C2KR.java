package X;

import android.app.Activity;
import android.content.ComponentCallbacks;
import android.content.Context;
import android.content.res.Configuration;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.SparseArray;
import android.view.ContextMenu;
import android.view.LayoutInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import java.io.FileDescriptor;
import java.io.IOException;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.2KR, reason: invalid class name */
/* loaded from: classes.dex */
public final class C2KR implements C1JD, C2Q6, InterfaceC47602Qi, InterfaceC47612Qj, ComponentCallbacks, View.OnCreateContextMenuListener {
    public static final Object A0l = AnonymousClass000.A0b();
    public static final String __redex_internal_original_name = "Fragment";
    public int A00;
    public int A01;
    public int A02;
    public int A04;
    public Bundle A05;
    public Bundle A06;
    public Bundle A07;
    public SparseArray<Parcelable> A08;
    public LayoutInflater A09;
    public ViewGroup A0A;
    public C46392Ks A0B;
    public C2KR A0C;
    public C2KR A0D;
    public C45822Hz<?> A0E;
    public C2KS A0G;
    public C2I1 A0H;
    public C35141ln A0J;
    public C2H5 A0L;
    public String A0O;
    public String A0P;
    public boolean A0S;
    public boolean A0T;
    public boolean A0U;
    public boolean A0V;
    public boolean A0W;
    public boolean A0X;
    public boolean A0Y;
    public boolean A0Z;
    public boolean A0a;
    public boolean A0b;
    public boolean A0c;
    public boolean A0d;
    public boolean A0e;
    public boolean A0f;
    public boolean A0g;
    public int A03 = -1;
    public String A0R = AnonymousClass001.A0d();
    public String A0Q = null;
    public Boolean A0M = null;
    public C2KS A0F = new C2KS(0);
    public boolean A0h = true;
    public Runnable A0N = new Runnable() { // from class: X.2MO
        public static final String __redex_internal_original_name = "Fragment$1";

        @Override // java.lang.Runnable
        public final void run() {
            C2KR c2kr = this.A00;
            if (c2kr.A0B != null) {
                C2KR.A01(c2kr);
            }
        }
    };
    public EnumC35191ls A0I = EnumC35191ls.A05;
    public C30371d6<C1JD> A0K = new C30371d6<>();
    public final AtomicInteger A0k = new AtomicInteger();
    public final ArrayList<C2KF> A0i = AnonymousClass000.A0t();
    public final C2KF A0j = new C2KF(this);

    public C2KR() {
        A02();
    }

    private int A00() {
        C2KR c2kr;
        EnumC35191ls enumC35191ls = this.A0I;
        return (enumC35191ls == EnumC35191ls.A04 || (c2kr = this.A0C) == null) ? enumC35191ls.ordinal() : Math.min(enumC35191ls.ordinal(), c2kr.A00());
    }

    public static C46392Ks A01(C2KR c2kr) {
        C46392Ks c46392Ks = c2kr.A0B;
        if (c46392Ks != null) {
            return c46392Ks;
        }
        C46392Ks c46392Ks2 = new C46392Ks();
        c2kr.A0B = c46392Ks2;
        return c46392Ks2;
    }

    private void A02() {
        this.A0J = new C35141ln(this);
        this.A0L = new C2H5(new C2HW(this, new C1X5(this, 12)));
        ArrayList<C2KF> arrayList = this.A0i;
        C2KF c2kf = this.A0j;
        if (arrayList.contains(c2kf)) {
            return;
        }
        if (this.A03 >= 0) {
            c2kf.A00();
        } else {
            arrayList.add(c2kf);
        }
    }

    public final Context A03() {
        Context context;
        C45822Hz<?> c45822Hz = this.A0E;
        if (c45822Hz == null || (context = c45822Hz.A01) == null) {
            throw AnonymousClass003.A0R(" not attached to a context.", AnonymousClass000.A0n(this, "Fragment "));
        }
        return context;
    }

    public final C2KR A04(String str) {
        return str.equals(this.A0R) ? this : this.A0F.A0V.A01(str);
    }

    public final C2KS A05() {
        C2KS c2ks = this.A0G;
        if (c2ks != null) {
            return c2ks;
        }
        throw AnonymousClass003.A0R(" not associated with a fragment manager.", AnonymousClass000.A0n(this, "Fragment "));
    }

    public final void A06() {
        A02();
        this.A0O = this.A0R;
        this.A0R = AnonymousClass001.A0d();
        this.A0S = false;
        this.A0d = false;
        this.A0W = false;
        this.A0a = false;
        this.A0e = false;
        this.A00 = 0;
        this.A0G = null;
        this.A0F = new C2KS(0);
        this.A0E = null;
        this.A02 = 0;
        this.A01 = 0;
        this.A0P = null;
        this.A0X = false;
        this.A0V = false;
    }

    public final void A07() {
        this.A0T = true;
        C45822Hz<?> c45822Hz = this.A0E;
        if (c45822Hz == null || c45822Hz.A00 == null) {
            return;
        }
        this.A0T = false;
        this.A0T = true;
    }

    public final void A08() {
        this.A0F.A0S();
        this.A0c = true;
        C2I1 c2i1 = new C2I1(this, AAW(), new Runnable() { // from class: X.2Ld
            public static final String __redex_internal_original_name = "Fragment$$ExternalSyntheticLambda0";

            @Override // java.lang.Runnable
            public final void run() {
                C2KR c2kr = this.A00;
                C2I1 c2i12 = c2kr.A0H;
                c2i12.A01.A00(c2kr.A07);
                c2kr.A07 = null;
            }
        });
        this.A0H = c2i1;
        if (c2i1.A00 != null) {
            throw AnonymousClass000.A0Y("Called getViewLifecycleOwner() but onCreateView() returned null");
        }
        this.A0H = null;
    }

    public final void A09() throws IOException {
        Bundle bundle;
        Bundle bundle2 = this.A06;
        if (bundle2 == null || (bundle = bundle2.getBundle("childFragmentManager")) == null) {
            return;
        }
        this.A0F.A0T(bundle);
        C2KS c2ks = this.A0F;
        c2ks.A0J = false;
        c2ks.A0K = false;
        c2ks.A07.A01 = false;
        C2KS.A0B(c2ks, 1);
    }

    public final void A0A(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        C2KS c2ks;
        String str2;
        printWriter.print(str);
        printWriter.print("mFragmentId=#");
        AnonymousClass001.A17(printWriter, this.A02);
        printWriter.print(" mContainerId=#");
        AnonymousClass001.A17(printWriter, this.A01);
        printWriter.print(" mTag=");
        printWriter.println(this.A0P);
        printWriter.print(str);
        printWriter.print("mState=");
        printWriter.print(this.A03);
        printWriter.print(" mWho=");
        printWriter.print(this.A0R);
        printWriter.print(" mBackStackNesting=");
        printWriter.println(this.A00);
        printWriter.print(str);
        printWriter.print("mAdded=");
        printWriter.print(this.A0S);
        printWriter.print(" mRemoving=");
        printWriter.print(this.A0d);
        printWriter.print(" mFromLayout=");
        printWriter.print(this.A0W);
        printWriter.print(" mInLayout=");
        printWriter.println(this.A0a);
        printWriter.print(str);
        printWriter.print("mHidden=");
        printWriter.print(this.A0X);
        printWriter.print(" mDetached=");
        printWriter.print(this.A0V);
        printWriter.print(" mMenuVisible=");
        printWriter.print(true);
        printWriter.print(" mHasMenu=");
        printWriter.println(false);
        printWriter.print(str);
        printWriter.print("mRetainInstance=");
        printWriter.print(this.A0f);
        printWriter.print(" mUserVisibleHint=");
        printWriter.println(this.A0h);
        if (this.A0G != null) {
            printWriter.print(str);
            printWriter.print("mFragmentManager=");
            printWriter.println(this.A0G);
        }
        if (this.A0E != null) {
            printWriter.print(str);
            printWriter.print("mHost=");
            printWriter.println(this.A0E);
        }
        if (this.A0C != null) {
            printWriter.print(str);
            printWriter.print("mParentFragment=");
            printWriter.println(this.A0C);
        }
        if (this.A05 != null) {
            printWriter.print(str);
            printWriter.print("mArguments=");
            printWriter.println(this.A05);
        }
        if (this.A06 != null) {
            printWriter.print(str);
            printWriter.print("mSavedFragmentState=");
            printWriter.println(this.A06);
        }
        if (this.A08 != null) {
            printWriter.print(str);
            printWriter.print("mSavedViewState=");
            printWriter.println(this.A08);
        }
        if (this.A07 != null) {
            printWriter.print(str);
            printWriter.print("mSavedViewRegistryState=");
            printWriter.println(this.A07);
        }
        C2KR c2krA00 = this.A0D;
        if (c2krA00 != null || ((c2ks = this.A0G) != null && (str2 = this.A0Q) != null && (c2krA00 = c2ks.A0V.A00(str2)) != null)) {
            printWriter.print(str);
            printWriter.print("mTarget=");
            printWriter.print(c2krA00);
            printWriter.print(" mTargetRequestCode=");
            printWriter.println(this.A04);
        }
        printWriter.print(str);
        printWriter.print("mPopDirection=");
        C46392Ks c46392Ks = this.A0B;
        printWriter.println(c46392Ks == null ? false : c46392Ks.A09);
        C46392Ks c46392Ks2 = this.A0B;
        if (c46392Ks2 != null && c46392Ks2.A00 != 0) {
            printWriter.print(str);
            printWriter.print("getEnterAnim=");
            C46392Ks c46392Ks3 = this.A0B;
            printWriter.println(c46392Ks3 == null ? 0 : c46392Ks3.A00);
        }
        C46392Ks c46392Ks4 = this.A0B;
        if (c46392Ks4 != null && c46392Ks4.A01 != 0) {
            printWriter.print(str);
            printWriter.print("getExitAnim=");
            C46392Ks c46392Ks5 = this.A0B;
            printWriter.println(c46392Ks5 == null ? 0 : c46392Ks5.A01);
        }
        C46392Ks c46392Ks6 = this.A0B;
        if (c46392Ks6 != null && c46392Ks6.A02 != 0) {
            printWriter.print(str);
            printWriter.print("getPopEnterAnim=");
            C46392Ks c46392Ks7 = this.A0B;
            printWriter.println(c46392Ks7 == null ? 0 : c46392Ks7.A02);
        }
        C46392Ks c46392Ks8 = this.A0B;
        if (c46392Ks8 != null && c46392Ks8.A03 != 0) {
            printWriter.print(str);
            printWriter.print("getPopExitAnim=");
            C46392Ks c46392Ks9 = this.A0B;
            printWriter.println(c46392Ks9 == null ? 0 : c46392Ks9.A03);
        }
        if (this.A0A != null) {
            printWriter.print(str);
            printWriter.print("mContainer=");
            printWriter.println(this.A0A);
        }
        C45822Hz<?> c45822Hz = this.A0E;
        if (c45822Hz != null && c45822Hz.A01 != null) {
            C45682Hi.A00(AAW()).A02(printWriter, str);
        }
        printWriter.print(str);
        StringBuilder sbA0o = AnonymousClass000.A0o("Child ");
        sbA0o.append(this.A0F);
        printWriter.println(AnonymousClass000.A0i(":", sbA0o));
        this.A0F.A0c(AbstractC10410d4.A0G(str, "  "), fileDescriptor, printWriter, strArr);
    }

    public final boolean A0B() {
        C2KR c2kr;
        return this.A0G == null || (c2kr = this.A0C) == null || c2kr.A0B();
    }

    public final boolean A0C(MenuItem menuItem) {
        if (this.A0X) {
            return false;
        }
        return this.A0F.A0g(menuItem);
    }

    /* JADX WARN: Code restructure failed: missing block: B:10:0x001b, code lost:
    
        A03().getApplicationContext();
     */
    /* JADX WARN: Code restructure failed: missing block: B:9:0x0019, code lost:
    
        if (android.util.Log.isLoggable("FragmentManager", 3) == false) goto L11;
     */
    @Override // X.InterfaceC47612Qj
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C2JU A6e() {
        /*
            r4 = this;
            android.content.Context r0 = r4.A03()
            android.content.Context r2 = r0.getApplicationContext()
        L8:
            boolean r0 = r2 instanceof android.content.ContextWrapper
            if (r0 == 0) goto L4d
            boolean r0 = r2 instanceof android.app.Application
            if (r0 == 0) goto L46
            if (r2 != 0) goto L22
        L12:
            r1 = 3
            java.lang.String r0 = "FragmentManager"
            boolean r0 = android.util.Log.isLoggable(r0, r1)
            if (r0 == 0) goto L22
            android.content.Context r0 = r4.A03()
            r0.getApplicationContext()
        L22:
            X.2JU r3 = new X.2JU
            r3.<init>()
            if (r2 == 0) goto L30
            X.2RP<android.app.Application> r1 = X.C2HE.A02
            java.util.Map<X.2RP<?>, java.lang.Object> r0 = r3.A00
            r0.put(r1, r2)
        L30:
            X.2RP<X.2Q6> r0 = X.C2H6.A01
            java.util.Map<X.2RP<?>, java.lang.Object> r2 = r3.A00
            r2.put(r0, r4)
            X.2RP<X.2Qi> r0 = X.C2H6.A02
            r2.put(r0, r4)
            android.os.Bundle r1 = r4.A05
            if (r1 == 0) goto L45
            X.2RP<android.os.Bundle> r0 = X.C2H6.A00
            r2.put(r0, r1)
        L45:
            return r3
        L46:
            android.content.ContextWrapper r2 = (android.content.ContextWrapper) r2
            android.content.Context r2 = r2.getBaseContext()
            goto L8
        L4d:
            r2 = 0
            goto L12
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C2KR.A6e():X.2JU");
    }

    @Override // X.C1JD
    public final C35141ln A7y() {
        return this.A0J;
    }

    @Override // X.C2Q6
    public final C2HD A9M() {
        return this.A0L.A00;
    }

    @Override // X.InterfaceC47602Qi
    public final C2J4 AAW() {
        C2KS c2ks = this.A0G;
        if (c2ks == null) {
            throw AnonymousClass000.A0Y("Can't access ViewModels from detached fragment");
        }
        if (A00() == 1) {
            throw AnonymousClass000.A0Y("Calling getViewModelStore() before a Fragment reaches onCreate() when using setMaxLifecycle(INITIALIZED) is not supported");
        }
        HashMap<String, C2J4> map = c2ks.A07.A04;
        C2J4 c2j4 = map.get(this.A0R);
        if (c2j4 != null) {
            return c2j4;
        }
        C2J4 c2j42 = new C2J4();
        map.put(this.A0R, c2j42);
        return c2j42;
    }

    @Override // android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
        this.A0T = true;
    }

    @Override // android.view.View.OnCreateContextMenuListener
    public final void onCreateContextMenu(ContextMenu contextMenu, View view, ContextMenu.ContextMenuInfo contextMenuInfo) {
        Activity activity;
        C45822Hz<?> c45822Hz = this.A0E;
        if (c45822Hz == null || (activity = c45822Hz.A00) == null) {
            throw AnonymousClass003.A0R(" not attached to an activity.", AnonymousClass000.A0n(this, "Fragment "));
        }
        activity.onCreateContextMenu(contextMenu, view, contextMenuInfo);
    }

    @Override // android.content.ComponentCallbacks
    public final void onLowMemory() {
        this.A0T = true;
    }

    public final String toString() {
        StringBuilder sbA0m = AnonymousClass000.A0m(128);
        AnonymousClass002.A1D(sbA0m, this);
        sbA0m.append("{");
        AnonymousClass002.A1C(sbA0m, this);
        sbA0m.append("} (");
        sbA0m.append(this.A0R);
        int i = this.A02;
        if (i != 0) {
            sbA0m.append(" id=0x");
            sbA0m.append(Integer.toHexString(i));
        }
        String str = this.A0P;
        if (str != null) {
            sbA0m.append(" tag=");
            sbA0m.append(str);
        }
        return AnonymousClass002.A0r(sbA0m);
    }
}
