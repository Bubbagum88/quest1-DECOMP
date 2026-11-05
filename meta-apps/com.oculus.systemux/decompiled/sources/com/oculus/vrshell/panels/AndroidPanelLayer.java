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
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import android.view.WindowManager;
import androidx.annotation.Nullable;
import androidx.annotation.VisibleForTesting;
import com.oculus.notifications.NotificationsType;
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
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class AndroidPanelLayer implements PanelAccessibilityManager.OnAccessibilityTreeUpdatedListener {
    private static final String ACCESSIBILITY_INFO_COMMAND = "accessibilityInfo";
    public static final int MAX_LAYER_HEIGHT_DIP = 1000;
    public static final int MAX_LAYER_WIDTH_DIP = 1000;
    static final int PANEL_SHAPE_EQUIRECT_180 = 13;
    static final int PANEL_SHAPE_EQUIRECT_360 = 12;
    static final int PANEL_SHAPE_FLAT = 1;
    static final int PANEL_SHAPE_HIDDEN = 0;
    static final int PANEL_SHAPE_LANDSCAPE_CYLINDER = 2;
    static final int PANEL_SHAPE_PORTRAIT_CYLINDER = 3;
    static final int PANEL_SHAPE_SCREEN = 14;
    static final int PANEL_STEREO_LEFT_RIGHT = 1;
    static final int PANEL_STEREO_MONO = 0;
    static final int PANEL_STEREO_TOP_BOTTOM = 2;
    private static final String TAG = "AndroidPanelLayer";
    private Object WindowManagerGlobal_mLock;
    private List<View> WindowManagerGlobal_mViews;
    private View mContentView;
    private final Context mContext;
    private final FrameCommandChannel mFrameCommandChannel;
    private int mHeightInPixels;
    private AndroidInputHandler mInputHandler;

    @Nullable
    private ArrayList<InputFrame.DeviceInfo> mLastDeviceInfoList;

    @Nullable
    private LayerResizeListener mLayerResizeListener;

    @Nullable
    private LayerStateListener mLayerStateListener;
    private Runnable mLayerStateListenerRunnable;
    private PanelAccessibilityManager mPanelAccessibilityManager;
    private Presentation mPresentation;
    private Spec mSpec;
    private boolean mSupersampled;
    private final Surface mSurface;
    private VirtualDisplay mVirtualDisplay;
    private String mVirtualDisplayName;
    private int mWidthInPixels;
    private Object windowManagerGlobal;
    private final Handler mMainHandler = new Handler(Looper.getMainLooper());
    private List<AccessibilityMode> mAccessibilityModes = new ArrayList();
    private boolean mLayerActive = false;
    private int mPressedDeviceCount = 0;
    private long mPendingSizeRequestVersion = 0;
    private long mCurrentSizeRequestVersion = 0;
    private boolean mVisibility = false;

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
        All(NotificationsType.URI_ALL),
        Left("left"),
        Right("right"),
        Top("top"),
        Bottom("bottom");

        private final String mIPCString;

        BorderRadiusType(String str) {
            this.mIPCString = str;
        }

        public String getIPCString() {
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
    }

    public AndroidPanelLayer(Context context, Surface surface, final Spec spec, FrameCommandChannel frameCommandChannel, ShellFeatureSets shellFeatureSets, @Nullable LayerStateListener layerStateListener, @Nullable LayerResizeListener layerResizeListener) {
        this.mContext = context;
        this.mSurface = surface;
        this.mLayerStateListener = layerStateListener;
        this.mFrameCommandChannel = frameCommandChannel;
        updateAccessibilityModes(shellFeatureSets);
        this.mLayerResizeListener = layerResizeListener;
        setSpec(spec);
        this.mInputHandler = new AndroidInputHandler(this.mContext, false, new AndroidInputHandler.InputEventCallback() { // from class: com.oculus.vrshell.panels.AndroidPanelLayer.1
            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public void processKeyEvent(KeyEvent keyEvent) {
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public void processMotionEvent(MotionEvent motionEvent) {
                AndroidPanelLayer.this.sendEventToWindows(motionEvent);
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public int getWidthInPixels() {
                return AndroidPanelLayer.this.mWidthInPixels;
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public int getHeightInPixels() {
                return AndroidPanelLayer.this.mHeightInPixels;
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public float getRenderScale() {
                return spec.densityScale;
            }
        });
    }

    public String getName() {
        return this.mSpec.name;
    }

    public int getWidthInPixels() {
        return this.mWidthInPixels;
    }

    public int getHeightInPixels() {
        return this.mHeightInPixels;
    }

    public float getTranslateXInPixels() {
        return this.mSpec.translateXInPixels;
    }

    public float getTranslateYInPixels() {
        return this.mSpec.translateYInPixels;
    }

    public float getDensityScale() {
        return this.mSpec.densityScale;
    }

    public boolean isSupersampled() {
        return this.mSupersampled;
    }

    public Shape getShape() {
        return this.mSpec.shape;
    }

    public Stereo getStereo() {
        return this.mSpec.stereo;
    }

    public boolean isHitTestable() {
        return this.mSpec.hitTestingBehavior == HitTestingBehavior.HIT_TESTABLE;
    }

    public ResizeBehavior getResizeBehavior() {
        return this.mSpec.resizeBehavior;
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
        if (this.mWidthInPixels > 0 && this.mHeightInPixels > 0) {
            this.mFrameCommandChannel.sendCommand(String.format(Locale.ROOT, "layerResize %s %d %d %d %d", this.mSpec.name, Integer.valueOf(this.mWidthInPixels), Integer.valueOf(this.mHeightInPixels), Integer.valueOf(shape.value), Integer.valueOf(this.mSpec.stereo.value)));
            this.mSpec.shape = shape;
            return;
        }
        throw new RuntimeException(String.format(Locale.ROOT, "setShape called on uninitialized layer \"%s\"", this.mSpec.name));
    }

    public void setStereo(Stereo stereo) {
        if (this.mWidthInPixels > 0 && this.mHeightInPixels > 0) {
            this.mFrameCommandChannel.sendCommand(String.format(Locale.ROOT, "layerResize %s %d %d %d %d", this.mSpec.name, Integer.valueOf(this.mWidthInPixels), Integer.valueOf(this.mHeightInPixels), Integer.valueOf(this.mSpec.shape.value), Integer.valueOf(stereo.value)));
            this.mSpec.stereo = stereo;
            return;
        }
        throw new RuntimeException(String.format(Locale.ROOT, "setStereo called on uninitialized layer \"%s\"", this.mSpec.name));
    }

    public void setLayerResizeListener(LayerResizeListener layerResizeListener) {
        this.mLayerResizeListener = layerResizeListener;
    }

    public void setSpec(Spec spec) {
        this.mSpec = spec;
        this.mVirtualDisplayName = "com.oculus.android_panel_app.AndroidPanelLayer-" + spec.name;
        this.mSupersampled = spec.supersampled;
        DisplayMetrics displayMetrics = this.mContext.getResources().getDisplayMetrics();
        int iDipToPixelsInt = DensityUtils.dipToPixelsInt((float) spec.width, displayMetrics);
        int iDipToPixelsInt2 = DensityUtils.dipToPixelsInt(spec.height, displayMetrics);
        if (spec.resizeBehavior == ResizeBehavior.WRAP_CONTENT_WIDTH || spec.resizeBehavior == ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            iDipToPixelsInt = DensityUtils.dipToPixelsInt(1000.0f, displayMetrics);
        }
        if (spec.resizeBehavior == ResizeBehavior.WRAP_CONTENT_HEIGHT || spec.resizeBehavior == ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            iDipToPixelsInt2 = DensityUtils.dipToPixelsInt(1000.0f, displayMetrics);
        }
        setSize(iDipToPixelsInt, iDipToPixelsInt2);
    }

    public Context getPresentationContext() {
        return this.mPresentation.getContext();
    }

    public void frame(InputFrame inputFrame) {
        if (this.mContentView != null) {
            this.mLayerActive = true;
            this.mInputHandler.frame(inputFrame);
        }
    }

    public void frame() {
        if (this.mLayerActive) {
            this.mInputHandler.resetState();
            this.mLayerActive = false;
        }
    }

    public void handleResizeCallback() {
        LayerResizeListener layerResizeListener = this.mLayerResizeListener;
        if (layerResizeListener != null) {
            layerResizeListener.onResize();
        }
    }

    public void destroy() {
        this.mContentView = null;
        this.mMainHandler.removeCallbacksAndMessages(null);
        destroyPresentation();
    }

    public boolean isVisible() {
        Presentation presentation;
        View view;
        VirtualDisplay virtualDisplay = this.mVirtualDisplay;
        return (virtualDisplay == null || virtualDisplay.getSurface() == null || (presentation = this.mPresentation) == null || !presentation.isShowing() || (view = this.mContentView) == null || view.getVisibility() != 0) ? false : true;
    }

    public void unhide() {
        View view;
        String name = getName();
        VirtualDisplay virtualDisplay = this.mVirtualDisplay;
        if (virtualDisplay == null || virtualDisplay.getSurface() == null || this.mPresentation == null || (view = this.mContentView) == null) {
            Log.w(TAG, String.format("To unhide layer \"%s\", the surface must be set on the virtual display with non-null presentation and content", name));
        } else {
            view.setVisibility(0);
            this.mPresentation.show();
        }
    }

    public void show() {
        String name = getName();
        VirtualDisplay virtualDisplay = this.mVirtualDisplay;
        if (virtualDisplay == null || this.mPresentation == null) {
            Log.w(TAG, String.format("To show layer \"%s\", both the virtual display and presentation must be created first", name));
            return;
        }
        virtualDisplay.setSurface(this.mSurface);
        this.mPresentation.getWindow().setType(2030);
        unhide();
        if (this.mLayerStateListener == null || this.mLayerStateListenerRunnable != null) {
            return;
        }
        this.mLayerStateListenerRunnable = new Runnable() { // from class: com.oculus.vrshell.panels.AndroidPanelLayer.2
            @Override // java.lang.Runnable
            public void run() {
                AndroidPanelLayer.this.mLayerStateListenerRunnable = null;
                if (AndroidPanelLayer.this.mLayerStateListener != null) {
                    AndroidPanelLayer.this.mLayerStateListener.onShow();
                    AndroidPanelLayer.this.mLayerStateListener = null;
                    return;
                }
                throw new RuntimeException("Layer state listener runnable has completed for null listener.");
            }
        };
        this.mMainHandler.post(this.mLayerStateListenerRunnable);
    }

    public boolean needsToBeSized() {
        return this.mPendingSizeRequestVersion != this.mCurrentSizeRequestVersion;
    }

    public void setContentView(View view) {
        Presentation presentation = this.mPresentation;
        if (presentation == null) {
            Log.w(TAG, String.format("To set content view on layer \"%s\", the presentation must be created first", getName()));
            return;
        }
        this.mContentView = view;
        presentation.setContentView(view, new ViewGroup.LayoutParams(this.mWidthInPixels, this.mHeightInPixels));
        this.mPanelAccessibilityManager = new PanelAccessibilityManager(this.mContentView, this);
        this.mPanelAccessibilityManager.setAccessibilityModes(this.mAccessibilityModes);
    }

    public View getContentView() {
        return this.mContentView;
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

    private void createPresentation() throws NoSuchFieldException, ClassNotFoundException {
        this.mVirtualDisplay = ((DisplayManager) this.mContext.getSystemService("display")).createVirtualDisplay(this.mVirtualDisplayName, this.mWidthInPixels, this.mHeightInPixels, this.mContext.getResources().getDisplayMetrics().densityDpi, null, 0);
        this.mPresentation = new Presentation(this.mContext, this.mVirtualDisplay.getDisplay(), this.mSpec.themeResourceId);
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

    public boolean hasPresentation() {
        return this.mPresentation != null;
    }

    public void setVisibility(boolean z) {
        this.mVisibility = z;
    }

    private void updateAccessibilityModes(ShellFeatureSets shellFeatureSets) {
        this.mAccessibilityModes.clear();
        if (shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_TARGET_ASSIST_V2)) {
            this.mAccessibilityModes.add(new TargetAssistAccessibilityMode());
        }
        if (shellFeatureSets.hasFeature(ShellFeatureSets.FEATURE_SET_VOICE_CONTROL_V2)) {
            this.mAccessibilityModes.add(new VoiceControllerAccessibilityMode());
        }
    }

    public void setAccessibilityModes(List<AccessibilityMode> list) {
        this.mAccessibilityModes = list;
        PanelAccessibilityManager panelAccessibilityManager = this.mPanelAccessibilityManager;
        if (panelAccessibilityManager != null) {
            panelAccessibilityManager.setAccessibilityModes(list);
        }
    }

    @Override // com.oculus.vrshell.panels.accessibility.PanelAccessibilityManager.OnAccessibilityTreeUpdatedListener
    public void onAccessibilityTreeUpdated(PanelAccessibilityNode panelAccessibilityNode) {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("layerName", getName());
            jSONObject.put("data", panelAccessibilityNode.toJSONObject());
            this.mFrameCommandChannel.sendCommand("accessibilityInfo " + jSONObject.toString());
        } catch (JSONException e) {
            Log.e(TAG, "JSON constructing failed.", e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendEventToWindows(MotionEvent motionEvent) {
        int[] iArr = {0, 0};
        List<View> windowViews = getWindowViews();
        for (int size = windowViews.size() - 1; size >= 0; size--) {
            View view = windowViews.get(size);
            view.getLocationOnScreen(iArr);
            boolean z = false;
            if (motionEvent.getActionMasked() != 0 || this.mInputHandler.pointInWindowView(motionEvent, iArr, view)) {
                applyEventOffset(motionEvent, iArr);
                if (!PointerForwarder.isTouchEvent(motionEvent.getSource(), motionEvent.getActionMasked()) ? view.dispatchGenericMotionEvent(motionEvent) : view.dispatchTouchEvent(motionEvent)) {
                    z = true;
                }
                reverseEventOffset(motionEvent, iArr);
            } else if (motionEvent.getActionMasked() == 0 && (((WindowManager.LayoutParams) view.getLayoutParams()).flags & 262144) != 0) {
                applyEventOffset(motionEvent, iArr);
                int action = motionEvent.getAction();
                motionEvent.setAction(4);
                view.dispatchTouchEvent(motionEvent);
                motionEvent.setAction(action);
                reverseEventOffset(motionEvent, iArr);
            }
            if (z) {
                return;
            }
        }
    }

    private static void applyEventOffset(MotionEvent motionEvent, int[] iArr) {
        if (iArr[0] == 0 && iArr[1] == 0) {
            return;
        }
        motionEvent.offsetLocation(-iArr[0], -iArr[1]);
    }

    private static void reverseEventOffset(MotionEvent motionEvent, int[] iArr) {
        if (iArr[0] == 0 && iArr[1] == 0) {
            return;
        }
        motionEvent.offsetLocation(iArr[0], iArr[1]);
    }

    private List<View> getWindowViews() {
        ArrayList arrayList;
        synchronized (this.WindowManagerGlobal_mLock) {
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
        if ((i >= 1 && i <= 99) || i == 2030) {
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

    public boolean getVisibility() {
        return this.mVisibility;
    }

    @VisibleForTesting
    void setInputHandlerForTesting(AndroidInputHandler androidInputHandler) {
        this.mInputHandler = androidInputHandler;
    }

    public AndroidInputHandler getInputHandler() {
        return this.mInputHandler;
    }

    @Nullable
    private static InputFrame.DeviceInfo findDeviceInfoByDeviceId(int i, ArrayList<InputFrame.DeviceInfo> arrayList) {
        Iterator<InputFrame.DeviceInfo> it = arrayList.iterator();
        while (it.hasNext()) {
            InputFrame.DeviceInfo next = it.next();
            if (next.mDeviceId == i) {
                return next;
            }
        }
        return null;
    }
}
