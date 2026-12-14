package com.oculus.vrshell.panels;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.res.Resources;
import android.graphics.Rect;
import android.os.Handler;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import android.util.Size;
import android.view.MotionEvent;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import android.widget.CompoundButton;
import android.widget.EditText;
import android.widget.TextView;
import com.oculus.annotations.CalledByNative;
import com.oculus.qplclient.Utils;
import com.oculus.socialplatform.R;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.automation.AutomationHelpers;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipManager;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates;
import com.oculus.vrshell.panelservice.BasePanelApp;
import java.util.ArrayList;
import java.util.InputMismatchException;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Scanner;
import javax.annotation.Nullable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C1Gf;
import org.apache.commons.cli.HelpFormatter;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes2.dex */
public abstract class AndroidPanelApp implements GenericInputListener, BasePanelApp {
    public static int AUTOMATION_UNIQUE_ID_FACTORY = 1;
    public static final String IPC_COMMAND_AUTOMATION = "automation";
    public static final String IPC_COMMAND_AUTOMATION_ACTIVATEVIEW = "activateView";
    public static final String IPC_COMMAND_AUTOMATION_COMMAND = "command";
    public static final String IPC_COMMAND_AUTOMATION_COMMAND_HOVER = "hoverEnter";
    public static final String IPC_COMMAND_AUTOMATION_COMMAND_SCROLL = "scroll";
    public static final String IPC_COMMAND_AUTOMATION_COMMAND_SET_TEXT = "setText";
    public static final String IPC_COMMAND_AUTOMATION_IDTYPE_AUTOMATIONID = "automationId";
    public static final String IPC_COMMAND_AUTOMATION_IDTYPE_ID = "id";
    public static final String IPC_COMMAND_AUTOMATION_IDTYPE_TAG = "tag";
    public static final String IPC_COMMAND_AUTOMATION_QUERYLAYER = "queryLayer";
    public static final String IPC_COMMAND_AUTOMATION_QUERYVIEW = "queryView";
    public static final String IPC_COMMAND_EXTERNAL_PANEL_RESIZE = "externalPanelResize";
    public static final String IPC_COMMAND_FOCUS_STATE_CHANGED = "focusStateChanged";
    public static final String LAYER_CLIPPING_COMMAND_HEIGHT_KEY = "height";
    public static final String LAYER_CLIPPING_COMMAND_U_KEY = "u";
    public static final String LAYER_CLIPPING_COMMAND_V_KEY = "v";
    public static final String LAYER_CLIPPING_COMMAND_WIDTH_KEY = "width";
    public static final String LAYER_CLIPPING_LAYER_NAME_KEY = "layerName";
    public static final String LAYER_PARENT_COMMAND_CHILD_KEY = "child";
    public static final String LAYER_PARENT_COMMAND_CHILD_LAYER_NAME_KEY = "layer";
    public static final String LAYER_PARENT_COMMAND_CHILD_ORDER_KEY = "order";
    public static final String LAYER_PARENT_COMMAND_PARENT_KEY = "parent";
    public static final String LAYER_PARENT_COMMAND_PARENT_LAYER_NAME_KEY = "layer";
    public static final String LAYER_PARENT_COMMAND_PARENT_TYPE_DEFAULT_VALUE = "default";
    public static final String LAYER_PARENT_COMMAND_PARENT_TYPE_KEY = "type";
    public static final String LAYER_PARENT_COMMAND_PARENT_TYPE_LAYER_VALUE = "layer";
    public static final String MAIN_LAYER = "#main";
    public static final String OC_SHELL_RENDER_SCALE = "_oc_shell_render_scale";
    public static final String PANEL_APP_COMPONENT_NAME_KEY = "panelAppComponentName";
    public static final String SCROLL_DIRECTION_HORIZONTAL = "horizontal";
    public static final String SCROLL_DIRECTION_VERTICAL = "vertical";
    public static final String TAG = "AndroidPanelApp";
    public final boolean mAutomationEnabled;
    public final Context mContext;
    public boolean mDebugViewIdsEnabled;

    @Nullable
    public FocusStateListener mFocusStateListener;
    public final FrameCommandChannel mFrameCommandChannel;
    public final KeyboardHandler mKeyboardHandler;
    public final List<AndroidPanelLayer> mLayers;
    public final Map<String, AndroidPanelLayer> mNamedLayers;
    public long mNativePanelApp;

    @Nullable
    public final ComponentName mPanelAppComponentName;
    public final ShellFeatureSets mShellFeatureSets;
    public final Map<String, Surface> mSurfaces;
    public final TooltipManager mTooltipManager;
    public final Handler mMainHandler = C1Gc.A0K();
    public final List<PanelFrameCallback> mPanelFrameCallbacks = AnonymousClass001.A0m();
    public InputFrame mLastInputFrame = new InputFrame();
    public InputFrame mCurrentInputFrame = new InputFrame();
    public final Map<String, String> mEnvironmentArgs = AnonymousClass001.A0p();
    public boolean mMainLayerLoadingStateEnabled = false;
    public boolean mIsLoadingComplete = false;

    public interface FocusStateListener {
        void onInputFocusChanged(boolean z);
    }

    public interface PanelFrameCallback {
        void onBeginFrame(InputFrame inputFrame);
    }

    public interface ViewCreator {
        View createView(Context context);

        String name();
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    private boolean handleAutomationMessage(Scanner scanner, String str) throws JSONException {
        String handleAutomationMessageQueryView;
        try {
            String next = scanner.next();
            int nextInt = scanner.nextInt();
            StringBuilder A0g = AnonymousClass001.A0g();
            A0g.append("automationResponse ");
            A0g.append(nextInt);
            A0g.append(HelpFormatter.DEFAULT_LONG_OPT_SEPARATOR);
            switch (next.hashCode()) {
                case -1806818419:
                    if (next.equals(IPC_COMMAND_AUTOMATION_QUERYVIEW)) {
                        handleAutomationMessageQueryView = handleAutomationMessageQueryView(scanner);
                        break;
                    }
                    handleAutomationMessageQueryView = buildUnknownCommandMessage(next);
                    break;
                case -1194667464:
                    if (next.equals(IPC_COMMAND_AUTOMATION_ACTIVATEVIEW)) {
                        handleAutomationMessageQueryView = handleAutomationMessageActivateView(scanner);
                        break;
                    }
                    handleAutomationMessageQueryView = buildUnknownCommandMessage(next);
                    break;
                case -186250903:
                    if (next.equals(IPC_COMMAND_AUTOMATION_QUERYLAYER)) {
                        handleAutomationMessageQueryView = handleAutomationMessageQueryLayer(scanner);
                        break;
                    }
                    handleAutomationMessageQueryView = buildUnknownCommandMessage(next);
                    break;
                case 950394699:
                    if (next.equals("command")) {
                        handleAutomationMessageQueryView = handleAutomationMessageCommand(C1Ge.A0t(scanner.nextLine()));
                        break;
                    }
                    handleAutomationMessageQueryView = buildUnknownCommandMessage(next);
                    break;
                default:
                    handleAutomationMessageQueryView = buildUnknownCommandMessage(next);
                    break;
            }
            if (handleAutomationMessageQueryView == null) {
                handleAutomationMessageQueryView = "{\"result\": \"invalid command parameters\"}";
            }
            A0g.append(handleAutomationMessageQueryView);
            this.mFrameCommandChannel.sendCommand(A0g.toString());
            return true;
        } catch (InputMismatchException e) {
            C1Gc.A1T("Received Invalid response: ", e.getMessage(), TAG);
            return true;
        }
    }

    private boolean handleExternalPanelResizeCommand(Scanner scanner) {
        boolean z = false;
        try {
            int nextInt = scanner.nextInt();
            int nextInt2 = scanner.nextInt();
            AndroidPanelLayer panelLayer = getPanelLayer(MAIN_LAYER);
            if (panelLayer == null) {
                return false;
            }
            setLayerSize(panelLayer, nextInt, nextInt2);
            z = true;
            return true;
        } catch (InputMismatchException e) {
            C1Gc.A1T("Received Invalid response: ", e.getMessage(), TAG);
            return z;
        }
    }

    private native void nativeHideLayer(long j, String str, int i, boolean z);

    private native void nativeQueueRawCommand(long j, String str);

    private native void nativeSetNextFrameAction(long j, String str, String str2);

    private native void nativeShowLayer(long j, String str, int i, int i2, boolean z, boolean z2, int i3, int i4, float f, float f2, float f3);

    public Surface configureSurface(Surface surface, String str, AndroidPanelLayer.Spec spec) {
        return surface;
    }

    public abstract long createNativeInstance();

    public final void destroyLayer(String str) {
        if (this.mNativePanelApp == 0) {
            Log.w(TAG, "Ignoring destroyLayer() because AndroidPanelApp is already destroyed.");
            return;
        }
        AndroidPanelLayer androidPanelLayer = this.mNamedLayers.get(str);
        if (androidPanelLayer != null) {
            androidPanelLayer.mVisibility = false;
            androidPanelLayer.destroy();
            this.mLayers.remove(androidPanelLayer);
            this.mNamedLayers.remove(str);
            nativeHideLayer(getNativePointer(), str, androidPanelLayer.mSpec.shape.value, true);
        }
    }

    public void enableMainLayerLoadingState() {
        this.mMainLayerLoadingStateEnabled = true;
    }

    public String getAutomationProtocol() {
        return "automationPort 0 androidUI";
    }

    @Override // com.oculus.vrshell.panels.GenericInputListener
    public boolean onActionButton() {
        return false;
    }

    @Override // com.oculus.vrshell.panels.GenericInputListener
    public boolean onBackButton() {
        return false;
    }

    @CalledByNative
    public void onBackground() {
    }

    @CalledByNative
    public void onDeepLink(String str, String str2) {
    }

    @CalledByNative
    public void onForeground() {
    }

    @CalledByNative
    public void onSystemDialogResult(String str) {
    }

    private AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener, @Nullable AndroidPanelLayer.LayerResizeListener layerResizeListener) {
        if (!this.mSurfaces.containsKey(str)) {
            throw AnonymousClass002.A05(String.format("No surface for layer \"%s\".", str));
        }
        Surface surface = this.mSurfaces.get(str);
        if (!this.mNamedLayers.containsKey(str)) {
            AndroidPanelLayer androidPanelLayer = new AndroidPanelLayer(this.mContext, configureSurface(surface, str, spec), spec, this.mFrameCommandChannel, this.mShellFeatureSets, layerStateListener, layerResizeListener);
            this.mLayers.add(androidPanelLayer);
            this.mNamedLayers.put(str, androidPanelLayer);
            return androidPanelLayer;
        }
        AndroidPanelLayer androidPanelLayer2 = this.mNamedLayers.get(str);
        androidPanelLayer2.setSpec(spec);
        androidPanelLayer2.setLayerStateListener(layerStateListener);
        androidPanelLayer2.mLayerResizeListener = layerResizeListener;
        return androidPanelLayer2;
    }

    @Nullable
    public static View findView(View view, int i, int i2) {
        if (!(view instanceof ViewGroup)) {
            Rect A0B = C1Ge.A0B();
            view.getGlobalVisibleRect(A0B);
            if (A0B.contains(i, i2)) {
                return view;
            }
            return null;
        }
        ViewGroup viewGroup = (ViewGroup) view;
        int childCount = viewGroup.getChildCount();
        for (int i3 = 0; i3 < childCount; i3++) {
            View findView = findView(viewGroup.getChildAt(i3), i, i2);
            if (findView != null) {
                return findView;
            }
        }
        return null;
    }

    public static int getUniqueAutomationId() {
        int i = AUTOMATION_UNIQUE_ID_FACTORY;
        AUTOMATION_UNIQUE_ID_FACTORY = i + 1;
        return i;
    }

    private boolean handleFocusStateChangedCommand(String str) throws JSONException {
        if (this.mFocusStateListener == null) {
            return false;
        }
        this.mFocusStateListener.onInputFocusChanged(C1Ge.A0t(str).getBoolean("inputFocus"));
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Size measureLayerView(View view, AndroidPanelLayer.ResizeBehavior resizeBehavior, int i, int i2) {
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            i = DensityUtils.dipToPixelsInt(1000.0f, C1Gc.A0M(this.mContext));
        }
        AndroidPanelLayer.ResizeBehavior resizeBehavior2 = AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT;
        if (resizeBehavior == resizeBehavior2 || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            i2 = DensityUtils.dipToPixelsInt(1000.0f, C1Gc.A0M(this.mContext));
        }
        if (resizeBehavior == resizeBehavior2 || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            view.measure(View.MeasureSpec.makeMeasureSpec(i, 1073741824), View.MeasureSpec.makeMeasureSpec(0, 0));
            i2 = view.getMeasuredHeight();
        }
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            view.measure(View.MeasureSpec.makeMeasureSpec(0, 0), View.MeasureSpec.makeMeasureSpec(i2, 1073741824));
            i = view.getMeasuredWidth();
        }
        return new Size(Math.max(i, 1), Math.max(i2, 1));
    }

    @CalledByNative
    private void onInputFrame(String str) {
        AndroidInputHandler.onInputFrame(this.mCurrentInputFrame, str);
    }

    private void showPanelLayer(AndroidPanelLayer androidPanelLayer) {
        AndroidPanelLayer.Spec spec = androidPanelLayer.mSpec;
        String str = spec.name;
        int i = androidPanelLayer.mWidthInPixels;
        int i2 = androidPanelLayer.mHeightInPixels;
        boolean isHitTestable = androidPanelLayer.isHitTestable();
        int i3 = spec.shape.value;
        int i4 = spec.stereo.value;
        boolean z = androidPanelLayer.mSupersampled;
        androidPanelLayer.onPanelSizeRequested();
        androidPanelLayer.mVisibility = true;
        nativeShowLayer(getNativePointer(), str, i, i2, z, isHitTestable, i3, i4, spec.translateXInPixels, spec.translateYInPixels, spec.densityScale);
    }

    private void simulateOnHover(AndroidPanelLayer androidPanelLayer, float f, float f2) {
        View findView = findView(androidPanelLayer.mContentView, (int) (androidPanelLayer.mWidthInPixels * f), (int) (androidPanelLayer.mHeightInPixels * (1.0d - f2)));
        if (findView != null) {
            onHoverDebugTooltip(androidPanelLayer, findView);
        }
    }

    private void tryShowLayer(final AndroidPanelLayer androidPanelLayer) {
        if (androidPanelLayer == null) {
            Log.w(TAG, "Unable to show null layer.");
        } else {
            if (androidPanelLayer.needsToBeSized()) {
                return;
            }
            androidPanelLayer.show();
            this.mMainHandler.post(new Runnable() { // from class: com.oculus.vrshell.panels.AndroidPanelApp.2
                @Override // java.lang.Runnable
                public void run() {
                    AndroidPanelLayer androidPanelLayer2 = androidPanelLayer;
                    if (androidPanelLayer2.mVisibility) {
                        AndroidPanelApp androidPanelApp = AndroidPanelApp.this;
                        if (androidPanelApp.mNativePanelApp != 0) {
                            androidPanelApp.queueRawCommand(String.format(Locale.ROOT, "layerVisibility %s 1", androidPanelLayer2.mSpec.name));
                            AndroidPanelApp androidPanelApp2 = AndroidPanelApp.this;
                            if (!androidPanelApp2.mIsLoadingComplete && androidPanelApp2.mMainLayerLoadingStateEnabled && AndroidPanelApp.MAIN_LAYER.equals(androidPanelLayer.mSpec.name)) {
                                androidPanelApp2.queueRawCommand("loading complete");
                                AndroidPanelApp.this.mIsLoadingComplete = true;
                            }
                        }
                    }
                }
            });
        }
    }

    public void addPanelFrameCallback(PanelFrameCallback panelFrameCallback) {
        this.mPanelFrameCallbacks.add(panelFrameCallback);
    }

    public void attachDefaultKeyboardHandler(View view) {
        this.mKeyboardHandler.attachToView(view);
    }

    public void attachResizeLayoutListener(final AndroidPanelLayer androidPanelLayer, final AndroidPanelLayer.ResizeBehavior resizeBehavior) {
        androidPanelLayer.mContentView.addOnLayoutChangeListener(new View.OnLayoutChangeListener() { // from class: com.oculus.vrshell.panels.AndroidPanelApp.1
            @Override // android.view.View.OnLayoutChangeListener
            public void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
                String str;
                String str2;
                AndroidPanelApp androidPanelApp = AndroidPanelApp.this;
                if (androidPanelApp.mNativePanelApp == 0) {
                    str = AndroidPanelApp.TAG;
                    str2 = "Ignoring onLayoutChange because AndroidPanelApp is already destroyed";
                } else {
                    AndroidPanelLayer androidPanelLayer2 = androidPanelLayer;
                    if (androidPanelLayer2.mVisibility && AnonymousClass001.A1W(androidPanelLayer2.mPresentation)) {
                        Size measureLayerView = androidPanelApp.measureLayerView(androidPanelLayer2.mContentView, resizeBehavior, androidPanelLayer2.mWidthInPixels, androidPanelLayer2.mHeightInPixels);
                        AndroidPanelApp.this.setLayerSize(androidPanelLayer, measureLayerView.getWidth(), measureLayerView.getHeight());
                        return;
                    }
                    str = AndroidPanelApp.TAG;
                    str2 = "Ignoring onLayoutChange because the layer is already hidden or destroyed";
                }
                Log.w(str, str2);
            }
        });
    }

    @CalledByNative
    public void commitFrame() {
        List<String> extractFrameCommands = this.mFrameCommandChannel.extractFrameCommands();
        if (extractFrameCommands != null) {
            int size = extractFrameCommands.size();
            for (int i = 0; i < size; i++) {
                queueRawCommand(AnonymousClass001.A0e(extractFrameCommands, i));
            }
        }
    }

    public void configureLayerSurfaceGeometryBorderRadius(String str, AndroidPanelLayer.BorderRadiusType borderRadiusType, int i) {
        this.mFrameCommandChannel.sendCommand(String.format(Locale.ROOT, "layerSurfaceGeometryBorderRadius %s %s %d", C1Gd.A1a(str, borderRadiusType.getIPCString(), i)));
    }

    public FrameCommandChannel createCommandChannel() {
        return new FrameCommandChannel();
    }

    public KeyboardHandler createKeyboardHandler() {
        return new KeyboardHandler(this);
    }

    @CalledByNative
    public void destroy() {
        int size = this.mLayers.size();
        for (int i = 0; i < size; i++) {
            this.mLayers.get(i).destroy();
        }
        this.mNativePanelApp = 0L;
    }

    @CalledByNative
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        this.mCurrentInputFrame.set(f, f2, j, j2, f3, f4);
        int size = this.mPanelFrameCallbacks.size();
        for (int i = 0; i < size; i++) {
            this.mPanelFrameCallbacks.get(i).onBeginFrame(this.mCurrentInputFrame);
        }
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null) {
            panelLayer.frame(this.mCurrentInputFrame);
        } else if (!MAIN_LAYER.equals(str)) {
            Log.w(TAG, C03K.A05("Received layer input for hidden layer:  ", str));
        }
        int size2 = this.mLayers.size();
        for (int i2 = 0; i2 < size2; i2++) {
            AndroidPanelLayer androidPanelLayer = this.mLayers.get(i2);
            if (androidPanelLayer != panelLayer) {
                androidPanelLayer.frame();
            }
        }
        if (this.mCurrentInputFrame.isButtonRelease(this.mLastInputFrame, PanelButton.ANY_BACK_FLAGS)) {
            onBackButton();
        }
        if (this.mDebugViewIdsEnabled) {
            if (panelLayer == null || !this.mCurrentInputFrame.isCursorInside()) {
                this.mTooltipManager.hideTooltip();
            } else {
                simulateOnHover(panelLayer, f, f2);
            }
        }
        this.mTooltipManager.frame(this.mFrameCommandChannel);
        InputFrame inputFrame = this.mLastInputFrame;
        this.mLastInputFrame = this.mCurrentInputFrame;
        this.mCurrentInputFrame = inputFrame;
    }

    public FrameCommandChannel getCommandChannel() {
        return this.mFrameCommandChannel;
    }

    @Nullable
    public ComponentName getComponentName() {
        return this.mPanelAppComponentName;
    }

    public Context getContext() {
        return this.mContext;
    }

    @Nullable
    public String getEnvironmentArg(String str) {
        return C1Gf.A0O(str, this.mEnvironmentArgs);
    }

    @Override // com.oculus.vrshell.panelservice.BasePanelApp
    public long getNativePointer() {
        long j = this.mNativePanelApp;
        if (j != 0) {
            return j;
        }
        throw AnonymousClass001.A0N("Access to native pointer after native and Java objects were destroyed.");
    }

    @Nullable
    public final AndroidPanelLayer getPanelLayer(String str) {
        return this.mNamedLayers.get(str);
    }

    public ShellFeatureSets getShellFeatureSets() {
        return this.mShellFeatureSets;
    }

    @Nullable
    public View getViewFromId(String str, String str2, String str3) {
        if ("id".equals(str3)) {
            return findViewByName(str, str2);
        }
        if ("tag".equals(str3)) {
            return findViewByTag(str, str2);
        }
        if (IPC_COMMAND_AUTOMATION_IDTYPE_AUTOMATIONID.equals(str3)) {
            return findViewByAutomationId(str, str2);
        }
        Log.e(TAG, String.format("Invalid idType specified %s.", str3));
        return null;
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue
    java.lang.NullPointerException: Cannot invoke "java.util.List.iterator()" because the return value of "jadx.core.dex.visitors.regions.SwitchOverStringVisitor$SwitchData.getNewCases()" is null
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.restoreSwitchOverString(SwitchOverStringVisitor.java:109)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visitRegion(SwitchOverStringVisitor.java:66)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:77)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterativeStepInternal(DepthRegionTraversal.java:82)
    	at jadx.core.dex.visitors.regions.DepthRegionTraversal.traverseIterative(DepthRegionTraversal.java:31)
    	at jadx.core.dex.visitors.regions.SwitchOverStringVisitor.visit(SwitchOverStringVisitor.java:60)
     */
    public String handleAutomationMessageCommand(JSONObject jSONObject) throws JSONException {
        String string = jSONObject.getString("commandName");
        switch (string.hashCode()) {
            case -907680051:
                if (string.equals(IPC_COMMAND_AUTOMATION_COMMAND_SCROLL)) {
                    return handleAutomationScrollCommand(jSONObject);
                }
                break;
            case 246067964:
                if (string.equals(IPC_COMMAND_AUTOMATION_COMMAND_HOVER)) {
                    return handleAutomationHoverCommand(jSONObject);
                }
                break;
            case 1984984239:
                if (string.equals(IPC_COMMAND_AUTOMATION_COMMAND_SET_TEXT)) {
                    return handleAutomationSetTextCommand(jSONObject);
                }
                break;
        }
        return buildUnknownCommandMessage(string);
    }

    @CalledByNative
    public boolean handleGenericMessage(String str) {
        String str2;
        StringBuilder A0j;
        String message;
        Scanner scanner = new Scanner(str);
        try {
            String next = scanner.next();
            if (IPC_COMMAND_AUTOMATION.equals(next)) {
                return handleAutomationMessage(scanner, str);
            }
            if (IPC_COMMAND_EXTERNAL_PANEL_RESIZE.equals(next)) {
                return handleExternalPanelResizeCommand(scanner);
            }
            if (IPC_COMMAND_FOCUS_STATE_CHANGED.equals(next)) {
                return handleFocusStateChangedCommand(scanner.nextLine());
            }
            return false;
        } catch (InputMismatchException e) {
            str2 = TAG;
            A0j = AnonymousClass001.A0j("Received Invalid response: ");
            message = e.getMessage();
            Log.e(str2, AnonymousClass001.A0Z(message, A0j));
            return false;
        } catch (JSONException e2) {
            str2 = TAG;
            A0j = AnonymousClass001.A0j("Error constructing JSON Response: ");
            message = e2.getMessage();
            Log.e(str2, AnonymousClass001.A0Z(message, A0j));
            return false;
        }
    }

    @CalledByNative
    public void handleKeyboardCommand(String str, String str2) {
        this.mKeyboardHandler.handleKeyboardCommand(str, str2);
    }

    @CalledByNative
    public void handleKeyboardCompose(String str, String str2) {
        this.mKeyboardHandler.handleKeyboardCompose(str, str2);
    }

    @CalledByNative
    public void handleKeyboardText(String str, String str2) {
        this.mKeyboardHandler.handleKeyboardText(str, str2);
    }

    public boolean isAutomationEnabled() {
        return this.mAutomationEnabled;
    }

    public boolean isViewIdDebuggingEnabled() {
        return this.mDebugViewIdsEnabled;
    }

    @CalledByNative
    public void nextFrameAction(String str, String str2) {
        String str3;
        StringBuilder A0j;
        if (str.equals("layerResize")) {
            return;
        }
        if (str.equals("layerShow")) {
            AndroidPanelLayer androidPanelLayer = this.mNamedLayers.get(str2);
            if (androidPanelLayer != null) {
                androidPanelLayer.onPanelSizedResponse();
                tryShowLayer(androidPanelLayer);
                return;
            } else {
                str3 = TAG;
                A0j = AnonymousClass001.A0j("Unexpected layerShow for missing layer:  ");
                A0j.append(str2);
            }
        } else {
            str3 = TAG;
            A0j = AnonymousClass001.A0j("Unknown next frame action:  ");
            A0j.append(str);
        }
        Log.e(str3, A0j.toString());
    }

    public void onNewIntent(Intent intent) {
    }

    public void removePanelFrameCallback(PanelFrameCallback panelFrameCallback) {
        this.mPanelFrameCallbacks.remove(panelFrameCallback);
    }

    public void setFocusStateListener(FocusStateListener focusStateListener) {
        this.mFocusStateListener = focusStateListener;
    }

    public void setLayerParent(String str, @Nullable String str2, Integer num) {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put("layer", str);
            if (num != null) {
                A11.put(LAYER_PARENT_COMMAND_CHILD_ORDER_KEY, num);
            }
            JSONObject A112 = C1Gd.A11();
            A112.put("type", str2 != null ? "layer" : "default");
            if (str2 != null) {
                A112.put("layer", str2);
            }
            JSONObject A113 = C1Gd.A11();
            A113.put(LAYER_PARENT_COMMAND_CHILD_KEY, A11);
            A113.put(LAYER_PARENT_COMMAND_PARENT_KEY, A112);
            this.mFrameCommandChannel.sendCommand(String.format(Locale.ROOT, "layerParent %s", A113.toString()));
        } catch (JSONException e) {
            Log.e(TAG, "Error configuring layer parent JSON.", e);
        }
    }

    public void setLayerSize(AndroidPanelLayer androidPanelLayer, int i, int i2) {
        int i3 = androidPanelLayer.mWidthInPixels;
        int i4 = androidPanelLayer.mHeightInPixels;
        if (i == i3 && i2 == i4) {
            return;
        }
        View view = androidPanelLayer.mContentView;
        if (view != null) {
            view.dispatchStartTemporaryDetach();
            ViewGroup viewGroup = (ViewGroup) view.getParent();
            if (viewGroup != null) {
                viewGroup.removeView(view);
            }
            nativeSetNextFrameAction(getNativePointer(), "layerResize", androidPanelLayer.mSpec.name);
        }
        androidPanelLayer.setSize(i, i2);
        if (view != null) {
            androidPanelLayer.setContentView(view);
            view.dispatchFinishTemporaryDetach();
            showPanelLayer(androidPanelLayer);
            androidPanelLayer.handleResizeCallback();
        }
    }

    public void setLayerTranslationInPixels(String str, int i, int i2) {
        this.mFrameCommandChannel.sendCommand(String.format(Locale.ROOT, "layerTranslateInPanelSpace %s %d %d", C1Gd.A1a(str, Integer.valueOf(-i), -i2)));
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x003e, code lost:
    
        if (r0 == null) goto L6;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AndroidPanelApp(android.app.Application r7, android.content.Context r8, android.view.Surface r9, java.util.Map<java.lang.String, android.view.Surface> r10, android.os.Bundle r11) {
        /*
            Method dump skipped, instructions count: 309
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.AndroidPanelApp.<init>(android.app.Application, android.content.Context, android.view.Surface, java.util.Map, android.os.Bundle):void");
    }

    private String buildUnknownCommandMessage(String str) {
        return String.format("{\"result\": \"unknown command: %s\"}", str);
    }

    /* JADX WARN: Multi-variable type inference failed */
    private void findAttachedContentViews(List<View> list, View view) {
        Object tag = view.getTag(R.id.automation_attached_view_key);
        if (tag instanceof View) {
            list.add(tag);
        }
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            int childCount = viewGroup.getChildCount();
            for (int i = 0; i < childCount; i++) {
                findAttachedContentViews(list, viewGroup.getChildAt(i));
            }
        }
    }

    @Nullable
    private View findViewByAutomationId(String str, String str2) {
        int parseInt = Integer.parseInt(str2);
        Iterator<View> it = getContentViewsForLayer(str).iterator();
        View view = null;
        while (it.hasNext() && (view = findViewByAutomationIdWithParent(it.next(), Integer.valueOf(parseInt))) == null) {
        }
        return view;
    }

    @Nullable
    private View findViewByAutomationIdWithParent(View view, Integer num) {
        if (num.equals(view.getTag(R.id.automation_unique_id_key))) {
            return view;
        }
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            int childCount = viewGroup.getChildCount();
            for (int i = 0; i < childCount; i++) {
                View findViewByAutomationIdWithParent = findViewByAutomationIdWithParent(viewGroup.getChildAt(i), num);
                if (findViewByAutomationIdWithParent != null) {
                    return findViewByAutomationIdWithParent;
                }
            }
        }
        return null;
    }

    @Nullable
    private View findViewByName(String str, String str2) {
        int identifier = C1Gd.A0D(this).getIdentifier(str2, "id", getContext().getPackageName());
        View view = null;
        if (identifier != 0) {
            Iterator<View> it = getContentViewsForLayer(str).iterator();
            while (it.hasNext() && (view = it.next().findViewById(identifier)) == null) {
            }
        }
        return view;
    }

    @Nullable
    private View findViewByTag(String str, String str2) {
        Iterator<View> it = getContentViewsForLayer(str).iterator();
        View view = null;
        while (it.hasNext() && (view = it.next().findViewWithTag(str2)) == null) {
        }
        return view;
    }

    private String handleAutomationHoverCommand(JSONObject jSONObject) throws JSONException {
        String str;
        jSONObject.toString();
        JSONObject A11 = C1Gd.A11();
        View viewFromId = getViewFromId(jSONObject.getString(LAYER_CLIPPING_LAYER_NAME_KEY), jSONObject.getString("viewId"), jSONObject.getString("idType"));
        if (viewFromId != null) {
            performAutomationHover(viewFromId);
            A11.put("view", convertViewToObject(C1Gd.A0D(this), viewFromId, false));
            str = "success";
        } else {
            str = AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND;
        }
        return C1Ge.A0l(str, "result", A11);
    }

    @Nullable
    private String handleAutomationMessageActivateView(Scanner scanner) throws JSONException {
        try {
            return automationActivateView(scanner.next(), scanner.next(), scanner.next());
        } catch (InputMismatchException e) {
            C1Gc.A1T("Received Invalid response: ", e.getMessage(), TAG);
            return null;
        }
    }

    @Nullable
    private String handleAutomationMessageQueryLayer(Scanner scanner) throws JSONException {
        try {
            return automationQueryLayer(scanner.next());
        } catch (InputMismatchException e) {
            C1Gc.A1T("Received Invalid response: ", e.getMessage(), TAG);
            return null;
        }
    }

    @Nullable
    private String handleAutomationMessageQueryView(Scanner scanner) throws JSONException {
        try {
            return automationQueryView(scanner.next(), scanner.next(), scanner.next(), C1Gc.A1W(scanner.nextInt()));
        } catch (InputMismatchException e) {
            C1Gc.A1T("Received Invalid response: ", e.getMessage(), TAG);
            return null;
        }
    }

    private String handleAutomationScrollCommand(JSONObject jSONObject) throws JSONException {
        JSONObject A11 = C1Gd.A11();
        String string = jSONObject.getString("direction");
        int i = jSONObject.getInt("pixelAmount");
        View viewFromId = getViewFromId(jSONObject.getString(LAYER_CLIPPING_LAYER_NAME_KEY), jSONObject.getString("viewId"), jSONObject.getString("idType"));
        if (viewFromId != null) {
            if (SCROLL_DIRECTION_HORIZONTAL.equals(string)) {
                if (viewFromId.canScrollHorizontally(i)) {
                    viewFromId.scrollBy(i, 0);
                    A11.put("view", convertViewToObject(C1Gd.A0D(this), viewFromId, false));
                    A11.put("result", "success");
                }
                A11.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_BOUNDS_REACHED);
            } else if (SCROLL_DIRECTION_VERTICAL.equals(string)) {
                if (viewFromId.canScrollVertically(i)) {
                    viewFromId.scrollBy(0, i);
                    A11.put("view", convertViewToObject(C1Gd.A0D(this), viewFromId, false));
                    A11.put("result", "success");
                }
                A11.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_BOUNDS_REACHED);
            }
            return A11.toString();
        }
        A11.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        return A11.toString();
    }

    private String handleAutomationSetTextCommand(JSONObject jSONObject) throws JSONException {
        String str;
        jSONObject.toString();
        JSONObject A11 = C1Gd.A11();
        String string = jSONObject.getString(LAYER_CLIPPING_LAYER_NAME_KEY);
        String string2 = jSONObject.getString("viewId");
        String string3 = jSONObject.getString("idType");
        String string4 = jSONObject.getString("textInput");
        View viewFromId = getViewFromId(string, string2, string3);
        if (viewFromId == null) {
            str = AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND;
        } else if (viewFromId instanceof EditText) {
            ((EditText) viewFromId).setText(string4);
            A11.put("view", convertViewToObject(C1Gd.A0D(this), viewFromId, false));
            str = "success";
        } else {
            str = AutomationHelpers.AUTOMATION_RESULT_VALUE_WRONG_TYPE;
        }
        return C1Ge.A0l(str, "result", A11);
    }

    private void onHoverDebugTooltip(AndroidPanelLayer androidPanelLayer, View view) {
        StringBuilder A0g = AnonymousClass001.A0g();
        int id = view.getId();
        if (id >= 0) {
            A0g.append("Class: ");
            A0g.append(view.getClass().getCanonicalName());
            A0g.append("\nID: ");
            A0g.append(C1Gd.A0D(this).getResourceEntryName(id));
            Object tag = view.getTag();
            if (tag != null) {
                A0g.append("\nTag: ");
                A0g.append(tag.toString());
            }
            Rect A0B = C1Ge.A0B();
            view.getGlobalVisibleRect(A0B);
            float f = A0B.left;
            float f2 = A0B.top;
            float width = view.getWidth();
            float height = view.getHeight();
            float f3 = androidPanelLayer.mWidthInPixels;
            float f4 = androidPanelLayer.mHeightInPixels;
            TooltipPosition tooltipPosition = TooltipPosition.Bottom;
            this.mTooltipManager.showTooltip(new TooltipDefinition(androidPanelLayer.mSpec.name, A0g.toString(), tooltipPosition, "view debug tooltip"), TooltipUVCoordinates.getTooltipUVCoordinates(f, f2, width, height, f3, f4, tooltipPosition));
        }
    }

    public String automationActivateView(String str, String str2, String str3) throws JSONException {
        String str4;
        JSONObject A11 = C1Gd.A11();
        View viewFromId = getViewFromId(str, str2, str3);
        if (viewFromId != null) {
            performAutomationClick(viewFromId);
            A11.put("view", convertViewToObject(C1Gd.A0D(this), viewFromId, false));
            str4 = "success";
        } else {
            str4 = AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND;
        }
        return C1Ge.A0l(str4, "result", A11);
    }

    public String automationQueryLayer(String str) throws JSONException {
        JSONObject A11 = C1Gd.A11();
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null) {
            A11.put("result", "success");
            JSONObject A112 = C1Gd.A11();
            A112.put("layerId", str);
            A112.put("visible", panelLayer.isVisible());
            A112.put(LAYER_CLIPPING_COMMAND_WIDTH_KEY, panelLayer.mWidthInPixels);
            A112.put(LAYER_CLIPPING_COMMAND_HEIGHT_KEY, panelLayer.mHeightInPixels);
            A11.put("layer", A112);
            View view = panelLayer.mContentView;
            A112.put("view", view != null ? convertViewToObject(C1Gd.A0D(this), view, true) : null);
        } else {
            A11.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        }
        return A11.toString();
    }

    public String automationQueryView(String str, String str2, String str3, boolean z) throws JSONException {
        String str4;
        JSONObject A11 = C1Gd.A11();
        A11.put("layerId", str);
        View viewFromId = getViewFromId(str, str2, str3);
        if (viewFromId != null) {
            A11.put("view", convertViewToObject(C1Gd.A0D(this), viewFromId, z));
            str4 = "success";
        } else {
            str4 = AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND;
        }
        return C1Ge.A0l(str4, "result", A11);
    }

    public JSONObject convertViewToObject(Resources resources, View view, boolean z) throws JSONException {
        JSONObject A11 = C1Gd.A11();
        formatView(resources, A11, view);
        if (view instanceof ViewGroup) {
            formatViewGroup(resources, A11, (ViewGroup) view, z);
        }
        if (view instanceof TextView) {
            formatTextView(resources, A11, (TextView) view);
        }
        if (view instanceof CompoundButton) {
            formatCompoundButton(resources, A11, (CompoundButton) view);
        }
        if (z) {
            Object tag = view.getTag(R.id.automation_attached_view_key);
            if (tag instanceof View) {
                A11.put("attachedView", convertViewToObject(resources, (View) tag, z));
            }
        }
        return A11;
    }

    public void formatCompoundButton(Resources resources, JSONObject jSONObject, CompoundButton compoundButton) throws JSONException {
        jSONObject.put("checked", compoundButton.isChecked());
    }

    public void formatTextView(Resources resources, JSONObject jSONObject, TextView textView) throws JSONException {
        jSONObject.put("text", textView.getText());
        TextUtils.TruncateAt ellipsize = textView.getEllipsize();
        if (ellipsize != null) {
            jSONObject.put("ellipsize", ellipsize.toString());
        }
    }

    public void formatView(Resources resources, JSONObject jSONObject, View view) throws JSONException {
        int id = view.getId();
        jSONObject.put("id", id);
        if (id != -1) {
            try {
                jSONObject.put("name", resources.getResourceEntryName(id));
            } catch (Resources.NotFoundException unused) {
            }
        }
        if (view.getTag(R.id.automation_unique_id_key) == null) {
            int i = AUTOMATION_UNIQUE_ID_FACTORY;
            AUTOMATION_UNIQUE_ID_FACTORY = i + 1;
            view.setTag(R.id.automation_unique_id_key, Integer.valueOf(i));
        }
        jSONObject.put("automation_id", view.getTag(R.id.automation_unique_id_key));
        jSONObject.put("tag", view.getTag());
        jSONObject.put("type", view.getClass().toString());
        jSONObject.put("visibility", view.getVisibility());
        jSONObject.put("scrollOffsetX", view.getScrollX());
        jSONObject.put("scrollOffsetY", view.getScrollY());
        if (view.isActivated()) {
            jSONObject.put("activated_state", true);
        }
    }

    public void formatViewGroup(Resources resources, JSONObject jSONObject, ViewGroup viewGroup, boolean z) throws JSONException {
        int childCount = viewGroup.getChildCount();
        jSONObject.put("childCount", childCount);
        if (z) {
            JSONArray jSONArray = new JSONArray();
            for (int i = 0; i < childCount; i++) {
                jSONArray.put(convertViewToObject(resources, viewGroup.getChildAt(i), z));
            }
            jSONObject.put("children", jSONArray);
        }
    }

    public List<View> getContentViewsForLayer(String str) {
        View view;
        ArrayList A0m = AnonymousClass001.A0m();
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null && (view = panelLayer.mContentView) != null) {
            A0m.add(view);
            findAttachedContentViews(A0m, view);
        }
        return A0m;
    }

    public void performAutomationClick(View view, float f, float f2) {
        MotionEvent obtain = MotionEvent.obtain(0L, SystemClock.uptimeMillis(), 0, f, f2, 0);
        view.dispatchTouchEvent(obtain);
        obtain.setAction(1);
        view.dispatchTouchEvent(obtain);
        obtain.recycle();
    }

    public void performAutomationHover(View view) {
        MotionEvent obtain = MotionEvent.obtain(0L, SystemClock.uptimeMillis(), 9, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0, 0);
        obtain.setSource(2);
        view.dispatchGenericMotionEvent(obtain);
        obtain.recycle();
    }

    public final void queueRawCommand(String str) {
        nativeQueueRawCommand(getNativePointer(), str);
    }

    public void setLayerClipping(String str, float f, float f2, float f3, float f4) {
        try {
            JSONObject A11 = C1Gd.A11();
            A11.put(LAYER_CLIPPING_LAYER_NAME_KEY, str);
            A11.put(LAYER_CLIPPING_COMMAND_U_KEY, f);
            A11.put(LAYER_CLIPPING_COMMAND_V_KEY, (1.0f - f2) - f4);
            A11.put(LAYER_CLIPPING_COMMAND_WIDTH_KEY, f3);
            A11.put(LAYER_CLIPPING_COMMAND_HEIGHT_KEY, f4);
            this.mFrameCommandChannel.sendCommand(String.format(Locale.ROOT, "layerClipping %s", A11.toString()));
        } catch (JSONException e) {
            throw C1Ge.A0e("Error configuring layer clipping JSON.", e);
        }
    }

    public void setLayerShape(String str, AndroidPanelLayer.Shape shape) {
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer == null) {
            throw AnonymousClass002.A05(String.format(Locale.ROOT, "setLayerShape called with invalid layer name \"%s\"", str));
        }
        panelLayer.setShape(shape);
    }

    public void setLayerStereo(String str, AndroidPanelLayer.Stereo stereo) {
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer == null) {
            throw AnonymousClass002.A05(String.format(Locale.ROOT, "setLayerStereo called with invalid layer name \"%s\"", str));
        }
        panelLayer.setStereo(stereo);
    }

    @Nullable
    public AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, ViewCreator viewCreator, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener, @Nullable AndroidPanelLayer.LayerResizeListener layerResizeListener) {
        if (this.mNativePanelApp == 0) {
            Log.w(TAG, "Ignoring ensurePanelLayer() because AndroidPanelApp is already destroyed.");
            return null;
        }
        AndroidPanelLayer androidPanelLayer = this.mNamedLayers.get(str);
        if (androidPanelLayer == null || !androidPanelLayer.isVisible()) {
            nativeHideLayer(getNativePointer(), str, spec.shape.value, false);
        }
        AndroidPanelLayer ensurePanelLayer = ensurePanelLayer(str, spec, layerStateListener, layerResizeListener);
        View createView = viewCreator.createView(ensurePanelLayer.mPresentation.getContext());
        Size measureLayerView = measureLayerView(createView, ensurePanelLayer.mSpec.resizeBehavior, ensurePanelLayer.mWidthInPixels, ensurePanelLayer.mHeightInPixels);
        setLayerSize(ensurePanelLayer, measureLayerView.getWidth(), measureLayerView.getHeight());
        ensurePanelLayer.setContentView(createView);
        showPanelLayer(ensurePanelLayer);
        return ensurePanelLayer;
    }

    public void performAutomationClick(View view) {
        performAutomationClick(view, Utils.MEMORY_PRESSURE_0, Utils.MEMORY_PRESSURE_0);
    }

    @Nullable
    public AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, ViewCreator viewCreator, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener) {
        return ensurePanelLayer(str, spec, viewCreator, layerStateListener, null);
    }

    @Nullable
    public AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, ViewCreator viewCreator) {
        return ensurePanelLayer(str, spec, viewCreator, null, null);
    }
}
