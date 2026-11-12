package androidx.fragment.app;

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
import androidx.annotation.CallSuper;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import androidx.annotation.UiThread;
import androidx.fragment.app.Fragment;
import com.oculus.appmanager.info.ApkUpdateStorage;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.AbstractC01000Dw;
import kotlin.AbstractC02780Vg;
import kotlin.AbstractC02860Vr;
import kotlin.AnonymousClass000;
import kotlin.C01100Fs;
import kotlin.C01120Fu;
import kotlin.C02h;
import kotlin.C0CX;
import kotlin.C0D7;
import kotlin.C0EG;
import kotlin.C0EH;
import kotlin.C0Fx;
import kotlin.C0Fy;
import kotlin.C0VG;
import kotlin.C0VN;
import kotlin.C0VV;
import kotlin.C0VW;
import kotlin.EnumC00990Dv;
import kotlin.InterfaceC01020Dy;

/* loaded from: classes.dex */
public final class Fragment implements InterfaceC01020Dy, C0EH, C0VG, ComponentCallbacks, View.OnCreateContextMenuListener {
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
    public C0CX A0C;
    public Fragment A0D;
    public Fragment A0E;
    public AbstractC02860Vr<?> A0F;
    public AbstractC02780Vg A0H;

    @Nullable
    public C0Fx A0I;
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
    public AbstractC02780Vg A0G = new C0Fy();
    public boolean A0e = true;
    public Runnable A00 = new Runnable() { // from class: X.0CW
        public static final String __redex_internal_original_name = "Fragment$1";

        @Override // java.lang.Runnable
        public final void run() {
            Fragment fragment = this.A00;
            if (fragment.A0C != null) {
                Fragment.A01(fragment);
            }
        }
    };
    public EnumC00990Dv A0J = EnumC00990Dv.RESUMED;
    public C0VV<InterfaceC01020Dy> A0L = new C0VV<>();
    public final AtomicInteger A0g = new AtomicInteger();
    public final ArrayList<OnPreAttachedListener> A0f = AnonymousClass000.A0c();
    public C0VW A0K = new C0VW(this);
    public C01120Fu A0M = new C01120Fu(this);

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
        EnumC00990Dv enumC00990Dv = this.A0J;
        return (enumC00990Dv == EnumC00990Dv.INITIALIZED || (fragment = this.A0D) == null) ? enumC00990Dv.ordinal() : Math.min(enumC00990Dv.ordinal(), fragment.A00());
    }

    public static C0CX A01(Fragment fragment) {
        C0CX c0cx = fragment.A0C;
        if (c0cx != null) {
            return c0cx;
        }
        C0CX c0cx2 = new C0CX();
        fragment.A0C = c0cx2;
        return c0cx2;
    }

    @Nullable
    public final Fragment A02(@NonNull String str) {
        return str.equals(this.A0Q) ? this : this.A0G.A0T.A01(str);
    }

    @NonNull
    public final AbstractC02780Vg A03() {
        AbstractC02780Vg abstractC02780Vg = this.A0H;
        if (abstractC02780Vg != null) {
            return abstractC02780Vg;
        }
        throw AnonymousClass000.A0H(AnonymousClass000.A0Q(" not associated with a fragment manager.", AnonymousClass000.A0W(this, "Fragment ")));
    }

    public final void A05() {
        this.A0G.A0P();
        this.A0a = true;
        C0Fx c0Fx = new C0Fx(this, getViewModelStore());
        this.A0I = c0Fx;
        if (c0Fx.A00 != null) {
            throw AnonymousClass000.A0H("Called getViewLifecycleOwner() but onCreateView() returned null");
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
        Parcelable parcelableA0I = this.A0G.A0I();
        if (parcelableA0I != null) {
            bundle.putParcelable(FragmentActivity.FRAGMENTS_TAG, parcelableA0I);
        }
    }

    public final void A0B(@NonNull Menu menu) {
        if (this.A0W) {
            return;
        }
        AbstractC02780Vg abstractC02780Vg = this.A0G;
        if (abstractC02780Vg.A00 >= 1) {
            Iterator itA00 = C0D7.A00(abstractC02780Vg);
            while (itA00.hasNext()) {
                Fragment fragmentA07 = AnonymousClass000.A07(itA00);
                if (fragmentA07 != null) {
                    fragmentA07.A0B(menu);
                }
            }
        }
    }

    public final void A0D(boolean z) {
        Iterator itA00 = C0D7.A00(this.A0G);
        while (itA00.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(itA00);
            if (fragmentA07 != null) {
                fragmentA07.A0D(z);
            }
        }
    }

    public final void A0E(boolean z) {
        Iterator itA00 = C0D7.A00(this.A0G);
        while (itA00.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(itA00);
            if (fragmentA07 != null) {
                fragmentA07.A0E(z);
            }
        }
    }

    @RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
    public final boolean A0F() {
        Fragment fragment;
        return this.A0H == null || (fragment = this.A0D) == null || fragment.A0F();
    }

    public final boolean A0G(@NonNull Menu menu) {
        if (this.A0W) {
            return false;
        }
        return false | this.A0G.A0c(menu);
    }

    public final boolean A0H(@NonNull Menu menu, @NonNull MenuInflater menuInflater) {
        if (this.A0W) {
            return false;
        }
        return false | this.A0G.A0d(menu, menuInflater);
    }

    public final boolean A0I(@NonNull MenuItem menuItem) {
        if (this.A0W) {
            return false;
        }
        AbstractC02780Vg abstractC02780Vg = this.A0G;
        if (abstractC02780Vg.A00 < 1) {
            return false;
        }
        Iterator itA00 = C0D7.A00(abstractC02780Vg);
        while (itA00.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(itA00);
            if (fragmentA07 != null && fragmentA07.A0I(menuItem)) {
                return true;
            }
        }
        return false;
    }

    public final boolean A0J(@NonNull MenuItem menuItem) {
        if (this.A0W) {
            return false;
        }
        AbstractC02780Vg abstractC02780Vg = this.A0G;
        if (abstractC02780Vg.A00 < 1) {
            return false;
        }
        Iterator itA00 = C0D7.A00(abstractC02780Vg);
        while (itA00.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(itA00);
            if (fragmentA07 != null && fragmentA07.A0J(menuItem)) {
                return true;
            }
        }
        return false;
    }

    @Override // kotlin.C0VG
    @NonNull
    public final C01100Fs getSavedStateRegistry() {
        return this.A0M.A01;
    }

    @Override // kotlin.C0EH
    @NonNull
    public final C0EG getViewModelStore() {
        String str;
        AbstractC02780Vg abstractC02780Vg = this.A0H;
        if (abstractC02780Vg == null) {
            str = "Can't access ViewModels from detached fragment";
        } else {
            if (A00() != EnumC00990Dv.INITIALIZED.ordinal()) {
                HashMap<String, C0EG> map = abstractC02780Vg.A08.A04;
                C0EG c0eg = map.get(this.A0Q);
                if (c0eg != null) {
                    return c0eg;
                }
                C0EG c0eg2 = new C0EG();
                map.put(this.A0Q, c0eg2);
                return c0eg2;
            }
            str = "Calling getViewModelStore() before a Fragment reaches onCreate() when using setMaxLifecycle(INITIALIZED) is not supported";
        }
        throw AnonymousClass000.A0H(str);
    }

    @Override // android.view.View.OnCreateContextMenuListener
    @MainThread
    public final void onCreateContextMenu(@NonNull ContextMenu contextMenu, @NonNull View view, @Nullable ContextMenu.ContextMenuInfo contextMenuInfo) {
        FragmentActivity fragmentActivity;
        AbstractC02860Vr<?> abstractC02860Vr = this.A0F;
        if (abstractC02860Vr == null || (fragmentActivity = (FragmentActivity) abstractC02860Vr.A00) == null) {
            throw AnonymousClass000.A0H(AnonymousClass000.A0Q(" not attached to an activity.", AnonymousClass000.A0W(this, "Fragment ")));
        }
        fragmentActivity.onCreateContextMenu(contextMenu, view, contextMenuInfo);
    }

    @NonNull
    public final String toString() {
        StringBuilder sbA0V = AnonymousClass000.A0V(128);
        sbA0V.append(AnonymousClass000.A0L(this));
        AnonymousClass000.A10(this, "{", sbA0V);
        sbA0V.append("}");
        sbA0V.append(" (");
        sbA0V.append(this.A0Q);
        int i = this.A03;
        if (i != 0) {
            AnonymousClass000.A12(" id=0x", sbA0V, i);
        }
        String str = this.A0O;
        if (str != null) {
            sbA0V.append(" tag=");
            sbA0V.append(str);
        }
        return AnonymousClass000.A0Q(")", sbA0V);
    }

    public final void A06() {
        onLowMemory();
        Iterator itA00 = C0D7.A00(this.A0G);
        while (itA00.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(itA00);
            if (fragmentA07 != null) {
                fragmentA07.A06();
            }
        }
    }

    @Deprecated
    public final void A08(int i, int i2, @Nullable Intent intent) {
        if (AbstractC02780Vg.A0E()) {
            StringBuilder sbA0W = AnonymousClass000.A0W(this, "Fragment ");
            sbA0W.append(" received the following in onActivityResult(): requestCode: ");
            sbA0W.append(i);
            sbA0W.append(" resultCode: ");
            sbA0W.append(i2);
            Log.v("FragmentManager", AnonymousClass000.A0N(intent, " data: ", sbA0W));
        }
    }

    public final void A09(@NonNull Configuration configuration) {
        onConfigurationChanged(configuration);
        Iterator itA00 = C0D7.A00(this.A0G);
        while (itA00.hasNext()) {
            Fragment fragmentA07 = AnonymousClass000.A07(itA00);
            if (fragmentA07 != null) {
                fragmentA07.A09(configuration);
            }
        }
    }

    public final void A0C(@NonNull String str, @Nullable FileDescriptor fileDescriptor, @NonNull PrintWriter printWriter, @Nullable String[] strArr) {
        AbstractC02780Vg abstractC02780Vg;
        String str2;
        printWriter.print(str);
        printWriter.print("mFragmentId=#");
        AnonymousClass000.A0p(printWriter, this.A03);
        printWriter.print(" mContainerId=#");
        AnonymousClass000.A0p(printWriter, this.A02);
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
        Fragment fragmentA0K = this.A0E;
        if (fragmentA0K != null || ((abstractC02780Vg = this.A0H) != null && (str2 = this.A0P) != null && (fragmentA0K = abstractC02780Vg.A0K(str2)) != null)) {
            printWriter.print(str);
            printWriter.print("mTarget=");
            printWriter.print(fragmentA0K);
            printWriter.print(" mTargetRequestCode=");
            printWriter.println(this.A05);
        }
        printWriter.print(str);
        printWriter.print("mPopDirection=");
        C0CX c0cx = this.A0C;
        printWriter.println(c0cx == null ? false : c0cx.A0A);
        C0CX c0cx2 = this.A0C;
        if (c0cx2 != null && c0cx2.A00 != 0) {
            printWriter.print(str);
            printWriter.print("getEnterAnim=");
            C0CX c0cx3 = this.A0C;
            printWriter.println(c0cx3 == null ? 0 : c0cx3.A00);
        }
        C0CX c0cx4 = this.A0C;
        if (c0cx4 != null && c0cx4.A01 != 0) {
            printWriter.print(str);
            printWriter.print("getExitAnim=");
            C0CX c0cx5 = this.A0C;
            printWriter.println(c0cx5 == null ? 0 : c0cx5.A01);
        }
        C0CX c0cx6 = this.A0C;
        if (c0cx6 != null && c0cx6.A03 != 0) {
            printWriter.print(str);
            printWriter.print("getPopEnterAnim=");
            C0CX c0cx7 = this.A0C;
            printWriter.println(c0cx7 == null ? 0 : c0cx7.A03);
        }
        C0CX c0cx8 = this.A0C;
        if (c0cx8 != null && c0cx8.A04 != 0) {
            printWriter.print(str);
            printWriter.print("getPopExitAnim=");
            C0CX c0cx9 = this.A0C;
            printWriter.println(c0cx9 == null ? 0 : c0cx9.A04);
        }
        if (this.A0B != null) {
            printWriter.print(str);
            printWriter.print("mContainer=");
            printWriter.println(this.A0B);
        }
        if (this.A0F != null) {
            new C0VN(this, getViewModelStore());
        }
        printWriter.print(str);
        StringBuilder sbA0Y = AnonymousClass000.A0Y("Child ");
        sbA0Y.append(this.A0G);
        printWriter.println(AnonymousClass000.A0Q(ApkUpdateStorage.LIST_DELIMITER, sbA0Y));
        this.A0G.A0a(AnonymousClass000.A0Q("  ", AnonymousClass000.A0X(str)), fileDescriptor, printWriter, strArr);
    }

    @Override // kotlin.InterfaceC01020Dy
    @NonNull
    public final AbstractC01000Dw getLifecycle() {
        return this.A0K;
    }
}
