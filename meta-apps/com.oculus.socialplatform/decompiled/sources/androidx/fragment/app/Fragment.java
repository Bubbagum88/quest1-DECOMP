package androidx.fragment.app;

import android.annotation.SuppressLint;
import android.content.ComponentCallbacks;
import android.content.Context;
import android.content.Intent;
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
import androidx.annotation.CallSuper;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.annotation.UiThread;
import androidx.fragment.app.Fragment;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C01p;
import kotlin.C02r;
import kotlin.C0D6;
import kotlin.C0Dg;
import kotlin.C0ES;
import kotlin.C0EV;
import kotlin.C0EW;
import kotlin.C0EY;
import kotlin.C0Eq;
import kotlin.C0GY;
import kotlin.C0GZ;
import kotlin.C0Od;
import kotlin.C0Oe;
import kotlin.C0v1;
import kotlin.C0v9;
import kotlin.C0vB;
import kotlin.C0vN;
import kotlin.C0vZ;
import kotlin.InterfaceC01510En;
import kotlin.InterfaceC01540Er;
import kotlin.InterfaceC06340uu;

/* loaded from: classes.dex */
public class Fragment implements C0EY, InterfaceC01540Er, InterfaceC06340uu, C0ES, ComponentCallbacks, View.OnCreateContextMenuListener, C01p {
    public static final Object A0m = new Object();
    public int A01;
    public int A02;
    public int A03;
    public int A05;
    public Bundle A06;
    public Bundle A07;
    public Bundle A08;
    public SparseArray<Parcelable> A09;
    public LayoutInflater A0A;
    public ViewGroup A0B;
    public C0D6 A0C;
    public Fragment A0D;
    public Fragment A0E;
    public C0vZ<?> A0F;
    public C0vN A0H;

    @Nullable
    public C0Od A0I;

    @Nullable
    public Boolean A0P;
    public String A0Q;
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
    public boolean A0e;
    public boolean A0f;
    public boolean A0g;
    public boolean A0h;
    public boolean A0i;
    public int A04 = -1;

    @NonNull
    public String A0S = UUID.randomUUID().toString();
    public String A0R = null;
    public Boolean A0O = null;

    @NonNull
    public C0vN A0G = new C0Oe();
    public boolean A0d = true;
    public boolean A0j = true;
    public Runnable A00 = new Runnable() { // from class: X.0D5
        public static final String __redex_internal_original_name = "Fragment$1";

        @Override // java.lang.Runnable
        public final void run() {
            Fragment fragment = Fragment.this;
            if (fragment.A0C != null) {
                Fragment.A02(fragment);
            }
        }
    };
    public C0EV A0J = C0EV.RESUMED;
    public C0v9<C0EY> A0L = new C0v9<>();
    public final AtomicInteger A0l = new AtomicInteger();
    public final ArrayList<OnPreAttachedListener> A0k = AnonymousClass001.A0m();
    public C0vB A0K = new C0vB(this);
    public C0GZ A0N = new C0GZ(this);
    public InterfaceC01510En A0M = null;

    @CallSuper
    @MainThread
    public void A07() {
        this.A0U = true;
    }

    @CallSuper
    @MainThread
    public void A08() {
        this.A0U = true;
    }

    @CallSuper
    @MainThread
    public void A09() {
        this.A0U = true;
    }

    @CallSuper
    @MainThread
    public void A0A() {
        this.A0U = true;
    }

    @CallSuper
    @UiThread
    public final void A0B() {
        this.A0U = true;
        if (this.A0F != null) {
            this.A0U = false;
            this.A0U = true;
        }
    }

    @CallSuper
    @MainThread
    public void A0E(@NonNull Context context) {
        this.A0U = true;
        if (this.A0F != null) {
            this.A0U = false;
            this.A0U = true;
        }
    }

    @Deprecated
    public final void A0F(@SuppressLint({"UnknownNullness"}) Intent intent, int i) {
        A0G(intent, i, null);
    }

    @Override // android.content.ComponentCallbacks
    @CallSuper
    public final void onConfigurationChanged(@NonNull Configuration configuration) {
        this.A0U = true;
    }

    @Override // android.content.ComponentCallbacks
    @CallSuper
    @MainThread
    public final void onLowMemory() {
        this.A0U = true;
    }

    private int A01() {
        Fragment fragment;
        C0EV c0ev = this.A0J;
        return (c0ev == C0EV.INITIALIZED || (fragment = this.A0D) == null) ? c0ev.ordinal() : Math.min(c0ev.ordinal(), fragment.A01());
    }

    public static C0D6 A02(Fragment fragment) {
        C0D6 c0d6 = fragment.A0C;
        if (c0d6 != null) {
            return c0d6;
        }
        C0D6 c0d62 = new C0D6();
        fragment.A0C = c0d62;
        return c0d62;
    }

    @NonNull
    public final Context A03() {
        C0vZ<?> c0vZ = this.A0F;
        if (c0vZ == null) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Z(" not attached to a context.", AnonymousClass001.A0h(this, "Fragment ")));
        }
        return c0vZ.A01;
    }

    @Nullable
    public final Fragment A04(@NonNull String str) {
        return str.equals(this.A0S) ? this : this.A0G.A0T.A01(str);
    }

    @NonNull
    public final C0vN A05() {
        if (this.A0F != null) {
            return this.A0G;
        }
        throw AnonymousClass001.A0N(AnonymousClass001.A0Z(" has not been attached yet.", AnonymousClass001.A0h(this, "Fragment ")));
    }

    @NonNull
    public final C0vN A06() {
        C0vN c0vN = this.A0H;
        if (c0vN != null) {
            return c0vN;
        }
        throw AnonymousClass001.A0N(AnonymousClass001.A0Z(" not associated with a fragment manager.", AnonymousClass001.A0h(this, "Fragment ")));
    }

    public final void A0D(int i, int i2, int i3, int i4) {
        if (this.A0C == null && i == 0 && i2 == 0 && i3 == 0 && i4 == 0) {
            return;
        }
        A02(this).A00 = i;
        A02(this).A01 = i2;
        A02(this).A03 = i3;
        A02(this).A04 = i4;
    }

    @Deprecated
    public final void A0G(@SuppressLint({"UnknownNullness"}) Intent intent, int i, @Nullable Bundle bundle) {
        String A0Z;
        if (this.A0F != null) {
            C0vN A06 = A06();
            if (A06.A02 != null) {
                A06.A0A.addLast(new FragmentManager$LaunchedFragmentInfo(this.A0S, i));
                if (intent != null && bundle != null) {
                    intent.putExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE", bundle);
                }
                A06.A02.A01(null, intent);
                return;
            }
            C0vZ<?> c0vZ = A06.A07;
            if (i == -1) {
                c0vZ.A01.startActivity(intent, bundle);
                return;
            }
            A0Z = "Starting activity with a requestCode requires a FragmentActivity host";
        } else {
            A0Z = AnonymousClass001.A0Z(" not attached to Activity", AnonymousClass001.A0h(this, "Fragment "));
        }
        throw AnonymousClass001.A0N(A0Z);
    }

    public final void A0I(Bundle bundle) {
        this.A0N.A01(bundle);
        Parcelable A0E = this.A0G.A0E();
        if (A0E != null) {
            bundle.putParcelable(FragmentActivity.FRAGMENTS_TAG, A0E);
        }
    }

    public final void A0J(@NonNull Menu menu) {
        if (this.A0Z) {
            return;
        }
        C0vN c0vN = this.A0G;
        if (c0vN.A00 >= 1) {
            Iterator A00 = C0Dg.A00(c0vN);
            while (A00.hasNext()) {
                Fragment A0C = AnonymousClass001.A0C(A00);
                if (A0C != null) {
                    A0C.A0J(menu);
                }
            }
        }
    }

    public final void A0L(boolean z) {
        Iterator A00 = C0Dg.A00(this.A0G);
        while (A00.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(A00);
            if (A0C != null) {
                A0C.A0L(z);
            }
        }
    }

    public final void A0M(boolean z) {
        Iterator A00 = C0Dg.A00(this.A0G);
        while (A00.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(A00);
            if (A0C != null) {
                A0C.A0M(z);
            }
        }
    }

    @RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
    public final boolean A0N() {
        Fragment fragment;
        if (this.A0d) {
            return this.A0H == null || (fragment = this.A0D) == null || fragment.A0N();
        }
        return false;
    }

    public final boolean A0P(@NonNull Menu menu) {
        boolean z = false;
        if (this.A0Z) {
            return false;
        }
        if (this.A0Y && this.A0d) {
            z = true;
        }
        return z | this.A0G.A0Y(menu);
    }

    public final boolean A0Q(@NonNull Menu menu, @NonNull MenuInflater menuInflater) {
        boolean z = false;
        if (this.A0Z) {
            return false;
        }
        if (this.A0Y && this.A0d) {
            z = true;
        }
        return z | this.A0G.A0Z(menu, menuInflater);
    }

    public final boolean A0R(@NonNull MenuItem menuItem) {
        if (this.A0Z) {
            return false;
        }
        C0vN c0vN = this.A0G;
        if (c0vN.A00 < 1) {
            return false;
        }
        Iterator A00 = C0Dg.A00(c0vN);
        while (A00.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(A00);
            if (A0C != null && A0C.A0R(menuItem)) {
                return true;
            }
        }
        return false;
    }

    public final boolean A0S(@NonNull MenuItem menuItem) {
        if (this.A0Z) {
            return false;
        }
        C0vN c0vN = this.A0G;
        if (c0vN.A00 < 1) {
            return false;
        }
        Iterator A00 = C0Dg.A00(c0vN);
        while (A00.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(A00);
            if (A0C != null && A0C.A0S(menuItem)) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x001c, code lost:
    
        if (r2 == null) goto L13;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0029, code lost:
    
        if (kotlin.AnonymousClass001.A1O(android.util.Log.isLoggable("FragmentManager", 3) ? 1 : 0) == false) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x002b, code lost:
    
        A03().getApplicationContext();
     */
    @Override // kotlin.C0ES
    @androidx.annotation.NonNull
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.InterfaceC01510En getDefaultViewModelProviderFactory() {
        /*
            r3 = this;
            X.0vN r0 = r3.A0H
            if (r0 == 0) goto L43
            X.0En r1 = r3.A0M
            if (r1 != 0) goto L3b
            r2 = 0
            android.content.Context r0 = r3.A03()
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
            boolean r0 = kotlin.AnonymousClass001.A1O(r0)
            if (r0 == 0) goto L32
            android.content.Context r0 = r3.A03()
            r0.getApplicationContext()
        L32:
            android.os.Bundle r0 = r3.A06
            X.0NX r1 = new X.0NX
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
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: androidx.fragment.app.Fragment.getDefaultViewModelProviderFactory():X.0En");
    }

    @Override // kotlin.InterfaceC06340uu
    @NonNull
    public final C0GY getSavedStateRegistry() {
        return this.A0N.A00;
    }

    @Override // kotlin.InterfaceC01540Er
    @NonNull
    public final C0Eq getViewModelStore() {
        String str;
        C0vN c0vN = this.A0H;
        if (c0vN == null) {
            str = "Can't access ViewModels from detached fragment";
        } else {
            if (A01() != C0EV.INITIALIZED.ordinal()) {
                HashMap<String, C0Eq> hashMap = c0vN.A08.A04;
                C0Eq c0Eq = hashMap.get(this.A0S);
                if (c0Eq != null) {
                    return c0Eq;
                }
                C0Eq c0Eq2 = new C0Eq();
                hashMap.put(this.A0S, c0Eq2);
                return c0Eq2;
            }
            str = "Calling getViewModelStore() before a Fragment reaches onCreate() when using setMaxLifecycle(INITIALIZED) is not supported";
        }
        throw AnonymousClass001.A0N(str);
    }

    @Override // android.view.View.OnCreateContextMenuListener
    @MainThread
    public final void onCreateContextMenu(@NonNull ContextMenu contextMenu, @NonNull View view, @Nullable ContextMenu.ContextMenuInfo contextMenuInfo) {
        FragmentActivity fragmentActivity;
        C0vZ<?> c0vZ = this.A0F;
        if (c0vZ == null || (fragmentActivity = (FragmentActivity) c0vZ.A00) == null) {
            throw AnonymousClass001.A0N(AnonymousClass001.A0Z(" not attached to an activity.", AnonymousClass001.A0h(this, "Fragment ")));
        }
        fragmentActivity.onCreateContextMenu(contextMenu, view, contextMenuInfo);
    }

    @NonNull
    public String toString() {
        StringBuilder A06 = AnonymousClass002.A06(128);
        A06.append(AnonymousClass001.A0T(this));
        AnonymousClass001.A1D(this, "{", A06);
        A06.append("}");
        A06.append(" (");
        A06.append(this.A0S);
        int i = this.A03;
        if (i != 0) {
            AnonymousClass001.A1G(" id=0x", A06, i);
        }
        String str = this.A0Q;
        if (str != null) {
            A06.append(" tag=");
            A06.append(str);
        }
        return AnonymousClass001.A0Z(")", A06);
    }

    public final void A0C() {
        onLowMemory();
        Iterator A00 = C0Dg.A00(this.A0G);
        while (A00.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(A00);
            if (A0C != null) {
                A0C.A0C();
            }
        }
    }

    public final void A0H(@NonNull Configuration configuration) {
        onConfigurationChanged(configuration);
        Iterator A00 = C0Dg.A00(this.A0G);
        while (A00.hasNext()) {
            Fragment A0C = AnonymousClass001.A0C(A00);
            if (A0C != null) {
                A0C.A0H(configuration);
            }
        }
    }

    public final void A0K(@NonNull String str, @Nullable FileDescriptor fileDescriptor, @NonNull PrintWriter printWriter, @Nullable String[] strArr) {
        C0vN c0vN;
        String str2;
        printWriter.print(str);
        printWriter.print("mFragmentId=#");
        AnonymousClass001.A1B(printWriter, this.A03);
        printWriter.print(" mContainerId=#");
        AnonymousClass001.A1B(printWriter, this.A02);
        printWriter.print(" mTag=");
        printWriter.println(this.A0Q);
        printWriter.print(str);
        printWriter.print("mState=");
        printWriter.print(this.A04);
        printWriter.print(" mWho=");
        printWriter.print(this.A0S);
        printWriter.print(" mBackStackNesting=");
        printWriter.println(this.A01);
        printWriter.print(str);
        printWriter.print("mAdded=");
        printWriter.print(this.A0T);
        printWriter.print(" mRemoving=");
        printWriter.print(this.A0f);
        printWriter.print(" mFromLayout=");
        printWriter.print(this.A0X);
        printWriter.print(" mInLayout=");
        printWriter.println(this.A0b);
        printWriter.print(str);
        printWriter.print("mHidden=");
        printWriter.print(this.A0Z);
        printWriter.print(" mDetached=");
        printWriter.print(this.A0W);
        printWriter.print(" mMenuVisible=");
        printWriter.print(this.A0d);
        printWriter.print(" mHasMenu=");
        printWriter.println(this.A0Y);
        printWriter.print(str);
        printWriter.print("mRetainInstance=");
        printWriter.print(this.A0h);
        printWriter.print(" mUserVisibleHint=");
        printWriter.println(this.A0j);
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
        Fragment fragment = this.A0E;
        if (fragment != null || ((c0vN = this.A0H) != null && (str2 = this.A0R) != null && (fragment = c0vN.A0G(str2)) != null)) {
            printWriter.print(str);
            printWriter.print("mTarget=");
            printWriter.print(fragment);
            printWriter.print(" mTargetRequestCode=");
            printWriter.println(this.A05);
        }
        printWriter.print(str);
        printWriter.print("mPopDirection=");
        C0D6 c0d6 = this.A0C;
        printWriter.println(c0d6 == null ? false : c0d6.A0A);
        C0D6 c0d62 = this.A0C;
        if (c0d62 != null && c0d62.A00 != 0) {
            printWriter.print(str);
            printWriter.print("getEnterAnim=");
            C0D6 c0d63 = this.A0C;
            printWriter.println(c0d63 == null ? 0 : c0d63.A00);
        }
        C0D6 c0d64 = this.A0C;
        if (c0d64 != null && c0d64.A01 != 0) {
            printWriter.print(str);
            printWriter.print("getExitAnim=");
            C0D6 c0d65 = this.A0C;
            printWriter.println(c0d65 == null ? 0 : c0d65.A01);
        }
        C0D6 c0d66 = this.A0C;
        if (c0d66 != null && c0d66.A03 != 0) {
            printWriter.print(str);
            printWriter.print("getPopEnterAnim=");
            C0D6 c0d67 = this.A0C;
            printWriter.println(c0d67 == null ? 0 : c0d67.A03);
        }
        C0D6 c0d68 = this.A0C;
        if (c0d68 != null && c0d68.A04 != 0) {
            printWriter.print(str);
            printWriter.print("getPopExitAnim=");
            C0D6 c0d69 = this.A0C;
            printWriter.println(c0d69 == null ? 0 : c0d69.A04);
        }
        if (this.A0B != null) {
            printWriter.print(str);
            printWriter.print("mContainer=");
            printWriter.println(this.A0B);
        }
        if (this.A0F != null) {
            new C0v1(this, getViewModelStore()).A00(str, fileDescriptor, printWriter, strArr);
        }
        printWriter.print(str);
        StringBuilder A0j = AnonymousClass001.A0j("Child ");
        A0j.append(this.A0G);
        printWriter.println(AnonymousClass001.A0Z(":", A0j));
        this.A0G.A0V(AnonymousClass001.A0Z("  ", AnonymousClass001.A0i(str)), fileDescriptor, printWriter, strArr);
    }

    public final boolean A0O() {
        return false;
    }

    @Override // kotlin.C0EY
    @NonNull
    public final C0EW getLifecycle() {
        return this.A0K;
    }
}
