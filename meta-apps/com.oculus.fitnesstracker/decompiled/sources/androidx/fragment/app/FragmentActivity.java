package androidx.fragment.app;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass026;
import X.C01460En;
import X.C01470Ep;
import X.C01P;
import X.C02Y;
import X.C02a;
import X.C0B6;
import X.C0BL;
import X.C0C6;
import X.C0C7;
import X.C0CN;
import X.C0Em;
import X.C0SB;
import X.ComponentCallbacksC01480Eq;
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
import com.facebook.redex.IDxSProviderShape9S0100000;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import java.util.Iterator;

/* loaded from: classes.dex */
public abstract class FragmentActivity extends ComponentActivity implements C02Y, C02a {
    public boolean A00;
    public boolean A01;
    public final C0B6 A03 = new C0B6(new C01470Ep(this));
    public final C0SB A04 = new C0SB(this);
    public boolean A02 = true;

    @Deprecated
    public abstract void A09();

    public static C01460En A00(FragmentActivity fragmentActivity) {
        return fragmentActivity.A03.A00.A03;
    }

    public static boolean A01(C01460En c01460En, C0C7 c0c7) {
        Iterator it = c01460En.A0T.A03().iterator();
        boolean z = false;
        while (it.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(it);
            if (A08 != null) {
                if (A08.A0F != null) {
                    z |= A01(A08.A0G, c0c7);
                }
                C0Em c0Em = A08.A0I;
                if (c0Em != null) {
                    c0Em.A00();
                    if (c0Em.A00.A02.isAtLeast(C0C7.STARTED)) {
                        A08.A0I.A00.A07(c0c7);
                        z = true;
                    }
                }
                if (A08.A0K.A02.isAtLeast(C0C7.STARTED)) {
                    A08.A0K.A07(c0c7);
                    z = true;
                }
            }
        }
        return z;
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final void onPanelClosed(int i, Menu menu) {
        if (i == 0) {
            C01460En A00 = A00(this);
            if (A00.A00 >= 1) {
                Iterator A002 = C0BL.A00(A00);
                while (A002.hasNext()) {
                    ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A002);
                    if (A08 != null) {
                        A08.A0B(menu);
                    }
                }
            }
        }
        super.onPanelClosed(i, menu);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final boolean onPreparePanel(int i, View view, Menu menu) {
        return i == 0 ? super.onPreparePanel(0, view, menu) | A00(this).A0X(menu) : super.onPreparePanel(i, view, menu);
    }

    public FragmentActivity() {
        this.A06.A00.A02(new IDxSProviderShape9S0100000(this, 1), "android:support:fragments");
        A08(new C01P() { // from class: X.0SW
            @Override // X.C01P
            public final void A5O(Context context) {
                FragmentActivity fragmentActivity = FragmentActivity.this;
                C01470Ep c01470Ep = fragmentActivity.A03.A00;
                C01460En c01460En = c01470Ep.A03;
                c01460En.A0S(null, c01470Ep, c01470Ep);
                Bundle A00 = fragmentActivity.A06.A00.A00("android:support:fragments");
                if (A00 != null) {
                    Parcelable parcelable = A00.getParcelable("android:support:fragments");
                    if (!(c01470Ep instanceof C0CS)) {
                        throw AnonymousClass000.A0G("Your FragmentHostCallback must implement ViewModelStoreOwner to call restoreSaveState(). Call restoreAllState()  if you're still using retainNestedNonConfig().");
                    }
                    c01460En.A0O(parcelable);
                }
            }
        });
    }

    @Override // android.app.Activity
    public final void dump(String str, FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        super.dump(str, fileDescriptor, printWriter, strArr);
        printWriter.print(str);
        printWriter.print("Local FragmentActivity ");
        AnonymousClass001.A0Y(printWriter, System.identityHashCode(this));
        printWriter.println(" State:");
        String A0P = AnonymousClass000.A0P("  ", AnonymousClass000.A0g(str));
        printWriter.print(A0P);
        printWriter.print("mCreated=");
        printWriter.print(this.A00);
        printWriter.print(" mResumed=");
        printWriter.print(this.A01);
        printWriter.print(" mStopped=");
        printWriter.print(this.A02);
        if (getApplication() != null) {
            AnonymousClass026 A00 = C0CN.A00(this);
            if (A00.A00 > 0) {
                printWriter.print(A0P);
                printWriter.println("Loaders:");
                if (0 < A00.A00) {
                    printWriter.print(A0P);
                    printWriter.print("  #");
                    printWriter.print(A00.A01[0]);
                    printWriter.print(": ");
                    throw AnonymousClass000.A0I("toString");
                }
            }
        }
        A00(this).A0V(str, fileDescriptor, printWriter, strArr);
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public final void onActivityResult(int i, int i2, Intent intent) {
        A00(this).A0M();
        super.onActivityResult(i, i2, intent);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        C01460En A00 = A00(this);
        A00.A0M();
        Iterator A002 = C0BL.A00(A00);
        while (A002.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A002);
            if (A08 != null) {
                A08.A09(configuration);
            }
        }
    }

    @Override // androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    public final void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.A04.A06(C0C6.ON_CREATE);
        C01460En A00 = A00(this);
        C0CN.A01(A00);
        C01460En.A08(A00, 1);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final boolean onCreatePanelMenu(int i, Menu menu) {
        boolean onCreatePanelMenu = super.onCreatePanelMenu(i, menu);
        if (i != 0) {
            return onCreatePanelMenu;
        }
        C0B6 c0b6 = this.A03;
        return onCreatePanelMenu | c0b6.A00.A03.A0Y(menu, getMenuInflater());
    }

    @Override // android.app.Activity, android.view.LayoutInflater.Factory2
    public final View onCreateView(View view, String str, Context context, AttributeSet attributeSet) {
        View onCreateView = A00(this).A0Q.onCreateView(view, str, context, attributeSet);
        return onCreateView == null ? super.onCreateView(view, str, context, attributeSet) : onCreateView;
    }

    @Override // android.app.Activity
    public void onDestroy() {
        super.onDestroy();
        A00(this).A0L();
        this.A04.A06(C0C6.ON_DESTROY);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public final void onLowMemory() {
        super.onLowMemory();
        Iterator A00 = C0BL.A00(A00(this));
        while (A00.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
            if (A08 != null) {
                A08.A07();
            }
        }
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onMenuItemSelected(int i, MenuItem menuItem) {
        if (super.onMenuItemSelected(i, menuItem)) {
            return true;
        }
        if (i == 0) {
            C01460En A00 = A00(this);
            if (A00.A00 < 1) {
                return false;
            }
            Iterator A002 = C0BL.A00(A00);
            while (A002.hasNext()) {
                ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A002);
                if (A08 != null && A08.A0J(menuItem)) {
                    return true;
                }
            }
            return false;
        }
        if (i != 6) {
            return false;
        }
        C01460En A003 = A00(this);
        if (A003.A00 < 1) {
            return false;
        }
        Iterator A004 = C0BL.A00(A003);
        while (A004.hasNext()) {
            ComponentCallbacksC01480Eq A082 = AnonymousClass001.A08(A004);
            if (A082 != null && A082.A0I(menuItem)) {
                return true;
            }
        }
        return false;
    }

    @Override // android.app.Activity
    public final void onMultiWindowModeChanged(boolean z) {
        Iterator A00 = C0BL.A00(A00(this));
        while (A00.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
            if (A08 != null) {
                A08.A0D(z);
            }
        }
    }

    @Override // android.app.Activity
    public final void onNewIntent(Intent intent) {
        super.onNewIntent(intent);
        A00(this).A0M();
    }

    @Override // android.app.Activity
    public final void onPause() {
        super.onPause();
        this.A01 = false;
        C01460En.A08(A00(this), 5);
        this.A04.A06(C0C6.ON_PAUSE);
    }

    @Override // android.app.Activity
    public final void onPictureInPictureModeChanged(boolean z) {
        Iterator A00 = C0BL.A00(A00(this));
        while (A00.hasNext()) {
            ComponentCallbacksC01480Eq A08 = AnonymousClass001.A08(A00);
            if (A08 != null) {
                A08.A0E(z);
            }
        }
    }

    @Override // android.app.Activity
    public void onPostResume() {
        super.onPostResume();
        this.A04.A06(C0C6.ON_RESUME);
        C01460En A00 = A00(this);
        C0CN.A01(A00);
        C01460En.A08(A00, 7);
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public final void onRequestPermissionsResult(int i, String[] strArr, int[] iArr) {
        A00(this).A0M();
        super.onRequestPermissionsResult(i, strArr, iArr);
    }

    @Override // android.app.Activity
    public final void onResume() {
        super.onResume();
        this.A01 = true;
        C01460En A00 = A00(this);
        A00.A0M();
        A00.A0W(true);
    }

    @Override // android.app.Activity
    public void onStart() {
        super.onStart();
        this.A02 = false;
        if (!this.A00) {
            this.A00 = true;
            C01460En A00 = A00(this);
            C0CN.A01(A00);
            C01460En.A08(A00, 4);
        }
        C01460En A002 = A00(this);
        A002.A0M();
        A002.A0W(true);
        this.A04.A06(C0C6.ON_START);
        C0CN.A01(A002);
        C01460En.A08(A002, 5);
    }

    @Override // android.app.Activity
    public final void onStateNotSaved() {
        A00(this).A0M();
    }

    @Override // android.app.Activity
    public void onStop() {
        C01460En A00;
        super.onStop();
        this.A02 = true;
        do {
            A00 = A00(this);
        } while (A01(A00, C0C7.CREATED));
        A00.A0I = true;
        A00.A06.A01 = true;
        C01460En.A08(A00, 4);
        this.A04.A06(C0C6.ON_STOP);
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
