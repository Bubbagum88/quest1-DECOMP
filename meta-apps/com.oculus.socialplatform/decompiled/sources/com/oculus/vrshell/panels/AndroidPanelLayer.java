package com.oculus.vrshell.panels;

import android.app.Presentation;
import android.content.Context;
import android.graphics.drawable.ColorDrawable;
import android.hardware.display.DisplayManager;
import android.hardware.display.VirtualDisplay;
import android.os.Handler;
import android.util.DisplayMetrics;
import android.util.Log;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowManager;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.qplclient.Utils;
import com.oculus.vrshell.panels.AndroidInputHandler;
import com.oculus.vrshell.panels.InputFrame;
import com.oculus.vrshell.panels.accessibility.AccessibilityMode;
import com.oculus.vrshell.panels.accessibility.PanelAccessibilityManager;
import com.oculus.vrshell.panels.accessibility.PanelAccessibilityNode;
import com.oculus.vrshell.panels.accessibility.TargetAssistAccessibilityMode;
import com.oculus.vrshell.panels.accessibility.VoiceControllerAccessibilityMode;
import java.lang.reflect.Field;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.function.Predicate;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Gf;
import okhttp3.internal.ws.WebSocketProtocol;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public final class AndroidPanelLayer implements PanelAccessibilityManager.OnAccessibilityTreeUpdatedListener {
    public static final String ACCESSIBILITY_INFO_COMMAND = "accessibilityInfo";
    public static final int MAX_LAYER_HEIGHT_DIP = 1000;
    public static final int MAX_LAYER_WIDTH_DIP = 1000;
    public static final int PANEL_SHAPE_EQUIRECT_180 = 13;
    public static final int PANEL_SHAPE_EQUIRECT_360 = 12;
    public static final int PANEL_SHAPE_FLAT = 1;
    public static final int PANEL_SHAPE_HIDDEN = 0;
    public static final int PANEL_SHAPE_LANDSCAPE_CYLINDER = 2;
    public static final int PANEL_SHAPE_PORTRAIT_CYLINDER = 3;
    public static final int PANEL_SHAPE_SCREEN = 14;
    public static final int PANEL_STEREO_LEFT_RIGHT = 1;
    public static final int PANEL_STEREO_MONO = 0;
    public static final int PANEL_STEREO_TOP_BOTTOM = 2;
    public static final String TAG = "AndroidPanelLayer";
    public Object WindowManagerGlobal_mLock;
    public List<View> WindowManagerGlobal_mViews;
    public View mContentView;
    public final Context mContext;
    public final FrameCommandChannel mFrameCommandChannel;
    public int mHeightInPixels;
    public AndroidInputHandler mInputHandler;

    @Nullable
    public ArrayList<InputFrame.DeviceInfo> mLastDeviceInfoList;

    @Nullable
    public LayerResizeListener mLayerResizeListener;

    @Nullable
    public LayerStateListener mLayerStateListener;
    public Runnable mLayerStateListenerRunnable;
    public PanelAccessibilityManager mPanelAccessibilityManager;
    public Presentation mPresentation;
    public Spec mSpec;
    public boolean mSupersampled;
    public final Surface mSurface;
    public VirtualDisplay mVirtualDisplay;
    public String mVirtualDisplayName;
    public int mWidthInPixels;
    public Object windowManagerGlobal;
    public final Handler mMainHandler = C1Gc.A0K();
    public List<AccessibilityMode> mAccessibilityModes = AnonymousClass001.A0m();
    public boolean mLayerActive = false;
    public int mPressedDeviceCount = 0;
    public long mPendingSizeRequestVersion = 0;
    public long mCurrentSizeRequestVersion = 0;
    public boolean mVisibility = false;

    public enum BorderRadiusType {
        All("all"),
        Left("left"),
        Right("right"),
        Top("top"),
        Bottom("bottom");

        public final String mIPCString;

        public String getIPCString() {
            return this.mIPCString;
        }

        BorderRadiusType(String str) {
            this.mIPCString = str;
        }
    }

    public enum HitTestingBehavior {
        HIT_TESTABLE,
        NOT_HIT_TESTABLE
    }

    public interface LayerResizeListener {
        void onResize();
    }

    public interface LayerStateListener {
        void onShow();
    }

    public enum ResizeBehavior {
        NONE,
        WRAP_CONTENT_WIDTH,
        WRAP_CONTENT_HEIGHT,
        WRAP_CONTENT_WIDTH_HEIGHT
    }

    public static void applyEventOffset(MotionEvent motionEvent, int[] iArr) {
        if (iArr[0] == 0 && iArr[1] == 0) {
            return;
        }
        motionEvent.offsetLocation(-r1, -iArr[1]);
    }

    public static void reverseEventOffset(MotionEvent motionEvent, int[] iArr) {
        int i = iArr[0];
        if (i == 0 && iArr[1] == 0) {
            return;
        }
        motionEvent.offsetLocation(i, iArr[1]);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendEventToWindows(MotionEvent motionEvent) {
        int[] iArr = {0, 0};
        List<View> windowViews = getWindowViews();
        for (int size = windowViews.size() - 1; size >= 0; size--) {
            View view = windowViews.get(size);
            view.getLocationOnScreen(iArr);
            if (motionEvent.getActionMasked() != 0 || this.mInputHandler.pointInWindowView(motionEvent, iArr, view)) {
                applyEventOffset(motionEvent, iArr);
                boolean z = PointerForwarder.isTouchEvent(motionEvent.getSource(), motionEvent.getActionMasked()) ? view.dispatchTouchEvent(motionEvent) : view.dispatchGenericMotionEvent(motionEvent);
                reverseEventOffset(motionEvent, iArr);
                if (z) {
                    return;
                }
            } else if (motionEvent.getActionMasked() == 0 && (((WindowManager.LayoutParams) view.getLayoutParams()).flags & 262144) != 0) {
                applyEventOffset(motionEvent, iArr);
                int action = motionEvent.getAction();
                motionEvent.setAction(4);
                view.dispatchTouchEvent(motionEvent);
                motionEvent.setAction(action);
                reverseEventOffset(motionEvent, iArr);
            }
        }
    }

    public void destroy() {
        this.mContentView = null;
        this.mMainHandler.removeCallbacksAndMessages(null);
        destroyPresentation();
    }

    public enum Shape {
        Hidden(0),
        Flat(1),
        LandscapeCylinder(2),
        PortraitCylinder(3),
        Equirect360(12),
        Equirect180(13),
        Screen(14);

        public final int value;

        Shape(int i) {
            this.value = i;
        }

        @Nullable
        public static Shape fromValue(int i) {
            for (Shape shape : values()) {
                if (i == shape.value) {
                    return shape;
                }
            }
            return null;
        }
    }

    public static final class Spec {
        public final float densityScale;
        public final int height;
        public final HitTestingBehavior hitTestingBehavior;
        public final String name;
        public final ResizeBehavior resizeBehavior;
        public Shape shape;
        public Stereo stereo;
        public final boolean supersampled;
        public final int themeResourceId;
        public final float translateXInPixels;
        public final float translateYInPixels;
        public final int width;

        public Spec(String str, int i, int i2, ResizeBehavior resizeBehavior, HitTestingBehavior hitTestingBehavior, Shape shape, Stereo stereo, float f, float f2, float f3, boolean z, int i3) {
            this.name = str;
            this.width = i;
            this.height = i2;
            this.resizeBehavior = resizeBehavior;
            this.hitTestingBehavior = hitTestingBehavior;
            this.shape = shape;
            this.stereo = stereo;
            this.themeResourceId = i3;
            this.translateXInPixels = f;
            this.translateYInPixels = f2;
            this.densityScale = f3;
            this.supersampled = z;
        }

        public Spec(String str, int i, int i2, ResizeBehavior resizeBehavior, HitTestingBehavior hitTestingBehavior, Shape shape, float f, float f2, float f3, boolean z, int i3) {
            this.name = str;
            this.width = i;
            this.height = i2;
            this.resizeBehavior = resizeBehavior;
            this.hitTestingBehavior = hitTestingBehavior;
            this.shape = shape;
            this.stereo = Stereo.Mono;
            this.themeResourceId = i3;
            this.translateXInPixels = f;
            this.translateYInPixels = f2;
            this.densityScale = f3;
            this.supersampled = z;
        }

        public Spec(String str, int i, int i2, ResizeBehavior resizeBehavior, HitTestingBehavior hitTestingBehavior, Shape shape, int i3) {
            this.name = str;
            this.width = i;
            this.height = i2;
            this.resizeBehavior = resizeBehavior;
            this.hitTestingBehavior = hitTestingBehavior;
            this.shape = shape;
            this.stereo = Stereo.Mono;
            this.themeResourceId = i3;
            this.supersampled = false;
            this.translateXInPixels = Utils.MEMORY_PRESSURE_0;
            this.translateYInPixels = Utils.MEMORY_PRESSURE_0;
            this.densityScale = 1.0f;
        }
    }

    public enum Stereo {
        Mono(0),
        LeftRight(1),
        TopBottom(2);

        public final int value;

        Stereo(int i) {
            this.value = i;
        }
    }

    private void createPresentation() {
        VirtualDisplay createVirtualDisplay = ((DisplayManager) this.mContext.getSystemService("display")).createVirtualDisplay(this.mVirtualDisplayName, this.mWidthInPixels, this.mHeightInPixels, C1Gc.A0M(this.mContext).densityDpi, null, 0);
        this.mVirtualDisplay = createVirtualDisplay;
        Presentation presentation = new Presentation(this.mContext, createVirtualDisplay.getDisplay(), this.mSpec.themeResourceId);
        this.mPresentation = presentation;
        presentation.getWindow().setBackgroundDrawable(new ColorDrawable(0));
        this.mPresentation.getWindow().addFlags(8);
        this.mPresentation.getWindow().setType(2030);
        setupWindowManager();
    }

    private void destroyPresentation() {
        Presentation presentation = this.mPresentation;
        if (presentation != null) {
            presentation.dismiss();
        }
        VirtualDisplay virtualDisplay = this.mVirtualDisplay;
        if (virtualDisplay != null) {
            virtualDisplay.release();
        }
        this.mPresentation = null;
        this.mVirtualDisplay = null;
    }

    private List<View> getWindowViews() {
        ArrayList A07;
        synchronized (this.WindowManagerGlobal_mLock) {
            A07 = AnonymousClass002.A07(this.WindowManagerGlobal_mViews);
        }
        A07.removeIf(new Predicate() { // from class: com.oculus.vrshell.panels.AndroidPanelLayer$$ExternalSyntheticLambda1
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return AndroidPanelLayer.this.m1078x90608b3c((View) obj);
            }
        });
        Collections.sort(A07, new Comparator() { // from class: com.oculus.vrshell.panels.AndroidPanelLayer$$ExternalSyntheticLambda0
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return AndroidPanelLayer.lambda$getWindowViews$1((View) obj, (View) obj2);
            }
        });
        return A07;
    }

    private void setupWindowManager() {
        try {
            Class<?> cls = Class.forName("android.view.WindowManagerGlobal");
            this.windowManagerGlobal = C1Gf.A0F(null, cls.getMethod("getInstance", new Class[0]));
            Field declaredField = cls.getDeclaredField("mViews");
            declaredField.setAccessible(true);
            this.WindowManagerGlobal_mViews = (List) declaredField.get(this.windowManagerGlobal);
            cls.getDeclaredField("mLock").setAccessible(true);
            this.WindowManagerGlobal_mLock = declaredField.get(this.windowManagerGlobal);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchFieldException | NoSuchMethodException | InvocationTargetException e) {
            throw new IllegalStateException("Cannot access WindowManagerGlobal members.", e);
        }
    }

    private void updateAccessibilityModes(ShellFeatureSets shellFeatureSets) {
        this.mAccessibilityModes.clear();
        if (C1Gf.A0g(shellFeatureSets, ShellFeatureSets.FEATURE_SET_TARGET_ASSIST_V2)) {
            this.mAccessibilityModes.add(new TargetAssistAccessibilityMode());
        }
        if (C1Gf.A0g(shellFeatureSets, ShellFeatureSets.FEATURE_SET_VOICE_CONTROL_V2)) {
            this.mAccessibilityModes.add(new VoiceControllerAccessibilityMode());
        }
    }

    public void frame(InputFrame inputFrame) {
        if (this.mContentView != null) {
            this.mLayerActive = true;
            this.mInputHandler.frame(inputFrame);
        }
    }

    public View getContentView() {
        return this.mContentView;
    }

    public float getDensityScale() {
        return this.mSpec.densityScale;
    }

    public int getHeightInPixels() {
        return this.mHeightInPixels;
    }

    public AndroidInputHandler getInputHandler() {
        return this.mInputHandler;
    }

    public String getName() {
        return this.mSpec.name;
    }

    public Context getPresentationContext() {
        return this.mPresentation.getContext();
    }

    public ResizeBehavior getResizeBehavior() {
        return this.mSpec.resizeBehavior;
    }

    public Shape getShape() {
        return this.mSpec.shape;
    }

    public Stereo getStereo() {
        return this.mSpec.stereo;
    }

    public float getTranslateXInPixels() {
        return this.mSpec.translateXInPixels;
    }

    public float getTranslateYInPixels() {
        return this.mSpec.translateYInPixels;
    }

    public boolean getVisibility() {
        return this.mVisibility;
    }

    public int getWidthInPixels() {
        return this.mWidthInPixels;
    }

    public void handleResizeCallback() {
        LayerResizeListener layerResizeListener = this.mLayerResizeListener;
        if (layerResizeListener != null) {
            layerResizeListener.onResize();
        }
    }

    public boolean hasPresentation() {
        return AnonymousClass001.A1W(this.mPresentation);
    }

    public boolean isHitTestable() {
        return AnonymousClass001.A1Z(this.mSpec.hitTestingBehavior, HitTestingBehavior.HIT_TESTABLE);
    }

    public boolean isSupersampled() {
        return this.mSupersampled;
    }

    public boolean isVisible() {
        Presentation presentation;
        View view;
        VirtualDisplay virtualDisplay = this.mVirtualDisplay;
        return (virtualDisplay == null || virtualDisplay.getSurface() == null || (presentation = this.mPresentation) == null || !presentation.isShowing() || (view = this.mContentView) == null || view.getVisibility() != 0) ? false : true;
    }

    public boolean needsToBeSized() {
        return AnonymousClass001.A1O((this.mPendingSizeRequestVersion > this.mCurrentSizeRequestVersion ? 1 : (this.mPendingSizeRequestVersion == this.mCurrentSizeRequestVersion ? 0 : -1)));
    }

    public void onPanelSizeRequested() {
        this.mPendingSizeRequestVersion++;
    }

    public void onPanelSizedResponse() {
        long j = this.mPendingSizeRequestVersion;
        long j2 = this.mCurrentSizeRequestVersion + 1;
        this.mCurrentSizeRequestVersion = j2;
        this.mCurrentSizeRequestVersion = Math.min(j, j2);
        View view = this.mContentView;
        if (view != null) {
            view.invalidate();
        }
    }

    public void resetPanelSizeRequestVersions() {
        this.mCurrentSizeRequestVersion = this.mPendingSizeRequestVersion;
    }

    public void setAccessibilityModes(List<AccessibilityMode> list) {
        this.mAccessibilityModes = list;
        PanelAccessibilityManager panelAccessibilityManager = this.mPanelAccessibilityManager;
        if (panelAccessibilityManager != null) {
            panelAccessibilityManager.setAccessibilityModes(list);
        }
    }

    public void setContentView(View view) {
        Presentation presentation = this.mPresentation;
        if (presentation == null) {
            C1Gf.A0c("To set content view on layer \"%s\", the presentation must be created first", TAG, new Object[]{this.mSpec.name});
            return;
        }
        this.mContentView = view;
        presentation.setContentView(view, new ViewGroup.LayoutParams(this.mWidthInPixels, this.mHeightInPixels));
        PanelAccessibilityManager panelAccessibilityManager = new PanelAccessibilityManager(this.mContentView, this);
        this.mPanelAccessibilityManager = panelAccessibilityManager;
        panelAccessibilityManager.setAccessibilityModes(this.mAccessibilityModes);
    }

    @VisibleForTesting
    public void setInputHandlerForTesting(AndroidInputHandler androidInputHandler) {
        this.mInputHandler = androidInputHandler;
    }

    public void setLayerResizeListener(LayerResizeListener layerResizeListener) {
        this.mLayerResizeListener = layerResizeListener;
    }

    public void setLayerStateListener(LayerStateListener layerStateListener) {
        Runnable runnable = this.mLayerStateListenerRunnable;
        if (runnable != null) {
            this.mMainHandler.removeCallbacks(runnable);
            this.mLayerStateListenerRunnable = null;
        }
        this.mLayerStateListener = layerStateListener;
    }

    public void setShape(Shape shape) {
        int i;
        int i2 = this.mWidthInPixels;
        if (i2 <= 0 || (i = this.mHeightInPixels) <= 0) {
            throw AnonymousClass002.A05(String.format(Locale.ROOT, "setShape called on uninitialized layer \"%s\"", this.mSpec.name));
        }
        FrameCommandChannel frameCommandChannel = this.mFrameCommandChannel;
        Locale locale = Locale.ROOT;
        Spec spec = this.mSpec;
        frameCommandChannel.sendCommand(String.format(locale, "layerResize %s %d %d %d %d", spec.name, Integer.valueOf(i2), Integer.valueOf(i), Integer.valueOf(shape.value), Integer.valueOf(spec.stereo.value)));
        this.mSpec.shape = shape;
    }

    public void setSize(int i, int i2) {
        if (this.mWidthInPixels == i && this.mHeightInPixels == i2) {
            return;
        }
        this.mWidthInPixels = i;
        this.mHeightInPixels = i2;
        destroyPresentation();
        createPresentation();
    }

    public void setSpec(Spec spec) {
        this.mSpec = spec;
        this.mVirtualDisplayName = C03K.A05("com.oculus.android_panel_app.AndroidPanelLayer-", spec.name);
        this.mSupersampled = spec.supersampled;
        DisplayMetrics A0M = C1Gc.A0M(this.mContext);
        int dipToPixelsInt = DensityUtils.dipToPixelsInt(spec.width, A0M);
        int dipToPixelsInt2 = DensityUtils.dipToPixelsInt(spec.height, A0M);
        ResizeBehavior resizeBehavior = spec.resizeBehavior;
        if (resizeBehavior == ResizeBehavior.WRAP_CONTENT_WIDTH || resizeBehavior == ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            dipToPixelsInt = DensityUtils.dipToPixelsInt(1000.0f, A0M);
        }
        ResizeBehavior resizeBehavior2 = spec.resizeBehavior;
        if (resizeBehavior2 == ResizeBehavior.WRAP_CONTENT_HEIGHT || resizeBehavior2 == ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            dipToPixelsInt2 = DensityUtils.dipToPixelsInt(1000.0f, A0M);
        }
        setSize(dipToPixelsInt, dipToPixelsInt2);
    }

    public void setStereo(Stereo stereo) {
        int i;
        int i2 = this.mWidthInPixels;
        if (i2 <= 0 || (i = this.mHeightInPixels) <= 0) {
            throw AnonymousClass002.A05(String.format(Locale.ROOT, "setStereo called on uninitialized layer \"%s\"", this.mSpec.name));
        }
        FrameCommandChannel frameCommandChannel = this.mFrameCommandChannel;
        Locale locale = Locale.ROOT;
        Spec spec = this.mSpec;
        frameCommandChannel.sendCommand(String.format(locale, "layerResize %s %d %d %d %d", spec.name, Integer.valueOf(i2), Integer.valueOf(i), Integer.valueOf(spec.shape.value), Integer.valueOf(stereo.value)));
        this.mSpec.stereo = stereo;
    }

    public void setVisibility(boolean z) {
        this.mVisibility = z;
    }

    public void show() {
        String str = this.mSpec.name;
        VirtualDisplay virtualDisplay = this.mVirtualDisplay;
        if (virtualDisplay == null || this.mPresentation == null) {
            C1Gf.A0c("To show layer \"%s\", both the virtual display and presentation must be created first", TAG, new Object[]{str});
            return;
        }
        virtualDisplay.setSurface(this.mSurface);
        this.mPresentation.getWindow().setType(2030);
        unhide();
        if (this.mLayerStateListener == null || this.mLayerStateListenerRunnable != null) {
            return;
        }
        Runnable runnable = new Runnable() { // from class: com.oculus.vrshell.panels.AndroidPanelLayer.2
            @Override // java.lang.Runnable
            public void run() {
                AndroidPanelLayer androidPanelLayer = AndroidPanelLayer.this;
                androidPanelLayer.mLayerStateListenerRunnable = null;
                LayerStateListener layerStateListener = androidPanelLayer.mLayerStateListener;
                if (layerStateListener == null) {
                    throw AnonymousClass002.A05("Layer state listener runnable has completed for null listener.");
                }
                layerStateListener.onShow();
                AndroidPanelLayer.this.mLayerStateListener = null;
            }
        };
        this.mLayerStateListenerRunnable = runnable;
        this.mMainHandler.post(runnable);
    }

    public void unhide() {
        View view;
        String str = this.mSpec.name;
        VirtualDisplay virtualDisplay = this.mVirtualDisplay;
        if (virtualDisplay == null || virtualDisplay.getSurface() == null || this.mPresentation == null || (view = this.mContentView) == null) {
            C1Gf.A0c("To unhide layer \"%s\", the surface must be set on the virtual display with non-null presentation and content", TAG, new Object[]{str});
        } else {
            view.setVisibility(0);
            this.mPresentation.show();
        }
    }

    public AndroidPanelLayer(Context context, Surface surface, final Spec spec, FrameCommandChannel frameCommandChannel, ShellFeatureSets shellFeatureSets, @Nullable LayerStateListener layerStateListener, @Nullable LayerResizeListener layerResizeListener) {
        this.mContext = context;
        this.mSurface = surface;
        this.mLayerStateListener = layerStateListener;
        this.mFrameCommandChannel = frameCommandChannel;
        updateAccessibilityModes(shellFeatureSets);
        this.mLayerResizeListener = layerResizeListener;
        setSpec(spec);
        this.mInputHandler = new AndroidInputHandler(context, false, new AndroidInputHandler.InputEventCallback() { // from class: com.oculus.vrshell.panels.AndroidPanelLayer.1
            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public void processKeyEvent(KeyEvent keyEvent) {
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public int getHeightInPixels() {
                return AndroidPanelLayer.this.mHeightInPixels;
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public float getRenderScale() {
                return spec.densityScale;
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public int getWidthInPixels() {
                return AndroidPanelLayer.this.mWidthInPixels;
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public void processMotionEvent(MotionEvent motionEvent) {
                AndroidPanelLayer.this.sendEventToWindows(motionEvent);
            }
        });
    }

    @Nullable
    public static InputFrame.DeviceInfo findDeviceInfoByDeviceId(int i, ArrayList<InputFrame.DeviceInfo> arrayList) {
        Iterator<InputFrame.DeviceInfo> it = arrayList.iterator();
        while (it.hasNext()) {
            InputFrame.DeviceInfo next = it.next();
            if (next.mDeviceId == i) {
                return next;
            }
        }
        return null;
    }

    public static int getWindowLayer(View view) {
        int i = ((WindowManager.LayoutParams) view.getLayoutParams()).type;
        if (i >= 1) {
            if (i > 99 && i != 2030) {
                if (i == 2038) {
                    return -1;
                }
                switch (i) {
                    case 1000:
                    case 1003:
                        return 1;
                    case WebSocketProtocol.CLOSE_CLIENT_GOING_AWAY /* 1001 */:
                        return -2;
                    case WebSocketProtocol.CLOSE_PROTOCOL_EXCEPTION /* 1002 */:
                        return 2;
                    default:
                        if (i >= 1000 && i <= 1999) {
                            return 3;
                        }
                        break;
                }
            }
            return 0;
        }
        Log.e(TAG, C03K.A03("Unknown window type: ", i));
        return 0;
    }

    public static /* synthetic */ int lambda$getWindowViews$1(View view, View view2) {
        int windowLayer = getWindowLayer(view);
        int windowLayer2 = getWindowLayer(view2);
        if (windowLayer == windowLayer2) {
            return 0;
        }
        return windowLayer < windowLayer2 ? -1 : 1;
    }

    /* renamed from: lambda$getWindowViews$0$com-oculus-vrshell-panels-AndroidPanelLayer, reason: not valid java name */
    public /* synthetic */ boolean m1078x90608b3c(View view) {
        return (view.getDisplay() == null || this.mVirtualDisplay == null || view.getDisplay().getDisplayId() == this.mVirtualDisplay.getDisplay().getDisplayId()) ? false : true;
    }

    @Override // com.oculus.vrshell.panels.accessibility.PanelAccessibilityManager.OnAccessibilityTreeUpdatedListener
    public void onAccessibilityTreeUpdated(PanelAccessibilityNode panelAccessibilityNode) {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put(AndroidPanelApp.LAYER_CLIPPING_LAYER_NAME_KEY, this.mSpec.name);
            A11.put("data", panelAccessibilityNode.toJSONObject());
            this.mFrameCommandChannel.sendCommand(C03K.A05("accessibilityInfo ", A11.toString()));
        } catch (JSONException e) {
            Log.e(TAG, "JSON constructing failed.", e);
        }
    }

    public void frame() {
        if (this.mLayerActive) {
            this.mInputHandler.resetState();
            this.mLayerActive = false;
        }
    }
}
