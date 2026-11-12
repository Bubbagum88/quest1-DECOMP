package androidx.activity;

import X.AbstractC19840ve;
import X.AbstractC46692Ma;
import X.C06670Rr;
import X.C12060fs;
import X.C14260kM;
import X.C1JD;
import X.C1X5;
import X.C27B;
import X.C2H5;
import X.C2H6;
import X.C2HD;
import X.C2HE;
import X.C2HW;
import X.C2I4;
import X.C2Ij;
import X.C2J4;
import X.C2JU;
import X.C2MP;
import X.C2MX;
import X.C2OD;
import X.C2Q5;
import X.C2Q6;
import X.C2Q7;
import X.C2Q8;
import X.C2QF;
import X.C2QT;
import X.C2QU;
import X.C2Qk;
import X.C2RP;
import X.C2RS;
import X.C2SN;
import X.C30551dR;
import X.C35141ln;
import X.C36021nD;
import X.C45882Ig;
import X.C46322Kj;
import X.C47022Np;
import X.C47752Qy;
import X.EnumC35161lp;
import X.EnumC35191ls;
import X.InterfaceC16980pn;
import X.InterfaceC28711aD;
import X.InterfaceC47082Nw;
import X.InterfaceC47092Nx;
import X.InterfaceC47102Ny;
import X.InterfaceC47112Nz;
import X.InterfaceC47602Qi;
import X.InterfaceC47612Qj;
import android.app.Application;
import android.content.Intent;
import android.content.IntentSender;
import android.content.res.Configuration;
import android.os.Bundle;
import android.os.Trace;
import android.view.Menu;
import android.view.MenuInflater;
import android.view.MenuItem;
import android.view.View;
import android.view.ViewGroup;
import androidx.activity.ComponentActivity;
import com.oculus.store.R;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public abstract class ComponentActivity extends androidx.core.app.ComponentActivity implements C1JD, C2Q6, InterfaceC47602Qi, InterfaceC47102Ny, InterfaceC47112Nz, InterfaceC47082Nw, InterfaceC47092Nx, C2Q8, C2Q7, C2Qk, InterfaceC47612Qj {
    public C2J4 A00;
    public boolean A01;
    public boolean A02;
    public final C2Q5 A03;
    public final C27B A04;
    public final C2H5 A06;
    public final CopyOnWriteArrayList<InterfaceC28711aD<Intent>> A07;
    public final InterfaceC16980pn A08;
    public final CopyOnWriteArrayList<InterfaceC28711aD<Configuration>> A0A;
    public final CopyOnWriteArrayList<InterfaceC28711aD<C2QT>> A0B;
    public final CopyOnWriteArrayList<InterfaceC28711aD<C2QU>> A0C;
    public final CopyOnWriteArrayList<InterfaceC28711aD<Integer>> A0D;
    public final CopyOnWriteArrayList<Runnable> A0E;
    public final AtomicInteger A0F;
    public final InterfaceC16980pn A0G;
    public final InterfaceC16980pn A0H;
    public final C2MP A05 = new C2MP();
    public final C45882Ig A09 = new C45882Ig(new Runnable() { // from class: X.2OC
        public static final String __redex_internal_original_name = "ComponentActivity$$ExternalSyntheticLambda0";

        @Override // java.lang.Runnable
        public final void run() {
            this.A00.invalidateOptionsMenu();
        }
    });

    public ComponentActivity() {
        C2H5 c2h5 = new C2H5(new C2HW(this, new C1X5(this, 12)));
        this.A06 = c2h5;
        this.A03 = new C2I4(this);
        this.A08 = new C36021nD(new C14260kM(this, 2));
        this.A0F = new AtomicInteger();
        this.A04 = new C27B(this);
        this.A0A = new CopyOnWriteArrayList<>();
        this.A0D = new CopyOnWriteArrayList<>();
        this.A07 = new CopyOnWriteArrayList<>();
        this.A0B = new CopyOnWriteArrayList<>();
        this.A0C = new CopyOnWriteArrayList<>();
        this.A0E = new CopyOnWriteArrayList<>();
        C35141ln c35141ln = super.A00;
        if (c35141ln == null) {
            throw new IllegalStateException("getLifecycle() returned null in ComponentActivity's constructor. Please make sure you are lazily constructing your Lifecycle in the first call to getLifecycle() rather than relying on field initialization.");
        }
        c35141ln.A04(new C2QF(this, 0));
        c35141ln.A04(new C2QF(this, 1));
        c35141ln.A04(new C2QF(this, 2));
        c2h5.A01.A00();
        C2H6.A02(this);
        this.A06.A00.A03(new C30551dR(this, 0), "android:support:activity-result");
        C2RS c2rs = new C2RS() { // from class: X.27I
            @Override // X.C2RS
            public final void ADn() {
                ComponentActivity componentActivity = this.A00;
                Bundle bundleA00 = componentActivity.A06.A00.A00("android:support:activity-result");
                if (bundleA00 != null) {
                    C27B c27b = componentActivity.A04;
                    ArrayList<Integer> integerArrayList = bundleA00.getIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS");
                    ArrayList<String> stringArrayList = bundleA00.getStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS");
                    if (stringArrayList == null || integerArrayList == null) {
                        return;
                    }
                    ArrayList<String> stringArrayList2 = bundleA00.getStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS");
                    if (stringArrayList2 != null) {
                        c27b.A01.addAll(stringArrayList2);
                    }
                    Bundle bundle = bundleA00.getBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT");
                    if (bundle != null) {
                        c27b.A00.putAll(bundle);
                    }
                    int size = stringArrayList.size();
                    for (int i = 0; i < size; i++) {
                        String str = stringArrayList.get(i);
                        Map<String, Integer> map = c27b.A03;
                        if (map.containsKey(str)) {
                            Integer numRemove = map.remove(str);
                            if (!c27b.A00.containsKey(str)) {
                                C1IH.A00(c27b.A05).remove(numRemove);
                            }
                        }
                        Integer num = integerArrayList.get(i);
                        C12060fs.A0L(num);
                        int iIntValue = num.intValue();
                        String str2 = stringArrayList.get(i);
                        C12060fs.A0L(str2);
                        Integer numValueOf = Integer.valueOf(iIntValue);
                        c27b.A05.put(numValueOf, str2);
                        map.put(str2, numValueOf);
                    }
                }
            }
        };
        C2MP c2mp = this.A05;
        if (c2mp.A01 != null) {
            c2rs.ADn();
        }
        c2mp.A00.add(c2rs);
        this.A0G = new C36021nD(new C14260kM(this, 0));
        this.A0H = new C36021nD(new C14260kM(this, 3));
    }

    public static void A03(ComponentActivity componentActivity) {
        componentActivity.A09();
        C2Q5 c2q5 = componentActivity.A03;
        View decorView = componentActivity.getWindow().getDecorView();
        C12060fs.A0L(decorView);
        C2I4 c2i4 = (C2I4) c2q5;
        if (c2i4.A01) {
            return;
        }
        c2i4.A01 = true;
        decorView.getViewTreeObserver().addOnDrawListener(c2i4);
    }

    public static final void A04(ComponentActivity componentActivity) {
        if (componentActivity.A00 == null) {
            C47752Qy c47752Qy = (C47752Qy) componentActivity.getLastNonConfigurationInstance();
            if (c47752Qy != null) {
                componentActivity.A00 = c47752Qy.A00;
            }
            if (componentActivity.A00 == null) {
                componentActivity.A00 = new C2J4();
            }
        }
    }

    public static final void A06(ComponentActivity componentActivity, C46322Kj c46322Kj) {
        ((androidx.core.app.ComponentActivity) componentActivity).A00.A04(new C06670Rr(componentActivity, 0, c46322Kj));
    }

    public static final void A07(ComponentActivity componentActivity, C46322Kj c46322Kj, EnumC35161lp enumC35161lp) {
        C12060fs.A0P(enumC35161lp, 3);
        if (enumC35161lp == EnumC35161lp.ON_CREATE) {
            c46322Kj.A04(C2OD.A00(componentActivity));
        }
    }

    public final void A09() {
        View decorView = getWindow().getDecorView();
        C12060fs.A0L(decorView);
        decorView.setTag(R.id.view_tree_lifecycle_owner, this);
        View decorView2 = getWindow().getDecorView();
        C12060fs.A0L(decorView2);
        decorView2.setTag(R.id.view_tree_view_model_store_owner, this);
        View decorView3 = getWindow().getDecorView();
        C12060fs.A0L(decorView3);
        decorView3.setTag(R.id.view_tree_saved_state_registry_owner, this);
        View decorView4 = getWindow().getDecorView();
        C12060fs.A0L(decorView4);
        decorView4.setTag(R.id.view_tree_on_back_pressed_dispatcher_owner, this);
        View decorView5 = getWindow().getDecorView();
        C12060fs.A0L(decorView5);
        decorView5.setTag(R.id.report_drawn, this);
    }

    @Override // X.C2Q8
    public final void A1p(C2SN c2sn) {
        C12060fs.A0P(c2sn, 0);
        C45882Ig c45882Ig = this.A09;
        c45882Ig.A02.add(c2sn);
        c45882Ig.A00.run();
    }

    @Override // X.InterfaceC47082Nw
    public final void A1q(InterfaceC28711aD<Configuration> interfaceC28711aD) {
        C12060fs.A0P(interfaceC28711aD, 0);
        this.A0A.add(interfaceC28711aD);
    }

    @Override // X.InterfaceC47102Ny
    public final void A1r(InterfaceC28711aD<C2QT> interfaceC28711aD) {
        C12060fs.A0P(interfaceC28711aD, 0);
        this.A0B.add(interfaceC28711aD);
    }

    @Override // X.InterfaceC47112Nz
    public final void A1s(InterfaceC28711aD<C2QU> interfaceC28711aD) {
        C12060fs.A0P(interfaceC28711aD, 0);
        this.A0C.add(interfaceC28711aD);
    }

    @Override // X.InterfaceC47092Nx
    public final void A1t(InterfaceC28711aD<Integer> interfaceC28711aD) {
        C12060fs.A0P(interfaceC28711aD, 0);
        this.A0D.add(interfaceC28711aD);
    }

    @Override // X.C2Qk
    public final C27B A5M() {
        return this.A04;
    }

    @Override // X.InterfaceC47612Qj
    public final C2JU A6e() {
        Bundle extras;
        Map<C2RP<?>, Object> map = C2MX.A00.A00;
        C2JU c2ju = new C2JU();
        Map<C2RP<?>, Object> map2 = c2ju.A00;
        map2.putAll(map);
        if (getApplication() != null) {
            C2RP<Application> c2rp = C2HE.A02;
            Application application = getApplication();
            C12060fs.A0L(application);
            map2.put(c2rp, application);
        }
        map2.put(C2H6.A01, this);
        map2.put(C2H6.A02, this);
        Intent intent = getIntent();
        if (intent != null && (extras = intent.getExtras()) != null) {
            map2.put(C2H6.A00, extras);
        }
        return c2ju;
    }

    @Override // X.C2Q7
    public final C46322Kj A8X() {
        return (C46322Kj) this.A0H.getValue();
    }

    @Override // X.C2Q6
    public final C2HD A9M() {
        return this.A06.A00;
    }

    @Override // X.InterfaceC47602Qi
    public final C2J4 AAW() {
        if (getApplication() == null) {
            throw new IllegalStateException("Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call.");
        }
        A04(this);
        C2J4 c2j4 = this.A00;
        C12060fs.A0O(c2j4);
        return c2j4;
    }

    @Override // X.C2Q8
    public final void AKP(C2SN c2sn) {
        C12060fs.A0P(c2sn, 0);
        C45882Ig c45882Ig = this.A09;
        c45882Ig.A02.remove(c2sn);
        c45882Ig.A01.remove(c2sn);
        c45882Ig.A00.run();
    }

    @Override // X.InterfaceC47082Nw
    public final void AKQ(InterfaceC28711aD<Configuration> interfaceC28711aD) {
        C12060fs.A0P(interfaceC28711aD, 0);
        this.A0A.remove(interfaceC28711aD);
    }

    @Override // X.InterfaceC47102Ny
    public final void AKR(InterfaceC28711aD<C2QT> interfaceC28711aD) {
        C12060fs.A0P(interfaceC28711aD, 0);
        this.A0B.remove(interfaceC28711aD);
    }

    @Override // X.InterfaceC47112Nz
    public final void AKS(InterfaceC28711aD<C2QU> interfaceC28711aD) {
        C12060fs.A0P(interfaceC28711aD, 0);
        this.A0C.remove(interfaceC28711aD);
    }

    @Override // X.InterfaceC47092Nx
    public final void AKT(InterfaceC28711aD<Integer> interfaceC28711aD) {
        C12060fs.A0P(interfaceC28711aD, 0);
        this.A0D.remove(interfaceC28711aD);
    }

    @Override // android.app.Activity
    public void addContentView(View view, ViewGroup.LayoutParams layoutParams) {
        A03(this);
        super.addContentView(view, layoutParams);
    }

    @Override // android.app.Activity
    public void onActivityResult(int i, int i2, Intent intent) {
        if (this.A04.A01(intent, i, i2)) {
            return;
        }
        super.onActivityResult(i, i2, intent);
    }

    @Override // android.app.Activity
    public void onBackPressed() {
        A8X().A03();
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
        C12060fs.A0P(configuration, 0);
        super.onConfigurationChanged(configuration);
        Iterator<InterfaceC28711aD<Configuration>> it = this.A0A.iterator();
        while (it.hasNext()) {
            it.next().accept(configuration);
        }
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(Bundle bundle) {
        this.A06.A00(bundle);
        C2MP c2mp = this.A05;
        c2mp.A01 = this;
        Iterator<C2RS> it = c2mp.A00.iterator();
        while (it.hasNext()) {
            it.next().ADn();
        }
        super.onCreate(bundle);
        AbstractC46692Ma.A00(this);
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onCreatePanelMenu(int i, Menu menu) {
        C12060fs.A0P(menu, 1);
        if (i == 0) {
            super.onCreatePanelMenu(i, menu);
            C45882Ig c45882Ig = this.A09;
            MenuInflater menuInflater = getMenuInflater();
            Iterator<C2SN> it = c45882Ig.A02.iterator();
            while (it.hasNext()) {
                ((C47022Np) it.next()).A00.A0f(menu, menuInflater);
            }
        }
        return true;
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public boolean onMenuItemSelected(int i, MenuItem menuItem) {
        C12060fs.A0P(menuItem, 1);
        if (super.onMenuItemSelected(i, menuItem)) {
            return true;
        }
        if (i != 0) {
            return false;
        }
        Iterator<C2SN> it = this.A09.A02.iterator();
        while (it.hasNext()) {
            if (((C47022Np) it.next()).A00.A0h(menuItem)) {
                return true;
            }
        }
        return false;
    }

    @Override // android.app.Activity
    public final void onMultiWindowModeChanged(boolean z, Configuration configuration) {
        C12060fs.A0P(configuration, 1);
        this.A01 = true;
        try {
            super.onMultiWindowModeChanged(z, configuration);
            this.A01 = false;
            Iterator<InterfaceC28711aD<C2QT>> it = this.A0B.iterator();
            while (it.hasNext()) {
                InterfaceC28711aD<C2QT> next = it.next();
                C2QT c2qt = new C2QT();
                c2qt.A00 = configuration;
                next.accept(c2qt);
            }
        } catch (Throwable th) {
            this.A01 = false;
            throw th;
        }
    }

    @Override // android.app.Activity
    public void onNewIntent(Intent intent) {
        C12060fs.A0P(intent, 0);
        super.onNewIntent(intent);
        Iterator<InterfaceC28711aD<Intent>> it = this.A07.iterator();
        while (it.hasNext()) {
            it.next().accept(intent);
        }
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final void onPanelClosed(int i, Menu menu) {
        C12060fs.A0P(menu, 1);
        Iterator<C2SN> it = this.A09.A02.iterator();
        while (it.hasNext()) {
            ((C47022Np) it.next()).A00.A0U(menu);
        }
        super.onPanelClosed(i, menu);
    }

    @Override // android.app.Activity
    public final void onPictureInPictureModeChanged(boolean z, Configuration configuration) {
        C12060fs.A0P(configuration, 1);
        this.A02 = true;
        try {
            super.onPictureInPictureModeChanged(z, configuration);
            this.A02 = false;
            Iterator<InterfaceC28711aD<C2QU>> it = this.A0C.iterator();
            while (it.hasNext()) {
                InterfaceC28711aD<C2QU> next = it.next();
                C2QU c2qu = new C2QU();
                c2qu.A00 = configuration;
                next.accept(c2qu);
            }
        } catch (Throwable th) {
            this.A02 = false;
            throw th;
        }
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final boolean onPreparePanel(int i, View view, Menu menu) {
        C12060fs.A0P(menu, 2);
        if (i != 0) {
            return true;
        }
        super.onPreparePanel(i, view, menu);
        Iterator<C2SN> it = this.A09.A02.iterator();
        while (it.hasNext()) {
            ((C47022Np) it.next()).A00.A0e(menu);
        }
        return true;
    }

    @Override // android.app.Activity
    public void onRequestPermissionsResult(int i, String[] strArr, int[] iArr) {
        C12060fs.A0V(strArr, iArr);
        if (this.A04.A01(new Intent().putExtra("androidx.activity.result.contract.extra.PERMISSIONS", strArr).putExtra("androidx.activity.result.contract.extra.PERMISSION_GRANT_RESULTS", iArr), i, -1)) {
            return;
        }
        super.onRequestPermissionsResult(i, strArr, iArr);
    }

    @Override // android.app.Activity
    public final Object onRetainNonConfigurationInstance() {
        C47752Qy c47752Qy;
        C2J4 c2j4 = this.A00;
        if (c2j4 == null && ((c47752Qy = (C47752Qy) getLastNonConfigurationInstance()) == null || (c2j4 = c47752Qy.A00) == null)) {
            return null;
        }
        C47752Qy c47752Qy2 = new C47752Qy();
        c47752Qy2.A00 = c2j4;
        return c47752Qy2;
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity
    public void onSaveInstanceState(Bundle bundle) {
        C12060fs.A0P(bundle, 0);
        C35141ln c35141ln = super.A00;
        if (c35141ln != null) {
            EnumC35191ls enumC35191ls = EnumC35191ls.A02;
            C35141ln.A03("setCurrentState");
            C35141ln.A02(enumC35191ls, c35141ln);
        }
        super.onSaveInstanceState(bundle);
        this.A06.A01(bundle);
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks2
    public final void onTrimMemory(int i) {
        super.onTrimMemory(i);
        Iterator<InterfaceC28711aD<Integer>> it = this.A0D.iterator();
        while (it.hasNext()) {
            it.next().accept(Integer.valueOf(i));
        }
    }

    @Override // android.app.Activity
    public final void onUserLeaveHint() {
        super.onUserLeaveHint();
        Iterator<Runnable> it = this.A0E.iterator();
        while (it.hasNext()) {
            it.next().run();
        }
    }

    @Override // android.app.Activity
    public final void reportFullyDrawn() {
        try {
            if (AbstractC19840ve.A05()) {
                AbstractC19840ve.A02("reportFullyDrawn() for ComponentActivity");
            }
            super.reportFullyDrawn();
            ((C2Ij) this.A08.getValue()).A00();
        } finally {
            Trace.endSection();
        }
    }

    @Override // android.app.Activity
    public void setContentView(View view, ViewGroup.LayoutParams layoutParams) {
        A03(this);
        super.setContentView(view, layoutParams);
    }

    @Override // android.app.Activity
    public final void startActivityForResult(Intent intent, int i) {
        C12060fs.A0P(intent, 0);
        super.startActivityForResult(intent, i);
    }

    @Override // android.app.Activity
    public final void startIntentSenderForResult(IntentSender intentSender, int i, Intent intent, int i2, int i3, int i4, Bundle bundle) throws IntentSender.SendIntentException {
        C12060fs.A0P(intentSender, 0);
        super.startIntentSenderForResult(intentSender, i, intent, i2, i3, i4, bundle);
    }

    @Override // android.app.Activity
    public final void onMultiWindowModeChanged(boolean z) {
        if (!this.A01) {
            Iterator<InterfaceC28711aD<C2QT>> it = this.A0B.iterator();
            while (it.hasNext()) {
                it.next().accept(new C2QT());
            }
        }
    }

    @Override // android.app.Activity
    public final void onPictureInPictureModeChanged(boolean z) {
        if (!this.A02) {
            Iterator<InterfaceC28711aD<C2QU>> it = this.A0C.iterator();
            while (it.hasNext()) {
                it.next().accept(new C2QU());
            }
        }
    }

    @Override // android.app.Activity
    public void setContentView(View view) {
        A03(this);
        super.setContentView(view);
    }

    @Override // android.app.Activity
    public final void startActivityForResult(Intent intent, int i, Bundle bundle) {
        C12060fs.A0P(intent, 0);
        super.startActivityForResult(intent, i, bundle);
    }

    @Override // android.app.Activity
    public final void startIntentSenderForResult(IntentSender intentSender, int i, Intent intent, int i2, int i3, int i4) throws IntentSender.SendIntentException {
        C12060fs.A0P(intentSender, 0);
        super.startIntentSenderForResult(intentSender, i, intent, i2, i3, i4);
    }

    @Override // android.app.Activity
    public void setContentView(int i) {
        A03(this);
        super.setContentView(i);
    }
}
