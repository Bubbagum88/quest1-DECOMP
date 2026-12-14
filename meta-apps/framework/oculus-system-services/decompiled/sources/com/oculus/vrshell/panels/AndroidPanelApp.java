package com.oculus.vrshell.panels;

import android.app.Application;
import android.content.Context;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.graphics.Rect;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import android.util.DisplayMetrics;
import android.util.Log;
import android.util.Size;
import android.view.MotionEvent;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import android.widget.CheckBox;
import android.widget.EditText;
import android.widget.TextView;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.automation.AutomationHelpers;
import com.oculus.vrshell.panels.systemtooltip.TooltipColor;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipManager;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates;
import com.oculus.vrshell.sdk.R;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.InputMismatchException;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Scanner;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class AndroidPanelApp implements GenericInputListener {
    protected static final String IPC_COMMAND_AUTOMATION = "automation";
    protected static final String IPC_COMMAND_AUTOMATION_ACTIVATEVIEW = "activateView";
    protected static final String IPC_COMMAND_AUTOMATION_QUERYLAYER = "queryLayer";
    protected static final String IPC_COMMAND_AUTOMATION_QUERYVIEW = "queryView";
    public static final String MAIN_LAYER = "#main";
    private static final String OC_SHELL_RENDER_SCALE = "_oc_shell_render_scale";
    private final boolean mAutomationEnabled;
    private final Context mContext;
    private boolean mDebugViewIdsEnabled;
    protected final FrameCommandChannel mFrameCommandChannel;
    protected final KeyboardHandler mKeyboardHandler;
    private final Map<String, AndroidPanelLayer> mLayers;
    private long mNativePanelApp;
    private final Map<String, Surface> mSurfaces;
    protected final TooltipManager mTooltipManager;
    private static final String TAG = AndroidPanelApp.class.getSimpleName();
    private static int AUTOMATION_UNIQUE_ID_FACTORY = 1;
    private final Handler mMainHandler = new Handler(Looper.getMainLooper());
    private final List<PanelFrameCallback> mPanelFrameCallbacks = new ArrayList();
    private final InputFrame mLastInputFrame = new InputFrame();
    private final InputFrame mCurrentInputFrame = new InputFrame();
    protected final Map<String, String> mEnvironmentArgs = new HashMap();

    public interface PanelFrameCallback {
        void onBeginFrame(InputFrame inputFrame);
    }

    public interface ViewConfigurator {
        void configure(View view);
    }

    private native void nativeHideLayer(long j, String str);

    private native void nativeQueueRawCommand(long j, String str);

    /* JADX INFO: Access modifiers changed from: private */
    public native void nativeSetNextFrameAction(long j, String str, String str2);

    private native void nativeShowLayer(long j, String str, int i, int i2, float f, float f2, float f3, float f4, float f5, float f6, boolean z, boolean z2, int i3, boolean z3);

    protected abstract long createNativeInstance();

    protected abstract View createViewForLayer(String str, int i, Context context);

    protected abstract AndroidPanelLayer.Spec getLayerSpec(String str, int i);

    public AndroidPanelApp(Application application, Context context, Surface panelSurface, Map<String, Surface> multiSurface, Bundle panelBundle) {
        Log.i(TAG, "Creating AndroidPanelApp");
        this.mFrameCommandChannel = createCommandChannel();
        for (String key : panelBundle.keySet()) {
            String value = (String) panelBundle.get(key);
            Log.i(TAG, key + " = " + value);
            this.mEnvironmentArgs.put(key, value);
        }
        this.mNativePanelApp = createNativeInstance();
        this.mContext = context;
        this.mLayers = new HashMap((multiSurface.size() * 2) + 1);
        this.mSurfaces = new HashMap((multiSurface.size() * 2) + 1);
        this.mSurfaces.put(MAIN_LAYER, panelSurface);
        this.mSurfaces.putAll(multiSurface);
        this.mKeyboardHandler = new KeyboardHandler(this);
        this.mTooltipManager = new TooltipManager();
        this.mFrameCommandChannel.sendCommand("cursor 1.0");
        float scaleFactor = this.mEnvironmentArgs.containsKey(OC_SHELL_RENDER_SCALE) ? Float.parseFloat(this.mEnvironmentArgs.get(OC_SHELL_RENDER_SCALE)) : 1.0f;
        Resources resources = this.mContext.getResources();
        DisplayMetrics displayMetrics = resources.getDisplayMetrics();
        Configuration configuration = resources.getConfiguration();
        int densityDpi = Math.round(160.0f * scaleFactor);
        displayMetrics.densityDpi = densityDpi;
        configuration.densityDpi = densityDpi;
        resources.updateConfiguration(configuration, displayMetrics);
        this.mAutomationEnabled = "true".equals(this.mEnvironmentArgs.get(AutomationHelpers.AUTOMATION_ENVIRONMENT_ARG));
        this.mDebugViewIdsEnabled = "true".equals(this.mEnvironmentArgs.get(AutomationHelpers.AUTOMATION_DEBUG_IDS_ENVIRONMENT_ARG));
        if (this.mAutomationEnabled) {
            this.mFrameCommandChannel.sendCommand(getAutomationProtocol());
        }
    }

    public final void inflateDefaultLayers() {
        for (String layerName : getLayersToAutoEnable()) {
            ensurePanelLayer(layerName, -1, null);
        }
    }

    public String[] getLayersToAutoEnable() {
        return new String[]{MAIN_LAYER};
    }

    public long getNativePointer() {
        long j = this.mNativePanelApp;
        if (j != 0) {
            return j;
        }
        throw new IllegalStateException("Access to native pointer after native and Java objects were destroyed.");
    }

    public void addPanelFrameCallback(PanelFrameCallback callback) {
        this.mPanelFrameCallbacks.add(callback);
    }

    protected boolean isAutomationEnabled() {
        return this.mAutomationEnabled;
    }

    protected boolean isViewIdDebuggingEnabled() {
        return this.mDebugViewIdsEnabled;
    }

    protected String getAutomationProtocol() {
        return "automationPort 0 androidUI";
    }

    public void frame(String inputLayerName, float cursorX, float cursorY, long buttons, long flags, float touchX, float touchY, float battery) {
        this.mCurrentInputFrame.set(cursorX, cursorY, buttons, flags, touchX, touchY, battery);
        for (PanelFrameCallback callback : this.mPanelFrameCallbacks) {
            callback.onBeginFrame(this.mCurrentInputFrame);
        }
        AndroidPanelLayer inputLayer = getPanelLayer(inputLayerName);
        if (inputLayer != null) {
            inputLayer.frame(this.mCurrentInputFrame);
        } else {
            Log.w(TAG, "Received layer input for hidden layer:  " + inputLayerName);
        }
        for (AndroidPanelLayer layer : this.mLayers.values()) {
            if (!inputLayerName.equals(layer.getName())) {
                layer.frame();
            }
        }
        if (this.mCurrentInputFrame.isButtonRelease(this.mLastInputFrame, PanelButton.getAnyActionFlagValue())) {
            onActionButton();
        }
        if (this.mCurrentInputFrame.isButtonRelease(this.mLastInputFrame, PanelButton.getAnyBackFlagValue())) {
            onBackButton();
        }
        this.mLastInputFrame.set(this.mCurrentInputFrame);
        if (this.mDebugViewIdsEnabled) {
            if (this.mCurrentInputFrame.isCursorInside()) {
                simulateOnHover(inputLayer, cursorX, cursorY);
            } else {
                this.mTooltipManager.hideTooltip();
            }
        }
        this.mTooltipManager.frame(this.mFrameCommandChannel);
    }

    protected boolean handleGenericMessage(String message) {
        Scanner parser = new Scanner(message);
        try {
            String commandName = parser.next();
            if (IPC_COMMAND_AUTOMATION.equals(commandName)) {
                return handleAutomationMessage(parser, message);
            }
            return false;
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return false;
        } catch (JSONException e2) {
            Log.e(TAG, "Error constructing JSON Response: " + e2.getMessage());
            return false;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x004b  */
    /* JADX WARN: Removed duplicated region for block: B:15:0x0063 A[Catch: InputMismatchException -> 0x0076, TryCatch #0 {InputMismatchException -> 0x0076, blocks: (B:3:0x0001, B:15:0x0063, B:16:0x006c, B:20:0x0067, B:21:0x0052, B:22:0x0057, B:23:0x005c, B:24:0x002c, B:27:0x0036, B:30:0x0040), top: B:2:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0067 A[Catch: InputMismatchException -> 0x0076, TryCatch #0 {InputMismatchException -> 0x0076, blocks: (B:3:0x0001, B:15:0x0063, B:16:0x006c, B:20:0x0067, B:21:0x0052, B:22:0x0057, B:23:0x005c, B:24:0x002c, B:27:0x0036, B:30:0x0040), top: B:2:0x0001 }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x005c A[Catch: InputMismatchException -> 0x0076, TryCatch #0 {InputMismatchException -> 0x0076, blocks: (B:3:0x0001, B:15:0x0063, B:16:0x006c, B:20:0x0067, B:21:0x0052, B:22:0x0057, B:23:0x005c, B:24:0x002c, B:27:0x0036, B:30:0x0040), top: B:2:0x0001 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean handleAutomationMessage(java.util.Scanner r9, java.lang.String r10) throws org.json.JSONException {
        /*
            r8 = this;
            r0 = 1
            java.lang.String r1 = r9.next()     // Catch: java.util.InputMismatchException -> L76
            int r2 = r9.nextInt()     // Catch: java.util.InputMismatchException -> L76
            java.lang.StringBuilder r3 = new java.lang.StringBuilder     // Catch: java.util.InputMismatchException -> L76
            r3.<init>()     // Catch: java.util.InputMismatchException -> L76
            java.lang.String r4 = "automationResponse "
            r3.append(r4)     // Catch: java.util.InputMismatchException -> L76
            r3.append(r2)     // Catch: java.util.InputMismatchException -> L76
            r4 = -1
            int r5 = r1.hashCode()     // Catch: java.util.InputMismatchException -> L76
            r6 = -1806818419(0xffffffff944e238d, float:-1.0407353E-26)
            r7 = 2
            if (r5 == r6) goto L40
            r6 = -1194667464(0xffffffffb8cad238, float:-9.671267E-5)
            if (r5 == r6) goto L36
            r6 = -186250903(0xfffffffff4e60969, float:-1.4580312E32)
            if (r5 == r6) goto L2c
        L2b:
            goto L49
        L2c:
            java.lang.String r5 = "queryLayer"
            boolean r5 = r1.equals(r5)     // Catch: java.util.InputMismatchException -> L76
            if (r5 == 0) goto L2b
            r4 = 0
            goto L49
        L36:
            java.lang.String r5 = "activateView"
            boolean r5 = r1.equals(r5)     // Catch: java.util.InputMismatchException -> L76
            if (r5 == 0) goto L2b
            r4 = r7
            goto L49
        L40:
            java.lang.String r5 = "queryView"
            boolean r5 = r1.equals(r5)     // Catch: java.util.InputMismatchException -> L76
            if (r5 == 0) goto L2b
            r4 = r0
        L49:
            if (r4 == 0) goto L5c
            if (r4 == r0) goto L57
            if (r4 == r7) goto L52
            java.lang.String r4 = "{\"result\": \"unknown command\"}"
            goto L61
        L52:
            java.lang.String r4 = r8.handleAutomationMessageActivateView(r9, r2)     // Catch: java.util.InputMismatchException -> L76
            goto L61
        L57:
            java.lang.String r4 = r8.handleAutomationMessageQueryView(r9, r2)     // Catch: java.util.InputMismatchException -> L76
            goto L61
        L5c:
            java.lang.String r4 = r8.handleAutomationMessageQueryLayer(r9, r2)     // Catch: java.util.InputMismatchException -> L76
        L61:
            if (r4 == 0) goto L67
            r3.append(r4)     // Catch: java.util.InputMismatchException -> L76
            goto L6c
        L67:
            java.lang.String r5 = "{\"result\": \"invalid command parameters\"}"
            r3.append(r5)     // Catch: java.util.InputMismatchException -> L76
        L6c:
            com.oculus.vrshell.panels.FrameCommandChannel r5 = r8.mFrameCommandChannel     // Catch: java.util.InputMismatchException -> L76
            java.lang.String r6 = r3.toString()     // Catch: java.util.InputMismatchException -> L76
            r5.sendCommand(r6)     // Catch: java.util.InputMismatchException -> L76
            goto L91
        L76:
            r1 = move-exception
            java.lang.String r2 = com.oculus.vrshell.panels.AndroidPanelApp.TAG
            java.lang.StringBuilder r3 = new java.lang.StringBuilder
            r3.<init>()
            java.lang.String r4 = "Received Invalid response: "
            r3.append(r4)
            java.lang.String r4 = r1.getMessage()
            r3.append(r4)
            java.lang.String r3 = r3.toString()
            android.util.Log.e(r2, r3)
        L91:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.AndroidPanelApp.handleAutomationMessage(java.util.Scanner, java.lang.String):boolean");
    }

    private String handleAutomationMessageQueryLayer(Scanner parser, int requestId) throws JSONException {
        try {
            String layerName = parser.next();
            return automationQueryLayer(requestId, layerName);
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return null;
        }
    }

    private String handleAutomationMessageQueryView(Scanner parser, int requestId) throws JSONException {
        try {
            String layerName = parser.next();
            String viewId = parser.next();
            String idType = parser.next();
            boolean recurseChildren = parser.nextInt() == 1;
            return automationQueryView(requestId, layerName, viewId, idType, recurseChildren);
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return null;
        }
    }

    private String handleAutomationMessageActivateView(Scanner parser, int requestId) throws JSONException {
        try {
            String layerName = parser.next();
            String viewId = parser.next();
            String idType = parser.next();
            return automationActivateView(requestId, layerName, viewId, idType);
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return null;
        }
    }

    protected void commitFrame() {
        for (String rawCommand : this.mFrameCommandChannel.extractFrameCommands()) {
            nativeQueueRawCommand(getNativePointer(), rawCommand);
        }
    }

    protected void onSystemDialogResult(String dialogResultJsonString) {
    }

    public void destroy() {
        Log.i(TAG, "destroyed");
        for (AndroidPanelLayer layer : this.mLayers.values()) {
            layer.destroy();
        }
        this.mNativePanelApp = 0L;
    }

    /* JADX WARN: Code restructure failed: missing block: B:6:0x0029, code lost:
    
        if (r6.equals("layerShow") == false) goto L13;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void nextFrameAction(java.lang.String r6, java.lang.String r7) {
        /*
            r5 = this;
            java.lang.String r0 = com.oculus.vrshell.panels.AndroidPanelApp.TAG
            r1 = 2
            java.lang.Object[] r1 = new java.lang.Object[r1]
            r2 = 0
            r1[r2] = r6
            r3 = 1
            r1[r3] = r7
            java.lang.String r4 = "nextFrameAction(%s, %s)"
            java.lang.String r1 = java.lang.String.format(r4, r1)
            android.util.Log.i(r0, r1)
            int r0 = r6.hashCode()
            r1 = -1867031195(0xffffffff90b75d65, float:-7.232467E-29)
            if (r0 == r1) goto L2c
            r1 = -1664478226(0xffffffff9cca13ee, float:-1.337239E-21)
            if (r0 == r1) goto L23
        L22:
            goto L36
        L23:
            java.lang.String r0 = "layerShow"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L22
            goto L37
        L2c:
            java.lang.String r0 = "layerResize"
            boolean r0 = r6.equals(r0)
            if (r0 == 0) goto L22
            r2 = r3
            goto L37
        L36:
            r2 = -1
        L37:
            if (r2 == 0) goto L5a
            if (r2 == r3) goto L52
            java.lang.String r0 = com.oculus.vrshell.panels.AndroidPanelApp.TAG
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r2 = "Unknown next frame action:  "
            r1.append(r2)
            r1.append(r6)
            java.lang.String r1 = r1.toString()
            android.util.Log.w(r0, r1)
            goto L98
        L52:
            java.lang.String r0 = com.oculus.vrshell.panels.AndroidPanelApp.TAG
            java.lang.String r1 = "layerResize is waiting for next frame"
            android.util.Log.i(r0, r1)
            goto L98
        L5a:
            java.lang.String r0 = com.oculus.vrshell.panels.AndroidPanelApp.TAG
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r2 = "layerShow acknowledged for "
            r1.append(r2)
            r1.append(r7)
            java.lang.String r1 = r1.toString()
            android.util.Log.i(r0, r1)
            java.util.Map<java.lang.String, com.oculus.vrshell.panels.AndroidPanelLayer> r0 = r5.mLayers
            java.lang.Object r0 = r0.get(r7)
            com.oculus.vrshell.panels.AndroidPanelLayer r0 = (com.oculus.vrshell.panels.AndroidPanelLayer) r0
            if (r0 == 0) goto L81
            r0.onPanelSizedResponse()
            r5.tryShowLayer(r0)
            goto L98
        L81:
            java.lang.String r1 = com.oculus.vrshell.panels.AndroidPanelApp.TAG
            java.lang.StringBuilder r2 = new java.lang.StringBuilder
            r2.<init>()
            java.lang.String r3 = "Unexpected layerShow for missing layer:  "
            r2.append(r3)
            r2.append(r7)
            java.lang.String r2 = r2.toString()
            android.util.Log.e(r1, r2)
        L98:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.AndroidPanelApp.nextFrameAction(java.lang.String, java.lang.String):void");
    }

    public void onForeground() {
    }

    public void onBackground() {
    }

    public void attachDefaultKeyboardHandler(View view) {
        this.mKeyboardHandler.attachToView(view);
    }

    protected void handleKeyboardText(String cookie, String keyboardText) {
        this.mKeyboardHandler.handleKeyboardText(cookie, keyboardText);
    }

    protected void handleKeyboardCompose(String cookie, String keyboardComposeText) {
        this.mKeyboardHandler.handleKeyboardCompose(cookie, keyboardComposeText);
    }

    protected void handleKeyboardCommand(String cookie, String keyboardCommand) {
        this.mKeyboardHandler.handleKeyboardCommand(cookie, keyboardCommand);
    }

    protected FrameCommandChannel createCommandChannel() {
        return new FrameCommandChannel();
    }

    public FrameCommandChannel getCommandChannel() {
        return this.mFrameCommandChannel;
    }

    public final void queueRawCommand(String command) {
        nativeQueueRawCommand(getNativePointer(), command);
    }

    protected static int getUniqueAutomationId() {
        int i = AUTOMATION_UNIQUE_ID_FACTORY;
        AUTOMATION_UNIQUE_ID_FACTORY = i + 1;
        return i;
    }

    @Override // com.oculus.vrshell.panels.GenericInputListener
    public boolean onActionButton() {
        return false;
    }

    @Override // com.oculus.vrshell.panels.GenericInputListener
    public boolean onBackButton() {
        return false;
    }

    public String getEnvironmentArg(String key) {
        return this.mEnvironmentArgs.get(key);
    }

    protected AndroidPanelLayer ensurePanelLayer(String layerName, int viewIdentifier, ViewConfigurator viewConfigurator) {
        AndroidPanelLayer layer;
        Log.i(TAG, String.format("Calling ensurePanelLayer on layer \"%s\" with view ID %d", layerName, Integer.valueOf(viewIdentifier)));
        if (!this.mSurfaces.containsKey(layerName)) {
            throw new RuntimeException("Was not constructed with a layer named: " + layerName);
        }
        Surface layerSurface = this.mSurfaces.get(layerName);
        AndroidPanelLayer.Spec spec = getLayerSpec(layerName, viewIdentifier);
        if (!this.mLayers.containsKey(layerName)) {
            layer = new AndroidPanelLayer(this.mContext, layerSurface, spec);
            this.mLayers.put(layerName, layer);
        } else {
            layer = this.mLayers.get(layerName);
            layer.setSpec(spec);
        }
        View layerView = createViewForLayer(layer.getName(), viewIdentifier, layer.getPresentationContext());
        if (viewConfigurator != null) {
            viewConfigurator.configure(layerView);
        }
        Size measured = measureLayerView(layerView, layer.getResizeBehavior(), layer.getWidthInPixels(), layer.getHeightInPixels());
        layer.setSize(measured.getWidth(), measured.getHeight());
        layer.setContentView(layerView);
        showPanelLayer(layer);
        return layer;
    }

    protected void attachResizeLayoutListener(final AndroidPanelLayer layer, final AndroidPanelLayer.ResizeBehavior resizeBehavior) {
        layer.getContentView().addOnLayoutChangeListener(new View.OnLayoutChangeListener() { // from class: com.oculus.vrshell.panels.AndroidPanelApp.1
            @Override // android.view.View.OnLayoutChangeListener
            public void onLayoutChange(View v, int left, int top, int right, int bottom, int oldLeft, int oldTop, int oldRight, int oldBottom) {
                if (AndroidPanelApp.this.mNativePanelApp == 0) {
                    Log.w(AndroidPanelApp.TAG, "Ignoring onLayoutChange because AndroidPanelApp is already destroyed");
                    return;
                }
                if (!layer.getVisibility() || !layer.hasPresentation()) {
                    Log.w(AndroidPanelApp.TAG, "Ignoring onLayoutChange because the layer is already hidden or destroyed");
                    return;
                }
                int currentWidthInPixels = layer.getWidthInPixels();
                int currentHeightInPixels = layer.getHeightInPixels();
                View view = layer.getContentView();
                Size measured = AndroidPanelApp.this.measureLayerView(view, resizeBehavior, currentWidthInPixels, currentHeightInPixels);
                int newWidthInPixels = measured.getWidth();
                int newHeightInPixels = measured.getHeight();
                if (newWidthInPixels != currentWidthInPixels || newHeightInPixels != currentHeightInPixels) {
                    String layerName = layer.getName();
                    Log.i(AndroidPanelApp.TAG, String.format("Layout change has caused layer \"%s\" to be resized from %d X %d to %d X %d", layerName, Integer.valueOf(currentWidthInPixels), Integer.valueOf(currentHeightInPixels), Integer.valueOf(newWidthInPixels), Integer.valueOf(newHeightInPixels)));
                    ((ViewGroup) view.getParent()).removeView(view);
                    AndroidPanelApp androidPanelApp = AndroidPanelApp.this;
                    androidPanelApp.nativeSetNextFrameAction(androidPanelApp.getNativePointer(), "layerResize", layer.getName());
                    layer.setSize(newWidthInPixels, newHeightInPixels);
                    layer.setContentView(view);
                    AndroidPanelApp.this.showPanelLayer(layer);
                }
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Size measureLayerView(View view, AndroidPanelLayer.ResizeBehavior resizeBehavior, int initialWidthInPixels, int initialHeightInPixels) {
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            int maxLayerWidthInPixels = DensityUtils.dipToPixelsInt(1000.0f, this.mContext.getResources().getDisplayMetrics());
            Log.i(TAG, String.format("measureLayerView adjusting initial width from %d to %d due to resize behavior.", Integer.valueOf(initialWidthInPixels), Integer.valueOf(maxLayerWidthInPixels)));
            initialWidthInPixels = maxLayerWidthInPixels;
        }
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            int maxLayerHeightInPixels = DensityUtils.dipToPixelsInt(1000.0f, this.mContext.getResources().getDisplayMetrics());
            Log.i(TAG, String.format("measureLayerView adjusting initial height from %d to %d due to resize behavior.", Integer.valueOf(initialHeightInPixels), Integer.valueOf(maxLayerHeightInPixels)));
            initialHeightInPixels = maxLayerHeightInPixels;
        }
        Log.i(TAG, String.format("measureLayerView with initial width %d, initial height %d, resize behavior %s.", Integer.valueOf(initialWidthInPixels), Integer.valueOf(initialHeightInPixels), resizeBehavior.name()));
        int widthInPixels = initialWidthInPixels;
        int heightInPixels = initialHeightInPixels;
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            view.measure(View.MeasureSpec.makeMeasureSpec(widthInPixels, 1073741824), View.MeasureSpec.makeMeasureSpec(0, 0));
            heightInPixels = view.getMeasuredHeight();
        }
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            view.measure(View.MeasureSpec.makeMeasureSpec(0, 0), View.MeasureSpec.makeMeasureSpec(heightInPixels, 1073741824));
            widthInPixels = view.getMeasuredWidth();
        }
        Log.i(TAG, String.format("Measured width %d and height %d.", Integer.valueOf(widthInPixels), Integer.valueOf(heightInPixels)));
        return new Size(Math.max(widthInPixels, 1), Math.max(heightInPixels, 1));
    }

    private final void hideLayer(String layerName, boolean preserveView) {
        if (this.mNativePanelApp == 0) {
            Log.w(TAG, "Ignoring hideLayer() because AndroidPanelApp is already destroyed");
            return;
        }
        if (!this.mLayers.containsKey(layerName)) {
            throw new RuntimeException("Trying to hide layer that doesn't exist:  " + layerName);
        }
        AndroidPanelLayer layer = this.mLayers.get(layerName);
        if (!preserveView) {
            layer.setContentView(new View(this.mContext));
        }
        layer.hide();
        layer.resetPanelSizeRequestVersions();
        layer.setVisibility(false);
        nativeHideLayer(getNativePointer(), layerName);
    }

    protected final void hideLayerAndPreserveView(String layerName) {
        hideLayer(layerName, true);
    }

    protected final void hideLayer(String layerName) {
        hideLayer(layerName, false);
    }

    protected final void unhideLayer(String layerName) {
        if (this.mNativePanelApp == 0) {
            Log.w(TAG, "Ignoring unhideLayer() because AndroidPanelApp is already destroyed");
            return;
        }
        if (!this.mLayers.containsKey(layerName)) {
            throw new RuntimeException("Trying to unhide layer that doesn't exist:  " + layerName);
        }
        AndroidPanelLayer layer = this.mLayers.get(layerName);
        layer.unhide();
        showPanelLayer(layer);
    }

    protected final AndroidPanelLayer getPanelLayer(String name) {
        return this.mLayers.get(name);
    }

    private void tryShowLayer(final AndroidPanelLayer layer) {
        Log.i(TAG, String.format("tryShowLayer(%s)", layer.getName()));
        if (layer.needsToBeSized()) {
            Log.i(TAG, String.format("Layer %s needs to be sized, deferring showing layer.", layer.getName()));
        } else {
            layer.show();
            this.mMainHandler.post(new Runnable() { // from class: com.oculus.vrshell.panels.AndroidPanelApp.2
                @Override // java.lang.Runnable
                public void run() {
                    if (layer.getVisibility()) {
                        Log.i(AndroidPanelApp.TAG, String.format("Turning on layer visibility for layer %s.", layer.getName()));
                        if (AndroidPanelApp.this.mNativePanelApp == 0) {
                            Log.i(AndroidPanelApp.TAG, "Not sending layer visibility command, panel app has been destroyed.");
                            return;
                        } else {
                            AndroidPanelApp.this.queueRawCommand(String.format(Locale.ROOT, "layerVisibility %s 1", layer.getName()));
                            return;
                        }
                    }
                    Log.i(AndroidPanelApp.TAG, String.format("Layer is no longer visible. Not sending layer visibility for layer %s.", layer.getName()));
                }
            });
        }
    }

    public Context getContext() {
        return this.mContext;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void showPanelLayer(AndroidPanelLayer layer) {
        String layerName = layer.getName();
        int layerWidthInPixels = layer.getWidthInPixels();
        int layerHeightInPixels = layer.getHeightInPixels();
        boolean isLayerHitTestable = layer.isHitTestable();
        int layerShape = layer.getShape().value;
        float posX = layer.getPositionX();
        float posY = layer.getPositionY();
        float rotX = layer.getRotationX();
        float rotY = layer.getRotationY();
        float rotZ = layer.getRotationZ();
        float density = layer.getDensity();
        boolean isSystemPositioned = layer.isSystemPositioned();
        boolean isSupersampled = layer.isSupersampled();
        Log.i(TAG, String.format("layerTransform: Showing panel layer \"%s\" in VrShell with width %d, height %d, position( %f , %f ), rotation (%f , %f , %f )  hit-testable %b, shape %d, and system-positioned %b. Density: %f. Supersampled: %b ", layerName, Integer.valueOf(layerWidthInPixels), Integer.valueOf(layerHeightInPixels), Float.valueOf(posX), Float.valueOf(posY), Float.valueOf(rotX), Float.valueOf(rotY), Float.valueOf(rotZ), Boolean.valueOf(isLayerHitTestable), Integer.valueOf(layerShape), Boolean.valueOf(isSystemPositioned), Float.valueOf(density), Boolean.valueOf(isSupersampled)));
        layer.onPanelSizeRequested();
        layer.setVisibility(true);
        nativeShowLayer(getNativePointer(), layerName, layerWidthInPixels, layerHeightInPixels, posX, posY, rotX, rotY, rotZ, density, isSupersampled, isLayerHitTestable, layerShape, isSystemPositioned);
    }

    protected static void performClick(View view, float x, float y) {
        MotionEvent event = MotionEvent.obtain(0L, SystemClock.uptimeMillis(), 0, x, y, 0);
        view.dispatchTouchEvent(event);
        event.setAction(1);
        view.dispatchTouchEvent(event);
        event.recycle();
    }

    protected static void performClick(View view) {
        performClick(view, 0.0f, 0.0f);
    }

    public String automationActivateView(int requestId, String layerId, String viewId, String idType) throws JSONException {
        View queryView;
        JSONObject resultObject = new JSONObject();
        resultObject.put("requestId", requestId);
        if ("id".equals(idType)) {
            queryView = findViewByName(layerId, viewId);
        } else if ("tag".equals(idType)) {
            queryView = findViewByTag(layerId, viewId);
        } else if ("automationId".equals(idType)) {
            queryView = findViewByAutomationId(layerId, viewId);
        } else {
            Log.d(TAG, String.format("Invalid idType specified %s in call to activateView.", idType));
            queryView = null;
        }
        if (queryView == null) {
            resultObject.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        } else {
            performClick(queryView);
            resultObject.put("view", convertViewToObject(queryView, getContext().getResources(), false));
            resultObject.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
        }
        Log.d(TAG, resultObject.toString(2));
        return resultObject.toString();
    }

    public String automationQueryLayer(int requestId, String layerId) throws JSONException {
        JSONObject resultObject = new JSONObject();
        resultObject.put("requestId", requestId);
        AndroidPanelLayer queryLayer = getPanelLayer(layerId);
        if (queryLayer != null) {
            resultObject.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
            JSONObject layerDescription = new JSONObject();
            layerDescription.put("layerId", layerId);
            layerDescription.put("visible", queryLayer.isVisible());
            layerDescription.put("width", queryLayer.getWidthInPixels());
            layerDescription.put("height", queryLayer.getHeightInPixels());
            resultObject.put("layer", layerDescription);
            View layerContentView = queryLayer.getContentView();
            if (layerContentView == null) {
                layerDescription.put("view", (Object) null);
            } else {
                layerDescription.put("view", convertViewToObject(layerContentView, getContext().getResources(), true));
            }
        } else {
            resultObject.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        }
        Log.d(TAG, resultObject.toString(2));
        return resultObject.toString();
    }

    public String automationQueryView(int requestId, String layerId, String viewId, String idType, boolean recurseChildren) throws JSONException {
        View queryView;
        JSONObject resultObject = new JSONObject();
        resultObject.put("requestId", requestId);
        resultObject.put("layerId", layerId);
        if ("id".equals(idType)) {
            queryView = findViewByName(layerId, viewId);
        } else if ("tag".equals(idType)) {
            queryView = findViewByTag(layerId, viewId);
        } else if ("automationId".equals(idType)) {
            queryView = findViewByAutomationId(layerId, viewId);
        } else {
            Log.d(TAG, String.format("Invalid idType specified %s in call to queryView.", idType));
            queryView = null;
        }
        if (queryView == null) {
            resultObject.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        } else {
            resultObject.put("view", convertViewToObject(queryView, getContext().getResources(), recurseChildren));
            resultObject.put(AutomationHelpers.AUTOMATION_RESULT_KEY, AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
        }
        Log.d(TAG, resultObject.toString(2));
        return resultObject.toString();
    }

    private View findViewByTag(String layerId, String viewTag) {
        View layerContentView;
        AndroidPanelLayer layer = getPanelLayer(layerId);
        if (layer != null && (layerContentView = layer.getContentView()) != null) {
            return layerContentView.findViewWithTag(viewTag);
        }
        return null;
    }

    private View findViewByName(String layerId, String viewId) {
        int resId;
        View layerContentView;
        AndroidPanelLayer layer = getPanelLayer(layerId);
        if (layer != null && (resId = getContext().getResources().getIdentifier(viewId, "id", getContext().getPackageName())) != 0 && (layerContentView = layer.getContentView()) != null) {
            return layerContentView.findViewById(resId);
        }
        return null;
    }

    private View findViewByAutomationId(String layerId, String automationId) {
        View layerContentView;
        Log.i(TAG, String.format("findViewByAutomationId %s %s", layerId, automationId));
        AndroidPanelLayer layer = getPanelLayer(layerId);
        if (layer != null && (layerContentView = layer.getContentView()) != null) {
            int parsedAutomationId = Integer.parseInt(automationId);
            return findViewByAutomationIdWithParent(layerContentView, Integer.valueOf(parsedAutomationId));
        }
        return null;
    }

    private View findViewByAutomationIdWithParent(View parentView, Integer automationId) {
        if (automationId.equals(parentView.getTag(R.id.automation_unique_id_key))) {
            return parentView;
        }
        if (parentView instanceof ViewGroup) {
            ViewGroup parentViewGroup = (ViewGroup) parentView;
            int childCount = parentViewGroup.getChildCount();
            for (int i = 0; i < childCount; i++) {
                View childView = parentViewGroup.getChildAt(i);
                View childViewWithAutomationId = findViewByAutomationIdWithParent(childView, automationId);
                if (childViewWithAutomationId != null) {
                    return childViewWithAutomationId;
                }
            }
            return null;
        }
        return null;
    }

    private JSONObject convertViewToObject(View rootView, Resources resources, boolean recurseChildren) throws JSONException {
        JSONObject currentView = new JSONObject();
        int resourceId = rootView.getId();
        currentView.put("id", resourceId);
        if (resourceId != -1) {
            currentView.put("name", resources.getResourceEntryName(rootView.getId()));
        }
        if (rootView.getTag(R.id.automation_unique_id_key) == null) {
            rootView.setTag(R.id.automation_unique_id_key, Integer.valueOf(getUniqueAutomationId()));
        }
        currentView.put("automation_id", rootView.getTag(R.id.automation_unique_id_key));
        currentView.put("tag", rootView.getTag());
        currentView.put("type", rootView.getClass().toString());
        currentView.put("visibility", rootView.getVisibility());
        if (rootView instanceof ViewGroup) {
            ViewGroup rootViewGroup = (ViewGroup) rootView;
            int childCount = rootViewGroup.getChildCount();
            currentView.put("childCount", childCount);
            if (recurseChildren) {
                JSONArray children = new JSONArray();
                for (int i = 0; i < childCount; i++) {
                    children.put(convertViewToObject(rootViewGroup.getChildAt(i), resources, recurseChildren));
                }
                currentView.put("children", children);
            }
        } else if ((rootView instanceof TextView) || (rootView instanceof EditText)) {
            TextView rootTextView = (TextView) rootView;
            currentView.put(TooltipDefinition.TOOLTIP_TEXT_KEY, rootTextView.getText());
            if (rootView instanceof CheckBox) {
                CheckBox rootCheckBox = (CheckBox) rootView;
                currentView.put("checked", rootCheckBox.isChecked());
            }
        }
        return currentView;
    }

    private void simulateOnHover(AndroidPanelLayer layer, float cursorX, float cursorY) {
        int x = (int) (layer.getWidthInPixels() * cursorX);
        int y = (int) (layer.getHeightInPixels() * (1.0d - cursorY));
        View v = findView(layer.getContentView(), x, y);
        if (v != null) {
            onHoverDebugTooltip(layer, v);
        }
    }

    private static View findView(View v, int x, int y) {
        if (v instanceof ViewGroup) {
            ViewGroup vg = (ViewGroup) v;
            int childCount = vg.getChildCount();
            for (int i = 0; i < childCount; i++) {
                View child = vg.getChildAt(i);
                View result = findView(child, x, y);
                if (result != null) {
                    return result;
                }
            }
            return null;
        }
        Rect rect = new Rect();
        v.getGlobalVisibleRect(rect);
        if (rect.contains(x, y)) {
            return v;
        }
        return null;
    }

    private void onHoverDebugTooltip(AndroidPanelLayer layer, View v) {
        StringBuilder tooltipText = new StringBuilder();
        int resId = v.getId();
        if (resId < 0) {
            return;
        }
        tooltipText.append("Class: ");
        tooltipText.append(v.getClass().getCanonicalName());
        tooltipText.append("\nID: ");
        tooltipText.append(getContext().getResources().getResourceEntryName(resId));
        Object tag = v.getTag();
        if (tag != null) {
            tooltipText.append("\nTag: ");
            tooltipText.append(tag.toString());
        }
        Rect rect = new Rect();
        v.getGlobalVisibleRect(rect);
        TooltipUVCoordinates uv = TooltipUVCoordinates.getTooltipUVCoordinates(rect.left, rect.top, v.getWidth(), v.getHeight(), layer.getWidthInPixels(), layer.getHeightInPixels(), TooltipPosition.Bottom);
        this.mTooltipManager.showTooltip(new TooltipDefinition(layer.getName(), tooltipText.toString(), TooltipPosition.Bottom, TooltipColor.Black, "view debug tooltip"), uv);
    }

    protected void configureLayerSurfaceGeometryBorderRadius(String layerName, AndroidPanelLayer.BorderRadiusType borderRadiusType, int borderRadiusInPixels) {
        Log.i(TAG, String.format(Locale.ROOT, "Sending surface geometry border radius with type %s and value %d for layer %s.", borderRadiusType.getIPCString(), Integer.valueOf(borderRadiusInPixels), layerName));
        getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerSurfaceGeometryBorderRadius %s %s %d", layerName, borderRadiusType.getIPCString(), Integer.valueOf(borderRadiusInPixels)));
    }
}
