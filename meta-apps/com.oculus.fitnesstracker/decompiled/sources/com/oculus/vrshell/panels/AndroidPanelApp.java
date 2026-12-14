package com.oculus.vrshell.panels;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C000200j;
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
import com.facebook.react.uimanager.BaseViewManager;
import com.oculus.fitnesstracker.R;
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
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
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
    public FocusStateListener mFocusStateListener;
    public final FrameCommandChannel mFrameCommandChannel;
    public final KeyboardHandler mKeyboardHandler;
    public final List mLayers;
    public final Map mNamedLayers;
    public long mNativePanelApp;
    public final ComponentName mPanelAppComponentName;
    public final ShellFeatureSets mShellFeatureSets;
    public final Map mSurfaces;
    public final TooltipManager mTooltipManager;
    public final Handler mMainHandler = AnonymousClass001.A05();
    public final List mPanelFrameCallbacks = AnonymousClass000.A0i();
    public InputFrame mLastInputFrame = new InputFrame();
    public InputFrame mCurrentInputFrame = new InputFrame();
    public final Map mEnvironmentArgs = AnonymousClass000.A0j();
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
    private boolean handleAutomationMessage(Scanner scanner, String str) {
        String handleAutomationMessageCommand;
        try {
            String next = scanner.next();
            int nextInt = scanner.nextInt();
            switch (next.hashCode()) {
                case -1806818419:
                    if (next.equals(IPC_COMMAND_AUTOMATION_QUERYVIEW)) {
                        handleAutomationMessageCommand = handleAutomationMessageQueryView(scanner);
                        break;
                    }
                    handleAutomationMessageCommand = buildUnknownCommandMessage(next);
                    break;
                case -1194667464:
                    if (next.equals(IPC_COMMAND_AUTOMATION_ACTIVATEVIEW)) {
                        handleAutomationMessageCommand = handleAutomationMessageActivateView(scanner);
                        break;
                    }
                    handleAutomationMessageCommand = buildUnknownCommandMessage(next);
                    break;
                case -186250903:
                    if (next.equals(IPC_COMMAND_AUTOMATION_QUERYLAYER)) {
                        handleAutomationMessageCommand = handleAutomationMessageQueryLayer(scanner);
                        break;
                    }
                    handleAutomationMessageCommand = buildUnknownCommandMessage(next);
                    break;
                case 950394699:
                    if (next.equals("command")) {
                        handleAutomationMessageCommand = handleAutomationMessageCommand(new JSONObject(scanner.nextLine()));
                        break;
                    }
                    handleAutomationMessageCommand = buildUnknownCommandMessage(next);
                    break;
                default:
                    handleAutomationMessageCommand = buildUnknownCommandMessage(next);
                    break;
            }
            if (handleAutomationMessageCommand == null) {
                handleAutomationMessageCommand = "{\"result\": \"invalid command parameters\"}";
            }
            this.mFrameCommandChannel.sendCommand(C000200j.A09(nextInt, "automationResponse ", " ", handleAutomationMessageCommand));
            return true;
        } catch (InputMismatchException e) {
            C000200j.A0Q(e);
            return true;
        }
    }

    private boolean handleExternalPanelResizeCommand(Scanner scanner) {
        boolean z = false;
        try {
            int nextInt = scanner.nextInt();
            int nextInt2 = scanner.nextInt();
            AndroidPanelLayer panelLayer = getPanelLayer(MAIN_LAYER);
            if (panelLayer != null) {
                setLayerSize(panelLayer, nextInt, nextInt2);
                z = true;
                return true;
            }
        } catch (InputMismatchException e) {
            C000200j.A0Q(e);
        }
        return z;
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
        AndroidPanelLayer androidPanelLayer = (AndroidPanelLayer) this.mNamedLayers.get(str);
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

    public void onBackground() {
    }

    public void onDeepLink(String str, String str2) {
    }

    public void onForeground() {
    }

    public void onSystemDialogResult(String str) {
    }

    private AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, AndroidPanelLayer.LayerStateListener layerStateListener, AndroidPanelLayer.LayerResizeListener layerResizeListener) {
        if (!this.mSurfaces.containsKey(str)) {
            throw AnonymousClass001.A0I(String.format("No surface for layer \"%s\".", str));
        }
        Surface surface = (Surface) this.mSurfaces.get(str);
        if (!this.mNamedLayers.containsKey(str)) {
            AndroidPanelLayer androidPanelLayer = new AndroidPanelLayer(this.mContext, surface, spec, getCommandChannel(), this.mShellFeatureSets, layerStateListener, layerResizeListener);
            this.mLayers.add(androidPanelLayer);
            this.mNamedLayers.put(str, androidPanelLayer);
            return androidPanelLayer;
        }
        AndroidPanelLayer androidPanelLayer2 = (AndroidPanelLayer) this.mNamedLayers.get(str);
        androidPanelLayer2.setSpec(spec);
        androidPanelLayer2.setLayerStateListener(layerStateListener);
        androidPanelLayer2.mLayerResizeListener = layerResizeListener;
        return androidPanelLayer2;
    }

    public static View findView(View view, int i, int i2) {
        if (!(view instanceof ViewGroup)) {
            Rect A04 = AnonymousClass001.A04();
            view.getGlobalVisibleRect(A04);
            if (A04.contains(i, i2)) {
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

    private View findViewByName(String str, String str2) {
        int identifier = this.mContext.getResources().getIdentifier(str2, "id", this.mContext.getPackageName());
        View view = null;
        if (identifier != 0) {
            Iterator it = getContentViewsForLayer(str).iterator();
            while (it.hasNext() && (view = ((View) it.next()).findViewById(identifier)) == null) {
            }
        }
        return view;
    }

    public static int getUniqueAutomationId() {
        int i = AUTOMATION_UNIQUE_ID_FACTORY;
        AUTOMATION_UNIQUE_ID_FACTORY = i + 1;
        return i;
    }

    private boolean handleFocusStateChangedCommand(String str) {
        if (this.mFocusStateListener == null) {
            return false;
        }
        this.mFocusStateListener.onInputFocusChanged(new JSONObject(str).getBoolean("inputFocus"));
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Size measureLayerView(View view, AndroidPanelLayer.ResizeBehavior resizeBehavior, int i, int i2) {
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            i = DensityUtils.dipToPixelsInt(1000.0f, AnonymousClass001.A06(this.mContext));
        }
        AndroidPanelLayer.ResizeBehavior resizeBehavior2 = AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT;
        if (resizeBehavior == resizeBehavior2 || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            i2 = DensityUtils.dipToPixelsInt(1000.0f, AnonymousClass001.A06(this.mContext));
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
                    if (androidPanelLayer2.mVisibility && AnonymousClass000.A1T(androidPanelLayer2.mPresentation)) {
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

    public void commitFrame() {
        List extractFrameCommands = this.mFrameCommandChannel.extractFrameCommands();
        if (extractFrameCommands != null) {
            int size = extractFrameCommands.size();
            for (int i = 0; i < size; i++) {
                queueRawCommand((String) extractFrameCommands.get(i));
            }
        }
    }

    public FrameCommandChannel createCommandChannel() {
        return new FrameCommandChannel();
    }

    public KeyboardHandler createKeyboardHandler() {
        return new KeyboardHandler(this);
    }

    public void destroy() {
        int size = this.mLayers.size();
        for (int i = 0; i < size; i++) {
            ((AndroidPanelLayer) this.mLayers.get(i)).destroy();
        }
        this.mNativePanelApp = 0L;
    }

    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        this.mCurrentInputFrame.set(f, f2, j, j2, f3, f4);
        int size = this.mPanelFrameCallbacks.size();
        for (int i = 0; i < size; i++) {
            ((PanelFrameCallback) this.mPanelFrameCallbacks.get(i)).onBeginFrame(this.mCurrentInputFrame);
        }
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null) {
            panelLayer.frame(this.mCurrentInputFrame);
        } else if (!MAIN_LAYER.equals(str)) {
            Log.w(TAG, AnonymousClass000.A0P(str, AnonymousClass000.A0g("Received layer input for hidden layer:  ")));
        }
        int size2 = this.mLayers.size();
        for (int i2 = 0; i2 < size2; i2++) {
            AndroidPanelLayer androidPanelLayer = (AndroidPanelLayer) this.mLayers.get(i2);
            if (androidPanelLayer != panelLayer) {
                androidPanelLayer.frame();
            }
        }
        if (this.mCurrentInputFrame.isButtonRelease(this.mLastInputFrame, PanelButton.ANY_ACTION_FLAGS)) {
            onActionButton();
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

    public ComponentName getComponentName() {
        return this.mPanelAppComponentName;
    }

    public Context getContext() {
        return this.mContext;
    }

    public String getEnvironmentArg(String str) {
        return (String) this.mEnvironmentArgs.get(str);
    }

    @Override // com.oculus.vrshell.panelservice.BasePanelApp
    public long getNativePointer() {
        long j = this.mNativePanelApp;
        if (j != 0) {
            return j;
        }
        throw AnonymousClass000.A0G("Access to native pointer after native and Java objects were destroyed.");
    }

    public final AndroidPanelLayer getPanelLayer(String str) {
        return (AndroidPanelLayer) this.mNamedLayers.get(str);
    }

    public ShellFeatureSets getShellFeatureSets() {
        return this.mShellFeatureSets;
    }

    public View getViewFromId(String str, String str2, String str3) {
        if ("id".equals(str3)) {
            return findViewByName(str, str2);
        }
        if (IPC_COMMAND_AUTOMATION_IDTYPE_TAG.equals(str3)) {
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
    public String handleAutomationMessageCommand(JSONObject jSONObject) {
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

    public boolean handleGenericMessage(String str) {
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
            C000200j.A0Q(e);
            return false;
        } catch (JSONException e2) {
            Log.e(TAG, C000200j.A0N("Error constructing JSON Response: ", e2));
            return false;
        }
    }

    public void handleKeyboardCommand(String str, String str2) {
        this.mKeyboardHandler.handleKeyboardCommand(str, str2);
    }

    public void handleKeyboardCompose(String str, String str2) {
        this.mKeyboardHandler.handleKeyboardCompose(str, str2);
    }

    public void handleKeyboardText(String str, String str2) {
        this.mKeyboardHandler.handleKeyboardText(str, str2);
    }

    public boolean isAutomationEnabled() {
        return this.mAutomationEnabled;
    }

    public boolean isViewIdDebuggingEnabled() {
        return this.mDebugViewIdsEnabled;
    }

    public void nextFrameAction(String str, String str2) {
        String str3;
        StringBuilder A0h;
        if (str.equals("layerResize")) {
            return;
        }
        if (str.equals("layerShow")) {
            AndroidPanelLayer androidPanelLayer = (AndroidPanelLayer) this.mNamedLayers.get(str2);
            if (androidPanelLayer != null) {
                androidPanelLayer.onPanelSizedResponse();
                tryShowLayer(androidPanelLayer);
                return;
            } else {
                str3 = TAG;
                A0h = AnonymousClass000.A0h("Unexpected layerShow for missing layer:  ");
                A0h.append(str2);
            }
        } else {
            str3 = TAG;
            A0h = AnonymousClass000.A0h("Unknown next frame action:  ");
            A0h.append(str);
        }
        Log.e(str3, A0h.toString());
    }

    public void removePanelFrameCallback(PanelFrameCallback panelFrameCallback) {
        this.mPanelFrameCallbacks.remove(panelFrameCallback);
    }

    public void setLayerParent(String str, String str2, Integer num) {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put("layer", str);
            if (num != null) {
                A0T.put(LAYER_PARENT_COMMAND_CHILD_ORDER_KEY, num);
            }
            JSONObject A0T2 = AnonymousClass001.A0T();
            A0T2.put("type", str2 != null ? "layer" : "default");
            if (str2 != null) {
                A0T2.put("layer", str2);
            }
            JSONObject A0T3 = AnonymousClass001.A0T();
            A0T3.put(LAYER_PARENT_COMMAND_CHILD_KEY, A0T);
            A0T3.put(LAYER_PARENT_COMMAND_PARENT_KEY, A0T2);
            getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerParent %s", A0T3.toString()));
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

    /* JADX WARN: Code restructure failed: missing block: B:4:0x003d, code lost:
    
        if (r0 == null) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AndroidPanelApp(android.app.Application r7, android.content.Context r8, android.view.Surface r9, java.util.Map r10, android.os.Bundle r11) {
        /*
            Method dump skipped, instructions count: 311
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.AndroidPanelApp.<init>(android.app.Application, android.content.Context, android.view.Surface, java.util.Map, android.os.Bundle):void");
    }

    private String buildUnknownCommandMessage(String str) {
        return String.format("{\"result\": \"unknown command: %s\"}", str);
    }

    private void findAttachedContentViews(List list, View view) {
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

    private View findViewByAutomationId(String str, String str2) {
        int parseInt = Integer.parseInt(str2);
        Iterator it = getContentViewsForLayer(str).iterator();
        View view = null;
        while (it.hasNext() && (view = findViewByAutomationIdWithParent((View) it.next(), Integer.valueOf(parseInt))) == null) {
        }
        return view;
    }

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

    private View findViewByTag(String str, String str2) {
        Iterator it = getContentViewsForLayer(str).iterator();
        View view = null;
        while (it.hasNext() && (view = ((View) it.next()).findViewWithTag(str2)) == null) {
        }
        return view;
    }

    private String handleAutomationHoverCommand(JSONObject jSONObject) {
        String str;
        jSONObject.toString();
        JSONObject A0T = AnonymousClass001.A0T();
        View viewFromId = getViewFromId(jSONObject.getString(LAYER_CLIPPING_LAYER_NAME_KEY), jSONObject.getString("viewId"), jSONObject.getString("idType"));
        if (viewFromId != null) {
            performAutomationHover(viewFromId);
            AnonymousClass001.A0U(viewFromId, this, A0T);
            str = AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS;
        } else {
            str = AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND;
        }
        A0T.put(AutomationHelpers.AUTOMATION_RESULT_KEY, str);
        return A0T.toString();
    }

    private String handleAutomationMessageActivateView(Scanner scanner) {
        try {
            return automationActivateView(scanner.next(), scanner.next(), scanner.next());
        } catch (InputMismatchException e) {
            C000200j.A0Q(e);
            return null;
        }
    }

    private String handleAutomationMessageQueryLayer(Scanner scanner) {
        try {
            return automationQueryLayer(scanner.next());
        } catch (InputMismatchException e) {
            C000200j.A0Q(e);
            return null;
        }
    }

    private String handleAutomationMessageQueryView(Scanner scanner) {
        try {
            return automationQueryView(scanner.next(), scanner.next(), scanner.next(), AnonymousClass000.A1O(scanner.nextInt()));
        } catch (InputMismatchException e) {
            C000200j.A0Q(e);
            return null;
        }
    }

    private String handleAutomationScrollCommand(JSONObject jSONObject) {
        JSONObject A0T = AnonymousClass001.A0T();
        String string = jSONObject.getString("direction");
        int i = jSONObject.getInt("pixelAmount");
        View viewFromId = getViewFromId(jSONObject.getString(LAYER_CLIPPING_LAYER_NAME_KEY), jSONObject.getString("viewId"), jSONObject.getString("idType"));
        if (viewFromId != null) {
            if (SCROLL_DIRECTION_HORIZONTAL.equals(string)) {
                if (viewFromId.canScrollHorizontally(i)) {
                    viewFromId.scrollBy(i, 0);
                    A0T.put("view", convertViewToObject(this.mContext.getResources(), viewFromId, false));
                    A0T.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
                }
                A0T.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_BOUNDS_REACHED);
            } else if (SCROLL_DIRECTION_VERTICAL.equals(string)) {
                if (viewFromId.canScrollVertically(i)) {
                    viewFromId.scrollBy(0, i);
                    A0T.put("view", convertViewToObject(this.mContext.getResources(), viewFromId, false));
                    A0T.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
                }
                A0T.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_BOUNDS_REACHED);
            }
            return A0T.toString();
        }
        A0T.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        return A0T.toString();
    }

    private String handleAutomationSetTextCommand(JSONObject jSONObject) {
        String str;
        jSONObject.toString();
        JSONObject A0T = AnonymousClass001.A0T();
        String string = jSONObject.getString(LAYER_CLIPPING_LAYER_NAME_KEY);
        String string2 = jSONObject.getString("viewId");
        String string3 = jSONObject.getString("idType");
        String string4 = jSONObject.getString("textInput");
        View viewFromId = getViewFromId(string, string2, string3);
        if (viewFromId == null) {
            str = AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND;
        } else if (viewFromId instanceof EditText) {
            ((TextView) viewFromId).setText(string4);
            AnonymousClass001.A0U(viewFromId, this, A0T);
            str = AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS;
        } else {
            str = AutomationHelpers.AUTOMATION_RESULT_VALUE_WRONG_TYPE;
        }
        A0T.put(AutomationHelpers.AUTOMATION_RESULT_KEY, str);
        return A0T.toString();
    }

    private void onHoverDebugTooltip(AndroidPanelLayer androidPanelLayer, View view) {
        StringBuilder A0e = AnonymousClass000.A0e();
        int id = view.getId();
        if (id >= 0) {
            A0e.append("Class: ");
            A0e.append(view.getClass().getCanonicalName());
            A0e.append("\nID: ");
            A0e.append(this.mContext.getResources().getResourceEntryName(id));
            Object tag = view.getTag();
            if (tag != null) {
                A0e.append("\nTag: ");
                AnonymousClass000.A14(tag, A0e);
            }
            Rect A04 = AnonymousClass001.A04();
            view.getGlobalVisibleRect(A04);
            float f = A04.left;
            float f2 = A04.top;
            float width = view.getWidth();
            float height = view.getHeight();
            float f3 = androidPanelLayer.mWidthInPixels;
            float f4 = androidPanelLayer.mHeightInPixels;
            TooltipPosition tooltipPosition = TooltipPosition.Bottom;
            this.mTooltipManager.showTooltip(new TooltipDefinition(androidPanelLayer.mSpec.name, A0e.toString(), tooltipPosition, "view debug tooltip"), TooltipUVCoordinates.getTooltipUVCoordinates(f, f2, width, height, f3, f4, tooltipPosition));
        }
    }

    public String automationActivateView(String str, String str2, String str3) {
        String str4;
        JSONObject A0T = AnonymousClass001.A0T();
        View viewFromId = getViewFromId(str, str2, str3);
        if (viewFromId != null) {
            performAutomationClick(viewFromId);
            AnonymousClass001.A0U(viewFromId, this, A0T);
            str4 = AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS;
        } else {
            str4 = AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND;
        }
        A0T.put(AutomationHelpers.AUTOMATION_RESULT_KEY, str4);
        return A0T.toString();
    }

    public String automationQueryLayer(String str) {
        JSONObject A0T = AnonymousClass001.A0T();
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null) {
            A0T.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
            JSONObject A0T2 = AnonymousClass001.A0T();
            A0T2.put("layerId", str);
            A0T2.put("visible", panelLayer.isVisible());
            A0T2.put(LAYER_CLIPPING_COMMAND_WIDTH_KEY, panelLayer.mWidthInPixels);
            A0T2.put("height", panelLayer.mHeightInPixels);
            A0T.put("layer", A0T2);
            View view = panelLayer.mContentView;
            A0T2.put("view", view != null ? convertViewToObject(this.mContext.getResources(), view, true) : null);
        } else {
            A0T.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        }
        return A0T.toString();
    }

    public String automationQueryView(String str, String str2, String str3, boolean z) {
        String str4;
        JSONObject A0T = AnonymousClass001.A0T();
        A0T.put("layerId", str);
        View viewFromId = getViewFromId(str, str2, str3);
        if (viewFromId != null) {
            A0T.put("view", convertViewToObject(this.mContext.getResources(), viewFromId, z));
            str4 = AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS;
        } else {
            str4 = AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND;
        }
        A0T.put(AutomationHelpers.AUTOMATION_RESULT_KEY, str4);
        return A0T.toString();
    }

    public void configureLayerSurfaceGeometryBorderRadius(String str, AndroidPanelLayer.BorderRadiusType borderRadiusType, int i) {
        getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerSurfaceGeometryBorderRadius %s %s %d", str, borderRadiusType.getIPCString(), Integer.valueOf(i)));
    }

    public JSONObject convertViewToObject(Resources resources, View view, boolean z) {
        JSONObject A0T = AnonymousClass001.A0T();
        formatView(resources, A0T, view);
        if (view instanceof ViewGroup) {
            formatViewGroup(resources, A0T, (ViewGroup) view, z);
        }
        if (view instanceof TextView) {
            formatTextView(resources, A0T, (TextView) view);
        }
        if (view instanceof CompoundButton) {
            formatCompoundButton(resources, A0T, (CompoundButton) view);
        }
        if (z) {
            Object tag = view.getTag(R.id.automation_attached_view_key);
            if (tag instanceof View) {
                A0T.put("attachedView", convertViewToObject(resources, (View) tag, z));
            }
        }
        return A0T;
    }

    public void formatCompoundButton(Resources resources, JSONObject jSONObject, CompoundButton compoundButton) {
        jSONObject.put(BaseViewManager.STATE_CHECKED, compoundButton.isChecked());
    }

    public void formatTextView(Resources resources, JSONObject jSONObject, TextView textView) {
        jSONObject.put("text", textView.getText());
        TextUtils.TruncateAt ellipsize = textView.getEllipsize();
        if (ellipsize != null) {
            jSONObject.put("ellipsize", ellipsize.toString());
        }
    }

    public void formatView(Resources resources, JSONObject jSONObject, View view) {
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
        jSONObject.put(IPC_COMMAND_AUTOMATION_IDTYPE_TAG, view.getTag());
        jSONObject.put("type", view.getClass().toString());
        jSONObject.put("visibility", view.getVisibility());
        jSONObject.put("scrollOffsetX", view.getScrollX());
        jSONObject.put("scrollOffsetY", view.getScrollY());
        if (view.isActivated()) {
            jSONObject.put("activated_state", true);
        }
    }

    public void formatViewGroup(Resources resources, JSONObject jSONObject, ViewGroup viewGroup, boolean z) {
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

    public List getContentViewsForLayer(String str) {
        View view;
        ArrayList A0i = AnonymousClass000.A0i();
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null && (view = panelLayer.mContentView) != null) {
            A0i.add(view);
            findAttachedContentViews(A0i, view);
        }
        return A0i;
    }

    public void performAutomationClick(View view, float f, float f2) {
        MotionEvent obtain = MotionEvent.obtain(0L, SystemClock.uptimeMillis(), 0, f, f2, 0);
        view.dispatchTouchEvent(obtain);
        obtain.setAction(1);
        view.dispatchTouchEvent(obtain);
        obtain.recycle();
    }

    public void performAutomationHover(View view) {
        MotionEvent obtain = MotionEvent.obtain(0L, SystemClock.uptimeMillis(), 9, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, 0);
        obtain.setSource(2);
        view.dispatchGenericMotionEvent(obtain);
        obtain.recycle();
    }

    public final void queueRawCommand(String str) {
        nativeQueueRawCommand(getNativePointer(), str);
    }

    public void setLayerClipping(String str, float f, float f2, float f3, float f4) {
        try {
            JSONObject A0T = AnonymousClass001.A0T();
            A0T.put(LAYER_CLIPPING_LAYER_NAME_KEY, str);
            A0T.put(LAYER_CLIPPING_COMMAND_U_KEY, f);
            A0T.put(LAYER_CLIPPING_COMMAND_V_KEY, (1.0f - f2) - f4);
            A0T.put(LAYER_CLIPPING_COMMAND_WIDTH_KEY, f3);
            A0T.put("height", f4);
            getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerClipping %s", A0T.toString()));
        } catch (JSONException e) {
            throw AnonymousClass001.A0J("Error configuring layer clipping JSON.", e);
        }
    }

    public void setLayerShape(String str, AndroidPanelLayer.Shape shape) {
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer == null) {
            throw AnonymousClass001.A0I(String.format(Locale.ROOT, "setLayerShape called with invalid layer name \"%s\"", str));
        }
        panelLayer.setShape(shape);
    }

    public void setLayerStereo(String str, AndroidPanelLayer.Stereo stereo) {
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer == null) {
            throw AnonymousClass001.A0I(String.format(Locale.ROOT, "setLayerStereo called with invalid layer name \"%s\"", str));
        }
        panelLayer.setStereo(stereo);
    }

    public void setLayerTranslationInPixels(String str, int i, int i2) {
        getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerTranslateInPanelSpace %s %d %d", str, Integer.valueOf(-i), Integer.valueOf(-i2)));
    }

    public void onNewIntent(Intent intent) {
    }

    public void setFocusStateListener(FocusStateListener focusStateListener) {
        this.mFocusStateListener = focusStateListener;
    }

    public AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, ViewCreator viewCreator) {
        return ensurePanelLayer(str, spec, viewCreator, null, null);
    }

    public void performAutomationClick(View view) {
        performAutomationClick(view, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER, BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER);
    }

    public AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, ViewCreator viewCreator, AndroidPanelLayer.LayerStateListener layerStateListener, AndroidPanelLayer.LayerResizeListener layerResizeListener) {
        if (this.mNativePanelApp == 0) {
            Log.w(TAG, "Ignoring ensurePanelLayer() because AndroidPanelApp is already destroyed.");
            return null;
        }
        AndroidPanelLayer androidPanelLayer = (AndroidPanelLayer) this.mNamedLayers.get(str);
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

    public AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, ViewCreator viewCreator, AndroidPanelLayer.LayerStateListener layerStateListener) {
        return ensurePanelLayer(str, spec, viewCreator, layerStateListener, null);
    }
}
