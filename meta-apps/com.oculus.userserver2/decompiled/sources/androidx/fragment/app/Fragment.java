package androidx.fragment.app;

import android.content.ComponentCallbacks;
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
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.AbstractC0073Dy;
import kotlin.AnonymousClass00;
import kotlin.C0087Fi;
import kotlin.C0088Fk;
import kotlin.C0095Ka;
import kotlin.C0096Kb;
import kotlin.C2g;
import kotlin.C9k;
import kotlin.C9l;
import kotlin.CY;
import kotlin.CZ;
import kotlin.D9;
import kotlin.E0;
import kotlin.EI;
import kotlin.EJ;
import kotlin.EnumC0072Dx;
import kotlin.KK;
import kotlin.KS;
import kotlin.Kr;
import kotlin.LH;

/* loaded from: classes.dex */
public final class Fragment implements E0, EJ, KK, ComponentCallbacks, View.OnCreateContextMenuListener {
    public static final Object A0h = new Object();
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
    public CZ A0C;
    public Fragment A0D;
    public Fragment A0E;
    public LH<?> A0F;
    public Kr A0H;

    @Nullable
    public C9k A0I;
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

    @NonNull
    public String A0Q = UUID.randomUUID().toString();
    public String A0P = null;
    public Boolean A0N = null;

    @NonNull
    public Kr A0G = new C9l();
    public boolean A0e = true;
    public Runnable A00 = new CY(this);
    public EnumC0072Dx A0J = EnumC0072Dx.RESUMED;
    public C0095Ka<E0> A0L = new C0095Ka<>();
    public final AtomicInteger A0g = new AtomicInteger();
    public final ArrayList<OnPreAttachedListener> A0f = AnonymousClass00.A0P();
    public C0096Kb A0K = new C0096Kb(this);
    public C0088Fk A0M = new C0088Fk(this);

    @CallSuper
    @UiThread
    public final void A04() {
        this.A0S = true;
        if (this.A0F != null) {
            this.A0S = false;
            this.A0S = true;
        }
    }

    @Override // android.content.ComponentCallbacks
    @CallSuper
    public final void onConfigurationChanged(@NonNull Configuration configuration) {
        this.A0S = true;
    }

    @Override // android.content.ComponentCallbacks
    @CallSuper
    @MainThread
    public final void onLowMemory() {
        this.A0S = true;
    }

    private int A00() {
        Fragment fragment;
        EnumC0072Dx enumC0072Dx = this.A0J;
        return (enumC0072Dx == EnumC0072Dx.INITIALIZED || (fragment = this.A0D) == null) ? enumC0072Dx.ordinal() : Math.min(enumC0072Dx.ordinal(), fragment.A00());
    }

    public static CZ A01(Fragment fragment) {
        CZ cz = fragment.A0C;
        if (cz != null) {
            return cz;
        }
        CZ cz2 = new CZ();
        fragment.A0C = cz2;
        return cz2;
    }

    @Nullable
    public final Fragment A02(@NonNull String str) {
        return str.equals(this.A0Q) ? this : this.A0G.A0T.A01(str);
    }

    @NonNull
    public final Kr A03() {
        Kr kr = this.A0H;
        if (kr != null) {
            return kr;
        }
        throw AnonymousClass00.A0A(AnonymousClass00.A0G(" not associated with a fragment manager.", AnonymousClass00.A0L(this, "Fragment ")));
    }

    public final void A05() {
        this.A0G.A0M();
        this.A0a = true;
        C9k c9k = new C9k(this, getViewModelStore());
        this.A0I = c9k;
        if (c9k.A00 != null) {
            throw AnonymousClass00.A0A("Called getViewLifecycleOwner() but onCreateView() returned null");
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

    public final void A09(Bundle bundle) {
        this.A0M.A01(bundle);
        Parcelable A0F = this.A0G.A0F();
        if (A0F != null) {
            bundle.putParcelable(FragmentActivity.FRAGMENTS_TAG, A0F);
        }
    }

    public final void A0A(@NonNull Menu menu) {
        if (this.A0W) {
            return;
        }
        Kr kr = this.A0G;
        if (kr.A00 >= 1) {
            Iterator A00 = D9.A00(kr);
            while (A00.hasNext()) {
                Fragment A04 = AnonymousClass00.A04(A00);
                if (A04 != null) {
                    A04.A0A(menu);
                }
            }
        }
    }

    public final void A0C(boolean z) {
        Iterator A00 = D9.A00(this.A0G);
        while (A00.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(A00);
            if (A04 != null) {
                A04.A0C(z);
            }
        }
    }

    public final void A0D(boolean z) {
        Iterator A00 = D9.A00(this.A0G);
        while (A00.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(A00);
            if (A04 != null) {
                A04.A0D(z);
            }
        }
    }

    @RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
    public final boolean A0E() {
        Fragment fragment;
        return this.A0H == null || (fragment = this.A0D) == null || fragment.A0E();
    }

    public final boolean A0F(@NonNull Menu menu) {
        if (this.A0W) {
            return false;
        }
        return false | this.A0G.A0X(menu);
    }

    public final boolean A0G(@NonNull Menu menu, @NonNull MenuInflater menuInflater) {
        if (this.A0W) {
            return false;
        }
        return false | this.A0G.A0Y(menu, menuInflater);
    }

    public final boolean A0H(@NonNull MenuItem menuItem) {
        if (this.A0W) {
            return false;
        }
        Kr kr = this.A0G;
        if (kr.A00 < 1) {
            return false;
        }
        Iterator A00 = D9.A00(kr);
        while (A00.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(A00);
            if (A04 != null && A04.A0H(menuItem)) {
                return true;
            }
        }
        return false;
    }

    public final boolean A0I(@NonNull MenuItem menuItem) {
        if (this.A0W) {
            return false;
        }
        Kr kr = this.A0G;
        if (kr.A00 < 1) {
            return false;
        }
        Iterator A00 = D9.A00(kr);
        while (A00.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(A00);
            if (A04 != null && A04.A0I(menuItem)) {
                return true;
            }
        }
        return false;
    }

    @Override // kotlin.KK
    @NonNull
    public final C0087Fi getSavedStateRegistry() {
        return this.A0M.A01;
    }

    @Override // kotlin.EJ
    @NonNull
    public final EI getViewModelStore() {
        String str;
        Kr kr = this.A0H;
        if (kr == null) {
            str = "Can't access ViewModels from detached fragment";
        } else {
            if (A00() != EnumC0072Dx.INITIALIZED.ordinal()) {
                HashMap<String, EI> hashMap = kr.A08.A04;
                EI ei = hashMap.get(this.A0Q);
                if (ei != null) {
                    return ei;
                }
                EI ei2 = new EI();
                hashMap.put(this.A0Q, ei2);
                return ei2;
            }
            str = "Calling getViewModelStore() before a Fragment reaches onCreate() when using setMaxLifecycle(INITIALIZED) is not supported";
        }
        throw AnonymousClass00.A0A(str);
    }

    @Override // android.view.View.OnCreateContextMenuListener
    @MainThread
    public final void onCreateContextMenu(@NonNull ContextMenu contextMenu, @NonNull View view, @Nullable ContextMenu.ContextMenuInfo contextMenuInfo) {
        FragmentActivity fragmentActivity;
        LH<?> lh = this.A0F;
        if (lh == null || (fragmentActivity = (FragmentActivity) lh.A00) == null) {
            throw AnonymousClass00.A0A(AnonymousClass00.A0G(" not attached to an activity.", AnonymousClass00.A0L(this, "Fragment ")));
        }
        fragmentActivity.onCreateContextMenu(contextMenu, view, contextMenuInfo);
    }

    @NonNull
    public final String toString() {
        StringBuilder sb = new StringBuilder(128);
        sb.append(AnonymousClass00.A0D(this));
        AnonymousClass00.A0Y(this, "{", sb);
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
        return AnonymousClass00.A0G(")", sb);
    }

    public final void A06() {
        onLowMemory();
        Iterator A00 = D9.A00(this.A0G);
        while (A00.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(A00);
            if (A04 != null) {
                A04.A06();
            }
        }
    }

    public final void A08(@NonNull Configuration configuration) {
        onConfigurationChanged(configuration);
        Iterator A00 = D9.A00(this.A0G);
        while (A00.hasNext()) {
            Fragment A04 = AnonymousClass00.A04(A00);
            if (A04 != null) {
                A04.A08(configuration);
            }
        }
    }

    public final void A0B(@NonNull String str, @Nullable FileDescriptor fileDescriptor, @NonNull PrintWriter printWriter, @Nullable String[] strArr) {
        Kr kr;
        String str2;
        printWriter.print(str);
        printWriter.print("mFragmentId=#");
        AnonymousClass00.A0X(printWriter, this.A03);
        printWriter.print(" mContainerId=#");
        AnonymousClass00.A0X(printWriter, this.A02);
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
        Fragment fragment = this.A0E;
        if (fragment != null || ((kr = this.A0H) != null && (str2 = this.A0P) != null && (fragment = kr.A0H(str2)) != null)) {
            printWriter.print(str);
            printWriter.print("mTarget=");
            printWriter.print(fragment);
            printWriter.print(" mTargetRequestCode=");
            printWriter.println(this.A05);
        }
        printWriter.print(str);
        printWriter.print("mPopDirection=");
        CZ cz = this.A0C;
        printWriter.println(cz == null ? false : cz.A0A);
        CZ cz2 = this.A0C;
        if (cz2 != null && cz2.A00 != 0) {
            printWriter.print(str);
            printWriter.print("getEnterAnim=");
            CZ cz3 = this.A0C;
            printWriter.println(cz3 == null ? 0 : cz3.A00);
        }
        CZ cz4 = this.A0C;
        if (cz4 != null && cz4.A01 != 0) {
            printWriter.print(str);
            printWriter.print("getExitAnim=");
            CZ cz5 = this.A0C;
            printWriter.println(cz5 == null ? 0 : cz5.A01);
        }
        CZ cz6 = this.A0C;
        if (cz6 != null && cz6.A03 != 0) {
            printWriter.print(str);
            printWriter.print("getPopEnterAnim=");
            CZ cz7 = this.A0C;
            printWriter.println(cz7 == null ? 0 : cz7.A03);
        }
        CZ cz8 = this.A0C;
        if (cz8 != null && cz8.A04 != 0) {
            printWriter.print(str);
            printWriter.print("getPopExitAnim=");
            CZ cz9 = this.A0C;
            printWriter.println(cz9 == null ? 0 : cz9.A04);
        }
        if (this.A0B != null) {
            printWriter.print(str);
            printWriter.print("mContainer=");
            printWriter.println(this.A0B);
        }
        if (this.A0F != null) {
            new KS(this, getViewModelStore());
        }
        printWriter.print(str);
        StringBuilder A0N = AnonymousClass00.A0N("Child ");
        A0N.append(this.A0G);
        printWriter.println(AnonymousClass00.A0G(":", A0N));
        this.A0G.A0V(AnonymousClass00.A0G("  ", AnonymousClass00.A0M(str)), fileDescriptor, printWriter, strArr);
    }

    @Override // kotlin.E0
    @NonNull
    public final AbstractC0073Dy getLifecycle() {
        return this.A0K;
    }
}
