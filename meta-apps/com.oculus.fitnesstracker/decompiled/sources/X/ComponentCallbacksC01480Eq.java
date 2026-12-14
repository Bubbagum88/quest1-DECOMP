package X;

import android.content.ComponentCallbacks;
import android.content.Context;
import android.content.res.Configuration;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.SparseArray;
import android.view.ContextMenu;
import android.view.LayoutInflater;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import androidx.fragment.app.FragmentActivity;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0Eq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ComponentCallbacksC01480Eq implements C0CA, C0CS, InterfaceC03410Rz, C0C4, ComponentCallbacks, View.OnCreateContextMenuListener, C01S {
    public static final Object A0i = AnonymousClass001.A0F();
    public static final String __redex_internal_original_name = "Fragment";
    public int A01;
    public int A02;
    public int A03;
    public int A05;
    public Bundle A06;
    public Bundle A07;
    public Bundle A08;
    public SparseArray A09;
    public LayoutInflater A0A;
    public ViewGroup A0B;
    public C01080Au A0C;
    public ComponentCallbacksC01480Eq A0D;
    public ComponentCallbacksC01480Eq A0E;
    public C01470Ep A0F;
    public C01460En A0H;
    public C0Em A0I;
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
    public int A04 = -1;
    public String A0R = UUID.randomUUID().toString();
    public String A0Q = null;
    public Boolean A0O = null;
    public C01460En A0G = new C01460En(0);
    public boolean A0f = true;
    public Runnable A00 = new Runnable() { // from class: X.0At
        public static final String __redex_internal_original_name = "Fragment$1";

        @Override // java.lang.Runnable
        public final void run() {
            ComponentCallbacksC01480Eq componentCallbacksC01480Eq = ComponentCallbacksC01480Eq.this;
            if (componentCallbacksC01480Eq.A0C != null) {
                ComponentCallbacksC01480Eq.A01(componentCallbacksC01480Eq);
            }
        }
    };
    public C0C7 A0J = C0C7.RESUMED;
    public C0S9 A0L = new C0S9();
    public final AtomicInteger A0h = new AtomicInteger();
    public final ArrayList A0g = AnonymousClass000.A0i();
    public C0SB A0K = new C0SB(this);
    public C01350Do A0N = new C01350Do(this);
    public C0CO A0M = null;

    public final void A05() {
        this.A0T = true;
        if (this.A0F != null) {
            this.A0T = false;
            this.A0T = true;
        }
    }

    @Override // android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
        this.A0T = true;
    }

    @Override // android.content.ComponentCallbacks
    public final void onLowMemory() {
        this.A0T = true;
    }

    private int A00() {
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq;
        C0C7 c0c7 = this.A0J;
        return (c0c7 == C0C7.INITIALIZED || (componentCallbacksC01480Eq = this.A0D) == null) ? c0c7.ordinal() : Math.min(c0c7.ordinal(), componentCallbacksC01480Eq.A00());
    }

    public static C01080Au A01(ComponentCallbacksC01480Eq componentCallbacksC01480Eq) {
        C01080Au c01080Au = componentCallbacksC01480Eq.A0C;
        if (c01080Au != null) {
            return c01080Au;
        }
        C01080Au c01080Au2 = new C01080Au();
        componentCallbacksC01480Eq.A0C = c01080Au2;
        return c01080Au2;
    }

    public final Context A02() {
        C01470Ep c01470Ep = this.A0F;
        if (c01470Ep == null) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P(" not attached to a context.", AnonymousClass000.A0f(this, "Fragment ")));
        }
        return c01470Ep.A01;
    }

    public final ComponentCallbacksC01480Eq A03(String str) {
        return str.equals(this.A0R) ? this : this.A0G.A0T.A01(str);
    }

    public final C01460En A04() {
        C01460En c01460En = this.A0H;
        if (c01460En != null) {
            return c01460En;
        }
        throw AnonymousClass000.A0G(AnonymousClass000.A0P(" not associated with a fragment manager.", AnonymousClass000.A0f(this, "Fragment ")));
    }

    public final void A06() {
        this.A0G.A0M();
        this.A0b = true;
        C0Em c0Em = new C0Em(this, getViewModelStore());
        this.A0I = c0Em;
        if (c0Em.A00 != null) {
            throw AnonymousClass000.A0G("Called getViewLifecycleOwner() but onCreateView() returned null");
        }
        this.A0I = null;
    }

    public final void A08(int i, int i2, int i3, int i4) {
        if (this.A0C == null && i == 0 && i2 == 0 && i3 == 0 && i4 == 0) {
            return;
        }
        A01(this).A00 = i;
        A01(this).A01 = i2;
        A01(this).A03 = i3;
        A01(this).A04 = i4;
    }

    public final void A0A(Bundle bundle) {
        this.A0N.A01(bundle);
        Parcelable A0F = this.A0G.A0F();
        if (A0F != null) {
            bundle.putParcelable("android:support:fragments", A0F);
        }
    }

    public final void A0B(Menu menu) {
        if (this.A0X) {
            return;
        }
        C01460En c01460En = this.A0G;
        if (c01460En.A00 >= 1) {
            Iterator A00 = C0BL.A00(c01460En);
            while (A00.hasNext()) {
                ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
                if (A08 != null) {
                    A08.A0B(menu);
                }
            }
        }
    }

    public final void A0D(boolean z) {
        Iterator A00 = C0BL.A00(this.A0G);
        while (A00.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
            if (A08 != null) {
                A08.A0D(z);
            }
        }
    }

    public final void A0E(boolean z) {
        Iterator A00 = C0BL.A00(this.A0G);
        while (A00.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
            if (A08 != null) {
                A08.A0E(z);
            }
        }
    }

    public final boolean A0F() {
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq;
        return this.A0H == null || (componentCallbacksC01480Eq = this.A0D) == null || componentCallbacksC01480Eq.A0F();
    }

    public final boolean A0G(Menu menu) {
        if (this.A0X) {
            return false;
        }
        return false | this.A0G.A0X(menu);
    }

    public final boolean A0H(Menu menu, MenuInflater menuInflater) {
        if (this.A0X) {
            return false;
        }
        return false | this.A0G.A0Y(menu, menuInflater);
    }

    public final boolean A0I(MenuItem menuItem) {
        if (this.A0X) {
            return false;
        }
        C01460En c01460En = this.A0G;
        if (c01460En.A00 < 1) {
            return false;
        }
        Iterator A00 = C0BL.A00(c01460En);
        while (A00.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
            if (A08 != null && A08.A0I(menuItem)) {
                return true;
            }
        }
        return false;
    }

    public final boolean A0J(MenuItem menuItem) {
        if (this.A0X) {
            return false;
        }
        C01460En c01460En = this.A0G;
        if (c01460En.A00 < 1) {
            return false;
        }
        Iterator A00 = C0BL.A00(c01460En);
        while (A00.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
            if (A08 != null && A08.A0J(menuItem)) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x001c, code lost:
    
        if (r2 == null) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0029, code lost:
    
        if (X.AnonymousClass000.A1P(android.util.Log.isLoggable("FragmentManager", 3) ? 1 : 0) == false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x002b, code lost:
    
        A02().getApplicationContext();
     */
    @Override // X.C0C4
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0CO A2p() {
        /*
            r3 = this;
            X.0En r0 = r3.A0H
            if (r0 == 0) goto L43
            X.0CO r1 = r3.A0M
            if (r1 != 0) goto L3b
            r2 = 0
            android.content.Context r0 = r3.A02()
            android.content.Context r1 = r0.getApplicationContext()
        L11:
            boolean r0 = r1 instanceof android.content.ContextWrapper
            if (r0 == 0) goto L1e
            boolean r0 = r1 instanceof android.app.Application
            if (r0 == 0) goto L3c
            r2 = r1
            android.app.Application r2 = (android.app.Application) r2
            if (r2 != 0) goto L32
        L1e:
            r1 = 3
            java.lang.String r0 = "FragmentManager"
            boolean r0 = android.util.Log.isLoggable(r0, r1)
            boolean r0 = X.AnonymousClass000.A1P(r0)
            if (r0 == 0) goto L32
            android.content.Context r0 = r3.A02()
            r0.getApplicationContext()
        L32:
            android.os.Bundle r0 = r3.A06
            X.0EW r1 = new X.0EW
            r1.<init>(r2, r0, r3)
            r3.A0M = r1
        L3b:
            return r1
        L3c:
            android.content.ContextWrapper r1 = (android.content.ContextWrapper) r1
            android.content.Context r1 = r1.getBaseContext()
            goto L11
        L43:
            java.lang.String r0 = "Can't access ViewModels from detached fragment"
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.ComponentCallbacksC01480Eq.A2p():X.0CO");
    }

    @Override // X.InterfaceC03410Rz
    public final C0Dn A3b() {
        return this.A0N.A00;
    }

    @Override // X.C0CA
    public final C0C8 getLifecycle() {
        return this.A0K;
    }

    @Override // X.C0CS
    public final C0CR getViewModelStore() {
        String str;
        C01460En c01460En = this.A0H;
        if (c01460En == null) {
            str = "Can't access ViewModels from detached fragment";
        } else {
            if (A00() != C0C7.INITIALIZED.ordinal()) {
                HashMap hashMap = c01460En.A06.A04;
                C0CR c0cr = (C0CR) hashMap.get(this.A0R);
                if (c0cr != null) {
                    return c0cr;
                }
                C0CR c0cr2 = new C0CR();
                hashMap.put(this.A0R, c0cr2);
                return c0cr2;
            }
            str = "Calling getViewModelStore() before a Fragment reaches onCreate() when using setMaxLifecycle(INITIALIZED) is not supported";
        }
        throw AnonymousClass000.A0G(str);
    }

    @Override // android.view.View.OnCreateContextMenuListener
    public final void onCreateContextMenu(ContextMenu contextMenu, View view, ContextMenu.ContextMenuInfo contextMenuInfo) {
        FragmentActivity fragmentActivity;
        C01470Ep c01470Ep = this.A0F;
        if (c01470Ep == null || (fragmentActivity = (FragmentActivity) c01470Ep.A00) == null) {
            throw AnonymousClass000.A0G(AnonymousClass000.A0P(" not attached to an activity.", AnonymousClass000.A0f(this, "Fragment ")));
        }
        fragmentActivity.onCreateContextMenu(contextMenu, view, contextMenuInfo);
    }

    public final String toString() {
        StringBuilder A0N = AnonymousClass001.A0N(128);
        A0N.append(AnonymousClass000.A0J(this));
        A0N.append("{");
        AnonymousClass000.A15(A0N, System.identityHashCode(this));
        A0N.append("}");
        A0N.append(" (");
        A0N.append(this.A0R);
        int i = this.A03;
        if (i != 0) {
            A0N.append(" id=0x");
            AnonymousClass000.A15(A0N, i);
        }
        String str = this.A0P;
        if (str != null) {
            A0N.append(" tag=");
            A0N.append(str);
        }
        return AnonymousClass000.A0P(")", A0N);
    }

    public final void A07() {
        onLowMemory();
        Iterator A00 = C0BL.A00(this.A0G);
        while (A00.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
            if (A08 != null) {
                A08.A07();
            }
        }
    }

    public final void A09(Configuration configuration) {
        onConfigurationChanged(configuration);
        Iterator A00 = C0BL.A00(this.A0G);
        while (A00.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
            if (A08 != null) {
                A08.A09(configuration);
            }
        }
    }

    public final void A0C(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        C01460En c01460En;
        String str2;
        printWriter.print(str);
        printWriter.print("mFragmentId=#");
        AnonymousClass001.A0Y(printWriter, this.A03);
        printWriter.print(" mContainerId=#");
        AnonymousClass001.A0Y(printWriter, this.A02);
        printWriter.print(" mTag=");
        printWriter.println(this.A0P);
        printWriter.print(str);
        printWriter.print("mState=");
        printWriter.print(this.A04);
        printWriter.print(" mWho=");
        printWriter.print(this.A0R);
        printWriter.print(" mBackStackNesting=");
        printWriter.println(this.A01);
        printWriter.print(str);
        printWriter.print("mAdded=");
        printWriter.print(this.A0S);
        printWriter.print(" mRemoving=");
        printWriter.print(this.A0c);
        printWriter.print(" mFromLayout=");
        printWriter.print(this.A0W);
        printWriter.print(" mInLayout=");
        printWriter.println(this.A0Z);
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
        printWriter.print(this.A0e);
        printWriter.print(" mUserVisibleHint=");
        printWriter.println(this.A0f);
        if (this.A0H != null) {
            printWriter.print(str);
            printWriter.print("mFragmentManager=");
            printWriter.println(this.A0H);
        }
        if (this.A0F != null) {
            printWriter.print(str);
            printWriter.print("mHost=");
            printWriter.println(this.A0F);
        }
        if (this.A0D != null) {
            printWriter.print(str);
            printWriter.print("mParentFragment=");
            printWriter.println(this.A0D);
        }
        if (this.A06 != null) {
            printWriter.print(str);
            printWriter.print("mArguments=");
            printWriter.println(this.A06);
        }
        if (this.A07 != null) {
            printWriter.print(str);
            printWriter.print("mSavedFragmentState=");
            printWriter.println(this.A07);
        }
        if (this.A09 != null) {
            printWriter.print(str);
            printWriter.print("mSavedViewState=");
            printWriter.println(this.A09);
        }
        if (this.A08 != null) {
            printWriter.print(str);
            printWriter.print("mSavedViewRegistryState=");
            printWriter.println(this.A08);
        }
        ComponentCallbacksC01480Eq componentCallbacksC01480Eq = this.A0E;
        if (componentCallbacksC01480Eq != null || ((c01460En = this.A0H) != null && (str2 = this.A0Q) != null && (componentCallbacksC01480Eq = c01460En.A0H(str2)) != null)) {
            printWriter.print(str);
            printWriter.print("mTarget=");
            printWriter.print(componentCallbacksC01480Eq);
            printWriter.print(" mTargetRequestCode=");
            printWriter.println(this.A05);
        }
        printWriter.print(str);
        printWriter.print("mPopDirection=");
        C01080Au c01080Au = this.A0C;
        printWriter.println(c01080Au == null ? false : c01080Au.A0A);
        C01080Au c01080Au2 = this.A0C;
        if (c01080Au2 != null && c01080Au2.A00 != 0) {
            printWriter.print(str);
            printWriter.print("getEnterAnim=");
            C01080Au c01080Au3 = this.A0C;
            printWriter.println(c01080Au3 == null ? 0 : c01080Au3.A00);
        }
        C01080Au c01080Au4 = this.A0C;
        if (c01080Au4 != null && c01080Au4.A01 != 0) {
            printWriter.print(str);
            printWriter.print("getExitAnim=");
            C01080Au c01080Au5 = this.A0C;
            printWriter.println(c01080Au5 == null ? 0 : c01080Au5.A01);
        }
        C01080Au c01080Au6 = this.A0C;
        if (c01080Au6 != null && c01080Au6.A03 != 0) {
            printWriter.print(str);
            printWriter.print("getPopEnterAnim=");
            C01080Au c01080Au7 = this.A0C;
            printWriter.println(c01080Au7 == null ? 0 : c01080Au7.A03);
        }
        C01080Au c01080Au8 = this.A0C;
        if (c01080Au8 != null && c01080Au8.A04 != 0) {
            printWriter.print(str);
            printWriter.print("getPopExitAnim=");
            C01080Au c01080Au9 = this.A0C;
            printWriter.println(c01080Au9 == null ? 0 : c01080Au9.A04);
        }
        if (this.A0B != null) {
            printWriter.print(str);
            printWriter.print("mContainer=");
            printWriter.println(this.A0B);
        }
        if (this.A0F != null) {
            AnonymousClass026 A00 = C0CN.A00(this);
            if (A00.A00 > 0) {
                printWriter.print(str);
                printWriter.println("Loaders:");
                if (0 < A00.A00) {
                    printWriter.print(str);
                    printWriter.print("  #");
                    printWriter.print(A00.A01[0]);
                    printWriter.print(": ");
                    throw AnonymousClass000.A0I("toString");
                }
            }
        }
        printWriter.print(str);
        StringBuilder A0h = AnonymousClass000.A0h("Child ");
        A0h.append(this.A0G);
        printWriter.println(AnonymousClass000.A0P(":", A0h));
        this.A0G.A0V(AnonymousClass000.A0P("  ", AnonymousClass000.A0g(str)), fileDescriptor, printWriter, strArr);
    }
}
