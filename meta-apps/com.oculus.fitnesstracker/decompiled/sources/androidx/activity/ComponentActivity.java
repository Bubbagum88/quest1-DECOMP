package androidx.activity;

import X.AnonymousClass000;
import X.C01350Do;
import X.C01L;
import X.C01M;
import X.C01N;
import X.C01O;
import X.C01P;
import X.C01S;
import X.C01V;
import X.C03690Tf;
import X.C0C4;
import X.C0C6;
import X.C0C7;
import X.C0C8;
import X.C0CA;
import X.C0CL;
import X.C0CO;
import X.C0CR;
import X.C0CS;
import X.C0Dn;
import X.C0EI;
import X.C0EW;
import X.C0SB;
import X.C0SC;
import X.InterfaceC03410Rz;
import X.InterfaceC03680Td;
import android.content.Context;
import android.content.Intent;
import android.content.IntentSender;
import android.os.Bundle;
import android.os.Trace;
import android.text.TextUtils;
import android.view.View;
import android.view.Window;
import androidx.activity.ComponentActivity;
import com.facebook.redex.IDxSProviderShape9S0100000;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.atomic.AtomicInteger;

/* loaded from: classes.dex */
public class ComponentActivity extends androidx.core.app.ComponentActivity implements C0CA, C0CS, InterfaceC03410Rz, InterfaceC03680Td, C01V, C0C4, C01N, C01S {
    public C0CO A00;
    public C0CR A01;
    public final C01O A02 = new C01O();
    public final C0SB A05 = new C0SB(this);
    public final C01350Do A06 = new C01350Do(this);
    public final C01M A04 = new C01M(new Runnable() { // from class: X.01H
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
    public final AtomicInteger A07 = new AtomicInteger();
    public final C03690Tf A03 = new C03690Tf(this);

    @Override // android.app.Activity
    public final Object onRetainNonConfigurationInstance() {
        C01L c01l;
        C0CR c0cr = this.A01;
        if (c0cr == null && ((c01l = (C01L) getLastNonConfigurationInstance()) == null || (c0cr = c01l.A00) == null)) {
            return null;
        }
        C01L c01l2 = new C01L();
        c01l2.A00 = c0cr;
        return c01l2;
    }

    public final void A07() {
        if (this.A01 == null) {
            C01L c01l = (C01L) getLastNonConfigurationInstance();
            if (c01l != null) {
                this.A01 = c01l.A00;
            }
            if (this.A01 == null) {
                this.A01 = new C0CR();
            }
        }
    }

    public final void A08(C01P listener) {
        C01O c01o = this.A02;
        if (c01o.A01 != null) {
            listener.A5O(c01o.A01);
        }
        c01o.A00.add(listener);
    }

    @Override // X.C01V
    public final C03690Tf A2c() {
        return this.A03;
    }

    @Override // X.InterfaceC03680Td
    public final C01M A3P() {
        return this.A04;
    }

    @Override // X.InterfaceC03410Rz
    public final C0Dn A3b() {
        return this.A06.A00;
    }

    @Override // androidx.core.app.ComponentActivity, X.C0CA
    public final C0C8 getLifecycle() {
        return this.A05;
    }

    @Override // android.app.Activity
    @Deprecated
    public void onActivityResult(int requestCode, int resultCode, Intent data) {
        if (this.A03.A01(data, requestCode, resultCode)) {
            return;
        }
        super.onActivityResult(requestCode, resultCode, data);
    }

    @Override // android.app.Activity
    public final void onBackPressed() {
        this.A04.A00();
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(Bundle savedInstanceState) {
        this.A06.A00(savedInstanceState);
        C01O c01o = this.A02;
        c01o.A01 = this;
        Iterator it = c01o.A00.iterator();
        while (it.hasNext()) {
            ((C01P) it.next()).A5O(this);
        }
        super.onCreate(savedInstanceState);
        C0CL.A00(this);
    }

    @Override // android.app.Activity
    @Deprecated
    public void onRequestPermissionsResult(int requestCode, String[] permissions, int[] grantResults) {
        if (this.A03.A01(new Intent().putExtra("androidx.activity.result.contract.extra.PERMISSIONS", permissions).putExtra("androidx.activity.result.contract.extra.PERMISSION_GRANT_RESULTS", grantResults), requestCode, -1)) {
            return;
        }
        super.onRequestPermissionsResult(requestCode, permissions, grantResults);
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity
    public final void onSaveInstanceState(Bundle outState) {
        C0SB c0sb = this.A05;
        if (c0sb != null) {
            c0sb.A07(C0C7.CREATED);
        }
        super.onSaveInstanceState(outState);
        this.A06.A01(outState);
    }

    public ComponentActivity() {
        C0SB c0sb = this.A05;
        if (c0sb == null) {
            throw AnonymousClass000.A0G("getLifecycle() returned null in ComponentActivity's constructor. Please make sure you are lazily constructing your Lifecycle in the first call to getLifecycle() rather than relying on field initialization.");
        }
        c0sb.A04(new C0SC() { // from class: androidx.activity.ComponentActivity.3
            @Override // X.C0SC
            public final void onStateChanged(C0CA source, C0C6 event) {
                Window window;
                View peekDecorView;
                if (event != C0C6.ON_STOP || (window = ComponentActivity.this.getWindow()) == null || (peekDecorView = window.peekDecorView()) == null) {
                    return;
                }
                peekDecorView.cancelPendingInputEvents();
            }
        });
        this.A05.A04(new C0SC() { // from class: androidx.activity.ComponentActivity.4
            @Override // X.C0SC
            public final void onStateChanged(C0CA source, C0C6 event) {
                if (event == C0C6.ON_DESTROY) {
                    ComponentActivity componentActivity = ComponentActivity.this;
                    componentActivity.A02.A01 = null;
                    if (componentActivity.isChangingConfigurations()) {
                        return;
                    }
                    componentActivity.getViewModelStore().clear();
                }
            }
        });
        this.A05.A04(new C0SC() { // from class: androidx.activity.ComponentActivity.5
            @Override // X.C0SC
            public final void onStateChanged(C0CA source, C0C6 event) {
                ComponentActivity componentActivity = ComponentActivity.this;
                componentActivity.A07();
                componentActivity.A05.A05(this);
            }
        });
        this.A06.A00.A02(new IDxSProviderShape9S0100000(this, 0), "android:support:activity-result");
        A08(new C01P() { // from class: X.0Tg
            @Override // X.C01P
            public final void A5O(Context context) {
                ComponentActivity componentActivity = ComponentActivity.this;
                Bundle A00 = componentActivity.A06.A00.A00("android:support:activity-result");
                if (A00 != null) {
                    C03690Tf c03690Tf = componentActivity.A03;
                    ArrayList<Integer> integerArrayList = A00.getIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS");
                    ArrayList<String> stringArrayList = A00.getStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS");
                    if (stringArrayList == null || integerArrayList == null) {
                        return;
                    }
                    c03690Tf.A00 = A00.getStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS");
                    c03690Tf.A01 = (Random) A00.getSerializable("KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT");
                    Bundle bundle = c03690Tf.A02;
                    bundle.putAll(A00.getBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT"));
                    for (int i = 0; i < stringArrayList.size(); i++) {
                        String str = stringArrayList.get(i);
                        Map map = c03690Tf.A04;
                        if (map.containsKey(str)) {
                            Object remove = map.remove(str);
                            if (!bundle.containsKey(str)) {
                                c03690Tf.A06.remove(remove);
                            }
                        }
                        Integer num = integerArrayList.get(i);
                        String str2 = stringArrayList.get(i);
                        c03690Tf.A06.put(num, str2);
                        map.put(str2, num);
                    }
                }
            }
        });
    }

    @Override // X.C0C4
    public final C0CO A2p() {
        if (getApplication() == null) {
            throw AnonymousClass000.A0G("Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call.");
        }
        C0CO c0co = this.A00;
        if (c0co != null) {
            return c0co;
        }
        C0EW c0ew = new C0EW(getApplication(), getIntent() != null ? getIntent().getExtras() : null, this);
        this.A00 = c0ew;
        return c0ew;
    }

    @Override // X.C0CS
    public final C0CR getViewModelStore() {
        if (getApplication() == null) {
            throw AnonymousClass000.A0G("Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call.");
        }
        A07();
        return this.A01;
    }

    @Override // android.app.Activity
    public final void reportFullyDrawn() {
        try {
            if (C0EI.A00()) {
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
    @Deprecated
    public final void startActivityForResult(Intent intent, int requestCode) {
        super.startActivityForResult(intent, requestCode);
    }

    @Override // android.app.Activity
    @Deprecated
    public final void startIntentSenderForResult(IntentSender intent, int requestCode, Intent fillInIntent, int flagsMask, int flagsValues, int extraFlags, Bundle options) {
        super.startIntentSenderForResult(intent, requestCode, fillInIntent, flagsMask, flagsValues, extraFlags, options);
    }

    @Override // android.app.Activity
    @Deprecated
    public final void startActivityForResult(Intent intent, int requestCode, Bundle options) {
        super.startActivityForResult(intent, requestCode, options);
    }

    @Override // android.app.Activity
    @Deprecated
    public final void startIntentSenderForResult(IntentSender intent, int requestCode, Intent fillInIntent, int flagsMask, int flagsValues, int extraFlags) {
        super.startIntentSenderForResult(intent, requestCode, fillInIntent, flagsMask, flagsValues, extraFlags);
    }
}
