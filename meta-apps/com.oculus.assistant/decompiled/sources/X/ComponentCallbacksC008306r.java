package X;

import android.content.ComponentCallbacks;
import android.content.Intent;
import android.content.res.Configuration;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.Log;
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

/* renamed from: X.06r, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ComponentCallbacksC008306r implements C0BO, InterfaceC01580Bk, C0Q3, ComponentCallbacks, View.OnCreateContextMenuListener, C01I, C0BI {
    public static final Object A0h = new Object();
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
    public C0A9 A0C;
    public ComponentCallbacksC008306r A0D;
    public ComponentCallbacksC008306r A0E;
    public C008206q A0F;
    public C008106n A0H;
    public C007906l A0I;
    public String A0O;
    public boolean A0R;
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
    public int A04 = -1;
    public String A0Q = UUID.randomUUID().toString();
    public String A0P = null;
    public Boolean A0N = null;
    public C008106n A0G = new C008106n(0);
    public boolean A0e = true;
    public Runnable A00 = new Runnable() { // from class: X.0A8
        public static final String __redex_internal_original_name = "Fragment$1";

        @Override // java.lang.Runnable
        public final void run() {
            ComponentCallbacksC008306r componentCallbacksC008306r = ComponentCallbacksC008306r.this;
            if (componentCallbacksC008306r.A0C != null) {
                ComponentCallbacksC008306r.A01(componentCallbacksC008306r);
            }
        }
    };
    public C0BL A0J = C0BL.RESUMED;
    public C0QF A0L = new C0BU() { // from class: X.0QF
    };
    public final AtomicInteger A0g = new AtomicInteger();
    public final ArrayList A0f = AnonymousClass000.A0R();
    public C0QH A0K = new C0QH(this);
    public C0D3 A0M = new C0D3(this);

    public final void A04() {
        this.A0S = true;
        if (this.A0F != null) {
            this.A0S = false;
            this.A0S = true;
        }
    }

    @Override // android.content.ComponentCallbacks
    public final void onConfigurationChanged(Configuration configuration) {
        this.A0S = true;
    }

    @Override // android.content.ComponentCallbacks
    public final void onLowMemory() {
        this.A0S = true;
    }

    private int A00() {
        ComponentCallbacksC008306r componentCallbacksC008306r;
        C0BL c0bl = this.A0J;
        return (c0bl == C0BL.INITIALIZED || (componentCallbacksC008306r = this.A0D) == null) ? c0bl.ordinal() : Math.min(c0bl.ordinal(), componentCallbacksC008306r.A00());
    }

    public static C0A9 A01(ComponentCallbacksC008306r componentCallbacksC008306r) {
        C0A9 c0a9 = componentCallbacksC008306r.A0C;
        if (c0a9 != null) {
            return c0a9;
        }
        C0A9 c0a92 = new C0A9();
        componentCallbacksC008306r.A0C = c0a92;
        return c0a92;
    }

    public final ComponentCallbacksC008306r A02(String str) {
        return str.equals(this.A0Q) ? this : this.A0G.A0T.A00(str);
    }

    public final C008106n A03() {
        C008106n c008106n = this.A0H;
        if (c008106n != null) {
            return c008106n;
        }
        throw AnonymousClass000.A0A(AnonymousClass000.A0G(" not associated with a fragment manager.", AnonymousClass000.A0M(this, "Fragment ")));
    }

    public final void A05() {
        this.A0G.A0R();
        this.A0a = true;
        C007906l c007906l = new C007906l(this, A3J());
        this.A0I = c007906l;
        if (c007906l.A00 != null) {
            throw AnonymousClass000.A0A("Called getViewLifecycleOwner() but onCreateView() returned null");
        }
        this.A0I = null;
    }

    public final void A07(int i, int i2, int i3, int i4) {
        if (this.A0C == null && i == 0 && i2 == 0 && i3 == 0 && i4 == 0) {
            return;
        }
        A01(this).A00 = i;
        A01(this).A01 = i2;
        A01(this).A03 = i3;
        A01(this).A04 = i4;
    }

    public final void A0A(Bundle bundle) {
        this.A0M.A01(bundle);
        Parcelable A0K = this.A0G.A0K();
        if (A0K != null) {
            bundle.putParcelable("android:support:fragments", A0K);
        }
    }

    public final void A0B(Menu menu) {
        if (this.A0W) {
            return;
        }
        C008106n c008106n = this.A0G;
        if (c008106n.A00 >= 1) {
            Iterator A02 = C008106n.A02(c008106n);
            while (A02.hasNext()) {
                ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
                if (A07 != null) {
                    A07.A0B(menu);
                }
            }
        }
    }

    public final void A0D(boolean z) {
        Iterator A02 = C008106n.A02(this.A0G);
        while (A02.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
            if (A07 != null) {
                A07.A0D(z);
            }
        }
    }

    public final void A0E(boolean z) {
        Iterator A02 = C008106n.A02(this.A0G);
        while (A02.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
            if (A07 != null) {
                A07.A0E(z);
            }
        }
    }

    public final boolean A0F() {
        ComponentCallbacksC008306r componentCallbacksC008306r;
        return this.A0H == null || (componentCallbacksC008306r = this.A0D) == null || componentCallbacksC008306r.A0F();
    }

    public final boolean A0G(Menu menu) {
        if (this.A0W) {
            return false;
        }
        return false | this.A0G.A0e(menu);
    }

    public final boolean A0H(Menu menu, MenuInflater menuInflater) {
        if (this.A0W) {
            return false;
        }
        return false | this.A0G.A0f(menu, menuInflater);
    }

    public final boolean A0I(MenuItem menuItem) {
        if (this.A0W) {
            return false;
        }
        C008106n c008106n = this.A0G;
        if (c008106n.A00 < 1) {
            return false;
        }
        Iterator A02 = C008106n.A02(c008106n);
        while (A02.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
            if (A07 != null && A07.A0I(menuItem)) {
                return true;
            }
        }
        return false;
    }

    public final boolean A0J(MenuItem menuItem) {
        if (this.A0W) {
            return false;
        }
        C008106n c008106n = this.A0G;
        if (c008106n.A00 < 1) {
            return false;
        }
        Iterator A02 = C008106n.A02(c008106n);
        while (A02.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
            if (A07 != null && A07.A0J(menuItem)) {
                return true;
            }
        }
        return false;
    }

    @Override // X.C0Q3
    public final C0D1 A31() {
        return this.A0M.A01;
    }

    @Override // X.InterfaceC01580Bk
    public final C0Bj A3J() {
        String str;
        C008106n c008106n = this.A0H;
        if (c008106n == null) {
            str = "Can't access ViewModels from detached fragment";
        } else {
            if (A00() != C0BL.INITIALIZED.ordinal()) {
                HashMap hashMap = c008106n.A06.A04;
                C0Bj c0Bj = (C0Bj) hashMap.get(this.A0Q);
                if (c0Bj != null) {
                    return c0Bj;
                }
                C0Bj c0Bj2 = new C0Bj();
                hashMap.put(this.A0Q, c0Bj2);
                return c0Bj2;
            }
            str = "Calling getViewModelStore() before a Fragment reaches onCreate() when using setMaxLifecycle(INITIALIZED) is not supported";
        }
        throw AnonymousClass000.A0A(str);
    }

    @Override // android.view.View.OnCreateContextMenuListener
    public final void onCreateContextMenu(ContextMenu contextMenu, View view, ContextMenu.ContextMenuInfo contextMenuInfo) {
        FragmentActivity fragmentActivity;
        C008206q c008206q = this.A0F;
        if (c008206q == null || (fragmentActivity = (FragmentActivity) c008206q.A00) == null) {
            throw AnonymousClass000.A0A(AnonymousClass000.A0G(" not attached to an activity.", AnonymousClass000.A0M(this, "Fragment ")));
        }
        fragmentActivity.onCreateContextMenu(contextMenu, view, contextMenuInfo);
    }

    public final String toString() {
        StringBuilder sb = new StringBuilder(128);
        AnonymousClass000.A0b(this, sb);
        AnonymousClass000.A0a(this, "{", sb);
        sb.append("}");
        sb.append(" (");
        sb.append(this.A0Q);
        int i = this.A03;
        if (i != 0) {
            sb.append(" id=0x");
            sb.append(Integer.toHexString(i));
        }
        String str = this.A0O;
        if (str != null) {
            sb.append(" tag=");
            sb.append(str);
        }
        return AnonymousClass000.A0G(")", sb);
    }

    public final void A06() {
        onLowMemory();
        Iterator A02 = C008106n.A02(this.A0G);
        while (A02.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
            if (A07 != null) {
                A07.A06();
            }
        }
    }

    public final void A08(int i, int i2, Intent intent) {
        if (C008106n.A0G()) {
            StringBuilder A0M = AnonymousClass000.A0M(this, "Fragment ");
            A0M.append(" received the following in onActivityResult(): requestCode: ");
            A0M.append(i);
            A0M.append(" resultCode: ");
            A0M.append(i2);
            Log.v("FragmentManager", AnonymousClass000.A0D(intent, " data: ", A0M));
        }
    }

    public final void A09(Configuration configuration) {
        onConfigurationChanged(configuration);
        Iterator A02 = C008106n.A02(this.A0G);
        while (A02.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
            if (A07 != null) {
                A07.A09(configuration);
            }
        }
    }

    public final void A0C(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        C008106n c008106n;
        String str2;
        printWriter.print(str);
        printWriter.print("mFragmentId=#");
        AnonymousClass000.A0Z(printWriter, this.A03);
        printWriter.print(" mContainerId=#");
        AnonymousClass000.A0Z(printWriter, this.A02);
        printWriter.print(" mTag=");
        printWriter.println(this.A0O);
        printWriter.print(str);
        printWriter.print("mState=");
        printWriter.print(this.A04);
        printWriter.print(" mWho=");
        printWriter.print(this.A0Q);
        printWriter.print(" mBackStackNesting=");
        printWriter.println(this.A01);
        printWriter.print(str);
        printWriter.print("mAdded=");
        printWriter.print(this.A0R);
        printWriter.print(" mRemoving=");
        printWriter.print(this.A0b);
        printWriter.print(" mFromLayout=");
        printWriter.print(this.A0V);
        printWriter.print(" mInLayout=");
        printWriter.println(this.A0Y);
        printWriter.print(str);
        printWriter.print("mHidden=");
        printWriter.print(this.A0W);
        printWriter.print(" mDetached=");
        printWriter.print(this.A0U);
        printWriter.print(" mMenuVisible=");
        printWriter.print(true);
        printWriter.print(" mHasMenu=");
        printWriter.println(false);
        printWriter.print(str);
        printWriter.print("mRetainInstance=");
        printWriter.print(this.A0d);
        printWriter.print(" mUserVisibleHint=");
        printWriter.println(this.A0e);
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
        ComponentCallbacksC008306r componentCallbacksC008306r = this.A0E;
        if (componentCallbacksC008306r != null || ((c008106n = this.A0H) != null && (str2 = this.A0P) != null && (componentCallbacksC008306r = c008106n.A0M(str2)) != null)) {
            printWriter.print(str);
            printWriter.print("mTarget=");
            printWriter.print(componentCallbacksC008306r);
            printWriter.print(" mTargetRequestCode=");
            printWriter.println(this.A05);
        }
        printWriter.print(str);
        printWriter.print("mPopDirection=");
        C0A9 c0a9 = this.A0C;
        printWriter.println(c0a9 == null ? false : c0a9.A0A);
        C0A9 c0a92 = this.A0C;
        if (c0a92 != null && c0a92.A00 != 0) {
            printWriter.print(str);
            printWriter.print("getEnterAnim=");
            C0A9 c0a93 = this.A0C;
            printWriter.println(c0a93 == null ? 0 : c0a93.A00);
        }
        C0A9 c0a94 = this.A0C;
        if (c0a94 != null && c0a94.A01 != 0) {
            printWriter.print(str);
            printWriter.print("getExitAnim=");
            C0A9 c0a95 = this.A0C;
            printWriter.println(c0a95 == null ? 0 : c0a95.A01);
        }
        C0A9 c0a96 = this.A0C;
        if (c0a96 != null && c0a96.A03 != 0) {
            printWriter.print(str);
            printWriter.print("getPopEnterAnim=");
            C0A9 c0a97 = this.A0C;
            printWriter.println(c0a97 == null ? 0 : c0a97.A03);
        }
        C0A9 c0a98 = this.A0C;
        if (c0a98 != null && c0a98.A04 != 0) {
            printWriter.print(str);
            printWriter.print("getPopExitAnim=");
            C0A9 c0a99 = this.A0C;
            printWriter.println(c0a99 == null ? 0 : c0a99.A04);
        }
        if (this.A0B != null) {
            printWriter.print(str);
            printWriter.print("mContainer=");
            printWriter.println(this.A0B);
        }
        if (this.A0F != null) {
            new C0Q8(this, A3J()).A00(printWriter, str);
        }
        printWriter.print(str);
        StringBuilder A0O = AnonymousClass000.A0O("Child ");
        A0O.append(this.A0G);
        printWriter.println(AnonymousClass000.A0G(":", A0O));
        this.A0G.A0c(AnonymousClass000.A0G("  ", AnonymousClass000.A0N(str)), fileDescriptor, printWriter, strArr);
    }

    @Override // X.C0BO
    public final C0BM A2i() {
        return this.A0K;
    }
}
