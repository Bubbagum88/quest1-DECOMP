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
import com.oculus.horizon.R;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Iterator;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.AnonymousClass000;
import kotlin.C001601a;
import kotlin.C003303x;
import kotlin.C01Y;
import kotlin.C01Z;
import kotlin.C01e;
import kotlin.C01f;
import kotlin.C01g;
import kotlin.C01j;
import kotlin.C01k;
import kotlin.C01p;
import kotlin.C03900dT;
import kotlin.C09L;
import kotlin.C0EB;
import kotlin.C0ED;
import kotlin.C0EE;
import kotlin.C0EF;
import kotlin.C0EH;
import kotlin.C0ET;
import kotlin.C0EW;
import kotlin.C0EZ;
import kotlin.C0GP;
import kotlin.C0GQ;
import kotlin.C0GR;
import kotlin.C0GS;
import kotlin.C0Gz;
import kotlin.C0Zv;
import kotlin.InterfaceC001701b;
import kotlin.InterfaceC01730Ea;
import kotlin.InterfaceC05900km;
import kotlin.InterfaceC07830pK;

/* loaded from: classes.dex */
public class ComponentActivity extends androidx.core.app.ComponentActivity implements C0EH, InterfaceC01730Ea, InterfaceC07830pK, C01k, InterfaceC05900km, C01f, C0EB {
    public static final String ACTIVITY_RESULT_TAG = "android:support:activity-result";
    public final C01j mActivityResultRegistry;

    @LayoutRes
    public int mContentLayoutId;
    public final C001601a mContextAwareHelper;
    public C0EW mDefaultFactory;
    public final C0Zv mLifecycleRegistry;
    public final AtomicInteger mNextLocalRequestCode;
    public final C01Z mOnBackPressedDispatcher;
    public final C0GS mSavedStateRegistryController;
    public C0EZ mViewModelStore;

    @Nullable
    @Deprecated
    public Object onRetainCustomNonConfigurationInstance() {
        return null;
    }

    @Override // android.app.Activity
    @Nullable
    public final Object onRetainNonConfigurationInstance() {
        C01Y c01y;
        C0EZ c0ez = this.mViewModelStore;
        if (c0ez == null && ((c01y = (C01Y) getLastNonConfigurationInstance()) == null || (c0ez = c01y.A00) == null)) {
            return null;
        }
        C01Y c01y2 = new C01Y();
        c01y2.A00 = c0ez;
        return c01y2;
    }

    public final void addOnContextAvailableListener(@NonNull InterfaceC001701b interfaceC001701b) {
        C001601a c001601a = this.mContextAwareHelper;
        if (c001601a.A01 != null) {
            interfaceC001701b.A5D(c001601a.A01);
        }
        c001601a.A00.add(interfaceC001701b);
    }

    public void ensureViewModelStore() {
        if (this.mViewModelStore == null) {
            C01Y c01y = (C01Y) getLastNonConfigurationInstance();
            if (c01y != null) {
                this.mViewModelStore = c01y.A00;
            }
            if (this.mViewModelStore == null) {
                this.mViewModelStore = new C0EZ();
            }
        }
    }

    @Override // kotlin.InterfaceC07830pK
    @NonNull
    public final C0GQ getSavedStateRegistry() {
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
                Map<String, Integer> map = c01j.A03;
                if (map.containsKey(str)) {
                    Integer numRemove = map.remove(str);
                    if (!bundle.containsKey(str)) {
                        c01j.A05.remove(numRemove);
                    }
                }
                Integer num = integerArrayList.get(i);
                String str2 = stringArrayList.get(i);
                c01j.A05.put(num, str2);
                map.put(str2, num);
            }
        }
    }

    @Override // android.app.Activity
    @CallSuper
    @Deprecated
    public void onActivityResult(int i, int i2, @Nullable Intent intent) {
        if (this.mActivityResultRegistry.A06(i, i2, intent)) {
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
        C001601a c001601a = this.mContextAwareHelper;
        c001601a.A01 = this;
        Iterator<InterfaceC001701b> it = c001601a.A00.iterator();
        while (it.hasNext()) {
            it.next().A5D(this);
        }
        super.onCreate(bundle);
        C0ET.A00(this);
        int i = this.mContentLayoutId;
        if (i != 0) {
            setContentView(i);
        }
    }

    @Override // android.app.Activity
    @CallSuper
    @Deprecated
    public void onRequestPermissionsResult(int i, @NonNull String[] strArr, @NonNull int[] iArr) {
        if (this.mActivityResultRegistry.A06(i, -1, new Intent().putExtra("androidx.activity.result.contract.extra.PERMISSIONS", strArr).putExtra("androidx.activity.result.contract.extra.PERMISSION_GRANT_RESULTS", iArr))) {
            return;
        }
        super.onRequestPermissionsResult(i, strArr, iArr);
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity
    @CallSuper
    public void onSaveInstanceState(@NonNull Bundle bundle) {
        C0Zv c0Zv = this.mLifecycleRegistry;
        if (c0Zv != null) {
            C0EE c0ee = C0EE.CREATED;
            C0Zv.A03("setCurrentState");
            C0Zv.A02(c0ee, c0Zv);
        }
        super.onSaveInstanceState(bundle);
        this.mSavedStateRegistryController.A01(bundle);
    }

    @Nullable
    public Context peekAvailableContext() {
        return this.mContextAwareHelper.A01;
    }

    @NonNull
    public final <I, O> C01g<I> registerForActivityResult(@NonNull C01p<I, O> c01p, @NonNull C01e<O> c01e) {
        return registerForActivityResult(c01p, this.mActivityResultRegistry, c01e);
    }

    public final void removeOnContextAvailableListener(@NonNull InterfaceC001701b interfaceC001701b) {
        this.mContextAwareHelper.A00.remove(interfaceC001701b);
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
        C03900dT.A01(0, decorView);
        decorView.setTag(R.id.view_tree_saved_state_registry_owner, this);
    }

    @Override // android.app.Activity
    public void addContentView(@SuppressLint({"UnknownNullness", "MissingNullability"}) View view, @SuppressLint({"UnknownNullness", "MissingNullability"}) ViewGroup.LayoutParams layoutParams) {
        initViewTreeOwners();
        super.addContentView(view, layoutParams);
    }

    @NonNull
    public C0EW getDefaultViewModelProviderFactory() {
        if (getApplication() == null) {
            throw AnonymousClass000.A0J("Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call.");
        }
        C0EW c0ew = this.mDefaultFactory;
        if (c0ew != null) {
            return c0ew;
        }
        C09L c09l = new C09L(getApplication(), getIntent() != null ? getIntent().getExtras() : null, this);
        this.mDefaultFactory = c09l;
        return c09l;
    }

    @Nullable
    @Deprecated
    public Object getLastCustomNonConfigurationInstance() {
        getLastNonConfigurationInstance();
        return null;
    }

    @Override // kotlin.InterfaceC01730Ea
    @NonNull
    public C0EZ getViewModelStore() {
        if (getApplication() == null) {
            throw AnonymousClass000.A0J("Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call.");
        }
        ensureViewModelStore();
        return this.mViewModelStore;
    }

    public /* synthetic */ Bundle lambda$new$0$ComponentActivity() {
        Bundle bundleA06 = AnonymousClass000.A06();
        C01j c01j = this.mActivityResultRegistry;
        Map<String, Integer> map = c01j.A03;
        bundleA06.putIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS", new ArrayList<>(map.values()));
        bundleA06.putStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS", new ArrayList<>(map.keySet()));
        bundleA06.putStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS", new ArrayList<>(c01j.A00));
        bundleA06.putBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT", (Bundle) c01j.A02.clone());
        bundleA06.putSerializable("KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT", c01j.A01);
        return bundleA06;
    }

    @Override // android.app.Activity
    public void reportFullyDrawn() {
        try {
            if (C0Gz.A00()) {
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

    @Override // kotlin.C01k
    @NonNull
    public final C01j getActivityResultRegistry() {
        return this.mActivityResultRegistry;
    }

    @Override // androidx.core.app.ComponentActivity, kotlin.C0EH
    @NonNull
    public C0EF getLifecycle() {
        return this.mLifecycleRegistry;
    }

    @Override // kotlin.InterfaceC05900km
    @NonNull
    public final C01Z getOnBackPressedDispatcher() {
        return this.mOnBackPressedDispatcher;
    }

    @Override // android.app.Activity
    @Deprecated
    public void startActivityForResult(@SuppressLint({"UnknownNullness"}) Intent intent, int i) {
        super.startActivityForResult(intent, i);
    }

    @Override // android.app.Activity
    @Deprecated
    public void startIntentSenderForResult(@SuppressLint({"UnknownNullness"}) IntentSender intentSender, int i, @Nullable Intent intent, int i2, int i3, int i4) throws IntentSender.SendIntentException {
        super.startIntentSenderForResult(intentSender, i, intent, i2, i3, i4);
    }

    public ComponentActivity() {
        this.mContextAwareHelper = new C001601a();
        this.mLifecycleRegistry = new C0Zv(this);
        this.mSavedStateRegistryController = new C0GS(this);
        this.mOnBackPressedDispatcher = new C01Z(new Runnable() { // from class: X.01U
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
        this.mActivityResultRegistry = new C01j() { // from class: X.0kk
            /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(ILX/01p<TI;TO;>;TI;LX/03p;)V */
            @Override // kotlin.C01j
            public final void A04(C01p c01p, @NonNull C03p c03p, Object obj, @Nullable final int i) throws IntentSender.SendIntentException {
                ComponentActivity componentActivity = this.A00;
                final C01o<O> c01oA01 = c01p.A01(componentActivity, obj);
                if (c01oA01 != null) {
                    new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.01V
                        public static final String __redex_internal_original_name = "ComponentActivity$2$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            A03(i, c01oA01.A00);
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
                        new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.01W
                            public static final String __redex_internal_original_name = "ComponentActivity$2$2";

                            @Override // java.lang.Runnable
                            public final void run() {
                                A06(i, 0, new Intent().setAction("androidx.activity.result.contract.action.INTENT_SENDER_REQUEST").putExtra("androidx.activity.result.contract.extra.SEND_INTENT_EXCEPTION", e));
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
                        throw AnonymousClass000.A0H(C003303x.A09("Permission request for permissions ", Arrays.toString(stringArrayExtra), " must not contain null or empty values"));
                    }
                }
                componentActivity.requestPermissions(stringArrayExtra, i);
            }
        };
        C0Zv c0Zv = this.mLifecycleRegistry;
        if (c0Zv != null) {
            c0Zv.A04(new C0GR() { // from class: androidx.activity.ComponentActivity.3
                @Override // kotlin.C0GR
                public final void A5r(@NonNull C0ED c0ed, @NonNull C0EH c0eh) {
                    Window window;
                    View viewPeekDecorView;
                    if (c0ed != C0ED.ON_STOP || (window = ComponentActivity.this.getWindow()) == null || (viewPeekDecorView = window.peekDecorView()) == null) {
                        return;
                    }
                    viewPeekDecorView.cancelPendingInputEvents();
                }
            });
            this.mLifecycleRegistry.A04(new C0GR() { // from class: androidx.activity.ComponentActivity.4
                @Override // kotlin.C0GR
                public final void A5r(@NonNull C0ED c0ed, @NonNull C0EH c0eh) {
                    if (c0ed == C0ED.ON_DESTROY) {
                        ComponentActivity componentActivity = ComponentActivity.this;
                        componentActivity.mContextAwareHelper.A01 = null;
                        if (componentActivity.isChangingConfigurations()) {
                            return;
                        }
                        componentActivity.getViewModelStore().A00();
                    }
                }
            });
            this.mLifecycleRegistry.A04(new C0GR() { // from class: androidx.activity.ComponentActivity.5
                @Override // kotlin.C0GR
                public final void A5r(@NonNull C0ED c0ed, @NonNull C0EH c0eh) {
                    ComponentActivity componentActivity = ComponentActivity.this;
                    componentActivity.ensureViewModelStore();
                    componentActivity.mLifecycleRegistry.A05(this);
                }
            });
            if (Build.VERSION.SDK_INT <= 23) {
                this.mLifecycleRegistry.A04(new ImmLeaksCleaner(this));
            }
            this.mSavedStateRegistryController.A01.A02(new C0GP() { // from class: X.0kZ
                @Override // kotlin.C0GP
                public final Bundle A7M() {
                    return this.A00.lambda$new$0$ComponentActivity();
                }
            }, ACTIVITY_RESULT_TAG);
            addOnContextAvailableListener(new InterfaceC001701b() { // from class: X.0kj
                @Override // kotlin.InterfaceC001701b
                public final void A5D(Context context) {
                    this.A00.lambda$new$1$ComponentActivity(context);
                }
            });
            return;
        }
        throw AnonymousClass000.A0J("getLifecycle() returned null in ComponentActivity's constructor. Please make sure you are lazily constructing your Lifecycle in the first call to getLifecycle() rather than relying on field initialization.");
    }

    @NonNull
    public final <I, O> C01g<I> registerForActivityResult(@NonNull C01p<I, O> c01p, @NonNull C01j c01j, @NonNull C01e<O> c01e) {
        return c01j.A01(c01e, c01p, this, C003303x.A00(this.mNextLocalRequestCode.getAndIncrement(), "activity_rq#"));
    }

    @Override // android.app.Activity
    public void setContentView(@SuppressLint({"UnknownNullness", "MissingNullability"}) View view) {
        initViewTreeOwners();
        super.setContentView(view);
    }

    @Override // android.app.Activity
    @Deprecated
    public void startActivityForResult(@SuppressLint({"UnknownNullness"}) Intent intent, int i, @Nullable Bundle bundle) {
        super.startActivityForResult(intent, i, bundle);
    }

    @Override // android.app.Activity
    @Deprecated
    public void startIntentSenderForResult(@SuppressLint({"UnknownNullness"}) IntentSender intentSender, int i, @Nullable Intent intent, int i2, int i3, int i4, @Nullable Bundle bundle) throws IntentSender.SendIntentException {
        super.startIntentSenderForResult(intentSender, i, intent, i2, i3, i4, bundle);
    }

    @Override // android.app.Activity
    public void setContentView(@SuppressLint({"UnknownNullness", "MissingNullability"}) View view, @SuppressLint({"UnknownNullness", "MissingNullability"}) ViewGroup.LayoutParams layoutParams) {
        initViewTreeOwners();
        super.setContentView(view, layoutParams);
    }
}
