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
import androidx.annotation.Nullable;
import androidx.constraintlayout.motion.widget.MotionScene;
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
import java.util.Locale;
import java.util.function.Predicate;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public final class AndroidPanelLayer implements PanelAccessibilityManager.OnAccessibilityTreeUpdatedListener {
    private static final String TAG = "AndroidPanelLayer";
    private Object WindowManagerGlobal_mLock;
    private List<View> WindowManagerGlobal_mViews;
    private View mContentView;
    private final Context mContext;
    private final FrameCommandChannel mFrameCommandChannel;
    private int mHeightInPixels;
    private AndroidInputHandler mInputHandler;

    @Nullable
    private LayerStateListener mLayerStateListener;
    private Runnable mLayerStateListenerRunnable;
    private PanelAccessibilityManager mPanelAccessibilityManager;
    private Presentation mPresentation;
    private Spec mSpec;
    private final Surface mSurface;
    private VirtualDisplay mVirtualDisplay;
    private String mVirtualDisplayName;
    private int mWidthInPixels;
    private Object windowManagerGlobal;
    private final Handler mMainHandler = new Handler(Looper.getMainLooper());
    private List<AccessibilityMode> mAccessibilityModes = new ArrayList();
    private boolean mLayerActive = false;
    private long mPendingSizeRequestVersion = 0;
    private long mCurrentSizeRequestVersion = 0;
    private boolean mVisibility = false;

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

    static /* synthetic */ Runnable access$302$13f1ef99(AndroidPanelLayer androidPanelLayer) {
        androidPanelLayer.mLayerStateListenerRunnable = null;
        return null;
    }

    static /* synthetic */ LayerStateListener access$402$590df3e7(AndroidPanelLayer androidPanelLayer) {
        androidPanelLayer.mLayerStateListener = null;
        return null;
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
        public final HitTestingBehavior hitTestingBehavior;
        public final String name;
        public final ResizeBehavior resizeBehavior;
        public Shape shape;
        public Stereo stereo = Stereo.Mono;
        public final int themeResourceId;

        public Spec(String str, ResizeBehavior resizeBehavior, HitTestingBehavior hitTestingBehavior, Shape shape, int i) {
            this.name = str;
            this.resizeBehavior = resizeBehavior;
            this.hitTestingBehavior = hitTestingBehavior;
            this.shape = shape;
            this.themeResourceId = i;
        }
    }

    public AndroidPanelLayer(Context context, Surface surface, Spec spec, FrameCommandChannel frameCommandChannel, ShellFeatureSets shellFeatureSets, @Nullable LayerStateListener layerStateListener) {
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
        setSpec(spec);
        this.mInputHandler = new AndroidInputHandler(new AndroidInputHandler.InputEventCallback() { // from class: com.oculus.vrshell.panels.AndroidPanelLayer.1
            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public final void processMotionEvent(MotionEvent motionEvent) {
                AndroidPanelLayer.access$000(AndroidPanelLayer.this, motionEvent);
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public final int getWidthInPixels() {
                return AndroidPanelLayer.this.mWidthInPixels;
            }

            @Override // com.oculus.vrshell.panels.AndroidInputHandler.InputEventCallback
            public final int getHeightInPixels() {
                return AndroidPanelLayer.this.mHeightInPixels;
            }
        });
    }

    public final String getName() {
        return this.mSpec.name;
    }

    public final int getWidthInPixels() {
        return this.mWidthInPixels;
    }

    public final int getHeightInPixels() {
        return this.mHeightInPixels;
    }

    public final Shape getShape() {
        return this.mSpec.shape;
    }

    public final Stereo getStereo() {
        return this.mSpec.stereo;
    }

    public final boolean isHitTestable() {
        return this.mSpec.hitTestingBehavior == HitTestingBehavior.HIT_TESTABLE;
    }

    public final ResizeBehavior getResizeBehavior() {
        return this.mSpec.resizeBehavior;
    }

    public final void setLayerStateListener(LayerStateListener layerStateListener) {
        Runnable runnable = this.mLayerStateListenerRunnable;
        if (runnable != null) {
            this.mMainHandler.removeCallbacks(runnable);
            this.mLayerStateListenerRunnable = null;
        }
        this.mLayerStateListener = layerStateListener;
    }

    public final void setShape(Shape shape) {
        if (this.mWidthInPixels > 0 && this.mHeightInPixels > 0) {
            this.mFrameCommandChannel.sendCommand(String.format(Locale.ROOT, "layerResize %s %d %d %d %d", this.mSpec.name, Integer.valueOf(this.mWidthInPixels), Integer.valueOf(this.mHeightInPixels), Integer.valueOf(shape.value), Integer.valueOf(this.mSpec.stereo.value)));
            this.mSpec.shape = shape;
            return;
        }
        throw new RuntimeException(String.format(Locale.ROOT, "setShape called on uninitialized layer \"%s\"", this.mSpec.name));
    }

    public final void setStereo(Stereo stereo) {
        if (this.mWidthInPixels > 0 && this.mHeightInPixels > 0) {
            this.mFrameCommandChannel.sendCommand(String.format(Locale.ROOT, "layerResize %s %d %d %d %d", this.mSpec.name, Integer.valueOf(this.mWidthInPixels), Integer.valueOf(this.mHeightInPixels), Integer.valueOf(this.mSpec.shape.value), Integer.valueOf(stereo.value)));
            this.mSpec.stereo = stereo;
            return;
        }
        throw new RuntimeException(String.format(Locale.ROOT, "setStereo called on uninitialized layer \"%s\"", this.mSpec.name));
    }

    public final void setSpec(Spec spec) {
        this.mSpec = spec;
        this.mVirtualDisplayName = "com.oculus.android_panel_app.AndroidPanelLayer-" + spec.name;
        DisplayMetrics displayMetrics = this.mContext.getResources().getDisplayMetrics();
        int dipToPixelsInt = MotionScene.Transition.dipToPixelsInt(792.0f, displayMetrics);
        int dipToPixelsInt2 = MotionScene.Transition.dipToPixelsInt(528.0f, displayMetrics);
        if (spec.resizeBehavior == ResizeBehavior.WRAP_CONTENT_WIDTH || spec.resizeBehavior == ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            dipToPixelsInt = MotionScene.Transition.dipToPixelsInt(1000.0f, displayMetrics);
        }
        if (spec.resizeBehavior == ResizeBehavior.WRAP_CONTENT_HEIGHT || spec.resizeBehavior == ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            dipToPixelsInt2 = MotionScene.Transition.dipToPixelsInt(1000.0f, displayMetrics);
        }
        setSize(dipToPixelsInt, dipToPixelsInt2);
    }

    public final Context getPresentationContext() {
        return this.mPresentation.getContext();
    }

    public final void frame(InputFrame inputFrame) {
        if (this.mContentView != null) {
            this.mLayerActive = true;
            this.mInputHandler.frame(inputFrame);
        }
    }

    public final void frame() {
        if (this.mLayerActive) {
            this.mInputHandler.resetState();
            this.mLayerActive = false;
        }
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

    public final boolean needsToBeSized() {
        return this.mPendingSizeRequestVersion != this.mCurrentSizeRequestVersion;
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

    public final View getContentView() {
        return this.mContentView;
    }

    public final void setSize(int i, int i2) {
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

    public final void onPanelSizedResponse() {
        long j = this.mPendingSizeRequestVersion;
        long j2 = this.mCurrentSizeRequestVersion + 1;
        this.mCurrentSizeRequestVersion = j2;
        this.mCurrentSizeRequestVersion = Math.min(j, j2);
        View view = this.mContentView;
        if (view != null) {
            view.invalidate();
        }
    }

    private void createPresentation() {
        this.mVirtualDisplay = ((DisplayManager) this.mContext.getSystemService("display")).createVirtualDisplay(this.mVirtualDisplayName, this.mWidthInPixels, this.mHeightInPixels, this.mContext.getResources().getDisplayMetrics().densityDpi, null, 0);
        this.mPresentation = new Presentation(this.mContext, this.mVirtualDisplay.getDisplay(), this.mSpec.themeResourceId);
        this.mPresentation.getWindow().setBackgroundDrawable(new ColorDrawable(0));
        this.mPresentation.getWindow().addFlags(8);
        this.mPresentation.getWindow().setType(2030);
        setupWindowManager();
    }

    private void setupWindowManager() {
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

    public final boolean hasPresentation() {
        return this.mPresentation != null;
    }

    public final void setVisibility(boolean z) {
        this.mVisibility = z;
    }

    @Override // com.oculus.vrshell.panels.accessibility.PanelAccessibilityManager.OnAccessibilityTreeUpdatedListener
    public final void onAccessibilityTreeUpdated(PanelAccessibilityNode panelAccessibilityNode) {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("layerName", this.mSpec.name);
            jSONObject.put("data", panelAccessibilityNode.toJSONObject());
            this.mFrameCommandChannel.sendCommand("accessibilityInfo " + jSONObject.toString());
        } catch (JSONException e) {
            Log.e(TAG, "JSON constructing failed.", e);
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
                return AndroidPanelLayer.this.lambda$getWindowViews$0$AndroidPanelLayer((View) obj);
            }
        });
        Collections.sort(arrayList, new Comparator() { // from class: com.oculus.vrshell.panels.-$$Lambda$AndroidPanelLayer$sa65_nX_zg6CyNP4OO4F8dMP4tQ
            @Override // java.util.Comparator
            public final int compare(Object obj, Object obj2) {
                int compare;
                compare = Integer.compare(AndroidPanelLayer.getWindowLayer((View) obj), AndroidPanelLayer.getWindowLayer((View) obj2));
                return compare;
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
                    Log.e(TAG, "Unknown window type: ".concat(String.valueOf(i)));
                    break;
                }
                break;
        }
        return 0;
    }

    public final boolean getVisibility() {
        return this.mVisibility;
    }

    public final void show() {
        View view;
        String str = this.mSpec.name;
        VirtualDisplay virtualDisplay = this.mVirtualDisplay;
        if (virtualDisplay == null || this.mPresentation == null) {
            Log.w(TAG, String.format("To show layer \"%s\", both the virtual display and presentation must be created first", str));
            return;
        }
        virtualDisplay.setSurface(this.mSurface);
        this.mPresentation.getWindow().setType(2030);
        String str2 = this.mSpec.name;
        VirtualDisplay virtualDisplay2 = this.mVirtualDisplay;
        if (virtualDisplay2 == null || virtualDisplay2.getSurface() == null || this.mPresentation == null || (view = this.mContentView) == null) {
            Log.w(TAG, String.format("To unhide layer \"%s\", the surface must be set on the virtual display with non-null presentation and content", str2));
        } else {
            view.setVisibility(0);
            this.mPresentation.show();
        }
        if (this.mLayerStateListener == null || this.mLayerStateListenerRunnable != null) {
            return;
        }
        this.mLayerStateListenerRunnable = new Runnable() { // from class: com.oculus.vrshell.panels.AndroidPanelLayer.2
            @Override // java.lang.Runnable
            public final void run() {
                AndroidPanelLayer.access$302$13f1ef99(AndroidPanelLayer.this);
                if (AndroidPanelLayer.this.mLayerStateListener != null) {
                    LayerStateListener unused = AndroidPanelLayer.this.mLayerStateListener;
                    AndroidPanelLayer.access$402$590df3e7(AndroidPanelLayer.this);
                    return;
                }
                throw new RuntimeException("Layer state listener runnable has completed for null listener.");
            }
        };
        this.mMainHandler.post(this.mLayerStateListenerRunnable);
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0065  */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00b1 A[LOOP:0: B:2:0x0010->B:23:0x00b1, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:24:0x00b5 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0088  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static /* synthetic */ void access$000(com.oculus.vrshell.panels.AndroidPanelLayer r8, android.view.MotionEvent r9) {
        /*
            r0 = 2
            int[] r0 = new int[r0]
            r0 = {x00b6: FILL_ARRAY_DATA , data: [0, 0} // fill-array
            java.util.List r8 = r8.getWindowViews()
            int r1 = r8.size()
            r2 = 1
            int r1 = r1 - r2
        L10:
            if (r1 < 0) goto Lb5
            java.lang.Object r3 = r8.get(r1)
            android.view.View r3 = (android.view.View) r3
            r3.getLocationOnScreen(r0)
            int r4 = r9.getActionMasked()
            r5 = 0
            if (r4 != 0) goto L62
            int r4 = r9.getActionIndex()
            float r6 = r9.getX(r4)
            r7 = r0[r5]
            float r7 = (float) r7
            float r6 = r6 - r7
            float r4 = r9.getY(r4)
            r7 = r0[r2]
            float r7 = (float) r7
            float r4 = r4 - r7
            int r7 = r3.getLeft()
            float r7 = (float) r7
            int r7 = (r6 > r7 ? 1 : (r6 == r7 ? 0 : -1))
            if (r7 < 0) goto L5c
            int r7 = r3.getTop()
            float r7 = (float) r7
            int r7 = (r4 > r7 ? 1 : (r4 == r7 ? 0 : -1))
            if (r7 < 0) goto L5c
            int r7 = r3.getRight()
            float r7 = (float) r7
            int r6 = (r6 > r7 ? 1 : (r6 == r7 ? 0 : -1))
            if (r6 >= 0) goto L5c
            int r6 = r3.getBottom()
            float r6 = (float) r6
            int r4 = (r4 > r6 ? 1 : (r4 == r6 ? 0 : -1))
            if (r4 >= 0) goto L5c
            r4 = 1
            goto L5d
        L5c:
            r4 = 0
        L5d:
            if (r4 == 0) goto L60
            goto L62
        L60:
            r4 = 0
            goto L63
        L62:
            r4 = 1
        L63:
            if (r4 == 0) goto L88
            applyEventOffset(r9, r0)
            int r4 = r9.getSource()
            int r6 = r9.getActionMasked()
            boolean r4 = com.oculus.vrshell.panels.PointerForwarder.isTouchEvent(r4, r6)
            if (r4 == 0) goto L7d
            boolean r3 = r3.dispatchTouchEvent(r9)
            if (r3 == 0) goto L84
            goto L83
        L7d:
            boolean r3 = r3.dispatchGenericMotionEvent(r9)
            if (r3 == 0) goto L84
        L83:
            r5 = 1
        L84:
            reverseEventOffset(r9, r0)
            goto Laf
        L88:
            int r4 = r9.getActionMasked()
            if (r4 != 0) goto Laf
            android.view.ViewGroup$LayoutParams r4 = r3.getLayoutParams()
            android.view.WindowManager$LayoutParams r4 = (android.view.WindowManager.LayoutParams) r4
            int r4 = r4.flags
            r6 = 262144(0x40000, float:3.67342E-40)
            r4 = r4 & r6
            if (r4 == 0) goto Laf
            applyEventOffset(r9, r0)
            int r4 = r9.getAction()
            r6 = 4
            r9.setAction(r6)
            r3.dispatchTouchEvent(r9)
            r9.setAction(r4)
            reverseEventOffset(r9, r0)
        Laf:
            if (r5 != 0) goto Lb5
            int r1 = r1 + (-1)
            goto L10
        Lb5:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.AndroidPanelLayer.access$000(com.oculus.vrshell.panels.AndroidPanelLayer, android.view.MotionEvent):void");
    }
}
