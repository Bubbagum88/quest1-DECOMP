package com.oculus.react;

import X.AbstractC05910Op;
import X.AbstractC10410d4;
import X.AbstractC11490eq;
import X.AbstractC16150o7;
import X.AbstractC220410t;
import X.AbstractC24531Cs;
import X.AbstractC24881Fm;
import X.AbstractC25841Lg;
import X.AnonymousClass000;
import X.AnonymousClass075;
import X.C008403u;
import X.C07V;
import X.C12060fs;
import X.C14540ks;
import X.C15T;
import X.C18410t0;
import X.C1FG;
import X.C1FM;
import X.C1G2;
import X.C1G4;
import X.C1H7;
import X.C1H8;
import X.C1HJ;
import X.C1HL;
import X.C1RE;
import X.C1RF;
import X.C1RI;
import X.C24621Dd;
import X.C24711Do;
import X.C24921Ft;
import X.C24941Fv;
import X.C25081Gu;
import X.C25121Ha;
import X.C28001Xb;
import X.C28031Xf;
import X.C52532g0;
import X.C52552g3;
import X.EnumC24911Fr;
import X.InterfaceC16980pn;
import X.InterfaceC17130qB;
import X.InterfaceC20800xa;
import X.InterfaceC21140yB;
import X.InterfaceC25061Gs;
import X.InterfaceC25131Hb;
import android.R;
import android.app.Activity;
import android.app.Application;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.content.res.AssetManager;
import android.content.res.Configuration;
import android.net.Uri;
import android.os.Bundle;
import android.os.SystemClock;
import android.view.ActionMode;
import android.view.KeyEvent;
import android.view.Menu;
import android.view.MenuItem;
import android.view.MotionEvent;
import android.view.SearchEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.view.Window;
import android.view.WindowManager;
import android.view.accessibility.AccessibilityEvent;
import androidx.appcompat.app.AppCompatActivity;
import com.facebook.fbreact.instance.FbBindingsInstaller;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.quicklog.reliability.UserFlowLoggerImpl;
import com.facebook.react.bridge.Callback;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.config.ReactFeatureFlags;
import com.facebook.react.defaults.DefaultComponentsRegistry;
import com.facebook.react.defaults.DefaultReactHostDelegate;
import com.facebook.react.devsupport.inspector.FrameTimingsObserver;
import com.facebook.react.fabric.ComponentFactory;
import com.facebook.react.fabric.SurfaceHandlerBinding;
import com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsCxxInterop;
import com.facebook.react.module.annotations.ReactModule;
import com.facebook.react.modules.core.DeviceEventManagerModule;
import com.facebook.react.modules.deviceinfo.DeviceInfoModule;
import com.facebook.react.runtime.ReactHostImpl;
import com.facebook.react.runtime.ReactInstance;
import com.facebook.react.runtime.cxxreactpackage.CxxReactPackage;
import com.facebook.react.runtime.hermes.HermesInstance;
import com.facebook.systrace.Systrace;
import com.google.common.base.Optional;
import com.meta.react.modules.comettracing.CometTracingUtilityModule;
import com.oculus.react.PanelAppSvgPackage;
import com.oculus.react.ReactActivity;
import java.io.File;
import java.lang.ref.WeakReference;
import java.util.Arrays;
import java.util.List;
import java.util.Map;
import java.util.concurrent.CopyOnWriteArrayList;
import java.util.concurrent.Executor;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public abstract class ReactActivity extends AppCompatActivity implements InterfaceC20800xa, InterfaceC25061Gs, C1FM {
    public int A00;
    public ViewTreeObserver A01;
    public C28031Xf A02;
    public C28001Xb A03;
    public InterfaceC17130qB A04;
    public boolean A05;
    public final C24921Ft A08;
    public final long A06 = SystemClock.uptimeMillis();
    public final C18410t0 A09 = new C18410t0(this);
    public final ViewTreeObserver.OnGlobalLayoutListener A07 = new ViewTreeObserver.OnGlobalLayoutListener() { // from class: X.1Fw
        @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
        public final void onGlobalLayout() {
            DeviceInfoModule deviceInfoModule;
            ReactActivity reactActivity = this.A00;
            AbstractC24881Fm.A01(reactActivity);
            reactActivity.A00 = reactActivity.getResources().getConfiguration().densityDpi;
            C1H7 c1h7A00 = reactActivity.A08.A00();
            if (c1h7A00 == null || (deviceInfoModule = (DeviceInfoModule) c1h7A00.A02(DeviceInfoModule.class)) == null) {
                return;
            }
            deviceInfoModule.A0M();
        }
    };
    public final Object A0A = new Object();

    public ReactActivity() {
        final String strA0B = A0B();
        this.A08 = new C24921Ft(this, this, strA0B) { // from class: X.1Ee
            public final /* synthetic */ ReactActivity A00;

            /* JADX WARN: Multi-variable type inference failed */
            {
                C12060fs.A0P(strA0B, 2);
            }

            @Override // X.C24921Ft
            public final ReactHostImpl A01() {
                return C12P.A02;
            }
        };
    }

    private final void A00() {
        if (getResources().getConfiguration().densityDpi != this.A00) {
            AbstractC24881Fm.A01(this);
            findViewById(R.id.content).requestLayout();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:9:0x001c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final void A01(android.content.Intent r5) {
        /*
            android.os.Bundle r1 = r5.getExtras()
            if (r1 == 0) goto L4e
            java.lang.String r0 = "uri"
            java.lang.String r4 = r1.getString(r0)
        Lc:
            java.lang.String r1 = r5.getAction()
            java.lang.String r0 = "android.intent.action.MAIN"
            boolean r0 = r0.equals(r1)
            r3 = 1
            if (r0 == 0) goto L1c
            r2 = 1
            if (r4 != 0) goto L1d
        L1c:
            r2 = 0
        L1d:
            java.lang.String r0 = r5.getAction()
            if (r0 != 0) goto L4a
            android.net.Uri r0 = r5.getData()
            if (r0 == 0) goto L2b
            if (r4 == 0) goto L4a
        L2b:
            java.lang.String r1 = "ReactActivity"
            if (r2 == 0) goto L34
            java.lang.String r0 = "Forcing MAIN intent to be a VIEW intent on cold start"
            X.C18D.A01(r1, r0)
        L34:
            if (r3 == 0) goto L3b
            java.lang.String r0 = "Setting action and data from URI manually on cold start"
            X.C18D.A01(r1, r0)
        L3b:
            java.lang.String r0 = "android.intent.action.VIEW"
            r5.setAction(r0)
            if (r4 == 0) goto L49
            android.net.Uri r0 = android.net.Uri.parse(r4)
            r5.setData(r0)
        L49:
            return
        L4a:
            r3 = 0
            if (r2 == 0) goto L49
            goto L2b
        L4e:
            r4 = 0
            goto Lc
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.react.ReactActivity.A01(android.content.Intent):void");
    }

    public String A0B() {
        return "IAP";
    }

    @Override // X.InterfaceC25061Gs
    public final void ABL() {
    }

    @Override // X.InterfaceC20800xa
    public final void AKi(InterfaceC21140yB interfaceC21140yB, String[] strArr, int i) {
        C12060fs.A0P(strArr, 0);
        C24921Ft c24921Ft = this.A08;
        c24921Ft.A02 = interfaceC21140yB;
        Activity activity = c24921Ft.A03;
        AbstractC16150o7.A03(activity);
        activity.requestPermissions(strArr, i);
    }

    @Override // androidx.fragment.app.FragmentActivity, androidx.activity.ComponentActivity, android.app.Activity
    public final void onActivityResult(int i, int i2, Intent intent) {
        super.onActivityResult(i, i2, intent);
        C1G4 c1g4 = this.A08.A00;
        c1g4.getClass();
        C1G2.A00();
        ReactHostImpl reactHostImpl = c1g4.A00;
        if (reactHostImpl != null) {
            reactHostImpl.onActivityResult(c1g4.A02, i, i2, intent);
        }
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public final void onBackPressed() {
        C1G4 c1g4 = this.A08.A00;
        c1g4.getClass();
        C1G2.A00();
        ReactHostImpl reactHostImpl = c1g4.A00;
        if (reactHostImpl != null) {
            InterfaceC16980pn interfaceC16980pn = AnonymousClass075.A00;
            ReactInstance reactInstance = reactHostImpl.reactInstance;
            if (reactInstance != null) {
                ReactModule reactModule = (ReactModule) DeviceEventManagerModule.class.getAnnotation(ReactModule.class);
                AbstractC24531Cs abstractC24531Cs = (AbstractC24531Cs) (reactModule != null ? reactInstance.getNativeModule(reactModule.name()) : null);
                if (abstractC24531Cs != null) {
                    AbstractC05910Op abstractC05910OpA0L = abstractC24531Cs.A0L();
                    WritableNativeMap writableNativeMapA0Q = AnonymousClass000.A0Q();
                    writableNativeMapA0Q.putDouble("timeStamp", System.nanoTime() / 1000000.0d);
                    if (abstractC05910OpA0L != null) {
                        abstractC05910OpA0L.A0G("hardwareBackPress", writableNativeMapA0Q);
                    }
                }
            }
        }
    }

    @Override // androidx.appcompat.app.AppCompatActivity, androidx.activity.ComponentActivity, android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) throws PackageManager.NameNotFoundException {
        C12060fs.A0P(configuration, 0);
        super.onConfigurationChanged(configuration);
        this.A08.A02();
        A00();
    }

    @Override // androidx.fragment.app.FragmentActivity, androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    public void onCreate(final Bundle bundle) {
        Systrace.A03(new Runnable() { // from class: X.1DL
            public static final String __redex_internal_original_name = "ReactActivity$onCreate$1";

            @Override // java.lang.Runnable
            public final void run() {
                C1H7 c1h7A00;
                AbstractC24531Cs abstractC24531Cs;
                C1EB c1dy;
                File fileA9F;
                Optional c24651Dh;
                final ReactActivity reactActivity = this;
                Systrace.A03(new Runnable() { // from class: X.0sA
                    public static final String __redex_internal_original_name = "ReactActivity$onCreate$1$1";

                    @Override // java.lang.Runnable
                    public final void run() {
                        AbstractC24991Gc.A00(reactActivity);
                    }
                }, "ReactActivity.onCreate.setTheme");
                final C18410t0 c18410t0 = reactActivity.A09;
                boolean z = c18410t0.A01;
                if (z) {
                    c18410t0.A00 = new C14540ks(reactActivity, 26);
                }
                C26I c26i = new C1DT(c18410t0.A02).A00;
                c26i.A01();
                InterfaceC435426s interfaceC435426s = z ? new InterfaceC435426s() { // from class: X.1DX
                    @Override // X.InterfaceC435426s
                    public final boolean AMl() {
                        return c18410t0.A01;
                    }
                } : new InterfaceC435426s() { // from class: X.1DO
                    @Override // X.InterfaceC435426s
                    public final boolean AMl() {
                        View viewFindViewById = c18410t0.A02.findViewById(R.id.content);
                        return (viewFindViewById instanceof ViewGroup) && ((ViewGroup) viewFindViewById).getChildCount() <= 0;
                    }
                };
                C12060fs.A0P(interfaceC435426s, 0);
                c26i.A02(interfaceC435426s);
                c18410t0.A03.postDelayed(c18410t0.A04, 2000L);
                super/*androidx.fragment.app.FragmentActivity*/.onCreate(bundle);
                final Window window = reactActivity.getWindow();
                if (window != null) {
                    window.getDecorView().post(new Runnable() { // from class: X.2Lq
                        public static final String __redex_internal_original_name = "ClickDownTimeHelper$init$1";

                        @Override // java.lang.Runnable
                        public final void run() {
                            Activity activity = reactActivity;
                            Window window2 = window;
                            Window.Callback callback = window2.getCallback();
                            if (callback != null) {
                                window2.setCallback(new Window.Callback(activity, callback) { // from class: X.2HV
                                    public final /* synthetic */ Activity A00;
                                    public final /* synthetic */ Window.Callback A01;
                                    public final /* synthetic */ Window.Callback A02;

                                    {
                                        this.A01 = callback;
                                        this.A02 = callback;
                                    }

                                    @Override // android.view.Window.Callback
                                    public final boolean dispatchGenericMotionEvent(MotionEvent motionEvent) {
                                        return this.A02.dispatchGenericMotionEvent(motionEvent);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final boolean dispatchKeyEvent(KeyEvent keyEvent) {
                                        return this.A02.dispatchKeyEvent(keyEvent);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final boolean dispatchKeyShortcutEvent(KeyEvent keyEvent) {
                                        return this.A02.dispatchKeyShortcutEvent(keyEvent);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final boolean dispatchPopulateAccessibilityEvent(AccessibilityEvent accessibilityEvent) {
                                        return this.A02.dispatchPopulateAccessibilityEvent(accessibilityEvent);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final boolean dispatchTouchEvent(MotionEvent motionEvent) {
                                        if (motionEvent != null && motionEvent.getActionMasked() == 0) {
                                            Map<Activity, Long> map = AbstractC16590ox.A00;
                                            C12060fs.A0L(map);
                                            map.put(this.A00, Long.valueOf(motionEvent.getDownTime()));
                                        }
                                        return this.A01.dispatchTouchEvent(motionEvent);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final boolean dispatchTrackballEvent(MotionEvent motionEvent) {
                                        return this.A02.dispatchTrackballEvent(motionEvent);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final void onActionModeFinished(ActionMode actionMode) {
                                        this.A02.onActionModeFinished(actionMode);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final void onActionModeStarted(ActionMode actionMode) {
                                        this.A02.onActionModeStarted(actionMode);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final void onAttachedToWindow() {
                                        this.A02.onAttachedToWindow();
                                    }

                                    @Override // android.view.Window.Callback
                                    public final void onContentChanged() {
                                        this.A02.onContentChanged();
                                    }

                                    @Override // android.view.Window.Callback
                                    public final boolean onCreatePanelMenu(int i, Menu menu) {
                                        C12060fs.A0P(menu, 1);
                                        return this.A02.onCreatePanelMenu(i, menu);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final View onCreatePanelView(int i) {
                                        return this.A02.onCreatePanelView(i);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final void onDetachedFromWindow() {
                                        this.A02.onDetachedFromWindow();
                                    }

                                    @Override // android.view.Window.Callback
                                    public final boolean onMenuItemSelected(int i, MenuItem menuItem) {
                                        C12060fs.A0P(menuItem, 1);
                                        return this.A02.onMenuItemSelected(i, menuItem);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final boolean onMenuOpened(int i, Menu menu) {
                                        C12060fs.A0P(menu, 1);
                                        return this.A02.onMenuOpened(i, menu);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final void onPanelClosed(int i, Menu menu) {
                                        C12060fs.A0P(menu, 1);
                                        this.A02.onPanelClosed(i, menu);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final boolean onPreparePanel(int i, View view, Menu menu) {
                                        C12060fs.A0P(menu, 2);
                                        return this.A02.onPreparePanel(i, view, menu);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final boolean onSearchRequested(SearchEvent searchEvent) {
                                        return this.A02.onSearchRequested(searchEvent);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final void onWindowAttributesChanged(WindowManager.LayoutParams layoutParams) {
                                        this.A02.onWindowAttributesChanged(layoutParams);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final void onWindowFocusChanged(boolean z2) {
                                        this.A02.onWindowFocusChanged(z2);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final ActionMode onWindowStartingActionMode(ActionMode.Callback callback2, int i) {
                                        return this.A02.onWindowStartingActionMode(callback2, i);
                                    }

                                    @Override // android.view.Window.Callback
                                    public final boolean onSearchRequested() {
                                        return this.A02.onSearchRequested();
                                    }

                                    @Override // android.view.Window.Callback
                                    public final ActionMode onWindowStartingActionMode(ActionMode.Callback callback2) {
                                        return this.A02.onWindowStartingActionMode(callback2);
                                    }
                                });
                            }
                        }
                    });
                }
                boolean z2 = C12P.A02 == null;
                Intent intent = reactActivity.getIntent();
                Bundle extras = intent != null ? intent.getExtras() : null;
                long j = reactActivity.A06;
                QuickPerformanceLogger quickPerformanceLoggerA00 = C12P.A00(reactActivity, extras, C12890hc.A00, 842465281, j, true);
                if (C12P.A02 == null) {
                    final Application application = C12P.A01;
                    if (application == null) {
                        C12060fs.A0a("applicationContext");
                        throw C008403u.createAndThrow();
                    }
                    Systrace.A02(8192L, "initReactHost");
                    long jUptimeMillis = SystemClock.uptimeMillis();
                    String strA0G = AbstractC10410d4.A0G("StoreBundle.js", ".hbc");
                    final String absolutePath = null;
                    try {
                        int i = AbstractC220410t.A0t;
                        C24711Do c24711DoA00 = C24711Do.A00();
                        C24681Dk c24681DkA9R = AbstractC24731Ds.get(AnonymousClass101.A00()).A9R();
                        AnonymousClass133 anonymousClass133 = (AnonymousClass133) AbstractC229114x.A00(i, c24681DkA9R, null);
                        int iIntValue = anonymousClass133.A00.intValue();
                        if (iIntValue == -1) {
                            c24651Dh = new C24651Dh(null);
                        } else if (anonymousClass133.A01) {
                            c24651Dh = new C1Dg(null, (C1E4) AbstractC229114x.A00(iIntValue, c24681DkA9R, null));
                        } else {
                            c24651Dh = new C24651Dh(c24711DoA00 != null ? new C238219g(c24711DoA00, iIntValue) : new C238219g(iIntValue));
                        }
                        c24651Dh.orNull();
                    } catch (Exception e) {
                        C18D.A05("ReactHostManager", "Skipping the developer JS bundle source because it failed", e);
                    }
                    if (AbstractC220510u.A00()) {
                        C222011o c222011o = (C222011o) ((C220210q) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0o)).A00.A00.get();
                        C222711y c222711y = c222011o.A00;
                        c222711y.A01();
                        C221911n c221911nA03 = c222011o.A03();
                        c222711y.A01();
                        absolutePath = (c221911nA03 == null || (fileA9F = c221911nA03.A9F("main.jsbundle")) == null) ? null : fileA9F.getAbsolutePath();
                    }
                    final C1WJ c1wj = (C1WJ) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0L);
                    ReactFeatureFlags.dispatchPointerEvents = true;
                    if (!C12P.A03) {
                        C12P.A03 = true;
                        C12060fs.A0P(c1wj, 0);
                        ReactNativeFeatureFlagsCxxInterop.override(new C1EP(c1wj) { // from class: X.1DW
                            public final C1WJ A00;

                            {
                                this.A00 = c1wj;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean cxxNativeAnimatedEnabled() {
                                return true;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean defaultTextToOverflowHidden() {
                                return true;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean disableTextLayoutManagerCacheAndroid() {
                                return this.A00.A0E("oculus_rn_core:disable_text_layout_manager_cache_android");
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean enableAndroidTextMeasurementOptimizations() {
                                return true;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean enableCppPropsIteratorSetter() {
                                return this.A00.A0E("oculus_rn_core:enable_cpp_props_iterator_setter");
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean enableEagerRootViewAttachment() {
                                return true;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean enableFabricLogs() {
                                return this.A00.A0E("oculus_rn_core:enable_fabric_logs_panelapp");
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean enablePreparedTextLayout() {
                                return true;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean enableViewRecycling() {
                                return true;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean fixMappingOfEventPrioritiesBetweenFabricAndReact() {
                                return true;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean fixTextLayoutOnPixelDensityChange() {
                                return true;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean fuseboxFrameRecordingEnabled() {
                                return true;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final double preparedTextCacheSize() {
                                return 1000.0d;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean skipActivityIdentityAssertionOnHostPause() {
                                return true;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean syncAndroidClipBoundsWithOverflow() {
                                return true;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean useFabricInterop() {
                                return false;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean useNativeViewConfigsInBridgelessMode() {
                                return false;
                            }

                            @Override // com.facebook.react.internal.featureflags.ReactNativeFeatureFlagsProvider
                            public final boolean useTurboModuleInterop() {
                                return false;
                            }
                        });
                    }
                    if (absolutePath != null) {
                        c1dy = absolutePath.startsWith("assets://") ? new C1EB() { // from class: X.1DS
                            @Override // X.C1EB
                            public final void A00(C1DZ c1dz) {
                                C12060fs.A0P(c1dz, 0);
                                AssetManager assets = application.getAssets();
                                C12060fs.A0L(assets);
                                String str = absolutePath;
                                C12060fs.A0P(str, 1);
                                ReactInstance reactInstance = ((C1H5) c1dz).A00;
                                C1I5 c1i5 = ReactInstance.Companion;
                                reactInstance.context.A01.set(str);
                                reactInstance.loadJSBundleFromAssets(assets, str);
                            }
                        } : new C1DY(absolutePath, absolutePath);
                    } else {
                        final String strA0G2 = AbstractC10410d4.A0G("assets://", strA0G);
                        c1dy = new C1EB() { // from class: X.1DS
                            @Override // X.C1EB
                            public final void A00(C1DZ c1dz) {
                                C12060fs.A0P(c1dz, 0);
                                AssetManager assets = application.getAssets();
                                C12060fs.A0L(assets);
                                String str = strA0G2;
                                C12060fs.A0P(str, 1);
                                ReactInstance reactInstance = ((C1H5) c1dz).A00;
                                C1I5 c1i5 = ReactInstance.Companion;
                                reactInstance.context.A01.set(str);
                                reactInstance.loadJSBundleFromAssets(assets, str);
                            }
                        };
                    }
                    C1DN c1dn = new C1DN();
                    C16270oN c16270oN = new C16270oN(10);
                    List<C2O1<AbstractC05910Op, List<CxxReactPackage>>> list = c1dn.A02;
                    list.add(c16270oN);
                    list.add(C220310r.A00);
                    list.add(new C14540ks(new C16270oN(11), 4));
                    list.add(new C14540ks(new C16270oN(12), 4));
                    DefaultReactHostDelegate defaultReactHostDelegate = new DefaultReactHostDelegate(c1dy, c1dn, new FbBindingsInstaller(), new HermesInstance(), AbstractC11420ej.A0C(AbstractC229515d.A01(AbstractC220410t.A0v), AbstractC11420ej.A0C(Arrays.asList(new C18140sB(null), new PanelAppSvgPackage(), new C21780zo()), Arrays.asList((C1FS) C1Dc.A00(C24711Do.A00(), AbstractC220410t.A0u), new C1F9()))));
                    ComponentFactory componentFactory = new ComponentFactory();
                    DefaultComponentsRegistry.register(componentFactory);
                    ReactHostImpl reactHostImpl = new ReactHostImpl(application, defaultReactHostDelegate, componentFactory, true, false, null);
                    if (AbstractC220510u.A00()) {
                        reactHostImpl.reactInstanceEventListeners.add(new C1EA(reactHostImpl));
                    }
                    ComponentCallbacks2C15330mS componentCallbacks2C15330mS = reactHostImpl.memoryPressureRouter;
                    C28D c28d = C12P.A04;
                    CopyOnWriteArrayList<InterfaceC15340mT> copyOnWriteArrayList = componentCallbacks2C15330mS.A00;
                    if (!copyOnWriteArrayList.contains(c28d)) {
                        copyOnWriteArrayList.add(c28d);
                    }
                    C12P.A02 = reactHostImpl;
                    AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, new AnonymousClass130(application, null, 27), AbstractC17080q6.A00("ReactNative", AbstractC32351gh.A00, new C17850rZ(21)));
                    QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
                    if (qPLInstance != null) {
                        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
                        qPLInstance.markerPoint(51707905, 0, "react_host_create_start", jUptimeMillis, timeUnit);
                        long jUptimeMillis2 = SystemClock.uptimeMillis();
                        qPLInstance.markerPoint(51707905, 0, "react_host_create_end", jUptimeMillis2, timeUnit);
                        qPLInstance.markerPoint(842465281, 0, "react_host_create_start", jUptimeMillis, timeUnit);
                        qPLInstance.markerPoint(842465281, 0, "react_host_create_end", jUptimeMillis2, timeUnit);
                    }
                    Systrace.A01(8192L);
                }
                AbstractC24881Fm.A01(reactActivity);
                reactActivity.A00 = reactActivity.getResources().getConfiguration().densityDpi;
                final C24921Ft c24921Ft = reactActivity.A08;
                Systrace.A03(new Runnable() { // from class: X.1Fu
                    public static final String __redex_internal_original_name = "ReactActivityDelegate$$ExternalSyntheticLambda1";

                    /* JADX WARN: Removed duplicated region for block: B:15:0x005c  */
                    /* JADX WARN: Removed duplicated region for block: B:21:0x0083  */
                    @Override // java.lang.Runnable
                    /*
                        Code decompiled incorrectly, please refer to instructions dump.
                        To view partially-correct add '--show-bad-code' argument
                    */
                    public final void run() {
                        /*
                            Method dump skipped, instructions count: 264
                            To view this dump add '--comments-level debug' option
                        */
                        throw new UnsupportedOperationException("Method not decompiled: X.RunnableC24931Fu.run():void");
                    }
                }, "ReactActivityDelegate.onCreate::init");
                if (!z2) {
                    reactActivity.getResources().getConfiguration();
                    c24921Ft.A02();
                }
                Intent intent2 = reactActivity.getIntent();
                C12060fs.A0L(intent2);
                ReactActivity.A01(intent2);
                Uri data = reactActivity.getIntent().getData();
                if (data != null && !z2 && (c1h7A00 = c24921Ft.A00()) != null && (abstractC24531Cs = (AbstractC24531Cs) c1h7A00.A02(DeviceEventManagerModule.class)) != null) {
                    AbstractC05910Op abstractC05910OpA0L = abstractC24531Cs.A0L();
                    WritableNativeMap writableNativeMap = new WritableNativeMap();
                    writableNativeMap.putString("url", data.toString());
                    if (abstractC05910OpA0L != null) {
                        abstractC05910OpA0L.A0G("url", writableNativeMap);
                    }
                }
                reactActivity.A04 = AbstractC30911e2.A01(C1VU.A00, C31781fj.A00, new AnonymousClass130(reactActivity, null, 26), AbstractC17080q6.A00("ReactNative", AbstractC32351gh.A00, new C17850rZ(21)));
                ViewTreeObserver viewTreeObserver = reactActivity.findViewById(R.id.content).getViewTreeObserver();
                reactActivity.A01 = viewTreeObserver;
                viewTreeObserver.addOnGlobalLayoutListener(reactActivity.A07);
                TimeUnit timeUnit2 = TimeUnit.MILLISECONDS;
                quickPerformanceLoggerA00.markerPoint(51707905, 0, "activity_create", j, timeUnit2);
                quickPerformanceLoggerA00.markerAnnotate(51707905, 0, "panel_activity", true);
                quickPerformanceLoggerA00.markerPoint(842465281, 0, "activity_create", j, timeUnit2);
                quickPerformanceLoggerA00.markerAnnotate(842465281, 0, "panel_activity", true);
            }
        }, "ReactActivity.onCreate");
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity, android.view.Window.Callback
    public final boolean onCreatePanelMenu(int i, Menu menu) {
        return false;
    }

    @Override // androidx.appcompat.app.AppCompatActivity, androidx.fragment.app.FragmentActivity, android.app.Activity
    public void onDestroy() {
        InterfaceC17130qB interfaceC17130qB = this.A04;
        if (interfaceC17130qB != null) {
            interfaceC17130qB.A2P(null);
        }
        this.A04 = null;
        synchronized (this.A0A) {
            this.A05 = true;
            C28031Xf c28031Xf = this.A02;
            if (c28031Xf != null) {
                c28031Xf.A07();
            }
            this.A02 = null;
            C28001Xb c28001Xb = this.A03;
            if (c28001Xb != null) {
                c28001Xb.A07();
            }
            this.A03 = null;
        }
        C18410t0 c18410t0 = this.A09;
        c18410t0.A03.removeCallbacks(c18410t0.A04);
        c18410t0.A00 = null;
        ViewTreeObserver viewTreeObserver = this.A01;
        if (viewTreeObserver != null) {
            this.A01 = null;
            if (viewTreeObserver.isAlive()) {
                viewTreeObserver.removeOnGlobalLayoutListener(this.A07);
            }
        }
        C24921Ft c24921Ft = this.A08;
        C1G4 c1g4 = c24921Ft.A00;
        c1g4.getClass();
        C1G2.A00();
        C1H8 c1h8 = c1g4.A01;
        if (c1h8 != null) {
            ReactHostImpl reactHostImpl = c1h8.A02.get();
            if (reactHostImpl == null) {
                Executor executor = C1HJ.A0B;
                new C1HL().A01(new IllegalStateException("Trying to call ReactSurface.stop(), but no ReactHost is attached."));
            } else {
                SurfaceHandlerBinding surfaceHandlerBinding = c1h8.A01;
                String strA0K = AbstractC10410d4.A0K("stopSurface(surfaceId = ", ")", surfaceHandlerBinding.getSurfaceId());
                reactHostImpl.stateTracker.A00(strA0K, "Schedule");
                reactHostImpl.stateTracker.A00(AbstractC10410d4.A0K("detachSurface(surfaceId = ", ")", surfaceHandlerBinding.getSurfaceId()), null);
                synchronized (reactHostImpl.attachedSurfaces) {
                    reactHostImpl.attachedSurfaces.remove(c1h8);
                }
                Executor executor2 = reactHostImpl.bgExecutor;
                C07V c07v = new C07V(reactHostImpl, c1h8, strA0K, 1);
                C1HJ<ReactInstance> c1hjA00 = reactHostImpl.createReactInstanceTaskRef.A00();
                C52552g3 c52552g3 = new C52552g3(reactHostImpl, c07v, strA0K, 1);
                C12060fs.A0P(executor2, 1);
                c1hjA00.A02(new C52532g0(c52552g3, 3), executor2).A02(new InterfaceC25131Hb() { // from class: X.1HI
                    @Override // X.InterfaceC25131Hb
                    public final /* bridge */ /* synthetic */ Object ANP(C1HJ c1hj) {
                        C12060fs.A0P(c1hj, 0);
                        if (c1hj.A05()) {
                            return C1HJ.A06;
                        }
                        if (!c1hj.A06()) {
                            return C1HJ.A08;
                        }
                        Exception excA03 = c1hj.A03();
                        C1HL c1hl = new C1HL();
                        c1hl.A01(excA03);
                        return c1hl.A00;
                    }
                }, C1HJ.A0A);
            }
        }
        c1g4.A01 = null;
        C1G2.A00();
        ReactHostImpl reactHostImpl2 = c1g4.A00;
        if (reactHostImpl2 != null) {
            Activity activity = c1g4.A02;
            reactHostImpl2.stateTracker.A00("onHostDestroy(activity)", null);
            if (reactHostImpl2.activity.get() == activity) {
                reactHostImpl2.reactLifecycleStateManager.A00(reactHostImpl2.bridgelessReactContextRef.A01());
                reactHostImpl2.activity.set(null);
                FrameTimingsObserver frameTimingsObserver = reactHostImpl2.frameTimingsObserver;
                if (frameTimingsObserver != null) {
                    frameTimingsObserver.setCurrentWindow(null);
                }
            }
        }
        QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        C1H7 c1h7A00 = c24921Ft.A00();
        CometTracingUtilityModule cometTracingUtilityModule = c1h7A00 != null ? (CometTracingUtilityModule) c1h7A00.A02(CometTracingUtilityModule.class) : null;
        if (qPLInstance != null && (cometTracingUtilityModule == null || !cometTracingUtilityModule.A00)) {
            qPLInstance.markerAnnotate(51707905, UserFlowLoggerImpl.CANCEL_REASON_ANNOTATION, "app closed");
            qPLInstance.markerAnnotate(842465281, "cancelType", "app_closed");
            qPLInstance.endAllMarkers((short) 630, true);
        }
        synchronized (C15T.A00) {
            AbstractC11490eq.A0S(C15T.A01, new C14540ks(this, 30));
        }
        if (qPLInstance != null) {
            qPLInstance.updateListenerMarkers();
        }
        super.onDestroy();
    }

    @Override // androidx.activity.ComponentActivity, android.app.Activity
    public final void onNewIntent(Intent intent) {
        C12060fs.A0P(intent, 0);
        A01(intent);
        C1G4 c1g4 = this.A08.A00;
        c1g4.getClass();
        C1G2.A00();
        ReactHostImpl reactHostImpl = c1g4.A00;
        if (reactHostImpl != null) {
            reactHostImpl.onNewIntent(intent);
        } else {
            super.onNewIntent(intent);
        }
    }

    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public final void onPause() {
        super.onPause();
        C24921Ft c24921Ft = this.A08;
        C1G4 c1g4 = c24921Ft.A00;
        c1g4.getClass();
        C1G2.A00();
        ReactHostImpl reactHostImpl = c1g4.A00;
        if (reactHostImpl != null) {
            Activity activity = c1g4.A02;
            reactHostImpl.stateTracker.A00("onHostPause(activity)", null);
            Activity activity2 = reactHostImpl.activity.get();
            if (activity2 != null && activity != activity2) {
                String strA0V = AbstractC10410d4.A0V("Pausing an activity that is not the current activity, this is incorrect! Current activity: ", activity2.getClass().getSimpleName(), " Paused activity: ", activity.getClass().getSimpleName());
                if (!C1FG.A00.skipActivityIdentityAssertionOnHostPause()) {
                    AbstractC16150o7.A05(false, strA0V);
                    throw C008403u.createAndThrow();
                }
                AbstractC25841Lg.A0B("ReactHost", "onHostPause(activity)", strA0V);
            }
            reactHostImpl.defaultHardwareBackBtnHandler = null;
            C24941Fv c24941Fv = reactHostImpl.reactLifecycleStateManager;
            C25081Gu c25081GuA01 = reactHostImpl.bridgelessReactContextRef.A01();
            if (c25081GuA01 != null) {
                int iOrdinal = c24941Fv.A00.ordinal();
                if (iOrdinal == 0) {
                    C25121Ha c25121Ha = c24941Fv.A01;
                    c25121Ha.A00("ReactContext.onHostResume()", null);
                    c25081GuA01.A09(activity2);
                    c25121Ha.A00("ReactContext.onHostPause()", null);
                } else if (iOrdinal == 2) {
                    c24941Fv.A01.A00("ReactContext.onHostPause()", null);
                }
                c25081GuA01.A08();
            }
            c24941Fv.A00 = EnumC24911Fr.A03;
        }
        C1RE c1re = (C1RE) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0l);
        Window window = getWindow();
        C12060fs.A0L(window);
        C1RF c1rf = c1re.A00;
        if (c1rf != null && c1rf.A0B.equals(window)) {
            if (c1re.A02) {
                C1RF c1rf2 = c1re.A00;
                if (c1rf2 != null) {
                    c1rf2.A00();
                }
                c1re.A02 = false;
            }
            c1re.A00 = null;
        }
        QuickPerformanceLogger qPLInstance = QuickPerformanceLoggerProvider.getQPLInstance();
        C1H7 c1h7A00 = c24921Ft.A00();
        CometTracingUtilityModule cometTracingUtilityModule = c1h7A00 != null ? (CometTracingUtilityModule) c1h7A00.A02(CometTracingUtilityModule.class) : null;
        if (qPLInstance != null) {
            if (cometTracingUtilityModule == null || !cometTracingUtilityModule.A00) {
                qPLInstance.markerAnnotate(51707905, UserFlowLoggerImpl.CANCEL_REASON_ANNOTATION, "app backgrounded");
                qPLInstance.markerAnnotate(842465281, "cancelType", "app_backgrounded");
                qPLInstance.endAllMarkers((short) 630, true);
            }
        }
    }

    @Override // androidx.fragment.app.FragmentActivity, androidx.activity.ComponentActivity, android.app.Activity
    public final void onRequestPermissionsResult(final int i, final String[] strArr, final int[] iArr) {
        C12060fs.A0V(strArr, iArr);
        super.onRequestPermissionsResult(i, strArr, iArr);
        final C24921Ft c24921Ft = this.A08;
        Callback callback = new Callback() { // from class: X.1Fz
            @Override // com.facebook.react.bridge.Callback
            public final void invoke(Object[] objArr) {
                C24921Ft c24921Ft2 = c24921Ft;
                int i2 = i;
                String[] strArr2 = strArr;
                int[] iArr2 = iArr;
                InterfaceC21140yB interfaceC21140yB = c24921Ft2.A02;
                if (interfaceC21140yB == null || !interfaceC21140yB.AGi(iArr2, strArr2, i2)) {
                    return;
                }
                c24921Ft2.A02 = null;
            }
        };
        ReactHostImpl reactHostImplA01 = c24921Ft.A01();
        if ((reactHostImplA01 != null ? reactHostImplA01.reactLifecycleStateManager.A00 : EnumC24911Fr.A02) == EnumC24911Fr.A04) {
            callback.invoke(AnonymousClass000.A1b());
        } else {
            c24921Ft.A01 = callback;
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // androidx.fragment.app.FragmentActivity, android.app.Activity
    public void onResume() {
        super.onResume();
        C24921Ft c24921Ft = this.A08;
        C1G4 c1g4 = c24921Ft.A00;
        c1g4.getClass();
        Activity activity = c1g4.A02;
        if (!(activity instanceof InterfaceC25061Gs)) {
            throw new ClassCastException(AbstractC10410d4.A0O("Host Activity `", activity.getClass().getSimpleName(), "` does not implement DefaultHardwareBackBtnHandler"));
        }
        C1G2.A00();
        ReactHostImpl reactHostImpl = c1g4.A00;
        if (reactHostImpl != null) {
            reactHostImpl.defaultHardwareBackBtnHandler = (InterfaceC25061Gs) activity;
            reactHostImpl.stateTracker.A00("onHostResume(activity)", null);
            reactHostImpl.activity.set(activity);
            reactHostImpl.lastUsedActivityRef.set(new WeakReference<>(activity));
            FrameTimingsObserver frameTimingsObserver = reactHostImpl.frameTimingsObserver;
            if (frameTimingsObserver != null) {
                frameTimingsObserver.setCurrentWindow(activity.getWindow());
            }
            C24941Fv c24941Fv = reactHostImpl.reactLifecycleStateManager;
            C25081Gu c25081GuA01 = reactHostImpl.bridgelessReactContextRef.A01();
            EnumC24911Fr enumC24911Fr = c24941Fv.A00;
            EnumC24911Fr enumC24911Fr2 = EnumC24911Fr.A04;
            if (enumC24911Fr != enumC24911Fr2) {
                if (c25081GuA01 != null) {
                    c24941Fv.A01.A00("ReactContext.onHostResume()", null);
                    c25081GuA01.A09(activity);
                }
                c24941Fv.A00 = enumC24911Fr2;
            }
        }
        Callback callback = c24921Ft.A01;
        if (callback != null) {
            callback.invoke(new Object[0]);
            c24921Ft.A01 = null;
        }
        C1RE c1re = (C1RE) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0l);
        Window window = getWindow();
        C12060fs.A0L(window);
        if (c1re.A02) {
            C1RF c1rf = c1re.A00;
            if (c1rf != null) {
                c1rf.A00();
            }
            c1re.A02 = false;
        }
        c1re.A00 = null;
        C1RI c1ri = c1re.A01;
        if (c1ri != null) {
            c1re.A00 = new C1RF(window, c1ri);
        }
        A00();
    }

    @Override // androidx.activity.ComponentActivity, androidx.core.app.ComponentActivity, android.app.Activity
    public final void onSaveInstanceState(Bundle bundle) {
        C12060fs.A0P(bundle, 0);
        super.onSaveInstanceState(bundle);
        bundle.remove("android:viewHierarchyState");
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public final void onWindowFocusChanged(boolean z) {
        super.onWindowFocusChanged(z);
        C1G4 c1g4 = this.A08.A00;
        c1g4.getClass();
        C1G2.A00();
        ReactHostImpl reactHostImpl = c1g4.A00;
        if (reactHostImpl != null) {
            reactHostImpl.onWindowFocusChange(z);
        }
        if (z) {
            A00();
        }
    }
}
