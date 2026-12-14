package androidx.activity;

import X.AnonymousClass000;
import X.C01B;
import X.C01C;
import X.C01D;
import X.C01E;
import X.C01F;
import X.C01I;
import X.C01L;
import X.C0A2;
import X.C0BI;
import X.C0BK;
import X.C0BL;
import X.C0BM;
import X.C0BO;
import X.C0Ba;
import X.C0Bj;
import X.C0D0;
import X.C0D1;
import X.C0D3;
import X.C0Q3;
import X.C0QH;
import X.C0QI;
import X.InterfaceC011008l;
import X.InterfaceC01580Bk;
import android.content.Context;
import android.content.Intent;
import android.content.IntentSender;
import android.os.Bundle;
import android.os.Trace;
import android.text.TextUtils;
import android.view.View;
import android.view.Window;
import androidx.activity.ComponentActivity;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class ComponentActivity extends androidx.core.app.ComponentActivity implements C0BO, InterfaceC01580Bk, C0Q3, InterfaceC011008l, C01L, C01D, C01I, C0BI {
    public C0Bj A00;
    public final C01E A01 = new C01E();
    public final C0QH A04 = new C0QH(this);
    public final C0D3 A05 = new C0D3(this);
    public final C01C A03 = new C01C(new Runnable() { // from class: X.017
        public static final String __redex_internal_original_name = "ComponentActivity$1";

        @Override // java.lang.Runnable
        public final void run() {
            try {
                super/*androidx.core.app.ComponentActivity*/.onBackPressed();
            } catch (IllegalStateException e) {
                if (!TextUtils.equals(e.getMessage(), "Can not perform this action after onSaveInstanceState")) {
                    throw e;
                }
            }
        }
    });
    public final AtomicInteger A06 = new AtomicInteger();
    public final C0A2 A02 = new C0A2(this);

    @Override // android.app.Activity
    public final Object onRetainNonConfigurationInstance() {
        C01B c01b;
        C0Bj c0Bj = this.A00;
        if (c0Bj == null && ((c01b = (C01B) getLastNonConfigurationInstance()) == null || (c0Bj = c01b.A00) == null)) {
            return null;
        }
        C01B c01b2 = new C01B();
        c01b2.A00 = c0Bj;
        return c01b2;
    }

    public final void A07() {
        if (this.A00 == null) {
            C01B c01b = (C01B) getLastNonConfigurationInstance();
            if (c01b != null) {
                this.A00 = c01b.A00;
            }
            if (this.A00 == null) {
                this.A00 = new C0Bj();
            }
        }
    }

    public final void A08(C01F listener) {
        C01E c01e = this.A01;
        if (c01e.A01 != null) {
            listener.A4J(c01e.A01);
        }
        c01e.A00.add(listener);
    }

    @Override // X.C0Q3
    public final C0D1 A31() {
        return this.A05.A01;
    }

    @Override // android.app.Activity
    public void onActivityResult(int requestCode, int resultCode, Intent data) {
        if (this.A02.A01(data, requestCode, resultCode)) {
            return;
        }
        super.onActivityResult(requestCode, resultCode, data);
    }

    @Override // android.app.Activity
    public final void onBackPressed() {
        this.A03.A00();
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(Bundle savedInstanceState) {
        this.A05.A00(savedInstanceState);
        C01E c01e = this.A01;
        c01e.A01 = this;
        Iterator it = c01e.A00.iterator();
        while (it.hasNext()) {
            ((C01F) it.next()).A4J(this);
        }
        super.onCreate(savedInstanceState);
        C0Ba.A00(this);
    }

    @Override // android.app.Activity
    public void onRequestPermissionsResult(int requestCode, String[] permissions, int[] grantResults) {
        if (this.A02.A01(new Intent().putExtra("androidx.activity.result.contract.extra.PERMISSIONS", permissions).putExtra("androidx.activity.result.contract.extra.PERMISSION_GRANT_RESULTS", grantResults), requestCode, -1)) {
            return;
        }
        super.onRequestPermissionsResult(requestCode, permissions, grantResults);
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity
    public final void onSaveInstanceState(Bundle outState) {
        C0QH c0qh = this.A04;
        if (c0qh != null) {
            C0BL c0bl = C0BL.CREATED;
            C0QH.A03("setCurrentState");
            C0QH.A02(c0bl, c0qh);
        }
        super.onSaveInstanceState(outState);
        this.A05.A01(outState);
    }

    public ComponentActivity() {
        C0QH c0qh = this.A04;
        if (c0qh == null) {
            throw AnonymousClass000.A0A("getLifecycle() returned null in ComponentActivity's constructor. Please make sure you are lazily constructing your Lifecycle in the first call to getLifecycle() rather than relying on field initialization.");
        }
        c0qh.A04(new C0QI() { // from class: androidx.activity.ComponentActivity.3
            @Override // X.C0QI
            public final void A4r(C0BK source, C0BO event) {
                Window window;
                View peekDecorView;
                if (source != C0BK.ON_STOP || (window = ComponentActivity.this.getWindow()) == null || (peekDecorView = window.peekDecorView()) == null) {
                    return;
                }
                peekDecorView.cancelPendingInputEvents();
            }
        });
        this.A04.A04(new C0QI() { // from class: androidx.activity.ComponentActivity.4
            @Override // X.C0QI
            public final void A4r(C0BK source, C0BO event) {
                if (source == C0BK.ON_DESTROY) {
                    ComponentActivity componentActivity = ComponentActivity.this;
                    componentActivity.A01.A01 = null;
                    if (componentActivity.isChangingConfigurations()) {
                        return;
                    }
                    componentActivity.A3J().A00();
                }
            }
        });
        this.A04.A04(new C0QI() { // from class: androidx.activity.ComponentActivity.5
            @Override // X.C0QI
            public final void A4r(C0BK source, C0BO event) {
                ComponentActivity componentActivity = ComponentActivity.this;
                componentActivity.A07();
                C0QH c0qh2 = componentActivity.A04;
                C0QH.A03("removeObserver");
                c0qh2.A01.A01(this);
            }
        });
        this.A05.A01.A01(new C0D0() { // from class: X.0AC
            @Override // X.C0D0
            public final Bundle A5s() {
                ComponentActivity componentActivity = ComponentActivity.this;
                Bundle bundle = new Bundle();
                C0A2 c0a2 = componentActivity.A02;
                Map map = c0a2.A04;
                bundle.putIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS", new ArrayList<>(map.values()));
                bundle.putStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS", new ArrayList<>(map.keySet()));
                bundle.putStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS", new ArrayList<>(c0a2.A00));
                bundle.putBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT", (Bundle) c0a2.A02.clone());
                bundle.putSerializable("KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT", c0a2.A01);
                return bundle;
            }
        }, "android:support:activity-result");
        A08(new C01F() { // from class: X.0AE
            @Override // X.C01F
            public final void A4J(Context context) {
                ComponentActivity componentActivity = ComponentActivity.this;
                Bundle A00 = componentActivity.A05.A01.A00("android:support:activity-result");
                if (A00 != null) {
                    C0A2 c0a2 = componentActivity.A02;
                    ArrayList<Integer> integerArrayList = A00.getIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS");
                    ArrayList<String> stringArrayList = A00.getStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS");
                    if (stringArrayList == null || integerArrayList == null) {
                        return;
                    }
                    c0a2.A00 = A00.getStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS");
                    c0a2.A01 = (Random) A00.getSerializable("KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT");
                    Bundle bundle = c0a2.A02;
                    bundle.putAll(A00.getBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT"));
                    for (int i = 0; i < stringArrayList.size(); i++) {
                        String str = stringArrayList.get(i);
                        Map map = c0a2.A04;
                        if (map.containsKey(str)) {
                            Object remove = map.remove(str);
                            if (!bundle.containsKey(str)) {
                                c0a2.A06.remove(remove);
                            }
                        }
                        Integer num = integerArrayList.get(i);
                        String str2 = stringArrayList.get(i);
                        c0a2.A06.put(num, str2);
                        map.put(str2, num);
                    }
                }
            }
        });
    }

    @Override // X.C01L
    public final C0A2 A2E() {
        return this.A02;
    }

    @Override // androidx.core.app.ComponentActivity, X.C0BO
    public final C0BM A2i() {
        return this.A04;
    }

    @Override // X.InterfaceC011008l
    public final C01C A2r() {
        return this.A03;
    }

    @Override // X.InterfaceC01580Bk
    public final C0Bj A3J() {
        if (getApplication() == null) {
            throw AnonymousClass000.A0A("Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call.");
        }
        A07();
        return this.A00;
    }

    @Override // android.app.Activity
    public final void reportFullyDrawn() {
        try {
            if (Trace.isEnabled()) {
                Trace.beginSection("reportFullyDrawn() for ComponentActivity");
            }
            super.reportFullyDrawn();
        } finally {
            Trace.endSection();
        }
    }

    @Override // android.app.Activity
    public void setContentView(View view) {
        throw null;
    }

    @Override // android.app.Activity
    public final void startActivityForResult(Intent intent, int requestCode) {
        super.startActivityForResult(intent, requestCode);
    }

    @Override // android.app.Activity
    public final void startIntentSenderForResult(IntentSender intent, int requestCode, Intent fillInIntent, int flagsMask, int flagsValues, int extraFlags) {
        super.startIntentSenderForResult(intent, requestCode, fillInIntent, flagsMask, flagsValues, extraFlags);
    }

    @Override // android.app.Activity
    public final void startActivityForResult(Intent intent, int requestCode, Bundle options) {
        super.startActivityForResult(intent, requestCode, options);
    }

    @Override // android.app.Activity
    public final void startIntentSenderForResult(IntentSender intent, int requestCode, Intent fillInIntent, int flagsMask, int flagsValues, int extraFlags, Bundle options) {
        super.startIntentSenderForResult(intent, requestCode, fillInIntent, flagsMask, flagsValues, extraFlags, options);
    }
}
