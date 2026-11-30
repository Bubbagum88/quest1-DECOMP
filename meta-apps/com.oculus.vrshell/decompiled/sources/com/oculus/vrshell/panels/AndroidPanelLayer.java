package com.oculus.vrshell.panels;

import android.app.Presentation;
import android.content.Context;
import android.graphics.drawable.ColorDrawable;
import android.hardware.display.DisplayManager;
import android.hardware.display.VirtualDisplay;
import android.os.Handler;
import android.os.Looper;
import android.util.DisplayMetrics;
import android.util.Log;
import android.view.MotionEvent;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowManager;
import com.oculus.vrshell.panels.AndroidInputHandler;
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
import java.util.List;
import java.util.Objects;
import java.util.function.Predicate;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class AndroidPanelLayer implements PanelAccessibilityManager.OnAccessibilityTreeUpdatedListener {
    static final String TAG = "AndroidPanelLayer";
    private Object WindowManagerGlobal_mLock;
    private List<View> WindowManagerGlobal_mViews;
    View mContentView;
    private final Context mContext;
    final FrameCommandChannel mFrameCommandChannel;
    public int mHeightInPixels;
    AndroidInputHandler mInputHandler;
    LayerResizeListener mLayerResizeListener;
    LayerStateListener mLayerStateListener;
    Runnable mLayerStateListenerRunnable;
    private PanelAccessibilityManager mPanelAccessibilityManager;
    Presentation mPresentation;
    Spec mSpec;
    boolean mSupersampled;
    final Surface mSurface;
    VirtualDisplay mVirtualDisplay;
    private String mVirtualDisplayName;
    public int mWidthInPixels;
    private Object windowManagerGlobal;
    final Handler mMainHandler = new Handler(Looper.getMainLooper());
    private List<AccessibilityMode> mAccessibilityModes = new ArrayList();
    boolean mLayerActive = false;
    private int mPressedDeviceCount = 0;
    long mPendingSizeRequestVersion = 0;
    long mCurrentSizeRequestVersion = 0;
    boolean mVisibility = false;

    public enum HitTestingBehavior {
        HIT_TESTABLE,
        NOT_HIT_TESTABLE
    }

    public interface LayerResizeListener {
    }

    public interface LayerStateListener {
    }

    public enum ResizeBehavior {
        NONE,
        WRAP_CONTENT_WIDTH,
        WRAP_CONTENT_HEIGHT,
        WRAP_CONTENT_WIDTH_HEIGHT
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

        public static Shape fromValue(int i) {
            for (Shape shape : values()) {
                if (i == shape.value) {
                    return shape;
                }
            }
            return null;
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

    public enum BorderRadiusType {
        All("all"),
        Left("left"),
        Right("right"),
        Top("top"),
        Bottom("bottom");

        private final String mIPCString;

        BorderRadiusType(String str) {
            this.mIPCString = str;
        }

        public final String getIPCString() {
            return this.mIPCString;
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
            this.translateXInPixels = 0.0f;
            this.translateYInPixels = 0.0f;
            this.densityScale = 1.0f;
        }

        public Spec(String str, int i, int i2, ResizeBehavior resizeBehavior, HitTestingBehavior hitTestingBehavior, Shape shape, float f, float f2, float f3, boolean z, int i3) {
            this.name = str;
            this.width = 450;
            this.height = 120;
            this.resizeBehavior = resizeBehavior;
            this.hitTestingBehavior = hitTestingBehavior;
            this.shape = shape;
            this.stereo = Stereo.Mono;
            this.themeResourceId = i3;
            this.translateXInPixels = 0.0f;
            this.translateYInPixels = 0.0f;
            this.densityScale = 0.5f;
            this.supersampled = false;
        }
    }

    public AndroidPanelLayer(Context context, Surface surface, final Spec spec, FrameCommandChannel frameCommandChannel, ShellFeatureSets shellFeatureSets, LayerStateListener layerStateListener, LayerResizeListener layerResizeListener) throws NoSuchFieldException, ClassNotFoundException {
        this.mContext = context;
        this.mSurface = surface;
        this.mLayerStateListener = layerStateListener;
        this.mFrameCommandChannel = frameCommandChannel;
        this.mAccessibilityModes.clear();
        if (shellFeatureSets.hasFeature("targetAssist-v2")) {
            this.mAccessibilityModes.add(new TargetAssistAccessibilityMode());
        }
        if (shellFeatureSets.hasFeature("voiceControl-v2")) {
            this.mAccessibilityModes.add(new VoiceControllerAccessibilityMode());
        }
        this.mLayerResizeListener = layerResizeListener;
        setSpec(spec);
        this.mInputHandler = new AndroidInputHandler(this.mContext, false, new AndroidInputHandler.InputEventCallback() { // from class: com.oculus.vrshell.panels.AndroidPanelLayer.1
            /* JADX WARN: Removed duplicated region for block: B:19:0x0066  */
            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void processMotionEvent(android.view.MotionEvent r11) {
                /*
                    r10 = this;
                    com.oculus.vrshell.panels.AndroidPanelLayer r0 = com.oculus.vrshell.panels.AndroidPanelLayer.this
                    r1 = 2
                    int[] r1 = new int[r1]
                    r1 = {x00ba: FILL_ARRAY_DATA , data: [0, 0} // fill-array
                    java.util.List r2 = r0.getWindowViews()
                    int r3 = r2.size()
                    r4 = 1
                    int r3 = r3 - r4
                L12:
                    if (r3 < 0) goto Lb9
                    java.lang.Object r5 = r2.get(r3)
                    android.view.View r5 = (android.view.View) r5
                    r5.getLocationOnScreen(r1)
                    int r6 = r11.getActionMasked()
                    r7 = 0
                    if (r6 != 0) goto L66
                    com.oculus.vrshell.panels.AndroidInputHandler r6 = r0.mInputHandler
                    int r6 = r11.getActionIndex()
                    float r8 = r11.getX(r6)
                    r9 = r1[r7]
                    float r9 = (float) r9
                    float r8 = r8 - r9
                    float r6 = r11.getY(r6)
                    r9 = r1[r4]
                    float r9 = (float) r9
                    float r6 = r6 - r9
                    int r9 = r5.getLeft()
                    float r9 = (float) r9
                    int r9 = (r8 > r9 ? 1 : (r8 == r9 ? 0 : -1))
                    if (r9 < 0) goto L60
                    int r9 = r5.getTop()
                    float r9 = (float) r9
                    int r9 = (r6 > r9 ? 1 : (r6 == r9 ? 0 : -1))
                    if (r9 < 0) goto L60
                    int r9 = r5.getRight()
                    float r9 = (float) r9
                    int r8 = (r8 > r9 ? 1 : (r8 == r9 ? 0 : -1))
                    if (r8 >= 0) goto L60
                    int r8 = r5.getBottom()
                    float r8 = (float) r8
                    int r6 = (r6 > r8 ? 1 : (r6 == r8 ? 0 : -1))
                    if (r6 >= 0) goto L60
                    r6 = 1
                    goto L61
                L60:
                    r6 = 0
                L61:
                    if (r6 == 0) goto L64
                    goto L66
                L64:
                    r6 = 0
                    goto L67
                L66:
                    r6 = 1
                L67:
                    if (r6 == 0) goto L8c
                    com.oculus.vrshell.panels.AndroidPanelLayer.applyEventOffset(r11, r1)
                    int r6 = r11.getSource()
                    int r8 = r11.getActionMasked()
                    boolean r6 = com.oculus.vrshell.panels.PointerForwarder.isTouchEvent(r6, r8)
                    if (r6 == 0) goto L81
                    boolean r5 = r5.dispatchTouchEvent(r11)
                    if (r5 == 0) goto L88
                    goto L87
                L81:
                    boolean r5 = r5.dispatchGenericMotionEvent(r11)
                    if (r5 == 0) goto L88
                L87:
                    r7 = 1
                L88:
                    com.oculus.vrshell.panels.AndroidPanelLayer.reverseEventOffset(r11, r1)
                    goto Lb3
                L8c:
                    int r6 = r11.getActionMasked()
                    if (r6 != 0) goto Lb3
                    android.view.ViewGroup$LayoutParams r6 = r5.getLayoutParams()
                    android.view.WindowManager$LayoutParams r6 = (android.view.WindowManager.LayoutParams) r6
                    int r6 = r6.flags
                    r8 = 262144(0x40000, float:3.67342E-40)
                    r6 = r6 & r8
                    if (r6 == 0) goto Lb3
                    com.oculus.vrshell.panels.AndroidPanelLayer.applyEventOffset(r11, r1)
                    int r6 = r11.getAction()
                    r8 = 4
                    r11.setAction(r8)
                    r5.dispatchTouchEvent(r11)
                    r11.setAction(r6)
                    com.oculus.vrshell.panels.AndroidPanelLayer.reverseEventOffset(r11, r1)
                Lb3:
                    if (r7 != 0) goto Lb9
                    int r3 = r3 + (-1)
                    goto L12
                Lb9:
                    return
                */
                throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.AndroidPanelLayer.AnonymousClass1.processMotionEvent(android.view.MotionEvent):void");
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public final int getWidthInPixels() {
                return AndroidPanelLayer.this.mWidthInPixels;
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public final int getHeightInPixels() {
                return AndroidPanelLayer.this.mHeightInPixels;
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public final float getRenderScale() {
                return spec.densityScale;
            }
        });
    }

    public final boolean isHitTestable() {
        return this.mSpec.hitTestingBehavior == HitTestingBehavior.HIT_TESTABLE;
    }

    public final void setSpec(Spec spec) throws NoSuchFieldException, ClassNotFoundException {
        this.mSpec = spec;
        this.mVirtualDisplayName = "com.oculus.android_panel_app.AndroidPanelLayer-" + spec.name;
        this.mSupersampled = spec.supersampled;
        DisplayMetrics displayMetrics = this.mContext.getResources().getDisplayMetrics();
        int iDipToPixelsInt = DensityUtils.dipToPixelsInt(spec.width, displayMetrics);
        int iDipToPixelsInt2 = DensityUtils.dipToPixelsInt(spec.height, displayMetrics);
        if (spec.resizeBehavior == ResizeBehavior.WRAP_CONTENT_WIDTH || spec.resizeBehavior == ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            iDipToPixelsInt = DensityUtils.dipToPixelsInt(1000.0f, displayMetrics);
        }
        if (spec.resizeBehavior == ResizeBehavior.WRAP_CONTENT_HEIGHT || spec.resizeBehavior == ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            iDipToPixelsInt2 = DensityUtils.dipToPixelsInt(1000.0f, displayMetrics);
        }
        setSize(iDipToPixelsInt, iDipToPixelsInt2);
    }

    public final Context getPresentationContext() {
        Objects.requireNonNull(this.mPresentation, "Attempted to get context of null presentation");
        return this.mPresentation.getContext();
    }

    public final void destroy() {
        this.mContentView = null;
        this.mMainHandler.removeCallbacksAndMessages(null);
        destroyPresentation();
    }

    public final boolean isVisible() {
        Presentation presentation;
        View view;
        VirtualDisplay virtualDisplay = this.mVirtualDisplay;
        return (virtualDisplay == null || virtualDisplay.getSurface() == null || (presentation = this.mPresentation) == null || !presentation.isShowing() || (view = this.mContentView) == null || view.getVisibility() != 0) ? false : true;
    }

    public final void setContentView(View view) {
        Presentation presentation = this.mPresentation;
        if (presentation == null) {
            Log.w(TAG, String.format("To set content view on layer \"%s\", the presentation must be created first", this.mSpec.name));
            return;
        }
        this.mContentView = view;
        presentation.setContentView(view, new ViewGroup.LayoutParams(this.mWidthInPixels, this.mHeightInPixels));
        this.mPanelAccessibilityManager = new PanelAccessibilityManager(this.mContentView, this);
        this.mPanelAccessibilityManager.setAccessibilityModes(this.mAccessibilityModes);
    }

    public final void setSize(int i, int i2) throws NoSuchFieldException, ClassNotFoundException {
        if (this.mWidthInPixels == i && this.mHeightInPixels == i2) {
            return;
        }
        this.mWidthInPixels = i;
        this.mHeightInPixels = i2;
        destroyPresentation();
        createPresentation();
    }

    public final void onPanelSizeRequested() {
        this.mPendingSizeRequestVersion++;
    }

    private void createPresentation() throws NoSuchFieldException, ClassNotFoundException {
        DisplayManager displayManager = (DisplayManager) this.mContext.getSystemService("display");
        Objects.requireNonNull(displayManager, "Attempted to create virtual display with null dipsplaymanager");
        VirtualDisplay virtualDisplayCreateVirtualDisplay = displayManager.createVirtualDisplay(this.mVirtualDisplayName, this.mWidthInPixels, this.mHeightInPixels, this.mContext.getResources().getDisplayMetrics().densityDpi, null, 0);
        virtualDisplayCreateVirtualDisplay.getClass();
        this.mVirtualDisplay = virtualDisplayCreateVirtualDisplay;
        this.mPresentation = new Presentation(this.mContext, this.mVirtualDisplay.getDisplay(), this.mSpec.themeResourceId);
        Objects.requireNonNull(this.mPresentation.getWindow(), "mPresentation window expected to be non null after initialization");
        this.mPresentation.getWindow().setBackgroundDrawable(new ColorDrawable(0));
        this.mPresentation.getWindow().addFlags(8);
        this.mPresentation.getWindow().setType(2030);
        setupWindowManager();
    }

    private void setupWindowManager() throws NoSuchFieldException, ClassNotFoundException {
        try {
            Class<?> cls = Class.forName("android.view.WindowManagerGlobal");
            this.windowManagerGlobal = cls.getMethod("getInstance", new Class[0]).invoke(null, new Object[0]);
            Field declaredField = cls.getDeclaredField("mViews");
            declaredField.setAccessible(true);
            this.WindowManagerGlobal_mViews = (List) declaredField.get(this.windowManagerGlobal);
            cls.getDeclaredField("mLock").setAccessible(true);
            this.WindowManagerGlobal_mLock = declaredField.get(this.windowManagerGlobal);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchFieldException | NoSuchMethodException | InvocationTargetException e) {
            throw new IllegalStateException("Cannot access WindowManagerGlobal members.", e);
        }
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

    @Override // com.oculus.vrshell.panels.accessibility.PanelAccessibilityManager.OnAccessibilityTreeUpdatedListener
    public final void onAccessibilityTreeUpdated(PanelAccessibilityNode panelAccessibilityNode) throws JSONException {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("layerName", this.mSpec.name);
            jSONObject.put("data", panelAccessibilityNode.toJSONObject());
            this.mFrameCommandChannel.sendCommand("accessibilityInfo " + jSONObject.toString());
        } catch (JSONException e) {
            Log.e(TAG, "JSON constructing failed.", e);
        }
    }

    static void applyEventOffset(MotionEvent motionEvent, int[] iArr) {
        if (iArr[0] == 0 && iArr[1] == 0) {
            return;
        }
        motionEvent.offsetLocation(-iArr[0], -iArr[1]);
    }

    static void reverseEventOffset(MotionEvent motionEvent, int[] iArr) {
        if (iArr[0] == 0 && iArr[1] == 0) {
            return;
        }
        motionEvent.offsetLocation(iArr[0], iArr[1]);
    }

    List<View> getWindowViews() {
        ArrayList arrayList;
        synchronized (this.WindowManagerGlobal_mLock) {
            Objects.requireNonNull(this.WindowManagerGlobal_mViews, "Attempted to get window views of null manager");
            arrayList = new ArrayList(this.WindowManagerGlobal_mViews);
        }
        arrayList.removeIf(new Predicate() { // from class: com.oculus.vrshell.panels.-$$Lambda$AndroidPanelLayer$DazTYdvMgX_aDbmxqClaa9Jg8Js
            @Override // java.util.function.Predicate
            public final boolean test(Object obj) {
                return this.f$0.lambda$getWindowViews$0$AndroidPanelLayer((View) obj);
            }
        });
        Collections.sort(arrayList, new Comparator() { // from class: com.oculus.vrshell.panels.-$$Lambda$AndroidPanelLayer$sa65_nX_zg6CyNP4OO4F8dMP4tQ
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                return Integer.compare(AndroidPanelLayer.getWindowLayer((View) obj), AndroidPanelLayer.getWindowLayer((View) obj2));
            }
        });
        return arrayList;
    }

    public /* synthetic */ boolean lambda$getWindowViews$0$AndroidPanelLayer(View view) {
        return (view.getDisplay() == null || this.mVirtualDisplay == null || view.getDisplay().getDisplayId() == this.mVirtualDisplay.getDisplay().getDisplayId()) ? false : true;
    }

    private static int getWindowLayer(View view) {
        int i = ((WindowManager.LayoutParams) view.getLayoutParams()).type;
        if ((i > 0 && i <= 99) || i == 2030) {
            return 0;
        }
        if (i == 2038) {
            return -1;
        }
        switch (i) {
            case 1000:
            case 1003:
                break;
            case 1001:
                break;
            case 1002:
                break;
            default:
                if (i < 1000 || i > 1999) {
                    Log.e(TAG, "Unknown window type: " + i);
                    break;
                }
                break;
        }
        return 0;
    }
}
