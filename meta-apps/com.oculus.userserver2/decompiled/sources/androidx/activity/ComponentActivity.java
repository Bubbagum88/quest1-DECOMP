package androidx.activity;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.Intent;
import android.content.IntentSender;
import android.os.Bundle;
import android.os.Trace;
import android.text.TextUtils;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import androidx.activity.ComponentActivity;
import androidx.annotation.CallSuper;
import androidx.annotation.ContentView;
import androidx.annotation.LayoutRes;
import androidx.annotation.MainThread;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import com.oculus.userserver2.R;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.Random;
import java.util.concurrent.atomic.AtomicInteger;
import kotlin.AbstractC00101f;
import kotlin.AbstractC0073Dy;
import kotlin.AnonymousClass00;
import kotlin.C00111g;
import kotlin.C00121h;
import kotlin.C00339c;
import kotlin.C0087Fi;
import kotlin.C0088Fk;
import kotlin.C0096Kb;
import kotlin.C0Z;
import kotlin.C1Y;
import kotlin.C1Z;
import kotlin.C1a;
import kotlin.C1i;
import kotlin.C1j;
import kotlin.C1o;
import kotlin.E0;
import kotlin.EC;
import kotlin.EF;
import kotlin.EI;
import kotlin.EJ;
import kotlin.EnumC0071Dw;
import kotlin.EnumC0072Dx;
import kotlin.G6;
import kotlin.InterfaceC00081b;
import kotlin.InterfaceC00091e;
import kotlin.InterfaceC0086Fh;
import kotlin.KK;
import kotlin.Kc;
import kotlin.M2;
import kotlin.M3;
import kotlin.M5;
import kotlin.QQ;

/* loaded from: classes.dex */
public class ComponentActivity extends androidx.core.app.ComponentActivity implements E0, EJ, KK, M3, C1j {
    public static final String ACTIVITY_RESULT_TAG = "android:support:activity-result";
    public final C1i mActivityResultRegistry;

    @LayoutRes
    public int mContentLayoutId;
    public final C1a mContextAwareHelper;
    public EF mDefaultFactory;
    public final C0096Kb mLifecycleRegistry;
    public final AtomicInteger mNextLocalRequestCode;
    public final C1Z mOnBackPressedDispatcher;
    public final C0088Fk mSavedStateRegistryController;
    public EI mViewModelStore;

    @Nullable
    @Deprecated
    public Object onRetainCustomNonConfigurationInstance() {
        return null;
    }

    @Override // android.app.Activity
    @Nullable
    public final Object onRetainNonConfigurationInstance() {
        C1Y c1y;
        EI ei = this.mViewModelStore;
        if (ei == null && ((c1y = (C1Y) getLastNonConfigurationInstance()) == null || (ei = c1y.A00) == null)) {
            return null;
        }
        C1Y c1y2 = new C1Y();
        c1y2.A00 = ei;
        return c1y2;
    }

    public final void addOnContextAvailableListener(@NonNull InterfaceC00081b interfaceC00081b) {
        C1a c1a = this.mContextAwareHelper;
        if (c1a.A01 != null) {
            interfaceC00081b.A1p(c1a.A01);
        }
        c1a.A00.add(interfaceC00081b);
    }

    public void ensureViewModelStore() {
        if (this.mViewModelStore == null) {
            C1Y c1y = (C1Y) getLastNonConfigurationInstance();
            if (c1y != null) {
                this.mViewModelStore = c1y.A00;
            }
            if (this.mViewModelStore == null) {
                this.mViewModelStore = new EI();
            }
        }
    }

    @Override // kotlin.KK
    @NonNull
    public final C0087Fi getSavedStateRegistry() {
        return this.mSavedStateRegistryController.A01;
    }

    public /* synthetic */ Bundle lambda$new$0$ComponentActivity() {
        Bundle bundle = new Bundle();
        C1i c1i = this.mActivityResultRegistry;
        Map<String, Integer> map = c1i.A04;
        bundle.putIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS", new ArrayList<>(map.values()));
        bundle.putStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS", new ArrayList<>(map.keySet()));
        bundle.putStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS", new ArrayList<>(c1i.A00));
        bundle.putBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT", (Bundle) c1i.A02.clone());
        bundle.putSerializable("KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT", c1i.A01);
        return bundle;
    }

    public /* synthetic */ void lambda$new$1$ComponentActivity(Context context) {
        Bundle A00 = this.mSavedStateRegistryController.A01.A00(ACTIVITY_RESULT_TAG);
        if (A00 != null) {
            C1i c1i = this.mActivityResultRegistry;
            ArrayList<Integer> integerArrayList = A00.getIntegerArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_RCS");
            ArrayList<String> stringArrayList = A00.getStringArrayList("KEY_COMPONENT_ACTIVITY_REGISTERED_KEYS");
            if (stringArrayList == null || integerArrayList == null) {
                return;
            }
            c1i.A00 = A00.getStringArrayList("KEY_COMPONENT_ACTIVITY_LAUNCHED_KEYS");
            c1i.A01 = (Random) A00.getSerializable("KEY_COMPONENT_ACTIVITY_RANDOM_OBJECT");
            Bundle bundle = c1i.A02;
            bundle.putAll(A00.getBundle("KEY_COMPONENT_ACTIVITY_PENDING_RESULT"));
            for (int i = 0; i < stringArrayList.size(); i++) {
                String str = stringArrayList.get(i);
                Map<String, Integer> map = c1i.A04;
                if (map.containsKey(str)) {
                    Integer remove = map.remove(str);
                    if (!bundle.containsKey(str)) {
                        c1i.A06.remove(remove);
                    }
                }
                Integer num = integerArrayList.get(i);
                String str2 = stringArrayList.get(i);
                c1i.A06.put(num, str2);
                map.put(str2, num);
            }
        }
    }

    @Override // android.app.Activity
    @CallSuper
    @Deprecated
    public void onActivityResult(int i, int i2, @Nullable Intent intent) {
        if (this.mActivityResultRegistry.A04(intent, i, i2)) {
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
        C1a c1a = this.mContextAwareHelper;
        c1a.A01 = this;
        Iterator<InterfaceC00081b> it = c1a.A00.iterator();
        while (it.hasNext()) {
            it.next().A1p(this);
        }
        super.onCreate(bundle);
        EC.A00(this);
        int i = this.mContentLayoutId;
        if (i != 0) {
            setContentView(i);
        }
    }

    @Override // android.app.Activity
    @CallSuper
    @Deprecated
    public void onRequestPermissionsResult(int i, @NonNull String[] strArr, @NonNull int[] iArr) {
        if (this.mActivityResultRegistry.A04(new Intent().putExtra("androidx.activity.result.contract.extra.PERMISSIONS", strArr).putExtra("androidx.activity.result.contract.extra.PERMISSION_GRANT_RESULTS", iArr), i, -1)) {
            return;
        }
        super.onRequestPermissionsResult(i, strArr, iArr);
    }

    @Override // androidx.core.app.ComponentActivity, android.app.Activity
    @CallSuper
    public void onSaveInstanceState(@NonNull Bundle bundle) {
        C0096Kb c0096Kb = this.mLifecycleRegistry;
        if (c0096Kb != null) {
            EnumC0072Dx enumC0072Dx = EnumC0072Dx.CREATED;
            C0096Kb.A03("setCurrentState");
            C0096Kb.A02(enumC0072Dx, c0096Kb);
        }
        super.onSaveInstanceState(bundle);
        this.mSavedStateRegistryController.A01(bundle);
    }

    @Nullable
    public Context peekAvailableContext() {
        return this.mContextAwareHelper.A01;
    }

    @NonNull
    public final <I, O> AbstractC00101f<I> registerForActivityResult(@NonNull C1o<I, O> c1o, @NonNull InterfaceC00091e<O> interfaceC00091e) {
        return registerForActivityResult(c1o, this.mActivityResultRegistry, interfaceC00091e);
    }

    public final void removeOnContextAvailableListener(@NonNull InterfaceC00081b interfaceC00081b) {
        this.mContextAwareHelper.A00.remove(interfaceC00081b);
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
        QQ.A00(0, decorView);
        decorView.setTag(R.id.view_tree_saved_state_registry_owner, this);
    }

    @Override // android.app.Activity
    public void addContentView(@SuppressLint({"UnknownNullness", "MissingNullability"}) View view, @SuppressLint({"UnknownNullness", "MissingNullability"}) ViewGroup.LayoutParams layoutParams) {
        initViewTreeOwners();
        super.addContentView(view, layoutParams);
    }

    @Override // kotlin.C1j
    @NonNull
    public final C1i getActivityResultRegistry() {
        return this.mActivityResultRegistry;
    }

    @NonNull
    public EF getDefaultViewModelProviderFactory() {
        if (getApplication() == null) {
            throw AnonymousClass00.A0A("Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call.");
        }
        EF ef = this.mDefaultFactory;
        if (ef != null) {
            return ef;
        }
        C00339c c00339c = new C00339c(getApplication(), getIntent() != null ? getIntent().getExtras() : null, this);
        this.mDefaultFactory = c00339c;
        return c00339c;
    }

    @Nullable
    @Deprecated
    public Object getLastCustomNonConfigurationInstance() {
        getLastNonConfigurationInstance();
        return null;
    }

    @Override // androidx.core.app.ComponentActivity, kotlin.E0
    @NonNull
    public AbstractC0073Dy getLifecycle() {
        return this.mLifecycleRegistry;
    }

    @Override // kotlin.M3
    @NonNull
    public final C1Z getOnBackPressedDispatcher() {
        return this.mOnBackPressedDispatcher;
    }

    @Override // kotlin.EJ
    @NonNull
    public EI getViewModelStore() {
        if (getApplication() == null) {
            throw AnonymousClass00.A0A("Your activity is not yet attached to the Application instance. You can't request ViewModel before onCreate call.");
        }
        ensureViewModelStore();
        return this.mViewModelStore;
    }

    @Override // android.app.Activity
    public void reportFullyDrawn() {
        try {
            if (G6.A00()) {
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
    public void startIntentSenderForResult(@SuppressLint({"UnknownNullness"}) IntentSender intentSender, int i, @Nullable Intent intent, int i2, int i3, int i4) throws IntentSender.SendIntentException {
        super.startIntentSenderForResult(intentSender, i, intent, i2, i3, i4);
    }

    public ComponentActivity() {
        this.mContextAwareHelper = new C1a();
        this.mLifecycleRegistry = new C0096Kb(this);
        this.mSavedStateRegistryController = new C0088Fk(this);
        this.mOnBackPressedDispatcher = new C1Z(new Runnable() { // from class: X.1U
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
        this.mActivityResultRegistry = new M5(this);
        C0096Kb c0096Kb = this.mLifecycleRegistry;
        if (c0096Kb != null) {
            c0096Kb.A04(new Kc() { // from class: androidx.activity.ComponentActivity.3
                @Override // kotlin.Kc
                public final void A23(@NonNull EnumC0071Dw enumC0071Dw, @NonNull E0 e0) {
                    Window window;
                    View peekDecorView;
                    if (enumC0071Dw != EnumC0071Dw.ON_STOP || (window = ComponentActivity.this.getWindow()) == null || (peekDecorView = window.peekDecorView()) == null) {
                        return;
                    }
                    peekDecorView.cancelPendingInputEvents();
                }
            });
            this.mLifecycleRegistry.A04(new Kc() { // from class: androidx.activity.ComponentActivity.4
                @Override // kotlin.Kc
                public final void A23(@NonNull EnumC0071Dw enumC0071Dw, @NonNull E0 e0) {
                    if (enumC0071Dw == EnumC0071Dw.ON_DESTROY) {
                        ComponentActivity componentActivity = ComponentActivity.this;
                        componentActivity.mContextAwareHelper.A01 = null;
                        if (componentActivity.isChangingConfigurations()) {
                            return;
                        }
                        componentActivity.getViewModelStore().A00();
                    }
                }
            });
            this.mLifecycleRegistry.A04(new Kc() { // from class: androidx.activity.ComponentActivity.5
                @Override // kotlin.Kc
                public final void A23(@NonNull EnumC0071Dw enumC0071Dw, @NonNull E0 e0) {
                    ComponentActivity componentActivity = ComponentActivity.this;
                    componentActivity.ensureViewModelStore();
                    componentActivity.mLifecycleRegistry.A05(this);
                }
            });
            this.mSavedStateRegistryController.A01.A02(new InterfaceC0086Fh() { // from class: X.M7
                @Override // kotlin.InterfaceC0086Fh
                public final Bundle A2g() {
                    return ComponentActivity.this.lambda$new$0$ComponentActivity();
                }
            }, ACTIVITY_RESULT_TAG);
            addOnContextAvailableListener(new InterfaceC00081b() { // from class: X.M6
                @Override // kotlin.InterfaceC00081b
                public final void A1p(Context context) {
                    ComponentActivity.this.lambda$new$1$ComponentActivity(context);
                }
            });
            return;
        }
        throw AnonymousClass00.A0A("getLifecycle() returned null in ComponentActivity's constructor. Please make sure you are lazily constructing your Lifecycle in the first call to getLifecycle() rather than relying on field initialization.");
    }

    @NonNull
    public final <I, O> AbstractC00101f<I> registerForActivityResult(@NonNull final C1o<I, O> c1o, @NonNull final C1i c1i, @NonNull final InterfaceC00091e<O> interfaceC00091e) {
        final String A01 = C0Z.A01("activity_rq#", this.mNextLocalRequestCode.getAndIncrement());
        AbstractC0073Dy lifecycle = getLifecycle();
        C0096Kb c0096Kb = (C0096Kb) lifecycle;
        if (!c0096Kb.A02.isAtLeast(EnumC0072Dx.STARTED)) {
            int A00 = C1i.A00(c1i, A01);
            Map<String, C00121h> map = c1i.A03;
            C00121h c00121h = map.get(A01);
            if (c00121h == null) {
                c00121h = new C00121h(lifecycle);
            }
            Kc kc = new Kc() { // from class: androidx.activity.result.ActivityResultRegistry$1
                @Override // kotlin.Kc
                public final void A23(@NonNull EnumC0071Dw enumC0071Dw, @NonNull E0 e0) {
                    if (!EnumC0071Dw.ON_START.equals(enumC0071Dw)) {
                        if (EnumC0071Dw.ON_STOP.equals(enumC0071Dw)) {
                            c1i.A07.remove(A01);
                            return;
                        } else {
                            if (EnumC0071Dw.ON_DESTROY.equals(enumC0071Dw)) {
                                c1i.A03(A01);
                                return;
                            }
                            return;
                        }
                    }
                    C1i c1i2 = c1i;
                    Map<String, C00111g<?>> map2 = c1i2.A07;
                    String str = A01;
                    InterfaceC00091e interfaceC00091e2 = interfaceC00091e;
                    C1o c1o2 = c1o;
                    map2.put(str, new C00111g<>(interfaceC00091e2, c1o2));
                    Map<String, Object> map3 = c1i2.A05;
                    if (map3.containsKey(str)) {
                        Object obj = map3.get(str);
                        map3.remove(str);
                        interfaceC00091e2.A1n(obj);
                    }
                    Bundle bundle = c1i2.A02;
                    ActivityResult activityResult = (ActivityResult) bundle.getParcelable(str);
                    if (activityResult != null) {
                        bundle.remove(str);
                        interfaceC00091e2.A1n(c1o2.A02(activityResult.A01, activityResult.A00));
                    }
                }
            };
            c00121h.A00.A04(kc);
            c00121h.A01.add(kc);
            map.put(A01, c00121h);
            return new M2(c1i, c1o, A01, A00);
        }
        StringBuilder A0L = AnonymousClass00.A0L(this, "LifecycleOwner ");
        A0L.append(" is attempting to register while current state is ");
        A0L.append(c0096Kb.A02);
        throw AnonymousClass00.A0A(AnonymousClass00.A0G(". LifecycleOwners must call register before they are STARTED.", A0L));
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
    public void startIntentSenderForResult(@SuppressLint({"UnknownNullness"}) IntentSender intentSender, int i, @Nullable Intent intent, int i2, int i3, int i4, @Nullable Bundle bundle) throws IntentSender.SendIntentException {
        super.startIntentSenderForResult(intentSender, i, intent, i2, i3, i4, bundle);
    }

    @Override // android.app.Activity
    public void setContentView(@SuppressLint({"UnknownNullness", "MissingNullability"}) View view) {
        initViewTreeOwners();
        super.setContentView(view);
    }
}
