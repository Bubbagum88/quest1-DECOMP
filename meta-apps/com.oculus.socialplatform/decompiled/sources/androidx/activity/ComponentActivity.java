package androidx.activity;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.IntentSender;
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
import com.oculus.socialplatform.R;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C002301i;
import kotlin.C01640Gy;
import kotlin.C01j;
import kotlin.C01k;
import kotlin.C01l;
import kotlin.C01o;
import kotlin.C01p;
import kotlin.C01q;
import kotlin.C01r;
import kotlin.C01s;
import kotlin.C01t;
import kotlin.C01u;
import kotlin.C01z;
import kotlin.C03K;
import kotlin.C0ES;
import kotlin.C0EU;
import kotlin.C0EV;
import kotlin.C0EW;
import kotlin.C0EY;
import kotlin.C0Ek;
import kotlin.C0Eq;
import kotlin.C0GX;
import kotlin.C0GY;
import kotlin.C0GZ;
import kotlin.C0NX;
import kotlin.C0vB;
import kotlin.C0vC;
import kotlin.C0x8;
import kotlin.InterfaceC01510En;
import kotlin.InterfaceC01540Er;
import kotlin.InterfaceC06340uu;

/* loaded from: classes.dex */
public class ComponentActivity extends androidx.core.app.ComponentActivity implements C0EY, InterfaceC01540Er, InterfaceC06340uu, C0x8, C01u, C0ES, C01p {
    public static final String ACTIVITY_RESULT_TAG = "android:support:activity-result";
    public final C01t mActivityResultRegistry;

    @LayoutRes
    public int mContentLayoutId;
    public final C01k mContextAwareHelper;
    public InterfaceC01510En mDefaultFactory;
    public final C0vB mLifecycleRegistry;
    public final AtomicInteger mNextLocalRequestCode;
    public final C01j mOnBackPressedDispatcher;
    public final C0GZ mSavedStateRegistryController;
    public C0Eq mViewModelStore;

    @Nullable
    @Deprecated
    public Object onRetainCustomNonConfigurationInstance() {
        return null;
    }

    @Override // android.app.Activity
    @Nullable
    public final Object onRetainNonConfigurationInstance() {
        C002301i c002301i;
        C0Eq c0Eq = this.mViewModelStore;
        if (c0Eq == null && ((c002301i = (C002301i) getLastNonConfigurationInstance()) == null || (c0Eq = c002301i.A00) == null)) {
            return null;
        }
        C002301i c002301i2 = new C002301i();
        c002301i2.A00 = c0Eq;
        return c002301i2;
    }

    public final void addOnContextAvailableListener(@NonNull C01l listener) {
        C01k c01k = this.mContextAwareHelper;
        if (c01k.A01 != null) {
            listener.A64(c01k.A01);
        }
        c01k.A00.add(listener);
    }

    public void ensureViewModelStore() {
        if (this.mViewModelStore == null) {
            C002301i c002301i = (C002301i) getLastNonConfigurationInstance();
            if (c002301i != null) {
                this.mViewModelStore = c002301i.A00;
            }
            if (this.mViewModelStore == null) {
                this.mViewModelStore = new C0Eq();
            }
        }
    }

    @Override // kotlin.InterfaceC06340uu
    @NonNull
    public final C0GY getSavedStateRegistry() {
        return this.mSavedStateRegistryController.A00;
    }

    /* renamed from: lambda$new$1$androidx-activity-ComponentActivity, reason: not valid java name */
    public /* synthetic */ void m22lambda$new$1$androidxactivityComponentActivity(Context context) {
        Bundle A00 = this.mSavedStateRegistryController.A00.A00(ACTIVITY_RESULT_TAG);
        if (A00 != null) {
            C01t c01t = this.mActivityResultRegistry;
            ArrayList<Integer> integerArrayList = A00.getIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS");
            ArrayList<String> stringArrayList = A00.getStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS");
            if (stringArrayList == null || integerArrayList == null) {
                return;
            }
            c01t.A00 = A00.getStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS");
            c01t.A01 = (Random) A00.getSerializable("KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT");
            Bundle bundle = c01t.A02;
            bundle.putAll(A00.getBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT"));
            for (int i = 0; i < stringArrayList.size(); i++) {
                String str = stringArrayList.get(i);
                Map<String, Integer> map = c01t.A04;
                if (map.containsKey(str)) {
                    Integer remove = map.remove(str);
                    if (!bundle.containsKey(str)) {
                        c01t.A06.remove(remove);
                    }
                }
                Integer num = integerArrayList.get(i);
                String str2 = stringArrayList.get(i);
                c01t.A06.put(num, str2);
                map.put(str2, num);
            }
        }
    }

    @Override // android.app.Activity
    @CallSuper
    @Deprecated
    public void onActivityResult(int requestCode, int resultCode, @Nullable Intent data) {
        if (this.mActivityResultRegistry.A04(data, requestCode, resultCode)) {
            return;
        }
        super.onActivityResult(requestCode, resultCode, data);
    }

    @Override // android.app.Activity
    @MainThread
    public void onBackPressed() {
        this.mOnBackPressedDispatcher.A00();
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(@Nullable Bundle savedInstanceState) {
        this.mSavedStateRegistryController.A00(savedInstanceState);
        C01k c01k = this.mContextAwareHelper;
        c01k.A01 = this;
        Iterator<C01l> it = c01k.A00.iterator();
        while (it.hasNext()) {
            it.next().A64(this);
        }
        super.onCreate(savedInstanceState);
        C0Ek.A00(this);
        int i = this.mContentLayoutId;
        if (i != 0) {
            setContentView(i);
        }
    }

    @Override // android.app.Activity
    @CallSuper
    @Deprecated
    public void onRequestPermissionsResult(int requestCode, @NonNull String[] permissions, @NonNull int[] grantResults) {
        if (this.mActivityResultRegistry.A04(new Intent().putExtra("androidx.activity.result.contract.extra.PERMISSIONS", permissions).putExtra("androidx.activity.result.contract.extra.PERMISSION_GRANT_RESULTS", grantResults), requestCode, -1)) {
            return;
        }
        super.onRequestPermissionsResult(requestCode, permissions, grantResults);
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity
    @CallSuper
    public void onSaveInstanceState(@NonNull Bundle outState) {
        C0vB c0vB = this.mLifecycleRegistry;
        if (c0vB != null) {
            c0vB.A07(C0EV.CREATED);
        }
        super.onSaveInstanceState(outState);
        this.mSavedStateRegistryController.A01(outState);
    }

    @Nullable
    public Context peekAvailableContext() {
        return this.mContextAwareHelper.A01;
    }

    @NonNull
    public final <I, O> C01q<I> registerForActivityResult(@NonNull C01z<I, O> contract, @NonNull C01o<O> callback) {
        return registerForActivityResult(contract, this.mActivityResultRegistry, callback);
    }

    public final void removeOnContextAvailableListener(@NonNull C01l listener) {
        this.mContextAwareHelper.A00.remove(listener);
    }

    @ContentView
    public ComponentActivity(@LayoutRes int contentLayoutId) {
        this();
        this.mContentLayoutId = contentLayoutId;
    }

    private void initViewTreeOwners() {
        getWindow().getDecorView().setTag(R.id.view_tree_lifecycle_owner, this);
        getWindow().getDecorView().setTag(R.id.view_tree_view_model_store_owner, this);
        getWindow().getDecorView().setTag(R.id.view_tree_saved_state_registry_owner, this);
    }

    @Override // android.app.Activity
    public void addContentView(@SuppressLint({"UnknownNullness", "MissingNullability"}) View view, @SuppressLint({"UnknownNullness", "MissingNullability"}) ViewGroup.LayoutParams params) {
        initViewTreeOwners();
        super.addContentView(view, params);
    }

    @Override // kotlin.C01u
    @NonNull
    public final C01t getActivityResultRegistry() {
        return this.mActivityResultRegistry;
    }

    @Override // kotlin.C0ES
    @NonNull
    public InterfaceC01510En getDefaultViewModelProviderFactory() {
        if (getApplication() == null) {
            throw AnonymousClass001.A0N("Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call.");
        }
        InterfaceC01510En interfaceC01510En = this.mDefaultFactory;
        if (interfaceC01510En != null) {
            return interfaceC01510En;
        }
        C0NX c0nx = new C0NX(getApplication(), getIntent() != null ? getIntent().getExtras() : null, this);
        this.mDefaultFactory = c0nx;
        return c0nx;
    }

    @Nullable
    @Deprecated
    public Object getLastCustomNonConfigurationInstance() {
        getLastNonConfigurationInstance();
        return null;
    }

    @Override // androidx.core.app.ComponentActivity, kotlin.C0EY
    @NonNull
    public C0EW getLifecycle() {
        return this.mLifecycleRegistry;
    }

    @Override // kotlin.C0x8
    @NonNull
    public final C01j getOnBackPressedDispatcher() {
        return this.mOnBackPressedDispatcher;
    }

    @Override // kotlin.InterfaceC01540Er
    @NonNull
    public C0Eq getViewModelStore() {
        if (getApplication() == null) {
            throw AnonymousClass001.A0N("Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call.");
        }
        ensureViewModelStore();
        return this.mViewModelStore;
    }

    /* renamed from: lambda$new$0$androidx-activity-ComponentActivity, reason: not valid java name */
    public /* synthetic */ Bundle m21lambda$new$0$androidxactivityComponentActivity() {
        Bundle A00 = AnonymousClass002.A00();
        C01t c01t = this.mActivityResultRegistry;
        Map<String, Integer> map = c01t.A04;
        A00.putIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS", AnonymousClass002.A07(map.values()));
        A00.putStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS", AnonymousClass002.A07(map.keySet()));
        A00.putStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS", AnonymousClass002.A07(c01t.A00));
        A00.putBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT", (Bundle) c01t.A02.clone());
        A00.putSerializable("KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT", c01t.A01);
        return A00;
    }

    @Override // android.app.Activity
    public void reportFullyDrawn() {
        try {
            if (C01640Gy.A00()) {
                Trace.beginSection("reportFullyDrawn() for ComponentActivity");
            }
            super.reportFullyDrawn();
        } finally {
            Trace.endSection();
        }
    }

    @Override // android.app.Activity
    public void setContentView(@LayoutRes int layoutResID) {
        initViewTreeOwners();
        super.setContentView(layoutResID);
    }

    @Override // android.app.Activity
    @Deprecated
    public void startActivityForResult(@SuppressLint({"UnknownNullness"}) Intent intent, int requestCode) {
        super.startActivityForResult(intent, requestCode);
    }

    @Override // android.app.Activity
    @Deprecated
    public void startIntentSenderForResult(@SuppressLint({"UnknownNullness"}) IntentSender intent, int requestCode, @Nullable Intent fillInIntent, int flagsMask, int flagsValues, int extraFlags) throws IntentSender.SendIntentException {
        super.startIntentSenderForResult(intent, requestCode, fillInIntent, flagsMask, flagsValues, extraFlags);
    }

    public ComponentActivity() {
        this.mContextAwareHelper = new C01k();
        this.mLifecycleRegistry = new C0vB(this);
        this.mSavedStateRegistryController = new C0GZ(this);
        this.mOnBackPressedDispatcher = new C01j(new Runnable() { // from class: X.01e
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
        this.mActivityResultRegistry = new C01t() { // from class: X.0xA
            /* JADX WARN: Incorrect types in method signature: <I:Ljava/lang/Object;O:Ljava/lang/Object;>(ILX/01z<TI;TO;>;TI;LX/040;)V */
            @Override // kotlin.C01t
            public final void A02(final C01z requestCode, @NonNull AnonymousClass040 contract, Object input, @Nullable final int options) {
                ComponentActivity componentActivity = ComponentActivity.this;
                final C01y<O> A01 = requestCode.A01(componentActivity, input);
                if (A01 != null) {
                    new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.01f
                        public static final String __redex_internal_original_name = "ComponentActivity$2$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            C01o<?> c01o;
                            C0xA c0xA = C0xA.this;
                            int i = options;
                            Object obj = A01.A00;
                            String str = c0xA.A06.get(Integer.valueOf(i));
                            if (str != null) {
                                ((C01t) c0xA).A00.remove(str);
                                C01r<?> c01r = c0xA.A07.get(str);
                                if (c01r != null && (c01o = c01r.A00) != null) {
                                    c01o.A5m(obj);
                                } else {
                                    c0xA.A02.remove(str);
                                    c0xA.A05.put(str, obj);
                                }
                            }
                        }
                    });
                    return;
                }
                Intent A00 = requestCode.A00(componentActivity, input);
                Bundle bundle = null;
                if (A00.getExtras() != null && A00.getExtras().getClassLoader() == null) {
                    A00.setExtrasClassLoader(componentActivity.getClassLoader());
                }
                if (A00.hasExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE")) {
                    bundle = A00.getBundleExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE");
                    A00.removeExtra("androidx.activity.result.contract.extra.ACTIVITY_OPTIONS_BUNDLE");
                }
                if ("androidx.activity.result.contract.action.REQUEST_PERMISSIONS".equals(A00.getAction())) {
                    String[] stringArrayExtra = A00.getStringArrayExtra("androidx.activity.result.contract.extra.PERMISSIONS");
                    if (stringArrayExtra == null) {
                        stringArrayExtra = new String[0];
                    }
                    C0wu.requestPermissions(componentActivity, stringArrayExtra, options);
                    return;
                }
                if (!"androidx.activity.result.contract.action.INTENT_SENDER_REQUEST".equals(A00.getAction())) {
                    componentActivity.startActivityForResult(A00, options, bundle);
                    return;
                }
                IntentSenderRequest intentSenderRequest = (IntentSenderRequest) A00.getParcelableExtra("androidx.activity.result.contract.extra.INTENT_SENDER_REQUEST");
                try {
                    componentActivity.startIntentSenderForResult(intentSenderRequest.A03, options, intentSenderRequest.A02, intentSenderRequest.A00, intentSenderRequest.A01, 0, bundle);
                } catch (IntentSender.SendIntentException e) {
                    new Handler(Looper.getMainLooper()).post(new Runnable() { // from class: X.01g
                        public static final String __redex_internal_original_name = "ComponentActivity$2$2";

                        @Override // java.lang.Runnable
                        public final void run() {
                            A04(new Intent().setAction("androidx.activity.result.contract.action.INTENT_SENDER_REQUEST").putExtra("androidx.activity.result.contract.extra.SEND_INTENT_EXCEPTION", e), options, 0);
                        }
                    });
                }
            }
        };
        C0vB c0vB = this.mLifecycleRegistry;
        if (c0vB != null) {
            c0vB.A04(new C0vC() { // from class: androidx.activity.ComponentActivity.3
                @Override // kotlin.C0vC
                public final void onStateChanged(@NonNull C0EY source, @NonNull C0EU event) {
                    Window window;
                    View peekDecorView;
                    if (event != C0EU.ON_STOP || (window = ComponentActivity.this.getWindow()) == null || (peekDecorView = window.peekDecorView()) == null) {
                        return;
                    }
                    peekDecorView.cancelPendingInputEvents();
                }
            });
            this.mLifecycleRegistry.A04(new C0vC() { // from class: androidx.activity.ComponentActivity.4
                @Override // kotlin.C0vC
                public final void onStateChanged(@NonNull C0EY source, @NonNull C0EU event) {
                    if (event == C0EU.ON_DESTROY) {
                        ComponentActivity componentActivity = ComponentActivity.this;
                        componentActivity.mContextAwareHelper.A01 = null;
                        if (componentActivity.isChangingConfigurations()) {
                            return;
                        }
                        componentActivity.getViewModelStore().clear();
                    }
                }
            });
            this.mLifecycleRegistry.A04(new C0vC() { // from class: androidx.activity.ComponentActivity.5
                @Override // kotlin.C0vC
                public final void onStateChanged(@NonNull C0EY source, @NonNull C0EU event) {
                    ComponentActivity componentActivity = ComponentActivity.this;
                    componentActivity.ensureViewModelStore();
                    componentActivity.mLifecycleRegistry.A05(this);
                }
            });
            this.mSavedStateRegistryController.A00.A02(new C0GX() { // from class: X.0xB
                @Override // kotlin.C0GX
                public final Bundle A8I() {
                    return ComponentActivity.this.m21lambda$new$0$androidxactivityComponentActivity();
                }
            }, ACTIVITY_RESULT_TAG);
            addOnContextAvailableListener(new C01l() { // from class: X.0xC
                @Override // kotlin.C01l
                public final void A64(Context context) {
                    ComponentActivity.this.m22lambda$new$1$androidxactivityComponentActivity(context);
                }
            });
            return;
        }
        throw AnonymousClass001.A0N("getLifecycle() returned null in ComponentActivity's constructor. Please make sure you are lazily constructing your Lifecycle in the first call to getLifecycle() rather than relying on field initialization.");
    }

    @NonNull
    public final <I, O> C01q<I> registerForActivityResult(@NonNull final C01z<I, O> contract, @NonNull final C01t registry, @NonNull final C01o<O> callback) {
        final String A03 = C03K.A03("activity_rq#", this.mNextLocalRequestCode.getAndIncrement());
        C0EW lifecycle = getLifecycle();
        C0vB c0vB = (C0vB) lifecycle;
        if (!c0vB.A02.isAtLeast(C0EV.STARTED)) {
            final int A00 = C01t.A00(registry, A03);
            Map<String, C01s> map = registry.A03;
            C01s c01s = map.get(A03);
            if (c01s == null) {
                c01s = new C01s(lifecycle);
            }
            C0vC c0vC = new C0vC() { // from class: androidx.activity.result.ActivityResultRegistry$1
                @Override // kotlin.C0vC
                public final void onStateChanged(@NonNull C0EY lifecycleOwner, @NonNull C0EU event) {
                    if (!C0EU.ON_START.equals(event)) {
                        if (C0EU.ON_STOP.equals(event)) {
                            registry.A07.remove(A03);
                            return;
                        } else {
                            if (C0EU.ON_DESTROY.equals(event)) {
                                registry.A03(A03);
                                return;
                            }
                            return;
                        }
                    }
                    C01t c01t = registry;
                    Map<String, C01r<?>> map2 = c01t.A07;
                    String str = A03;
                    C01o c01o = callback;
                    C01z c01z = contract;
                    map2.put(str, new C01r<>(c01o, c01z));
                    Map<String, Object> map3 = c01t.A05;
                    if (map3.containsKey(str)) {
                        Object obj = map3.get(str);
                        map3.remove(str);
                        c01o.A5m(obj);
                    }
                    Bundle bundle = c01t.A02;
                    ActivityResult activityResult = (ActivityResult) bundle.getParcelable(str);
                    if (activityResult != null) {
                        bundle.remove(str);
                        c01o.A5m(c01z.A02(activityResult.A01, activityResult.A00));
                    }
                }
            };
            c01s.A00.A04(c0vC);
            c01s.A01.add(c0vC);
            map.put(A03, c01s);
            return new C01q<I>() { // from class: X.0x7
                @Override // kotlin.C01q
                public final void A00() {
                    C01t.this.A03(A03);
                }

                /* JADX WARN: Incorrect types in method signature: (TI;LX/040;)V */
                @Override // kotlin.C01q
                public final void A01(AnonymousClass040 input, @Nullable Object options) {
                    C01t c01t = C01t.this;
                    ArrayList<String> arrayList = c01t.A00;
                    String str = A03;
                    arrayList.add(str);
                    Integer num = c01t.A04.get(str);
                    c01t.A02(contract, input, options, num != null ? num.intValue() : A00);
                }
            };
        }
        StringBuilder A0h = AnonymousClass001.A0h(this, "LifecycleOwner ");
        A0h.append(" is attempting to register while current state is ");
        A0h.append(c0vB.A02);
        throw AnonymousClass001.A0N(AnonymousClass001.A0Z(". LifecycleOwners must call register before they are STARTED.", A0h));
    }

    @Override // android.app.Activity
    public void setContentView(@SuppressLint({"UnknownNullness", "MissingNullability"}) View view, @SuppressLint({"UnknownNullness", "MissingNullability"}) ViewGroup.LayoutParams params) {
        initViewTreeOwners();
        super.setContentView(view, params);
    }

    @Override // android.app.Activity
    @Deprecated
    public void startActivityForResult(@SuppressLint({"UnknownNullness"}) Intent intent, int requestCode, @Nullable Bundle options) {
        super.startActivityForResult(intent, requestCode, options);
    }

    @Override // android.app.Activity
    @Deprecated
    public void startIntentSenderForResult(@SuppressLint({"UnknownNullness"}) IntentSender intent, int requestCode, @Nullable Intent fillInIntent, int flagsMask, int flagsValues, int extraFlags, @Nullable Bundle options) throws IntentSender.SendIntentException {
        super.startIntentSenderForResult(intent, requestCode, fillInIntent, flagsMask, flagsValues, extraFlags, options);
    }

    @Override // android.app.Activity
    public void setContentView(@SuppressLint({"UnknownNullness", "MissingNullability"}) View view) {
        initViewTreeOwners();
        super.setContentView(view);
    }
}
