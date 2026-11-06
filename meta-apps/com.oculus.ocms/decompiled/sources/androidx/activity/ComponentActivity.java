package androidx.activity;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.IntentSender;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Trace;
import android.text.TextUtils;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import androidx.activity.ComponentActivity;
import androidx.activity.result.IntentSenderRequest;
import androidx.annotation.CallSuper;
import androidx.annotation.ContentView;
import androidx.annotation.LayoutRes;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.ocms.R;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.AbstractC002501g;
import kotlin.AbstractC01000Dw;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C002101a;
import kotlin.C002201b;
import kotlin.C002601i;
import kotlin.C01100Fs;
import kotlin.C01120Fu;
import kotlin.C01Z;
import kotlin.C01c;
import kotlin.C01h;
import kotlin.C01j;
import kotlin.C01k;
import kotlin.C01p;
import kotlin.C0Du;
import kotlin.C0EA;
import kotlin.C0ED;
import kotlin.C0EG;
import kotlin.C0EH;
import kotlin.C0FW;
import kotlin.C0Fr;
import kotlin.C0GJ;
import kotlin.C0VG;
import kotlin.C0VW;
import kotlin.C0VX;
import kotlin.C0We;
import kotlin.C0Z0;
import kotlin.EnumC00990Dv;
import kotlin.InterfaceC002401f;
import kotlin.InterfaceC01020Dy;

/* loaded from: classes.dex */
public class ComponentActivity extends androidx.core.app.ComponentActivity implements InterfaceC01020Dy, C0EH, C0VG, C0We, C01k {
    public static final String ACTIVITY_RESULT_TAG = "android:support:activity-result";
    public final C01j mActivityResultRegistry;

    @LayoutRes
    public int mContentLayoutId;
    public final C002201b mContextAwareHelper;
    public C0ED mDefaultFactory;
    public final C0VW mLifecycleRegistry;
    public final AtomicInteger mNextLocalRequestCode;
    public final C002101a mOnBackPressedDispatcher;
    public final C01120Fu mSavedStateRegistryController;
    public C0EG mViewModelStore;

    @Nullable
    @Deprecated
    public Object onRetainCustomNonConfigurationInstance() {
        return null;
    }

    @Override // android.app.Activity
    @Nullable
    public final Object onRetainNonConfigurationInstance() {
        C01Z c01z;
        C0EG c0eg = this.mViewModelStore;
        if (c0eg == null && ((c01z = (C01Z) getLastNonConfigurationInstance()) == null || (c0eg = c01z.A00) == null)) {
            return null;
        }
        C01Z c01z2 = new C01Z();
        c01z2.A00 = c0eg;
        return c01z2;
    }

    public final void addOnContextAvailableListener(@NonNull C01c c01c) {
        C002201b c002201b = this.mContextAwareHelper;
        if (c002201b.A01 != null) {
            c01c.A4V(c002201b.A01);
        }
        c002201b.A00.add(c01c);
    }

    public void ensureViewModelStore() {
        if (this.mViewModelStore == null) {
            C01Z c01z = (C01Z) getLastNonConfigurationInstance();
            if (c01z != null) {
                this.mViewModelStore = c01z.A00;
            }
            if (this.mViewModelStore == null) {
                this.mViewModelStore = new C0EG();
            }
        }
    }

    @Override // kotlin.C0VG
    @NonNull
    public final C01100Fs getSavedStateRegistry() {
        return this.mSavedStateRegistryController.A01;
    }

    public /* synthetic */ void lambda$new$1$ComponentActivity(Context context) {
        Bundle bundleA00 = this.mSavedStateRegistryController.A01.A00(ACTIVITY_RESULT_TAG);
        if (bundleA00 != null) {
            C01j c01j = this.mActivityResultRegistry;
            ArrayList<Integer> integerArrayList = bundleA00.getIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS");
            ArrayList<String> stringArrayList = bundleA00.getStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS");
            if (stringArrayList == null || integerArrayList == null) {
                return;
            }
            c01j.A00 = bundleA00.getStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS");
            c01j.A01 = (Random) bundleA00.getSerializable("KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT");
            Bundle bundle = c01j.A02;
            bundle.putAll(bundleA00.getBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT"));
            for (int i = 0; i < stringArrayList.size(); i++) {
                String str = stringArrayList.get(i);
                Map<String, Integer> map = c01j.A04;
                if (map.containsKey(str)) {
                    Integer numRemove = map.remove(str);
                    if (!bundle.containsKey(str)) {
                        c01j.A06.remove(numRemove);
                    }
                }
                Integer num = integerArrayList.get(i);
                String str2 = stringArrayList.get(i);
                c01j.A06.put(num, str2);
                map.put(str2, num);
            }
        }
    }

    @Override // android.app.Activity
    @CallSuper
    @Deprecated
    public void onActivityResult(int i, int i2, @Nullable Intent intent) {
        if (this.mActivityResultRegistry.A05(intent, i, i2)) {
            return;
        }
        super.onActivityResult(i, i2, intent);
    }

    @Override // android.app.Activity
    @MainThread
    public void onBackPressed() {
        this.mOnBackPressedDispatcher.A00();
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(@Nullable Bundle bundle) {
        this.mSavedStateRegistryController.A00(bundle);
        C002201b c002201b = this.mContextAwareHelper;
        c002201b.A01 = this;
        Iterator<C01c> it = c002201b.A00.iterator();
        while (it.hasNext()) {
            it.next().A4V(this);
        }
        super.onCreate(bundle);
        C0EA.A00(this);
        int i = this.mContentLayoutId;
        if (i != 0) {
            setContentView(i);
        }
    }

    @Override // android.app.Activity
    @CallSuper
    @Deprecated
    public void onRequestPermissionsResult(int i, @NonNull String[] strArr, @NonNull int[] iArr) {
        if (this.mActivityResultRegistry.A05(new Intent().putExtra("androidx.activity.result.contract.extra.PERMISSIONS", strArr).putExtra("androidx.activity.result.contract.extra.PERMISSION_GRANT_RESULTS", iArr), i, -1)) {
            return;
        }
        super.onRequestPermissionsResult(i, strArr, iArr);
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity
    @CallSuper
    public void onSaveInstanceState(@NonNull Bundle bundle) {
        C0VW c0vw = this.mLifecycleRegistry;
        if (c0vw != null) {
            EnumC00990Dv enumC00990Dv = EnumC00990Dv.CREATED;
            C0VW.A03("setCurrentState");
            C0VW.A02(enumC00990Dv, c0vw);
        }
        super.onSaveInstanceState(bundle);
        this.mSavedStateRegistryController.A01(bundle);
    }

    @Nullable
    public Context peekAvailableContext() {
        return this.mContextAwareHelper.A01;
    }

    @NonNull
    public final <I, O> AbstractC002501g<I> registerForActivityResult(@NonNull C01p<I, O> c01p, @NonNull InterfaceC002401f<O> interfaceC002401f) {
        return registerForActivityResult(c01p, this.mActivityResultRegistry, interfaceC002401f);
    }

    public final void removeOnContextAvailableListener(@NonNull C01c c01c) {
        this.mContextAwareHelper.A00.remove(c01c);
    }

    @ContentView
    public ComponentActivity(@LayoutRes int i) {
        this();
        this.mContentLayoutId = i;
    }

    private void initViewTreeOwners() {
        getWindow().getDecorView().setTag(R.id.view_tree_lifecycle_owner, this);
        getWindow().getDecorView().setTag(R.id.view_tree_view_model_store_owner, this);
        View decorView = getWindow().getDecorView();
        C0Z0.A06(decorView, 0);
        decorView.setTag(R.id.view_tree_saved_state_registry_owner, this);
    }

    @Override // android.app.Activity
    public void addContentView(@SuppressLint({"UnknownNullness", "MissingNullability"}) View view, @SuppressLint({"UnknownNullness", "MissingNullability"}) ViewGroup.LayoutParams layoutParams) {
        initViewTreeOwners();
        super.addContentView(view, layoutParams);
    }

    @Override // kotlin.C01k
    @NonNull
    public final C01j getActivityResultRegistry() {
        return this.mActivityResultRegistry;
    }

    @NonNull
    public C0ED getDefaultViewModelProviderFactory() {
        if (getApplication() == null) {
            throw AnonymousClass000.A0H("Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call.");
        }
        C0ED c0ed = this.mDefaultFactory;
        if (c0ed != null) {
            return c0ed;
        }
        C0FW c0fw = new C0FW(getApplication(), getIntent() != null ? getIntent().getExtras() : null, this);
        this.mDefaultFactory = c0fw;
        return c0fw;
    }

    @Nullable
    @Deprecated
    public Object getLastCustomNonConfigurationInstance() {
        getLastNonConfigurationInstance();
        return null;
    }

    @Override // androidx.core.app.ComponentActivity, kotlin.InterfaceC01020Dy
    @NonNull
    public AbstractC01000Dw getLifecycle() {
        return this.mLifecycleRegistry;
    }

    @Override // kotlin.C0We
    @NonNull
    public final C002101a getOnBackPressedDispatcher() {
        return this.mOnBackPressedDispatcher;
    }

    @Override // kotlin.C0EH
    @NonNull
    public C0EG getViewModelStore() {
        if (getApplication() == null) {
            throw AnonymousClass000.A0H("Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call.");
        }
        ensureViewModelStore();
        return this.mViewModelStore;
    }

    public /* synthetic */ Bundle lambda$new$0$ComponentActivity() {
        Bundle bundleA05 = AnonymousClass000.A05();
        C01j c01j = this.mActivityResultRegistry;
        Map<String, Integer> map = c01j.A04;
        bundleA05.putIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS", new ArrayList<>(map.values()));
        bundleA05.putStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS", new ArrayList<>(map.keySet()));
        bundleA05.putStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS", new ArrayList<>(c01j.A00));
        bundleA05.putBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT", (Bundle) c01j.A02.clone());
        bundleA05.putSerializable("KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT", c01j.A01);
        return bundleA05;
    }

    @Override // android.app.Activity
    public void reportFullyDrawn() {
        try {
            if (C0GJ.A00()) {
                Trace.beginSection("reportFullyDrawn() for ComponentActivity");
            }
            super.reportFullyDrawn();
        } finally {
            Trace.endSection();
        }
    }

    @Override // android.app.Activity
    public void setContentView(@LayoutRes int i) {
        initViewTreeOwners();
        super.setContentView(i);
    }

    @Override // android.app.Activity
    @Deprecated
    public void startActivityForResult(@SuppressLint({"UnknownNullness"}) Intent intent, int i) {
        super.startActivityForResult(intent, i);
    }

    @Override // android.app.Activity
    @Deprecated
    public void startIntentSenderForResult(@SuppressLint({"UnknownNullness"}) IntentSender intentSender, int i, @Nullable Intent intent, int i2, int i3, int i4, @Nullable Bundle bundle) throws IntentSender.SendIntentException {
        super.startIntentSenderForResult(intentSender, i, intent, i2, i3, i4, bundle);
    }

    @NonNull
    public final <I, O> AbstractC002501g<I> registerForActivityResult(@NonNull final C01p<I, O> c01p, @NonNull final C01j c01j, @NonNull final InterfaceC002401f<O> interfaceC002401f) {
        final String strA05 = AnonymousClass008.A05("activity_rq#", this.mNextLocalRequestCode.getAndIncrement());
        AbstractC01000Dw lifecycle = getLifecycle();
        C0VW c0vw = (C0VW) lifecycle;
        if (!c0vw.A02.isAtLeast(EnumC00990Dv.STARTED)) {
            final int iA00 = C01j.A00(c01j, strA05);
            Map<String, C002601i> map = c01j.A03;
            C002601i c002601i = map.get(strA05);
            if (c002601i == null) {
                c002601i = new C002601i(lifecycle);
            }
            C0VX c0vx = new C0VX() { // from class: androidx.activity.result.ActivityResultRegistry$1
                @Override // kotlin.C0VX
                public final void A4u(@NonNull C0Du c0Du, @NonNull InterfaceC01020Dy interfaceC01020Dy) {
                    if (!C0Du.ON_START.equals(c0Du)) {
                        if (C0Du.ON_STOP.equals(c0Du)) {
                            c01j.A07.remove(strA05);
                            return;
                        } else {
                            if (C0Du.ON_DESTROY.equals(c0Du)) {
                                c01j.A04(strA05);
                                return;
                            }
                            return;
                        }
                    }
                    C01j c01j2 = c01j;
                    Map<String, C01h<?>> map2 = c01j2.A07;
                    String str = strA05;
                    InterfaceC002401f interfaceC002401f2 = interfaceC002401f;
                    C01p c01p2 = c01p;
                    map2.put(str, new C01h<>(interfaceC002401f2, c01p2));
                    Map<String, Object> map3 = c01j2.A05;
                    if (map3.containsKey(str)) {
                        Object obj = map3.get(str);
                        map3.remove(str);
                        interfaceC002401f2.A4P(obj);
                    }
                    Bundle bundle = c01j2.A02;
                    ActivityResult activityResult = (ActivityResult) bundle.getParcelable(str);
                    if (activityResult != null) {
                        bundle.remove(str);
                        interfaceC002401f2.A4P(c01p2.A02(activityResult.A01, activityResult.A00));
                    }
                }
            };
            c002601i.A00.A04(c0vx);
            c002601i.A01.add(c0vx);
            map.put(strA05, c002601i);
            return new AbstractC002501g<I>() { // from class: X.0Wd
                @Override // kotlin.AbstractC002501g
                public final void A00() {
                    c01j.A04(strA05);
                }

                /* JADX WARN: Incorrect types in method signature: (TI;LX/03d;)V */
                @Override // kotlin.AbstractC002501g
                public final void A01(C002903d c002903d, @Nullable Object obj) {
                    C01j c01j2 = c01j;
                    ArrayList<String> arrayList = c01j2.A00;
                    String str = strA05;
                    arrayList.add(str);
                    Integer num = c01j2.A04.get(str);
                    c01j2.A02(c01p, c002903d, obj, num != null ? num.intValue() : iA00);
                }
            };
        }
        StringBuilder sbA0W = AnonymousClass000.A0W(this, "LifecycleOwner ");
        sbA0W.append(" is attempting to register while current state is ");
        sbA0W.append(c0vw.A02);
        throw AnonymousClass000.A0H(AnonymousClass000.A0Q(". LifecycleOwners must call register before they are STARTED.", sbA0W));
    }

    @Override // android.app.Activity
    public void setContentView(@SuppressLint({"UnknownNullness", "MissingNullability"}) View view, @SuppressLint({"UnknownNullness", "MissingNullability"}) ViewGroup.LayoutParams layoutParams) {
        initViewTreeOwners();
        super.setContentView(view, layoutParams);
    }

    @Override // android.app.Activity
    @Deprecated
    public void startActivityForResult(@SuppressLint({"UnknownNullness"}) Intent intent, int i, @Nullable Bundle bundle) {
        super.startActivityForResult(intent, i, bundle);
    }

    @Override // android.app.Activity
    @Deprecated
    public void startIntentSenderForResult(@SuppressLint({"UnknownNullness"}) IntentSender intentSender, int i, @Nullable Intent intent, int i2, int i3, int i4) throws IntentSender.SendIntentException {
        super.startIntentSenderForResult(intentSender, i, intent, i2, i3, i4);
    }

    public ComponentActivity() {
        this.mContextAwareHelper = new C002201b();
        this.mLifecycleRegistry = new C0VW(this);
        this.mSavedStateRegistryController = new C01120Fu(this);
        this.mOnBackPressedDispatcher = new C002101a(new Runnable() { // from class: X.01V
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
        this.mNextLocalRequestCode = new AtomicInteger();
        this.mActivityResultRegistry = new C01j() { // from class: X.0Wg
            /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(ILX/01p<TI;TO;>;TI;LX/03d;)V */
            @Override // kotlin.C01j
            public final void A02(C01p c01p, @NonNull C002903d c002903d, Object obj, @Nullable final int i) throws IntentSender.SendIntentException {
                ComponentActivity componentActivity = this.A00;
                final C01o<O> c01oA01 = c01p.A01(componentActivity, obj);
                if (c01oA01 != null) {
                    new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.01W
                        public static final String __redex_internal_original_name = "ComponentActivity$2$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            A03(c01oA01.A00, i);
                        }
                    });
                    return;
                }
                Intent intentA00 = c01p.A00(componentActivity, obj);
                Bundle bundleExtra = null;
                if (intentA00.getExtras() != null && intentA00.getExtras().getClassLoader() == null) {
                    intentA00.setExtrasClassLoader(componentActivity.getClassLoader());
                }
                if (intentA00.hasExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE")) {
                    bundleExtra = intentA00.getBundleExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE");
                    intentA00.removeExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE");
                }
                if (!"androidx.activity.result.contract.action.REQUEST_PERMISSIONS".equals(intentA00.getAction())) {
                    if (!"androidx.activity.result.contract.action.INTENT_SENDER_REQUEST".equals(intentA00.getAction())) {
                        componentActivity.startActivityForResult(intentA00, i, bundleExtra);
                        return;
                    }
                    IntentSenderRequest intentSenderRequest = (IntentSenderRequest) intentA00.getParcelableExtra("androidx.activity.result.contract.extra.INTENT_SENDER_REQUEST");
                    try {
                        componentActivity.startIntentSenderForResult(intentSenderRequest.A03, i, intentSenderRequest.A02, intentSenderRequest.A00, intentSenderRequest.A01, 0, bundleExtra);
                        return;
                    } catch (IntentSender.SendIntentException e) {
                        new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.01X
                            public static final String __redex_internal_original_name = "ComponentActivity$2$2";

                            @Override // java.lang.Runnable
                            public final void run() {
                                A05(new Intent().setAction("androidx.activity.result.contract.action.INTENT_SENDER_REQUEST").putExtra("androidx.activity.result.contract.extra.SEND_INTENT_EXCEPTION", e), i, 0);
                            }
                        });
                        return;
                    }
                }
                String[] stringArrayExtra = intentA00.getStringArrayExtra("androidx.activity.result.contract.extra.PERMISSIONS");
                if (stringArrayExtra == null) {
                    stringArrayExtra = new String[0];
                }
                for (String str : stringArrayExtra) {
                    if (TextUtils.isEmpty(str)) {
                        throw AnonymousClass000.A0G(AnonymousClass008.A0C("Permission request for permissions ", Arrays.toString(stringArrayExtra), " must not contain null or empty values"));
                    }
                }
                componentActivity.requestPermissions(stringArrayExtra, i);
            }
        };
        C0VW c0vw = this.mLifecycleRegistry;
        if (c0vw != null) {
            c0vw.A04(new C0VX() { // from class: androidx.activity.ComponentActivity.3
                @Override // kotlin.C0VX
                public final void A4u(@NonNull C0Du c0Du, @NonNull InterfaceC01020Dy interfaceC01020Dy) {
                    Window window;
                    View viewPeekDecorView;
                    if (c0Du != C0Du.ON_STOP || (window = ComponentActivity.this.getWindow()) == null || (viewPeekDecorView = window.peekDecorView()) == null) {
                        return;
                    }
                    viewPeekDecorView.cancelPendingInputEvents();
                }
            });
            this.mLifecycleRegistry.A04(new C0VX() { // from class: androidx.activity.ComponentActivity.4
                @Override // kotlin.C0VX
                public final void A4u(@NonNull C0Du c0Du, @NonNull InterfaceC01020Dy interfaceC01020Dy) {
                    if (c0Du == C0Du.ON_DESTROY) {
                        ComponentActivity componentActivity = ComponentActivity.this;
                        componentActivity.mContextAwareHelper.A01 = null;
                        if (componentActivity.isChangingConfigurations()) {
                            return;
                        }
                        componentActivity.getViewModelStore().A00();
                    }
                }
            });
            this.mLifecycleRegistry.A04(new C0VX() { // from class: androidx.activity.ComponentActivity.5
                @Override // kotlin.C0VX
                public final void A4u(@NonNull C0Du c0Du, @NonNull InterfaceC01020Dy interfaceC01020Dy) {
                    ComponentActivity componentActivity = ComponentActivity.this;
                    componentActivity.ensureViewModelStore();
                    componentActivity.mLifecycleRegistry.A05(this);
                }
            });
            if (Build.VERSION.SDK_INT <= 23) {
                this.mLifecycleRegistry.A04(new ImmLeaksCleaner(this));
            }
            this.mSavedStateRegistryController.A01.A02(new C0Fr() { // from class: X.0Wi
                @Override // kotlin.C0Fr
                public final Bundle A5x() {
                    return this.A00.lambda$new$0$ComponentActivity();
                }
            }, ACTIVITY_RESULT_TAG);
            addOnContextAvailableListener(new C01c() { // from class: X.0Wh
                @Override // kotlin.C01c
                public final void A4V(Context context) {
                    this.A00.lambda$new$1$ComponentActivity(context);
                }
            });
            return;
        }
        throw AnonymousClass000.A0H("getLifecycle() returned null in ComponentActivity's constructor. Please make sure you are lazily constructing your Lifecycle in the first call to getLifecycle() rather than relying on field initialization.");
    }

    @Override // android.app.Activity
    public void setContentView(@SuppressLint({"UnknownNullness", "MissingNullability"}) View view) {
        initViewTreeOwners();
        super.setContentView(view);
    }
}
