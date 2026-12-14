package com.facebook.react;

import X.AbstractC01330Di;
import X.AbstractC01850Ic;
import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass003;
import X.AnonymousClass110;
import X.AnonymousClass136;
import X.C007909f;
import X.C01540Fd;
import X.C02140Ju;
import X.C02160Jw;
import X.C05600dP;
import X.C05980eD;
import X.C06070eN;
import X.C06650ft;
import X.C0C2;
import X.C0DT;
import X.C0G2;
import X.C0G9;
import X.C0GF;
import X.C0GM;
import X.C0H2;
import X.C0KS;
import X.C0P4;
import X.C0PA;
import X.C0QP;
import X.C0R7;
import X.C0RA;
import X.C0YL;
import X.C10V;
import X.C10x;
import X.C10y;
import X.C11050rm;
import X.C11h;
import X.C13I;
import X.C13Z;
import X.C141911u;
import X.C146313q;
import X.C14W;
import android.app.Application;
import android.content.Context;
import android.graphics.Rect;
import android.net.Uri;
import android.os.Bundle;
import android.os.Handler;
import android.os.SystemClock;
import android.text.Editable;
import android.util.DisplayMetrics;
import android.util.Log;
import android.util.Pair;
import android.view.MotionEvent;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import android.view.ViewTreeObserver;
import android.widget.EditText;
import com.facebook.quicklog.QuickPerformanceLogger;
import com.facebook.quicklog.QuickPerformanceLoggerProvider;
import com.facebook.react.ReactNativePanelApp;
import com.facebook.react.bridge.CatalystInstance;
import com.facebook.react.bridge.WritableMap;
import com.facebook.react.bridge.WritableNativeArray;
import com.facebook.react.bridge.WritableNativeMap;
import com.facebook.react.modules.core.DeviceEventManagerModule;
import com.facebook.react.panelapp.EnvironmentModule;
import com.facebook.react.panelapp.PanelAppModule;
import com.facebook.react.panelapp.ocimmersivemediaplayer.MediaAppDecorator;
import com.facebook.react.uimanager.BaseViewManager;
import com.facebook.redex.IDxProviderShape7S0100000;
import com.facebook.redex.IDxSupplierShape13S0000000;
import com.facebook.systrace.Systrace;
import com.facebook.systrace.TraceDirect;
import com.oculus.appmanager.info.ApkUpdateInfoContract;
import com.oculus.deviceconfigclient.DeviceConfigClient;
import com.oculus.magic.sdk.SystemDialogResultHandler;
import com.oculus.ocui.appcompat.OCConstants;
import com.oculus.ocui.appcompat.OCTheme;
import com.oculus.react.deviceconfig.DeviceConfigClientProvider;
import com.oculus.systemdialog.CommonSystemDialogActions;
import com.oculus.systemdialog.DialogManager;
import com.oculus.threadexecutors.BackgroundThreadExecutor;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.DensityUtils;
import com.oculus.vrshell.panels.DimensionsUtils;
import com.oculus.vrshell.panels.FrameCommandChannel;
import com.oculus.vrshell.panels.KeyboardHandler;
import com.oculus.vrshell.panels.PanelButton;
import com.oculus.vrshell.panels.PanelFlags;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.panels.automation.AutomationHelpers;
import java.util.ArrayList;
import java.util.HashSet;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.NoSuchElementException;
import java.util.Scanner;
import java.util.concurrent.TimeUnit;
import okhttp3.OkHttpClient;
import okhttp3.internal.ws.RealWebSocket;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class ReactNativePanelApp extends AndroidPanelApp implements SystemDialogResultHandler {
    public static long A09;
    public static long A0A;
    public static boolean A0B;
    public static boolean A0C;
    public static C06070eN[] A0D;
    public String A00;
    public boolean A01;
    public long A02;
    public C05980eD A03;
    public C0P4 A04;
    public final C0YL A05;
    public final C02140Ju A06;
    public final DialogManager A07;
    public static final C0PA A0E = new C0PA();
    public static long A08 = SystemClock.uptimeMillis();

    public ReactNativePanelApp(Context context, Bundle bundle, Surface surface, C0YL c0yl, Map map) {
        super((Application) context.getApplicationContext(), context, surface, map, bundle);
        this.A07 = new DialogManager();
        this.A02 = 0L;
        A0A = SystemClock.uptimeMillis();
        this.A05 = c0yl;
        C0RA c0ra = new C0RA(bundle, this);
        this.A00 = bundle.getString("uri");
        ArrayList A0i = AnonymousClass000.A0i();
        Iterator it = map.keySet().iterator();
        while (it.hasNext()) {
            String A0T = AnonymousClass000.A0T(it);
            if (A0T.startsWith("dynamicsurface")) {
                A0i.add(A0T);
            }
        }
        C02160Jw c02160Jw = new C02160Jw();
        c02160Jw.A03 = getCommandChannel();
        c02160Jw.A00 = bundle;
        c02160Jw.A02(this.A07);
        c02160Jw.A01 = c0ra;
        c02160Jw.A06 = new IDxProviderShape7S0100000(this, 0);
        c02160Jw.A04 = A0i;
        c02160Jw.A05 = new DeviceConfigClientProvider(context.getApplicationContext());
        c02160Jw.A01(new OCTheme(this.mShellFeatureSets.mShellFeatureSets.contains(ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2)));
        c02160Jw.A02 = new C0G2();
        this.A06 = c02160Jw.A00();
        context.getApplicationContext();
        C0PA c0pa = A0E;
        A05(context, c0pa);
        A04();
        QuickPerformanceLogger quickPerformanceLogger = QuickPerformanceLoggerProvider.A01;
        if (quickPerformanceLogger != null) {
            if (A0C) {
                A0C = false;
                long j = A08;
                TimeUnit timeUnit = TimeUnit.MILLISECONDS;
                quickPerformanceLogger.markerPoint(51707905, 0, "panel_app_load_library_start", j, timeUnit);
                quickPerformanceLogger.markerPoint(51707905, 0, "panel_app_load_library_end", A09, timeUnit);
            }
            quickPerformanceLogger.markerPoint(51707905, 0, "panel_app_create_start", A0A, TimeUnit.MILLISECONDS);
            quickPerformanceLogger.markerPoint(51707905, 0, "panel_app_create_end");
        }
        A07().A03.A00.add(c0pa);
    }

    public static /* synthetic */ C14W A01() {
        return new C14W(0, 0, 0, 0, 0);
    }

    public static /* synthetic */ String A02(ReactNativePanelApp reactNativePanelApp) {
        String str;
        synchronized (reactNativePanelApp) {
            reactNativePanelApp.A01 = true;
            str = reactNativePanelApp.A00;
        }
        return str;
    }

    public static OkHttpClient A03() {
        return C01540Fd.A00(null);
    }

    private void A04() {
        this.mMainLayerLoadingStateEnabled = true;
        C0P4 c0p4 = this.A04;
        if (c0p4 == null) {
            AndroidPanelLayer.ResizeBehavior resizeBehavior = AndroidPanelLayer.ResizeBehavior.NONE;
            AndroidPanelLayer.HitTestingBehavior hitTestingBehavior = AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE;
            AndroidPanelLayer.Shape shape = AndroidPanelLayer.Shape.LandscapeCylinder;
            C02140Ju c02140Ju = this.A06;
            AndroidPanelLayer.Spec spec = new AndroidPanelLayer.Spec(AndroidPanelApp.MAIN_LAYER, DimensionsUtils.DEFAULT_LANDSCAPE_WIDTH, DimensionsUtils.DEFAULT_LANDSCAPE_HEIGHT, resizeBehavior, hitTestingBehavior, shape, c02140Ju.A00().getThemeId(this.mContext));
            c0p4 = new C0P4(c02140Ju.A01, A07(), (DeviceConfigClient) c02140Ju.A05.get(), spec);
            this.A04 = c0p4;
        }
        c0p4.A01 = "main";
        c0p4.A80();
        AndroidPanelLayer panelLayer = getPanelLayer(AndroidPanelApp.MAIN_LAYER);
        if (panelLayer != null) {
            Context context = panelLayer.mPresentation.getContext();
            configureLayerSurfaceGeometryBorderRadius(AndroidPanelApp.MAIN_LAYER, AndroidPanelLayer.BorderRadiusType.Top, OCConstants.getPanelBorderRadiusPx(context));
            C0C2.A06(context);
        }
    }

    private native long nativeCreateInstance(int i, int i2);

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final void performAutomationClick(View view, float f, float f2) {
        view.getLocationInWindow(new int[2]);
        MotionEvent obtain = MotionEvent.obtain(0L, SystemClock.uptimeMillis(), 0, r0[0] + f, r0[1] + f2, 0);
        MotionEvent obtain2 = MotionEvent.obtain(0L, SystemClock.uptimeMillis() + 50, 1, r0[0] + f, r0[1] + f2, 0);
        View rootView = view.getRootView();
        rootView.dispatchTouchEvent(obtain);
        rootView.dispatchTouchEvent(obtain2);
        obtain.recycle();
        obtain2.recycle();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final void performAutomationHover(View view) {
        view.getLocationInWindow(new int[2]);
        MotionEvent obtain = MotionEvent.obtain(0L, SystemClock.uptimeMillis(), 9, r1[0], r1[1], 0);
        obtain.setSource(2);
        view.getRootView().dispatchGenericMotionEvent(obtain);
        obtain.recycle();
    }

    static {
        C05600dP.A02("reactnativepanel");
        A09 = SystemClock.uptimeMillis();
        A0C = true;
        A0D = new C06070eN[]{new C06070eN("confirm", PanelButton.getAnyActionFlagValue()), new C06070eN(CommonSystemDialogActions.BACK, PanelButton.getAnyBackFlagValue()), new C06070eN("up", 1024L), new C06070eN("down", 2048L), new C06070eN("left", 4096L), new C06070eN("right", 8192L)};
    }

    public static /* synthetic */ C14W A00() {
        return new C14W(ApkUpdateInfoContract.UPDATE_TYPE_STORE, Integer.MAX_VALUE, ApkUpdateInfoContract.UPDATE_TYPE_STORE, Integer.MAX_VALUE, ApkUpdateInfoContract.UPDATE_TYPE_FULL);
    }

    public static void A05(final Context context, final C10V c10v) {
        if (A0B) {
            return;
        }
        A0B = true;
        BackgroundThreadExecutor.getInstance().execute(new Runnable() { // from class: X.0eH
            public static final String __redex_internal_original_name = "ReactNativePanelApp$$ExternalSyntheticLambda3";

            @Override // java.lang.Runnable
            public final void run() {
                ReactNativePanelApp.A06(context, c10v);
            }
        });
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x004f, code lost:
    
        r0 = java.util.Collections.singletonList(new com.oculus.fitnesstracker.FitnessTrackerReactPackage());
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C05980eD A07() {
        /*
            r13 = this;
            X.0eD r0 = r13.A03
            if (r0 != 0) goto Lda
            android.content.Context r3 = r13.mContext
            X.0YL r2 = r13.A05
            X.0Ju r0 = r13.A06
            X.0P6 r1 = new X.0P6
            r1.<init>(r3, r2, r0)
            X.0eD r0 = r1.A00
            if (r0 != 0) goto Lb2
            X.0fz r0 = X.EnumC06690fz.GET_REACT_INSTANCE_MANAGER_START
            com.facebook.react.bridge.ReactMarker.logMarker(r0)
            X.0fz r0 = X.EnumC06690fz.BUILD_REACT_INSTANCE_MANAGER_START
            com.facebook.react.bridge.ReactMarker.logMarker(r0)
            r3 = 0
            java.util.ArrayList r12 = X.AnonymousClass000.A0i()
            android.app.Application r6 = r1.A01
            X.0YL r5 = r1.A02
            X.0PK r0 = new X.0PK
            r0.<init>()
            X.0P8 r0 = new X.0P8
            r0.<init>()
            X.0fX r9 = r1.A00()
            X.0P9 r10 = new X.0P9
            r10.<init>(r1)
            java.lang.Integer r11 = X.AnonymousClass003.A00
            X.0eS r7 = r5.A00
            java.util.ArrayList r4 = X.AnonymousClass000.A0i()
            X.0Ju r2 = r1.A03
            X.0DU r0 = new X.0DU
            r0.<init>(r5, r2)
            r4.add(r0)
            com.oculus.fitnesstracker.PanelService$$ExternalSyntheticLambda0 r0 = r5.A01
            if (r0 == 0) goto L58
            java.util.List r0 = com.oculus.fitnesstracker.PanelService.lambda$getAppConfig$0(r2)
            if (r0 == 0) goto L58
            r4.addAll(r0)
        L58:
            java.util.Iterator r2 = r4.iterator()
        L5c:
            boolean r0 = r2.hasNext()
            if (r0 == 0) goto L6a
            java.lang.Object r0 = r2.next()
            r12.add(r0)
            goto L5c
        L6a:
            java.lang.String r0 = "FitnessTrackerBundle.js"
            java.lang.String r2 = ".hbc"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0g(r0)
            java.lang.String r2 = X.AnonymousClass000.A0P(r2, r0)
            X.C01860Id.A02(r2)
            if (r2 == 0) goto L85
            java.lang.String r0 = "assets://"
            java.lang.StringBuilder r0 = X.AnonymousClass000.A0g(r0)
            java.lang.String r3 = X.AnonymousClass000.A0P(r2, r0)
        L85:
            java.lang.String r0 = "Application property has not been set with this builder"
            X.C01860Id.A03(r6, r0)
            r2 = 1
            if (r3 != 0) goto L8e
            r2 = 0
        L8e:
            java.lang.String r0 = "JS Bundle File or Asset URL has to be provided when dev support is disabled"
            X.C01860Id.A05(r2, r0)
            r6.getPackageName()
            X.C04060Zu.A00()
            r8 = 0
            if (r3 == 0) goto La1
            X.0QX r8 = new X.0QX
            r8.<init>(r6, r3)
        La1:
            X.0eD r5 = new X.0eD
            r5.<init>(r6, r7, r8, r9, r10, r11, r12)
            X.0fz r0 = X.EnumC06690fz.BUILD_REACT_INSTANCE_MANAGER_END
            com.facebook.react.bridge.ReactMarker.logMarker(r0)
            r1.A00 = r5
            X.0fz r0 = X.EnumC06690fz.GET_REACT_INSTANCE_MANAGER_END
            com.facebook.react.bridge.ReactMarker.logMarker(r0)
        Lb2:
            X.0eD r3 = r1.A00
            r13.A03 = r3
            monitor-enter(r3)
            X.0ft r2 = r3.A03()     // Catch: java.lang.Throwable -> Ld1
            if (r2 == 0) goto Lcc
            java.lang.Integer r1 = r3.A0F     // Catch: java.lang.Throwable -> Ld1
            java.lang.Integer r0 = X.AnonymousClass003.A01     // Catch: java.lang.Throwable -> Ld1
            if (r1 == r0) goto Lc9
            java.lang.Integer r1 = r3.A0F     // Catch: java.lang.Throwable -> Ld1
            java.lang.Integer r0 = X.AnonymousClass003.A00     // Catch: java.lang.Throwable -> Ld1
            if (r1 != r0) goto Lcc
        Lc9:
            r2.A06()     // Catch: java.lang.Throwable -> Ld1
        Lcc:
            java.lang.Integer r0 = X.AnonymousClass003.A0C     // Catch: java.lang.Throwable -> Ld1
            r3.A0F = r0     // Catch: java.lang.Throwable -> Ld1
            goto Ld4
        Ld1:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        Ld4:
            monitor-exit(r3)
            X.0eD r0 = r13.A03
            r0.A04()
        Lda:
            X.0eD r0 = r13.A03
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.react.ReactNativePanelApp.A07():X.0eD");
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final FrameCommandChannel createCommandChannel() {
        return new FrameCommandChannel() { // from class: X.0PL
            @Override // com.oculus.vrshell.panels.FrameCommandChannel
            public final List extractFrameCommands() {
                List extractFrameCommands;
                synchronized (this) {
                    extractFrameCommands = super.extractFrameCommands();
                }
                return extractFrameCommands;
            }

            @Override // com.oculus.vrshell.panels.FrameCommandChannel
            public final void sendCommand(String str) {
                synchronized (this) {
                    super.sendCommand(str);
                }
            }
        };
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final KeyboardHandler createKeyboardHandler() {
        return new KeyboardHandler(this) { // from class: X.0PE
            public final ReactNativePanelApp A00;

            private String A01() {
                C0DO c0do;
                EditText editText = (EditText) this.mLastFocused;
                if (editText == null || !(editText instanceof C0DO) || (c0do = (C0DO) editText) == null) {
                    return null;
                }
                return c0do.getMask();
            }

            @Override // com.oculus.vrshell.panels.KeyboardHandler
            public final KeyboardHandler.DictationMode getDictationMode(EditText editText) {
                return editText instanceof C0DO ? ((C0DO) editText).getDictationMode() : KeyboardHandler.DictationMode.OFF;
            }

            @Override // com.oculus.vrshell.panels.KeyboardHandler
            public final String getKeyboardPosition(EditText editText) {
                if (!(editText instanceof C0DO)) {
                    return super.getKeyboardPosition(editText);
                }
                C0DO c0do = (C0DO) editText;
                Rect A04 = AnonymousClass001.A04();
                c0do.getGlobalVisibleRect(A04);
                Rect A042 = AnonymousClass001.A04();
                c0do.getWindowVisibleDisplayFrame(A042);
                int i = A04.right;
                int i2 = A04.left;
                float f = A042.bottom - A042.top;
                return String.format(" InputU %f InputV %f", Float.valueOf(Math.max(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, Math.min(1.0f, ((i2 + ((i - i2) / 2.0f)) + c0do.getKeyboardOffsetX()) / (A042.right - A042.left)))), Float.valueOf(Math.max(BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, Math.min(1.0f, 1.0f - ((A04.bottom + c0do.getKeyboardOffsetY()) / f)))));
            }

            @Override // com.oculus.vrshell.panels.KeyboardHandler
            public final void onKeyboardClose() {
                C06650ft A03 = this.A00.A07().A03();
                if (A03 != null) {
                    C06650ft.A00(A03).emit("keyboardDidHide", A00());
                }
            }

            @Override // com.oculus.vrshell.panels.KeyboardHandler
            public final void onKeyboardOpen() {
                C06650ft A03 = this.A00.A07().A03();
                if (A03 != null) {
                    C06650ft.A00(A03).emit("keyboardDidShow", A00());
                }
            }

            {
                super(this);
                this.A00 = this;
            }

            public static WritableMap A00() {
                WritableNativeMap A0A2 = AnonymousClass000.A0A();
                WritableNativeMap A0A3 = AnonymousClass000.A0A();
                A0A3.putDouble(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, 0.0d);
                A0A3.putDouble("height", 0.0d);
                A0A3.putDouble("screenX", 0.0d);
                DisplayMetrics displayMetrics = C0C2.A01;
                A0A3.putDouble("screenY", displayMetrics.heightPixels / displayMetrics.density);
                A0A2.putMap("endCoordinates", A0A3);
                A0A2.putString("easing", "keyboard");
                A0A2.putDouble("duration", 0.0d);
                return A0A2;
            }

            public static void A02(EditText editText, String str, String str2) {
                Editable text = editText.getText();
                Editable newEditable = Editable.Factory.getInstance().newEditable(text);
                int selectionStart = editText.getSelectionStart();
                int selectionEnd = editText.getSelectionEnd();
                if (selectionStart != selectionEnd) {
                    newEditable.replace(selectionStart, selectionEnd, str);
                } else {
                    newEditable.insert(selectionStart, str);
                }
                text.replace(0, text.length(), C0EN.A00(newEditable.toString(), str2));
            }

            @Override // com.oculus.vrshell.panels.KeyboardHandler
            public final void handleKeyboardCommand(String str, String str2) {
                if (shouldHandleInput(str)) {
                    String A01 = A01();
                    if (!"BACKSPACE".equals(str2) || A01 == null || A01.isEmpty()) {
                        super.handleKeyboardCommand(str, str2);
                        return;
                    }
                    EditText editText = (EditText) this.mLastFocused;
                    Editable text = editText.getText();
                    Editable newEditable = Editable.Factory.getInstance().newEditable(text);
                    int selectionStart = editText.getSelectionStart();
                    int selectionEnd = editText.getSelectionEnd();
                    if (selectionStart == selectionEnd) {
                        if (selectionStart > 0) {
                            selectionStart--;
                        }
                        text.replace(0, text.length(), C0EN.A00(newEditable.toString(), A01));
                    }
                    newEditable.delete(selectionStart, selectionEnd);
                    text.replace(0, text.length(), C0EN.A00(newEditable.toString(), A01));
                }
            }

            @Override // com.oculus.vrshell.panels.KeyboardHandler
            public final void handleKeyboardCompose(String str, String str2) {
                if (shouldHandleInput(str)) {
                    String A01 = A01();
                    if (A01 == null || A01.isEmpty()) {
                        super.handleKeyboardCompose(str, str2);
                    } else {
                        A02((EditText) this.mLastFocused, str2, A01);
                        resetKeyboard((EditText) this.mLastFocused);
                    }
                }
            }

            @Override // com.oculus.vrshell.panels.KeyboardHandler
            public final void handleKeyboardText(String str, String str2) {
                if (shouldHandleInput(str)) {
                    String A01 = A01();
                    if (A01 == null || A01.isEmpty()) {
                        super.handleKeyboardText(str, str2);
                    } else {
                        A02((EditText) this.mLastFocused, str2, A01);
                    }
                }
            }
        };
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final long createNativeInstance() {
        DisplayMetrics A06 = AnonymousClass001.A06(this.mContext);
        return nativeCreateInstance(DensityUtils.dipToPixelsInt(800.0f, A06), DensityUtils.dipToPixelsInt(500.0f, A06));
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public final void destroy() {
        this.A04.A25();
        C05980eD A07 = A07();
        C05980eD.A01(A07);
        if (A07.A0E.booleanValue()) {
            C0GF.A05("ReactNative", "ReactInstanceManager.destroy called: bail out, already destroying");
        } else {
            A07.A0E = true;
            C05980eD.A01(A07);
            if (A07.A0G != null) {
                A07.A0G = null;
            }
            A07.A02.getApplicationContext().unregisterComponentCallbacks(A07.A03);
            synchronized (A07.A09) {
                if (A07.A0D != null) {
                    C06650ft c06650ft = A07.A0D;
                    c06650ft.A0D = true;
                    CatalystInstance catalystInstance = c06650ft.A00;
                    if (catalystInstance != null) {
                        catalystInstance.destroy();
                    }
                    A07.A0D = null;
                }
            }
            A07.A0H = false;
            C007909f A00 = C007909f.A00();
            synchronized (A00) {
                A00.A00.clear();
            }
            A07.A0E = false;
            synchronized (A07.A0E) {
                A07.A0E.notifyAll();
            }
            synchronized (A07.A0B) {
                A07.A01 = null;
            }
        }
        C11050rm.A01().A04();
        super.destroy();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final String handleAutomationMessageCommand(JSONObject jSONObject) {
        String str;
        if (!jSONObject.getString("commandName").equals("scrollTo")) {
            return super.handleAutomationMessageCommand(jSONObject);
        }
        JSONObject A0T = AnonymousClass001.A0T();
        String string = jSONObject.getString(AndroidPanelApp.LAYER_CLIPPING_LAYER_NAME_KEY);
        View viewFromId = super.getViewFromId(string, jSONObject.getString("viewId"), jSONObject.getString("idType"));
        if (viewFromId != null) {
            AndroidPanelLayer panelLayer = getPanelLayer(string);
            int i = panelLayer.mWidthInPixels / 2;
            int i2 = panelLayer.mHeightInPixels / 2;
            Object parent = viewFromId.getParent();
            int[] iArr = new int[2];
            while (parent instanceof View) {
                View view = (View) parent;
                if (view.canScrollHorizontally(-1) || view.canScrollHorizontally(1) || view.canScrollVertically(-1) || view.canScrollVertically(1)) {
                    viewFromId.getLocationInWindow(iArr);
                    view.scrollBy((iArr[0] + (viewFromId.getWidth() / 2)) - i, (iArr[1] + (viewFromId.getHeight() / 2)) - i2);
                }
                parent = view.getParent();
            }
            str = AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS;
        } else {
            str = AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND;
        }
        A0T.put(AutomationHelpers.AUTOMATION_RESULT_KEY, str);
        return A0T.toString();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final boolean handleGenericMessage(String str) {
        C06650ft A03 = A07().A03();
        MediaAppDecorator mediaAppDecorator = A03 != null ? (MediaAppDecorator) A03.A04(MediaAppDecorator.class) : null;
        if (mediaAppDecorator == null || !mediaAppDecorator.A00(str)) {
            Scanner scanner = new Scanner(str);
            try {
                String next = scanner.next();
                if (next.equals(AndroidPanelApp.IPC_COMMAND_EXTERNAL_PANEL_RESIZE)) {
                    C06650ft A032 = A07().A03();
                    if (A032 == null) {
                        Log.e("ReactNative", "Cannot handle panel resize before ReactContext is created");
                        return false;
                    }
                    AbstractC01330Di abstractC01330Di = (AbstractC01330Di) A032.A04(PanelAppModule.class);
                    if (abstractC01330Di == null) {
                        return false;
                    }
                    int nextInt = scanner.nextInt();
                    int nextInt2 = scanner.nextInt();
                    WritableNativeMap A0A2 = AnonymousClass000.A0A();
                    A0A2.putInt(AndroidPanelApp.LAYER_CLIPPING_COMMAND_WIDTH_KEY, Math.round(nextInt / C0C2.A01.density));
                    A0A2.putInt("height", Math.round(nextInt2 / C0C2.A01.density));
                    C06650ft.A00(AbstractC01330Di.A06(abstractC01330Di)).emit("onPanelResizeEvent", A0A2);
                    return true;
                }
                if (next.equals("backgroundReason")) {
                    String next2 = scanner.next();
                    WritableNativeMap A0A3 = AnonymousClass000.A0A();
                    A0A3.putString("appState", "background");
                    A0A3.putString("reason", next2);
                    AbstractC01850Ic.A00(A07().A03(), A0A3, "panelAppStateChanged");
                    return true;
                }
                if (next.equals("modalClosed")) {
                    AbstractC01850Ic.A00(A07().A03(), scanner.next(), "onModalClosed");
                    return true;
                }
                if (!next.equals("mediaStatusChanged")) {
                    return super.handleGenericMessage(str);
                }
                String next3 = scanner.next();
                C06650ft A033 = A07().A03();
                if (A033 == null) {
                    Log.e("ReactNative", "Cannot handle media status change before ReactContext is created");
                    return true;
                }
                AbstractC01330Di abstractC01330Di2 = (AbstractC01330Di) A033.A04(EnvironmentModule.class);
                if (abstractC01330Di2 != null) {
                    AbstractC01850Ic.A00(AbstractC01330Di.A06(abstractC01330Di2), next3, "EnvironmentModule_onMediaStatusChange");
                    return true;
                }
            } catch (NoSuchElementException unused) {
                Log.e("ReactNative", AnonymousClass000.A0P(str, AnonymousClass000.A0g("Invalid message ")));
                return false;
            }
        }
        return true;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void nextFrameAction(String str, String str2) {
        if (!str.equals("layerShow")) {
            super.nextFrameAction(str, str2);
            return;
        }
        final AndroidPanelLayer panelLayer = getPanelLayer(str2);
        if (panelLayer == null) {
            Log.e("ReactNative", AnonymousClass000.A0P(str2, AnonymousClass000.A0g("Unexpected layerShow for missing layer ")));
            return;
        }
        panelLayer.onPanelSizedResponse();
        if (panelLayer.needsToBeSized()) {
            return;
        }
        panelLayer.show();
        final Runnable runnable = new Runnable() { // from class: X.0eJ
            public static final String __redex_internal_original_name = "ReactNativePanelApp$$ExternalSyntheticLambda5";

            @Override // java.lang.Runnable
            public final void run() {
                ReactNativePanelApp reactNativePanelApp = ReactNativePanelApp.this;
                AndroidPanelLayer androidPanelLayer = panelLayer;
                if (!androidPanelLayer.mVisibility || reactNativePanelApp.getNativePointer() == 0) {
                    return;
                }
                reactNativePanelApp.queueRawCommand(String.format(Locale.ROOT, "layerVisibility %s 1", androidPanelLayer.mSpec.name));
                reactNativePanelApp.queueRawCommand("loading complete");
            }
        };
        final Handler A05 = AnonymousClass001.A05();
        View view = panelLayer.mContentView;
        if (view instanceof ViewGroup) {
            final ViewGroup viewGroup = (ViewGroup) view;
            if (viewGroup.getChildCount() <= 0) {
                viewGroup.getViewTreeObserver().addOnGlobalLayoutListener(new ViewTreeObserver.OnGlobalLayoutListener() { // from class: X.0eM
                    @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
                    public final void onGlobalLayout() {
                        ViewGroup viewGroup2 = viewGroup;
                        if (viewGroup2.getChildCount() > 0) {
                            A05.post(runnable);
                            viewGroup2.getViewTreeObserver().removeOnGlobalLayoutListener(this);
                        }
                    }
                });
                return;
            }
        }
        A05.post(runnable);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onDeepLink(String str, String str2) {
        synchronized (this) {
            if (!this.A01) {
                this.A00 = str2;
            }
        }
        C06650ft A03 = A07().A03();
        if (A03 != null) {
            AbstractC01330Di abstractC01330Di = (AbstractC01330Di) A03.A04(DeviceEventManagerModule.class);
            if (abstractC01330Di == null) {
                Log.e("ReactNative", "Cannot handle deepLink without DeviceEventManagerModule module");
                return;
            }
            Uri parse = Uri.parse(str2);
            C0QP reactApplicationContextIfActiveOrWarn = abstractC01330Di.getReactApplicationContextIfActiveOrWarn();
            if (reactApplicationContextIfActiveOrWarn != null) {
                WritableNativeMap A0A2 = AnonymousClass000.A0A();
                A0A2.putString("url", parse.toString());
                C06650ft.A00(reactApplicationContextIfActiveOrWarn).emit("url", A0A2);
            }
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onSystemDialogResult(String str) {
        this.A07.handleSystemDialogResult(str);
    }

    public static /* synthetic */ void A06(Context context, C10V c10v) {
        HashSet A0R = AnonymousClass001.A0R();
        A0R.add(new C146313q() { // from class: X.0di
            public int A00 = 0;
            public Map A01 = AnonymousClass000.A0j();
            public Map A02 = AnonymousClass000.A0j();

            public static void A00(Object obj, Map map) {
                if (map.containsKey(obj)) {
                    Pair pair = (Pair) map.get(obj);
                    Systrace.A07((String) pair.second, ((Number) pair.first).intValue(), RealWebSocket.MAX_QUEUE_SIZE);
                    map.remove(obj);
                }
            }

            @Override // X.C146313q, X.C13T
            public final void A5s(String str, String str2, String str3) {
                if (Systrace.A0A(RealWebSocket.MAX_QUEUE_SIZE)) {
                    String A0L = C000200j.A0L("FRESCO_PRODUCER_EVENT_", str.replace(':', '_'), "_", str2.replace(':', '_'), "_", str3.replace(':', '_'));
                    EnumC05460d8 enumC05460d8 = EnumC05460d8.THREAD;
                    Systrace.A01();
                    if (Systrace.A0A(RealWebSocket.MAX_QUEUE_SIZE)) {
                        char code = enumC05460d8.getCode();
                        if (TraceDirect.checkNative()) {
                            TraceDirect.nativeTraceInstant("", A0L, code);
                            return;
                        }
                        C05350cr A00 = Systrace.A00(A0L, 'I');
                        StringBuilder sb = A00.A00;
                        sb.append('|');
                        if (code == 0 || code == '\r' || code == ';' || code == '|' || code == '\t' || code == '\n') {
                            code = ' ';
                        }
                        sb.append(code);
                        sb.append('|');
                        A00.A00("");
                        C05340cq.A00(A00.toString());
                    }
                }
            }

            @Override // X.C146313q, X.C13T
            public final void A5u(String str, String str2, Map map) {
                if (Systrace.A0A(RealWebSocket.MAX_QUEUE_SIZE)) {
                    A00(str, this.A01);
                }
            }

            @Override // X.C146313q, X.C13T
            public final void A5w(String str, String str2, Throwable th, Map map) {
                if (Systrace.A0A(RealWebSocket.MAX_QUEUE_SIZE)) {
                    A00(str, this.A01);
                }
            }

            @Override // X.C146313q, X.C13T
            public final void A5y(String str, String str2, Map map) {
                if (Systrace.A0A(RealWebSocket.MAX_QUEUE_SIZE)) {
                    A00(str, this.A01);
                }
            }

            @Override // X.C146313q, X.C13T
            public final void A60(String str, String str2) {
                if (Systrace.A0A(RealWebSocket.MAX_QUEUE_SIZE)) {
                    Pair create = Pair.create(Integer.valueOf(this.A00), AnonymousClass000.A0P(str2.replace(':', '_'), AnonymousClass000.A0g("FRESCO_PRODUCER_")));
                    Systrace.A05((String) create.second, this.A00, RealWebSocket.MAX_QUEUE_SIZE);
                    this.A01.put(str, create);
                    this.A00++;
                }
            }

            @Override // X.C146313q, X.InterfaceC144913a
            public final void A69(String str) {
                if (Systrace.A0A(RealWebSocket.MAX_QUEUE_SIZE)) {
                    A00(str, this.A02);
                }
            }

            @Override // X.C146313q, X.InterfaceC144913a
            public final void A6B(C143512l c143512l, String str, Throwable th, boolean z) {
                if (Systrace.A0A(RealWebSocket.MAX_QUEUE_SIZE)) {
                    A00(str, this.A02);
                }
            }

            @Override // X.C146313q, X.InterfaceC144913a
            public final void A6D(C143512l c143512l, Object obj, String str, boolean z) {
                if (Systrace.A0A(RealWebSocket.MAX_QUEUE_SIZE)) {
                    Pair create = Pair.create(Integer.valueOf(this.A00), AnonymousClass000.A0P(c143512l.A01().toString().replace(':', '_'), AnonymousClass000.A0g("FRESCO_REQUEST_")));
                    Systrace.A05((String) create.second, this.A00, RealWebSocket.MAX_QUEUE_SIZE);
                    this.A02.put(str, create);
                    this.A00++;
                }
            }

            @Override // X.C146313q, X.InterfaceC144913a
            public final void A6F(C143512l c143512l, String str, boolean z) {
                if (Systrace.A0A(RealWebSocket.MAX_QUEUE_SIZE)) {
                    A00(str, this.A02);
                }
            }
        });
        C13I c13i = new C13I();
        c13i.A01(new C0KS(), C0KS.A00);
        C13Z A00 = c13i.A00();
        OkHttpClient A03 = A03();
        AnonymousClass110 A002 = C10y.A00();
        A002.A03(c10v);
        A002.A02();
        A002.A01();
        C10x c10x = new C10x(A002.A00());
        C11h A003 = C141911u.A00(context.getApplicationContext(), A03);
        A003.A04(new AnonymousClass136(2));
        A003.A05(A00);
        A003.A03(c10v);
        A003.A01(new IDxSupplierShape13S0000000(2));
        A003.A02(new IDxSupplierShape13S0000000(3));
        A003.A06(c10x);
        A003.A07(A0R);
        C11050rm.A02(context, A003.A00());
    }

    public void handleVideoStatusMessage(String str, int i, int i2, boolean z, float f, boolean z2, boolean z3, int i3, int i4, String str2) {
        MediaAppDecorator mediaAppDecorator;
        C06650ft A03 = A07().A03();
        if (A03 == null || (mediaAppDecorator = (MediaAppDecorator) A03.A04(MediaAppDecorator.class)) == null) {
            return;
        }
        mediaAppDecorator.handleVideoStatusMessage(str, i, i2, z, f, z2, z3, i3, i4, str2);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panels.GenericInputListener
    public final boolean onBackButton() {
        A07().A05();
        return super.onBackButton();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onBackground() {
        C05980eD A07 = A07();
        synchronized (A07) {
            C06650ft A03 = A07.A03();
            if (A03 != null) {
                if (A07.A0F == AnonymousClass003.A00) {
                    A03.A06();
                } else if (A07.A0F == AnonymousClass003.A0C) {
                }
                A03.A05();
            }
            A07.A0F = AnonymousClass003.A01;
        }
        this.A04.A00.setVisibility(8);
        C11050rm.A01().A04();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void onForeground() {
        C05980eD A07 = A07();
        synchronized (A07) {
            C06650ft A03 = A07.A03();
            if (A03 != null && (A07.A0F == AnonymousClass003.A01 || A07.A0F == AnonymousClass003.A00)) {
                A03.A06();
            }
            A07.A0F = AnonymousClass003.A0C;
        }
        C0P4 c0p4 = this.A04;
        if (AnonymousClass000.A1T(c0p4.A01)) {
            c0p4.A00.setVisibility(0);
        } else {
            C0H2.A01("ReactRootSurfaceDelegate", "Cannot show panel app surface without appKey");
        }
        WritableNativeMap A0A2 = AnonymousClass000.A0A();
        A0A2.putString("appState", "active");
        A0A2.putString("reason", null);
        AbstractC01850Ic.A00(A07().A03(), A0A2, "panelAppStateChanged");
    }

    @Override // com.oculus.magic.sdk.SystemDialogResultHandler
    public final void handleSystemDialogResult(String str) {
        onSystemDialogResult(str);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final void setLayerSize(AndroidPanelLayer androidPanelLayer, int i, int i2) {
        super.setLayerSize(androidPanelLayer, i, i2);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        float f6;
        int i;
        String str2;
        Integer num;
        Integer num2;
        long j3;
        long j4 = j;
        super.frame(str, f, f2, j4, j2, f3, f4, f5);
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null) {
            PanelButton panelButton = PanelButton.JOYSTICK_MOVE;
            if ((panelButton.getFlagValue() & j) != 0) {
                float abs = Math.abs(f3);
                if (abs >= 0.8f || Math.abs(f4) >= 0.8f) {
                    if (abs <= Math.abs(f4)) {
                        num2 = f4 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER ? AnonymousClass003.A00 : AnonymousClass003.A01;
                    } else if (f3 > BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER) {
                        num2 = AnonymousClass003.A0M;
                    } else {
                        num2 = AnonymousClass003.A0C;
                    }
                    switch (num2.intValue()) {
                        case 0:
                            j3 = 1024;
                            break;
                        case 1:
                            j3 = 2048;
                            break;
                        case 2:
                            j3 = 4096;
                            break;
                        default:
                            j3 = 8192;
                            break;
                    }
                } else {
                    j3 = 0;
                }
                j4 = j | j3;
            }
            float f7 = -1.0f;
            if ((j2 & PanelFlags.GAZE_VALID.getFlagValue()) == 0) {
                f6 = -1.0f;
            } else {
                float f8 = C0C2.A01.density;
                f7 = (f * panelLayer.mWidthInPixels) / f8;
                f6 = ((1.0f - f2) * panelLayer.mHeightInPixels) / f8;
            }
            View view = panelLayer.mContentView;
            if (view instanceof C0DT) {
                C0R7 c0r7 = (C0R7) view;
                C06650ft A03 = A07().A03();
                if (A03 != null) {
                    C0G2 c0g2 = this.A06.A02;
                    long j5 = this.A02;
                    long j6 = j4 & (j5 ^ (-1));
                    long j7 = j5 & ((-1) ^ j4);
                    for (C06070eN c06070eN : A0D) {
                        if (AnonymousClass000.A1P(((j6 & c06070eN.A00) > 0L ? 1 : ((j6 & c06070eN.A00) == 0L ? 0 : -1)))) {
                            i = c0r7.A02;
                            str2 = c06070eN.A01;
                            num = AnonymousClass003.A01;
                        } else if (AnonymousClass000.A1P(((j7 & c06070eN.A00) > 0L ? 1 : ((j7 & c06070eN.A00) == 0L ? 0 : -1)))) {
                            i = c0r7.A02;
                            str2 = c06070eN.A01;
                            num = AnonymousClass003.A00;
                        }
                        C0GM c0gm = new C0GM(num, str2, f7, f6, f3, f4, i, j4, j2);
                        Iterator it = c0g2.A00.iterator();
                        while (true) {
                            if (it.hasNext()) {
                                if (((C0G9) it.next()).A4F(c0gm)) {
                                    break;
                                }
                            } else {
                                WritableNativeMap A0A2 = AnonymousClass000.A0A();
                                A0A2.putString("action", c0gm.A08.intValue() != 0 ? "down" : "up");
                                long j8 = c0gm.A05;
                                A0A2.putDouble("button", j8);
                                A0A2.putString("buttonClass", c0gm.A09);
                                A0A2.putInt("surfaceID", c0gm.A04);
                                A0A2.putDouble("timeStamp", c0gm.A07);
                                WritableNativeArray writableNativeArray = new WritableNativeArray();
                                writableNativeArray.pushDouble(c0gm.A00);
                                writableNativeArray.pushDouble(c0gm.A01);
                                A0A2.putArray("cursor", writableNativeArray);
                                if ((j8 & panelButton.getFlagValue()) != 0) {
                                    WritableNativeArray writableNativeArray2 = new WritableNativeArray();
                                    writableNativeArray2.pushDouble(c0gm.A02);
                                    writableNativeArray2.pushDouble(c0gm.A03);
                                    A0A2.putArray("stick", writableNativeArray2);
                                }
                                C06650ft.A00(A03).emit("onReceivedInputEvent", A0A2);
                            }
                        }
                    }
                }
            }
            this.A02 = j4;
            String dialogIPC = this.A07.getDialogIPC();
            if (dialogIPC != null) {
                getCommandChannel().sendCommand(dialogIPC);
            }
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public final void performAutomationClick(View view) {
        performAutomationClick(view, view.getWidth() >> 1, view.getHeight() >> 1);
    }
}
