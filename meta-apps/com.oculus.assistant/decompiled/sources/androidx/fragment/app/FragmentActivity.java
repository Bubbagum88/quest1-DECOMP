package androidx.fragment.app;

import X.AnonymousClass000;
import X.C007906l;
import X.C008106n;
import X.C008206q;
import X.C01F;
import X.C02F;
import X.C02G;
import X.C0AK;
import X.C0BK;
import X.C0BL;
import X.C0D0;
import X.C0Q8;
import X.C0QH;
import X.ComponentCallbacksC008306r;
import android.content.Context;
import android.content.Intent;
import android.content.res.Configuration;
import android.os.Bundle;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.view.Menu;
import android.view.MenuItem;
import android.view.View;
import androidx.activity.ComponentActivity;
import androidx.fragment.app.FragmentActivity;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.Iterator;

/* loaded from: classes.dex */
public abstract class FragmentActivity extends ComponentActivity implements C02F, C02G {
    public boolean A00;
    public boolean A01;
    public final C0AK A03 = new C0AK(new C008206q(this));
    public final C0QH A04 = new C0QH(this);
    public boolean A02 = true;

    public abstract void A09();

    public static C008106n A00(FragmentActivity fragmentActivity) {
        return fragmentActivity.A03.A00.A03;
    }

    public static boolean A01(C008106n c008106n, C0BL c0bl) {
        Iterator it = c008106n.A0T.A02().iterator();
        boolean z = false;
        while (it.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(it);
            if (A07 != null) {
                if (A07.A0F != null) {
                    z |= A01(A07.A0G, c0bl);
                }
                C007906l c007906l = A07.A0I;
                if (c007906l != null) {
                    c007906l.A00();
                    if (c007906l.A00.A02.isAtLeast(C0BL.STARTED)) {
                        C0QH c0qh = A07.A0I.A00;
                        C0QH.A03("setCurrentState");
                        C0QH.A02(c0bl, c0qh);
                        z = true;
                    }
                }
                if (A07.A0K.A02.isAtLeast(C0BL.STARTED)) {
                    C0QH c0qh2 = A07.A0K;
                    C0QH.A03("setCurrentState");
                    C0QH.A02(c0bl, c0qh2);
                    z = true;
                }
            }
        }
        return z;
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final void onPanelClosed(int i, Menu menu) {
        if (i == 0) {
            C008106n A00 = A00(this);
            if (A00.A00 >= 1) {
                Iterator A02 = C008106n.A02(A00);
                while (A02.hasNext()) {
                    ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
                    if (A07 != null) {
                        A07.A0B(menu);
                    }
                }
            }
        }
        super.onPanelClosed(i, menu);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final boolean onPreparePanel(int i, View view, Menu menu) {
        return i == 0 ? super.onPreparePanel(0, view, menu) | A00(this).A0e(menu) : super.onPreparePanel(i, view, menu);
    }

    public FragmentActivity() {
        this.A05.A01.A01(new C0D0() { // from class: X.0RN
            @Override // X.C0D0
            public final Bundle A5s() {
                C008106n A00;
                Bundle bundle = new Bundle();
                FragmentActivity fragmentActivity = FragmentActivity.this;
                do {
                    A00 = FragmentActivity.A00(fragmentActivity);
                } while (FragmentActivity.A01(A00, C0BL.CREATED));
                fragmentActivity.A04.A05(C0BK.ON_STOP);
                Parcelable A0K = A00.A0K();
                if (A0K != null) {
                    bundle.putParcelable("android:support:fragments", A0K);
                }
                return bundle;
            }
        }, "android:support:fragments");
        A08(new C01F() { // from class: X.0RG
            @Override // X.C01F
            public final void A4J(Context context) {
                FragmentActivity fragmentActivity = FragmentActivity.this;
                C008206q c008206q = fragmentActivity.A03.A00;
                C008106n c008106n = c008206q.A03;
                c008106n.A0Z(null, c008206q, c008206q);
                Bundle A00 = fragmentActivity.A05.A01.A00("android:support:fragments");
                if (A00 != null) {
                    Parcelable parcelable = A00.getParcelable("android:support:fragments");
                    if (!(c008206q instanceof InterfaceC01580Bk)) {
                        throw AnonymousClass000.A0A("Your FragmentHostCallback must implement ViewModelStoreOwner to call restoreSaveState(). Call restoreAllState()  if you're still using retainNestedNonConfig().");
                    }
                    c008106n.A0T(parcelable);
                }
            }
        });
    }

    @Override // android.app.Activity
    public final void dump(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        super.dump(str, fileDescriptor, printWriter, strArr);
        printWriter.print(str);
        printWriter.print("Local FragmentActivity ");
        AnonymousClass000.A0Z(printWriter, System.identityHashCode(this));
        printWriter.println(" State:");
        String A0G = AnonymousClass000.A0G("  ", AnonymousClass000.A0N(str));
        printWriter.print(A0G);
        printWriter.print("mCreated=");
        printWriter.print(this.A00);
        printWriter.print(" mResumed=");
        printWriter.print(this.A01);
        printWriter.print(" mStopped=");
        printWriter.print(this.A02);
        if (getApplication() != null) {
            new C0Q8(this, A3J()).A00(printWriter, A0G);
        }
        A00(this).A0c(str, fileDescriptor, printWriter, strArr);
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public final void onActivityResult(int i, int i2, Intent intent) {
        A00(this).A0R();
        super.onActivityResult(i, i2, intent);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        C008106n A00 = A00(this);
        A00.A0R();
        Iterator A02 = C008106n.A02(A00);
        while (A02.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
            if (A07 != null) {
                A07.A09(configuration);
            }
        }
    }

    @Override // androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.A04.A05(C0BK.ON_CREATE);
        C008106n A00 = A00(this);
        C008106n.A07(A00);
        C008106n.A0B(A00, 1);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final boolean onCreatePanelMenu(int i, Menu menu) {
        boolean onCreatePanelMenu = super.onCreatePanelMenu(i, menu);
        if (i != 0) {
            return onCreatePanelMenu;
        }
        C0AK c0ak = this.A03;
        return onCreatePanelMenu | c0ak.A00.A03.A0f(menu, getMenuInflater());
    }

    @Override // android.app.Activity, android.view.LayoutInflater.Factory2
    public final View onCreateView(View view, String str, Context context, AttributeSet attributeSet) {
        View onCreateView = A00(this).A0Q.onCreateView(view, str, context, attributeSet);
        return onCreateView == null ? super.onCreateView(view, str, context, attributeSet) : onCreateView;
    }

    @Override // android.app.Activity
    public void onDestroy() {
        super.onDestroy();
        A00(this).A0Q();
        this.A04.A05(C0BK.ON_DESTROY);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public final void onLowMemory() {
        super.onLowMemory();
        Iterator A02 = C008106n.A02(A00(this));
        while (A02.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
            if (A07 != null) {
                A07.A06();
            }
        }
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onMenuItemSelected(int i, MenuItem menuItem) {
        if (super.onMenuItemSelected(i, menuItem)) {
            return true;
        }
        if (i == 0) {
            C008106n A00 = A00(this);
            if (A00.A00 < 1) {
                return false;
            }
            Iterator A02 = C008106n.A02(A00);
            while (A02.hasNext()) {
                ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
                if (A07 != null && A07.A0J(menuItem)) {
                    return true;
                }
            }
            return false;
        }
        if (i != 6) {
            return false;
        }
        C008106n A002 = A00(this);
        if (A002.A00 < 1) {
            return false;
        }
        Iterator A022 = C008106n.A02(A002);
        while (A022.hasNext()) {
            ComponentCallbacksC008306r A072 = AnonymousClass000.A07(A022);
            if (A072 != null && A072.A0I(menuItem)) {
                return true;
            }
        }
        return false;
    }

    @Override // android.app.Activity
    public final void onMultiWindowModeChanged(boolean z) {
        Iterator A02 = C008106n.A02(A00(this));
        while (A02.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
            if (A07 != null) {
                A07.A0D(z);
            }
        }
    }

    @Override // android.app.Activity
    public final void onNewIntent(Intent intent) {
        super.onNewIntent(intent);
        A00(this).A0R();
    }

    @Override // android.app.Activity
    public final void onPause() {
        super.onPause();
        this.A01 = false;
        C008106n.A0B(A00(this), 5);
        this.A04.A05(C0BK.ON_PAUSE);
    }

    @Override // android.app.Activity
    public final void onPictureInPictureModeChanged(boolean z) {
        Iterator A02 = C008106n.A02(A00(this));
        while (A02.hasNext()) {
            ComponentCallbacksC008306r A07 = AnonymousClass000.A07(A02);
            if (A07 != null) {
                A07.A0E(z);
            }
        }
    }

    @Override // android.app.Activity
    public void onPostResume() {
        super.onPostResume();
        this.A04.A05(C0BK.ON_RESUME);
        C008106n A00 = A00(this);
        C008106n.A07(A00);
        C008106n.A0B(A00, 7);
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public final void onRequestPermissionsResult(int i, String[] strArr, int[] iArr) {
        A00(this).A0R();
        super.onRequestPermissionsResult(i, strArr, iArr);
    }

    @Override // android.app.Activity
    public final void onResume() {
        super.onResume();
        this.A01 = true;
        C008106n A00 = A00(this);
        A00.A0R();
        A00.A0d(true);
    }

    @Override // android.app.Activity
    public void onStart() {
        super.onStart();
        this.A02 = false;
        if (!this.A00) {
            this.A00 = true;
            C008106n A00 = A00(this);
            C008106n.A07(A00);
            C008106n.A0B(A00, 4);
        }
        C008106n A002 = A00(this);
        A002.A0R();
        A002.A0d(true);
        this.A04.A05(C0BK.ON_START);
        C008106n.A07(A002);
        C008106n.A0B(A002, 5);
    }

    @Override // android.app.Activity
    public final void onStateNotSaved() {
        A00(this).A0R();
    }

    @Override // android.app.Activity
    public void onStop() {
        C008106n A00;
        super.onStop();
        this.A02 = true;
        do {
            A00 = A00(this);
        } while (A01(A00, C0BL.CREATED));
        A00.A0I = true;
        A00.A06.A01 = true;
        C008106n.A0B(A00, 4);
        this.A04.A05(C0BK.ON_STOP);
    }

    @Override // android.app.Activity, android.view.LayoutInflater.Factory
    public final View onCreateView(String str, Context context, AttributeSet attributeSet) {
        View onCreateView = A00(this).A0Q.onCreateView(null, str, context, attributeSet);
        if (onCreateView == null) {
            return super.onCreateView(str, context, attributeSet);
        }
        return onCreateView;
    }
}
