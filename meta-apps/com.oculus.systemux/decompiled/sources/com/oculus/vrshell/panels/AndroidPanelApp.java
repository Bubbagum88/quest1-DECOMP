package com.oculus.vrshell.panels;

import android.app.Application;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.res.Configuration;
import android.content.res.Resources;
import android.graphics.Bitmap;
import android.graphics.Rect;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.DisplayMetrics;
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
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.common.quickpromotion.QuickPromotionController;
import com.oculus.panelapp.profile.SocialBundleConstants;
import com.oculus.panelapp.settings.util.SettingsServiceLogger;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.automation.AutomationHelpers;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipManager;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates;
import com.oculus.vrshell.panelservice.BasePanelApp;
import com.oculus.vrshell.sdk.R;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.InputMismatchException;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Scanner;
import javax.annotation.Nullable;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class AndroidPanelApp implements GenericInputListener, BasePanelApp {
    private static int AUTOMATION_UNIQUE_ID_FACTORY = 1;
    protected static final String IPC_COMMAND_AUTOMATION = "automation";
    protected static final String IPC_COMMAND_AUTOMATION_ACTIVATEVIEW = "activateView";
    protected static final String IPC_COMMAND_AUTOMATION_COMMAND = "command";
    protected static final String IPC_COMMAND_AUTOMATION_COMMAND_HOVER = "hoverEnter";
    protected static final String IPC_COMMAND_AUTOMATION_COMMAND_SCROLL = "scroll";
    protected static final String IPC_COMMAND_AUTOMATION_COMMAND_SET_TEXT = "setText";
    protected static final String IPC_COMMAND_AUTOMATION_IDTYPE_AUTOMATIONID = "automationId";
    protected static final String IPC_COMMAND_AUTOMATION_IDTYPE_ID = "id";
    protected static final String IPC_COMMAND_AUTOMATION_IDTYPE_TAG = "tag";
    protected static final String IPC_COMMAND_AUTOMATION_QUERYLAYER = "queryLayer";
    protected static final String IPC_COMMAND_AUTOMATION_QUERYVIEW = "queryView";
    protected static final String IPC_COMMAND_EXTERNAL_PANEL_RESIZE = "externalPanelResize";
    protected static final String IPC_COMMAND_FOCUS_STATE_CHANGED = "focusStateChanged";
    private static final String LAYER_CLIPPING_COMMAND_HEIGHT_KEY = "height";
    private static final String LAYER_CLIPPING_COMMAND_U_KEY = "u";
    private static final String LAYER_CLIPPING_COMMAND_V_KEY = "v";
    private static final String LAYER_CLIPPING_COMMAND_WIDTH_KEY = "width";
    private static final String LAYER_CLIPPING_LAYER_NAME_KEY = "layerName";
    private static final String LAYER_PARENT_COMMAND_CHILD_KEY = "child";
    private static final String LAYER_PARENT_COMMAND_CHILD_LAYER_NAME_KEY = "layer";
    private static final String LAYER_PARENT_COMMAND_CHILD_ORDER_KEY = "order";
    private static final String LAYER_PARENT_COMMAND_PARENT_KEY = "parent";
    private static final String LAYER_PARENT_COMMAND_PARENT_LAYER_NAME_KEY = "layer";
    private static final String LAYER_PARENT_COMMAND_PARENT_TYPE_DEFAULT_VALUE = "default";
    private static final String LAYER_PARENT_COMMAND_PARENT_TYPE_KEY = "type";
    private static final String LAYER_PARENT_COMMAND_PARENT_TYPE_LAYER_VALUE = "layer";
    public static final String MAIN_LAYER = "#main";
    private static final String OC_SHELL_RENDER_SCALE = "_oc_shell_render_scale";
    public static final String PANEL_APP_COMPONENT_NAME_KEY = "panelAppComponentName";
    protected static final String SCROLL_DIRECTION_HORIZONTAL = "horizontal";
    protected static final String SCROLL_DIRECTION_VERTICAL = "vertical";
    private static final String TAG = "AndroidPanelApp";
    private final boolean mAutomationEnabled;
    private final Context mContext;
    private boolean mDebugViewIdsEnabled;

    @Nullable
    private FocusStateListener mFocusStateListener;
    protected final FrameCommandChannel mFrameCommandChannel;
    protected final KeyboardHandler mKeyboardHandler;
    private final List<AndroidPanelLayer> mLayers;
    private final Map<String, AndroidPanelLayer> mNamedLayers;
    private long mNativePanelApp;

    @Nullable
    private final ComponentName mPanelAppComponentName;
    private final ShellFeatureSets mShellFeatureSets;
    private final Map<String, Surface> mSurfaces;
    protected final TooltipManager mTooltipManager;
    private final Handler mMainHandler = new Handler(Looper.getMainLooper());
    private final List<PanelFrameCallback> mPanelFrameCallbacks = new ArrayList();
    private InputFrame mLastInputFrame = new InputFrame();
    private InputFrame mCurrentInputFrame = new InputFrame();
    protected final Map<String, String> mEnvironmentArgs = new HashMap();
    private boolean mMainLayerLoadingStateEnabled = false;
    private boolean mIsLoadingComplete = false;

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

    private native void nativeHideLayer(long j, String str, int i, boolean z);

    private native void nativeQueueRawCommand(long j, String str);

    private native void nativeSetNextFrameAction(long j, String str, String str2);

    private native void nativeShowLayer(long j, String str, int i, int i2, boolean z, boolean z2, int i3, int i4, float f, float f2, float f3);

    protected Surface configureSurface(Surface surface, String str, AndroidPanelLayer.Spec spec) {
        return surface;
    }

    protected abstract long createNativeInstance();

    protected String getAutomationProtocol() {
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
    protected void onDeepLink(String str, String str2) {
    }

    @CalledByNative
    public void onForeground() {
    }

    @CalledByNative
    protected void onSystemDialogResult(String str) {
    }

    public AndroidPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        int iRound;
        this.mContext = context;
        String string = bundle.getString(PANEL_APP_COMPONENT_NAME_KEY);
        if (!TextUtils.isEmpty(string)) {
            this.mPanelAppComponentName = ComponentName.unflattenFromString(string);
        } else {
            this.mPanelAppComponentName = null;
        }
        if (this.mPanelAppComponentName == null) {
            Log.w(TAG, "Invalid panel app component name!");
        }
        this.mFrameCommandChannel = createCommandChannel();
        for (String str : bundle.keySet()) {
            this.mEnvironmentArgs.put(str, (String) bundle.get(str));
        }
        int size = map.size() + 1;
        this.mLayers = new ArrayList(size);
        int i = size * 2;
        this.mNamedLayers = new HashMap(i);
        this.mSurfaces = new HashMap(i);
        this.mSurfaces.put("#main", surface);
        this.mSurfaces.putAll(map);
        this.mKeyboardHandler = createKeyboardHandler();
        this.mTooltipManager = new TooltipManager();
        this.mFrameCommandChannel.sendCommand("cursor 1.0");
        this.mShellFeatureSets = new ShellFeatureSets(this.mEnvironmentArgs.get(ShellFeatureSets.ENVIRONMENT_KEY_FEATURE_SETS));
        int i2 = this.mContext.getResources().getDisplayMetrics().densityDpi;
        if (context == application) {
            float f = this.mEnvironmentArgs.containsKey(OC_SHELL_RENDER_SCALE) ? Float.parseFloat(this.mEnvironmentArgs.get(OC_SHELL_RENDER_SCALE)) : 1.0f;
            Resources resources = this.mContext.getResources();
            DisplayMetrics displayMetrics = resources.getDisplayMetrics();
            Configuration configuration = resources.getConfiguration();
            iRound = Math.round(f * 160.0f);
            displayMetrics.densityDpi = iRound;
            configuration.densityDpi = iRound;
            resources.updateConfiguration(configuration, displayMetrics);
        } else {
            iRound = i2;
        }
        try {
            Bitmap.class.getDeclaredMethod("setDefaultDensity", Integer.TYPE).invoke(null, Integer.valueOf(iRound));
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.d(TAG, "Failed to override default Bitmap density", e);
        }
        this.mAutomationEnabled = SocialBundleConstants.FB_UPSELL_MUST_INTERACT.equals(this.mEnvironmentArgs.get(AutomationHelpers.AUTOMATION_ENVIRONMENT_ARG));
        this.mDebugViewIdsEnabled = SocialBundleConstants.FB_UPSELL_MUST_INTERACT.equals(this.mEnvironmentArgs.get(AutomationHelpers.AUTOMATION_DEBUG_IDS_ENVIRONMENT_ARG));
        if (this.mAutomationEnabled) {
            this.mFrameCommandChannel.sendCommand(getAutomationProtocol());
        }
        this.mNativePanelApp = createNativeInstance();
    }

    @Override // com.oculus.vrshell.panelservice.BasePanelApp
    public long getNativePointer() {
        long j = this.mNativePanelApp;
        if (j != 0) {
            return j;
        }
        throw new IllegalStateException("Access to native pointer after native and Java objects were destroyed.");
    }

    public void addPanelFrameCallback(PanelFrameCallback panelFrameCallback) {
        this.mPanelFrameCallbacks.add(panelFrameCallback);
    }

    public void removePanelFrameCallback(PanelFrameCallback panelFrameCallback) {
        this.mPanelFrameCallbacks.remove(panelFrameCallback);
    }

    public void setFocusStateListener(FocusStateListener focusStateListener) {
        this.mFocusStateListener = focusStateListener;
    }

    public void setLayerShape(String str, AndroidPanelLayer.Shape shape) {
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null) {
            panelLayer.setShape(shape);
            return;
        }
        throw new RuntimeException(String.format(Locale.ROOT, "setLayerShape called with invalid layer name \"%s\"", str));
    }

    public void setLayerStereo(String str, AndroidPanelLayer.Stereo stereo) {
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null) {
            panelLayer.setStereo(stereo);
            return;
        }
        throw new RuntimeException(String.format(Locale.ROOT, "setLayerStereo called with invalid layer name \"%s\"", str));
    }

    public void setLayerTranslationInPixels(String str, int i, int i2) {
        getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerTranslateInPanelSpace %s %d %d", str, Integer.valueOf(-i), Integer.valueOf(-i2)));
    }

    public void setLayerParent(String str, @Nullable String str2, Integer num) {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("layer", str);
            if (num != null) {
                jSONObject.put(LAYER_PARENT_COMMAND_CHILD_ORDER_KEY, num);
            }
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("type", str2 != null ? "layer" : "default");
            if (str2 != null) {
                jSONObject2.put("layer", str2);
            }
            JSONObject jSONObject3 = new JSONObject();
            jSONObject3.put(LAYER_PARENT_COMMAND_CHILD_KEY, jSONObject);
            jSONObject3.put(LAYER_PARENT_COMMAND_PARENT_KEY, jSONObject2);
            getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerParent %s", jSONObject3.toString()));
        } catch (JSONException e) {
            Log.e(TAG, "Error configuring layer parent JSON.", e);
        }
    }

    public void setLayerClipping(String str, float f, float f2, float f3, float f4) {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put(LAYER_CLIPPING_LAYER_NAME_KEY, str);
            jSONObject.put("u", f);
            jSONObject.put("v", (1.0f - f2) - f4);
            jSONObject.put("width", f3);
            jSONObject.put("height", f4);
            getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerClipping %s", jSONObject.toString()));
        } catch (JSONException e) {
            throw new RuntimeException("Error configuring layer clipping JSON.", e);
        }
    }

    protected boolean isAutomationEnabled() {
        return this.mAutomationEnabled;
    }

    protected boolean isViewIdDebuggingEnabled() {
        return this.mDebugViewIdsEnabled;
    }

    @CalledByNative
    private void onInputFrame(String str) {
        AndroidInputHandler.onInputFrame(this.mCurrentInputFrame, str);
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
        } else if (!"#main".equals(str)) {
            Log.w(TAG, "Received layer input for hidden layer:  " + str);
        }
        int size2 = this.mLayers.size();
        for (int i2 = 0; i2 < size2; i2++) {
            AndroidPanelLayer androidPanelLayer = this.mLayers.get(i2);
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
            if (panelLayer != null && this.mCurrentInputFrame.isCursorInside()) {
                simulateOnHover(panelLayer, f, f2);
            } else {
                this.mTooltipManager.hideTooltip();
            }
        }
        this.mTooltipManager.frame(this.mFrameCommandChannel);
        InputFrame inputFrame = this.mLastInputFrame;
        this.mLastInputFrame = this.mCurrentInputFrame;
        this.mCurrentInputFrame = inputFrame;
    }

    @CalledByNative
    protected boolean handleGenericMessage(String str) {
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
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return false;
        } catch (JSONException e2) {
            Log.e(TAG, "Error constructing JSON Response: " + e2.getMessage());
            return false;
        }
    }

    private String buildUnknownCommandMessage(String str) {
        return String.format("{\"result\": \"unknown command: %s\"}", str);
    }

    private boolean handleFocusStateChangedCommand(String str) throws JSONException {
        if (this.mFocusStateListener == null) {
            return false;
        }
        this.mFocusStateListener.onInputFocusChanged(new JSONObject(str).getBoolean("inputFocus"));
        return true;
    }

    private boolean handleExternalPanelResizeCommand(Scanner scanner) {
        try {
            int iNextInt = scanner.nextInt();
            int iNextInt2 = scanner.nextInt();
            AndroidPanelLayer panelLayer = getPanelLayer("#main");
            if (panelLayer == null) {
                return false;
            }
            setLayerSize(panelLayer, iNextInt, iNextInt2);
            return true;
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return false;
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    private boolean handleAutomationMessage(Scanner scanner, String str) throws JSONException {
        String strHandleAutomationMessageQueryLayer;
        Log.d(TAG, "handleAutomationMessage: " + str);
        try {
            String next = scanner.next();
            int iNextInt = scanner.nextInt();
            StringBuilder sb = new StringBuilder();
            sb.append("automationResponse ");
            sb.append(iNextInt);
            sb.append(" ");
            char c = 65535;
            switch (next.hashCode()) {
                case -1806818419:
                    if (next.equals(IPC_COMMAND_AUTOMATION_QUERYVIEW)) {
                        c = 1;
                        break;
                    }
                    break;
                case -1194667464:
                    if (next.equals(IPC_COMMAND_AUTOMATION_ACTIVATEVIEW)) {
                        c = 2;
                        break;
                    }
                    break;
                case -186250903:
                    if (next.equals(IPC_COMMAND_AUTOMATION_QUERYLAYER)) {
                        c = 0;
                        break;
                    }
                    break;
                case 950394699:
                    if (next.equals("command")) {
                        c = 3;
                        break;
                    }
                    break;
            }
            if (c == 0) {
                strHandleAutomationMessageQueryLayer = handleAutomationMessageQueryLayer(scanner);
            } else if (c == 1) {
                strHandleAutomationMessageQueryLayer = handleAutomationMessageQueryView(scanner);
            } else if (c == 2) {
                strHandleAutomationMessageQueryLayer = handleAutomationMessageActivateView(scanner);
            } else if (c == 3) {
                strHandleAutomationMessageQueryLayer = handleAutomationMessageCommand(new JSONObject(scanner.nextLine()));
            } else {
                strHandleAutomationMessageQueryLayer = buildUnknownCommandMessage(next);
            }
            if (strHandleAutomationMessageQueryLayer != null) {
                sb.append(strHandleAutomationMessageQueryLayer);
            } else {
                sb.append("{\"result\": \"invalid command parameters\"}");
            }
            this.mFrameCommandChannel.sendCommand(sb.toString());
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
        }
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x003c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    protected java.lang.String handleAutomationMessageCommand(org.json.JSONObject r6) throws org.json.JSONException {
        /*
            r5 = this;
            java.lang.String r0 = "commandName"
            java.lang.String r0 = r6.getString(r0)
            int r1 = r0.hashCode()
            r2 = -907680051(0xffffffffc9e5e6cd, float:-1883353.6)
            r3 = 2
            r4 = 1
            if (r1 == r2) goto L31
            r2 = 246067964(0xeaab2fc, float:4.208059E-30)
            if (r1 == r2) goto L27
            r2 = 1984984239(0x765074af, float:1.05699646E33)
            if (r1 == r2) goto L1c
            goto L3c
        L1c:
            java.lang.String r1 = "setText"
            boolean r1 = r0.equals(r1)
            if (r1 == 0) goto L3c
            r1 = 2
            goto L3d
        L27:
            java.lang.String r1 = "hoverEnter"
            boolean r1 = r0.equals(r1)
            if (r1 == 0) goto L3c
            r1 = 1
            goto L3d
        L31:
            java.lang.String r1 = "scroll"
            boolean r1 = r0.equals(r1)
            if (r1 == 0) goto L3c
            r1 = 0
            goto L3d
        L3c:
            r1 = -1
        L3d:
            if (r1 == 0) goto L52
            if (r1 == r4) goto L4d
            if (r1 == r3) goto L48
            java.lang.String r6 = r5.buildUnknownCommandMessage(r0)
            return r6
        L48:
            java.lang.String r6 = r5.handleAutomationSetTextCommand(r6)
            return r6
        L4d:
            java.lang.String r6 = r5.handleAutomationHoverCommand(r6)
            return r6
        L52:
            java.lang.String r6 = r5.handleAutomationScrollCommand(r6)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.AndroidPanelApp.handleAutomationMessageCommand(org.json.JSONObject):java.lang.String");
    }

    private String handleAutomationScrollCommand(JSONObject jSONObject) throws JSONException {
        JSONObject jSONObject2 = new JSONObject();
        String string = jSONObject.getString("direction");
        int i = jSONObject.getInt("pixelAmount");
        View viewFromId = getViewFromId(jSONObject.getString(LAYER_CLIPPING_LAYER_NAME_KEY), jSONObject.getString("viewId"), jSONObject.getString("idType"));
        if (viewFromId != null) {
            if (SCROLL_DIRECTION_HORIZONTAL.equals(string)) {
                if (viewFromId.canScrollHorizontally(i)) {
                    viewFromId.scrollBy(i, 0);
                    jSONObject2.put(QuickPromotionController.EVENT_VIEW, convertViewToObject(getContext().getResources(), viewFromId, false));
                    jSONObject2.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
                } else {
                    jSONObject2.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_BOUNDS_REACHED);
                }
            } else if (SCROLL_DIRECTION_VERTICAL.equals(string)) {
                if (viewFromId.canScrollVertically(i)) {
                    viewFromId.scrollBy(0, i);
                    jSONObject2.put(QuickPromotionController.EVENT_VIEW, convertViewToObject(getContext().getResources(), viewFromId, false));
                    jSONObject2.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
                } else {
                    jSONObject2.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_BOUNDS_REACHED);
                }
            } else {
                jSONObject2.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
            }
        } else {
            jSONObject2.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        }
        return jSONObject2.toString();
    }

    protected void performAutomationHover(View view) {
        MotionEvent motionEventObtain = MotionEvent.obtain(0L, SystemClock.uptimeMillis(), 9, 0.0f, 0.0f, 0);
        motionEventObtain.setSource(2);
        view.dispatchGenericMotionEvent(motionEventObtain);
        motionEventObtain.recycle();
    }

    private String handleAutomationHoverCommand(JSONObject jSONObject) throws JSONException {
        Log.d(TAG, "handleAutomationHoverCommand: " + jSONObject.toString());
        JSONObject jSONObject2 = new JSONObject();
        View viewFromId = getViewFromId(jSONObject.getString(LAYER_CLIPPING_LAYER_NAME_KEY), jSONObject.getString("viewId"), jSONObject.getString("idType"));
        if (viewFromId != null) {
            performAutomationHover(viewFromId);
            jSONObject2.put(QuickPromotionController.EVENT_VIEW, convertViewToObject(getContext().getResources(), viewFromId, false));
            jSONObject2.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
        } else {
            jSONObject2.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        }
        return jSONObject2.toString();
    }

    private String handleAutomationSetTextCommand(JSONObject jSONObject) throws JSONException {
        Log.d(TAG, "handleAutomationSetTextCommand: " + jSONObject.toString());
        JSONObject jSONObject2 = new JSONObject();
        String string = jSONObject.getString(LAYER_CLIPPING_LAYER_NAME_KEY);
        String string2 = jSONObject.getString("viewId");
        String string3 = jSONObject.getString("idType");
        String string4 = jSONObject.getString("textInput");
        View viewFromId = getViewFromId(string, string2, string3);
        if (viewFromId != null) {
            if (viewFromId instanceof EditText) {
                ((EditText) viewFromId).setText(string4);
                jSONObject2.put(QuickPromotionController.EVENT_VIEW, convertViewToObject(getContext().getResources(), viewFromId, false));
                jSONObject2.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
            } else {
                jSONObject2.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_WRONG_TYPE);
            }
        } else {
            jSONObject2.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        }
        return jSONObject2.toString();
    }

    @Nullable
    private String handleAutomationMessageQueryLayer(Scanner scanner) throws JSONException {
        try {
            return automationQueryLayer(scanner.next());
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return null;
        }
    }

    @Nullable
    private String handleAutomationMessageQueryView(Scanner scanner) throws JSONException {
        try {
            String next = scanner.next();
            String next2 = scanner.next();
            String next3 = scanner.next();
            boolean z = true;
            if (scanner.nextInt() != 1) {
                z = false;
            }
            return automationQueryView(next, next2, next3, z);
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return null;
        }
    }

    @Nullable
    private String handleAutomationMessageActivateView(Scanner scanner) throws JSONException {
        try {
            return automationActivateView(scanner.next(), scanner.next(), scanner.next());
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return null;
        }
    }

    @CalledByNative
    protected void commitFrame() {
        List<String> listExtractFrameCommands = this.mFrameCommandChannel.extractFrameCommands();
        if (listExtractFrameCommands != null) {
            int size = listExtractFrameCommands.size();
            for (int i = 0; i < size; i++) {
                queueRawCommand(listExtractFrameCommands.get(i));
            }
        }
    }

    @CalledByNative
    public void destroy() {
        int size = this.mLayers.size();
        for (int i = 0; i < size; i++) {
            this.mLayers.get(i).destroy();
        }
        this.mNativePanelApp = 0L;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0024  */
    @com.oculus.annotations.CalledByNative
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void nextFrameAction(java.lang.String r4, java.lang.String r5) {
        /*
            r3 = this;
            int r0 = r4.hashCode()
            r1 = -1867031195(0xffffffff90b75d65, float:-7.232467E-29)
            r2 = 1
            if (r0 == r1) goto L1a
            r1 = -1664478226(0xffffffff9cca13ee, float:-1.337239E-21)
            if (r0 == r1) goto L10
            goto L24
        L10:
            java.lang.String r0 = "layerShow"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L24
            r0 = 0
            goto L25
        L1a:
            java.lang.String r0 = "layerResize"
            boolean r0 = r4.equals(r0)
            if (r0 == 0) goto L24
            r0 = 1
            goto L25
        L24:
            r0 = -1
        L25:
            if (r0 == 0) goto L40
            if (r0 == r2) goto L67
            java.lang.String r5 = com.oculus.vrshell.panels.AndroidPanelApp.TAG
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>()
            java.lang.String r1 = "Unknown next frame action:  "
            r0.append(r1)
            r0.append(r4)
            java.lang.String r4 = r0.toString()
            android.util.Log.e(r5, r4)
            goto L67
        L40:
            java.util.Map<java.lang.String, com.oculus.vrshell.panels.AndroidPanelLayer> r4 = r3.mNamedLayers
            java.lang.Object r4 = r4.get(r5)
            com.oculus.vrshell.panels.AndroidPanelLayer r4 = (com.oculus.vrshell.panels.AndroidPanelLayer) r4
            if (r4 == 0) goto L51
            r4.onPanelSizedResponse()
            r3.tryShowLayer(r4)
            goto L67
        L51:
            java.lang.String r4 = com.oculus.vrshell.panels.AndroidPanelApp.TAG
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>()
            java.lang.String r1 = "Unexpected layerShow for missing layer:  "
            r0.append(r1)
            r0.append(r5)
            java.lang.String r5 = r0.toString()
            android.util.Log.e(r4, r5)
        L67:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.AndroidPanelApp.nextFrameAction(java.lang.String, java.lang.String):void");
    }

    public void attachDefaultKeyboardHandler(View view) {
        this.mKeyboardHandler.attachToView(view);
    }

    protected KeyboardHandler createKeyboardHandler() {
        return new KeyboardHandler(this);
    }

    @CalledByNative
    protected void handleKeyboardText(String str, String str2) {
        this.mKeyboardHandler.handleKeyboardText(str, str2);
    }

    @CalledByNative
    protected void handleKeyboardCompose(String str, String str2) {
        this.mKeyboardHandler.handleKeyboardCompose(str, str2);
    }

    @CalledByNative
    protected void handleKeyboardCommand(String str, String str2) {
        this.mKeyboardHandler.handleKeyboardCommand(str, str2);
    }

    protected FrameCommandChannel createCommandChannel() {
        return new FrameCommandChannel();
    }

    @Nullable
    public ComponentName getComponentName() {
        return this.mPanelAppComponentName;
    }

    public FrameCommandChannel getCommandChannel() {
        return this.mFrameCommandChannel;
    }

    public ShellFeatureSets getShellFeatureSets() {
        return this.mShellFeatureSets;
    }

    public final void queueRawCommand(String str) {
        nativeQueueRawCommand(getNativePointer(), str);
    }

    protected static int getUniqueAutomationId() {
        int i = AUTOMATION_UNIQUE_ID_FACTORY;
        AUTOMATION_UNIQUE_ID_FACTORY = i + 1;
        return i;
    }

    @Nullable
    public String getEnvironmentArg(String str) {
        return this.mEnvironmentArgs.get(str);
    }

    @Nullable
    protected AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, ViewCreator viewCreator) {
        return ensurePanelLayer(str, spec, viewCreator, null, null);
    }

    /* JADX INFO: Access modifiers changed from: protected */
    @Nullable
    public AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, ViewCreator viewCreator, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener) {
        return ensurePanelLayer(str, spec, viewCreator, layerStateListener, null);
    }

    @Nullable
    protected AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, ViewCreator viewCreator, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener, @Nullable AndroidPanelLayer.LayerResizeListener layerResizeListener) {
        if (this.mNativePanelApp == 0) {
            Log.w(TAG, "Ignoring ensurePanelLayer() because AndroidPanelApp is already destroyed.");
            return null;
        }
        AndroidPanelLayer androidPanelLayer = this.mNamedLayers.get(str);
        if (androidPanelLayer == null || !androidPanelLayer.isVisible()) {
            nativeHideLayer(getNativePointer(), str, spec.shape.value, false);
        }
        AndroidPanelLayer androidPanelLayerEnsurePanelLayer = ensurePanelLayer(str, spec, layerStateListener, layerResizeListener);
        View viewCreateView = viewCreator.createView(androidPanelLayerEnsurePanelLayer.getPresentationContext());
        Size sizeMeasureLayerView = measureLayerView(viewCreateView, androidPanelLayerEnsurePanelLayer.getResizeBehavior(), androidPanelLayerEnsurePanelLayer.getWidthInPixels(), androidPanelLayerEnsurePanelLayer.getHeightInPixels());
        setLayerSize(androidPanelLayerEnsurePanelLayer, sizeMeasureLayerView.getWidth(), sizeMeasureLayerView.getHeight());
        androidPanelLayerEnsurePanelLayer.setContentView(viewCreateView);
        showPanelLayer(androidPanelLayerEnsurePanelLayer);
        return androidPanelLayerEnsurePanelLayer;
    }

    private AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener, @Nullable AndroidPanelLayer.LayerResizeListener layerResizeListener) {
        if (!this.mSurfaces.containsKey(str)) {
            throw new RuntimeException(String.format("No surface for layer \"%s\".", str));
        }
        Surface surface = this.mSurfaces.get(str);
        if (!this.mNamedLayers.containsKey(str)) {
            AndroidPanelLayer androidPanelLayer = new AndroidPanelLayer(this.mContext, configureSurface(surface, str, spec), spec, getCommandChannel(), getShellFeatureSets(), layerStateListener, layerResizeListener);
            this.mLayers.add(androidPanelLayer);
            this.mNamedLayers.put(str, androidPanelLayer);
            return androidPanelLayer;
        }
        AndroidPanelLayer androidPanelLayer2 = this.mNamedLayers.get(str);
        androidPanelLayer2.setSpec(spec);
        androidPanelLayer2.setLayerStateListener(layerStateListener);
        androidPanelLayer2.setLayerResizeListener(layerResizeListener);
        return androidPanelLayer2;
    }

    protected void attachResizeLayoutListener(final AndroidPanelLayer androidPanelLayer, final AndroidPanelLayer.ResizeBehavior resizeBehavior) {
        androidPanelLayer.getContentView().addOnLayoutChangeListener(new View.OnLayoutChangeListener() { // from class: com.oculus.vrshell.panels.AndroidPanelApp.1
            @Override // android.view.View.OnLayoutChangeListener
            public void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
                if (AndroidPanelApp.this.mNativePanelApp == 0) {
                    Log.w(AndroidPanelApp.TAG, "Ignoring onLayoutChange because AndroidPanelApp is already destroyed");
                    return;
                }
                if (!androidPanelLayer.getVisibility() || !androidPanelLayer.hasPresentation()) {
                    Log.w(AndroidPanelApp.TAG, "Ignoring onLayoutChange because the layer is already hidden or destroyed");
                    return;
                }
                int widthInPixels = androidPanelLayer.getWidthInPixels();
                int heightInPixels = androidPanelLayer.getHeightInPixels();
                Size sizeMeasureLayerView = AndroidPanelApp.this.measureLayerView(androidPanelLayer.getContentView(), resizeBehavior, widthInPixels, heightInPixels);
                AndroidPanelApp.this.setLayerSize(androidPanelLayer, sizeMeasureLayerView.getWidth(), sizeMeasureLayerView.getHeight());
            }
        });
    }

    protected void setLayerSize(AndroidPanelLayer androidPanelLayer, int i, int i2) {
        int widthInPixels = androidPanelLayer.getWidthInPixels();
        int heightInPixels = androidPanelLayer.getHeightInPixels();
        if (i == widthInPixels && i2 == heightInPixels) {
            return;
        }
        View contentView = androidPanelLayer.getContentView();
        if (contentView != null) {
            contentView.dispatchStartTemporaryDetach();
            ViewGroup viewGroup = (ViewGroup) contentView.getParent();
            if (viewGroup != null) {
                viewGroup.removeView(contentView);
            }
            nativeSetNextFrameAction(getNativePointer(), "layerResize", androidPanelLayer.getName());
        }
        androidPanelLayer.setSize(i, i2);
        if (contentView != null) {
            androidPanelLayer.setContentView(contentView);
            contentView.dispatchFinishTemporaryDetach();
            showPanelLayer(androidPanelLayer);
            androidPanelLayer.handleResizeCallback();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Size measureLayerView(View view, AndroidPanelLayer.ResizeBehavior resizeBehavior, int i, int i2) {
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            i = DensityUtils.dipToPixelsInt(1000.0f, this.mContext.getResources().getDisplayMetrics());
        }
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            i2 = DensityUtils.dipToPixelsInt(1000.0f, this.mContext.getResources().getDisplayMetrics());
        }
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            view.measure(View.MeasureSpec.makeMeasureSpec(i, 1073741824), View.MeasureSpec.makeMeasureSpec(0, 0));
            i2 = view.getMeasuredHeight();
        }
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            view.measure(View.MeasureSpec.makeMeasureSpec(0, 0), View.MeasureSpec.makeMeasureSpec(i2, 1073741824));
            i = view.getMeasuredWidth();
        }
        return new Size(Math.max(i, 1), Math.max(i2, 1));
    }

    protected final void destroyLayer(String str) {
        if (this.mNativePanelApp == 0) {
            Log.w(TAG, "Ignoring destroyLayer() because AndroidPanelApp is already destroyed.");
            return;
        }
        AndroidPanelLayer androidPanelLayer = this.mNamedLayers.get(str);
        if (androidPanelLayer == null) {
            return;
        }
        androidPanelLayer.setVisibility(false);
        androidPanelLayer.destroy();
        this.mLayers.remove(androidPanelLayer);
        this.mNamedLayers.remove(str);
        nativeHideLayer(getNativePointer(), str, androidPanelLayer.getShape().value, true);
    }

    @Nullable
    protected final AndroidPanelLayer getPanelLayer(String str) {
        return this.mNamedLayers.get(str);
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
                    if (!androidPanelLayer.getVisibility() || AndroidPanelApp.this.mNativePanelApp == 0) {
                        return;
                    }
                    AndroidPanelApp.this.queueRawCommand(String.format(Locale.ROOT, "layerVisibility %s 1", androidPanelLayer.getName()));
                    if (!AndroidPanelApp.this.mIsLoadingComplete && AndroidPanelApp.this.mMainLayerLoadingStateEnabled && "#main".equals(androidPanelLayer.getName())) {
                        AndroidPanelApp.this.queueRawCommand("loading complete");
                        AndroidPanelApp.this.mIsLoadingComplete = true;
                    }
                }
            });
        }
    }

    public Context getContext() {
        return this.mContext;
    }

    private void showPanelLayer(AndroidPanelLayer androidPanelLayer) {
        String name = androidPanelLayer.getName();
        int widthInPixels = androidPanelLayer.getWidthInPixels();
        int heightInPixels = androidPanelLayer.getHeightInPixels();
        boolean zIsHitTestable = androidPanelLayer.isHitTestable();
        int i = androidPanelLayer.getShape().value;
        int i2 = androidPanelLayer.getStereo().value;
        boolean zIsSupersampled = androidPanelLayer.isSupersampled();
        androidPanelLayer.onPanelSizeRequested();
        androidPanelLayer.setVisibility(true);
        nativeShowLayer(getNativePointer(), name, widthInPixels, heightInPixels, zIsSupersampled, zIsHitTestable, i, i2, androidPanelLayer.getTranslateXInPixels(), androidPanelLayer.getTranslateYInPixels(), androidPanelLayer.getDensityScale());
    }

    public void enableMainLayerLoadingState() {
        this.mMainLayerLoadingStateEnabled = true;
    }

    protected void performAutomationClick(View view, float f, float f2) {
        MotionEvent motionEventObtain = MotionEvent.obtain(0L, SystemClock.uptimeMillis(), 0, f, f2, 0);
        view.dispatchTouchEvent(motionEventObtain);
        motionEventObtain.setAction(1);
        view.dispatchTouchEvent(motionEventObtain);
        motionEventObtain.recycle();
    }

    protected void performAutomationClick(View view) {
        performAutomationClick(view, 0.0f, 0.0f);
    }

    @Nullable
    protected View getViewFromId(String str, String str2, String str3) {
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

    public String automationActivateView(String str, String str2, String str3) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        View viewFromId = getViewFromId(str, str2, str3);
        if (viewFromId != null) {
            performAutomationClick(viewFromId);
            jSONObject.put(QuickPromotionController.EVENT_VIEW, convertViewToObject(getContext().getResources(), viewFromId, false));
            jSONObject.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
        } else {
            jSONObject.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        }
        return jSONObject.toString();
    }

    public String automationQueryLayer(String str) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null) {
            jSONObject.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("layerId", str);
            jSONObject2.put(AssistantDialogContract.Dialog.LifeCycle.ACTION_DIALOG_VISIBLE, panelLayer.isVisible());
            jSONObject2.put("width", panelLayer.getWidthInPixels());
            jSONObject2.put("height", panelLayer.getHeightInPixels());
            jSONObject.put("layer", jSONObject2);
            View contentView = panelLayer.getContentView();
            if (contentView != null) {
                jSONObject2.put(QuickPromotionController.EVENT_VIEW, convertViewToObject(getContext().getResources(), contentView, true));
            } else {
                jSONObject2.put(QuickPromotionController.EVENT_VIEW, (Object) null);
            }
        } else {
            jSONObject.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        }
        return jSONObject.toString();
    }

    public String automationQueryView(String str, String str2, String str3, boolean z) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("layerId", str);
        View viewFromId = getViewFromId(str, str2, str3);
        if (viewFromId != null) {
            jSONObject.put(QuickPromotionController.EVENT_VIEW, convertViewToObject(getContext().getResources(), viewFromId, z));
            jSONObject.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_SUCCESS);
        } else {
            jSONObject.put("result", AutomationHelpers.AUTOMATION_RESULT_VALUE_NOTFOUND);
        }
        return jSONObject.toString();
    }

    protected List<View> getContentViewsForLayer(String str) {
        View contentView;
        ArrayList arrayList = new ArrayList();
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null && (contentView = panelLayer.getContentView()) != null) {
            arrayList.add(contentView);
            findAttachedContentViews(arrayList, contentView);
        }
        return arrayList;
    }

    private void findAttachedContentViews(List<View> list, View view) {
        Object tag = view.getTag(R.id.automation_attached_view_key);
        if (tag instanceof View) {
            list.add((View) tag);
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
    private View findViewByTag(String str, String str2) {
        Iterator<View> it = getContentViewsForLayer(str).iterator();
        View viewFindViewWithTag = null;
        while (it.hasNext() && (viewFindViewWithTag = it.next().findViewWithTag(str2)) == null) {
        }
        return viewFindViewWithTag;
    }

    @Nullable
    private View findViewByName(String str, String str2) {
        int identifier = getContext().getResources().getIdentifier(str2, "id", getContext().getPackageName());
        View viewFindViewById = null;
        if (identifier != 0) {
            Iterator<View> it = getContentViewsForLayer(str).iterator();
            while (it.hasNext() && (viewFindViewById = it.next().findViewById(identifier)) == null) {
            }
        }
        return viewFindViewById;
    }

    @Nullable
    private View findViewByAutomationId(String str, String str2) throws NumberFormatException {
        int i = Integer.parseInt(str2);
        Iterator<View> it = getContentViewsForLayer(str).iterator();
        View viewFindViewByAutomationIdWithParent = null;
        while (it.hasNext() && (viewFindViewByAutomationIdWithParent = findViewByAutomationIdWithParent(it.next(), Integer.valueOf(i))) == null) {
        }
        return viewFindViewByAutomationIdWithParent;
    }

    @Nullable
    private View findViewByAutomationIdWithParent(View view, Integer num) {
        if (num.equals(view.getTag(R.id.automation_unique_id_key))) {
            return view;
        }
        if (!(view instanceof ViewGroup)) {
            return null;
        }
        ViewGroup viewGroup = (ViewGroup) view;
        int childCount = viewGroup.getChildCount();
        for (int i = 0; i < childCount; i++) {
            View viewFindViewByAutomationIdWithParent = findViewByAutomationIdWithParent(viewGroup.getChildAt(i), num);
            if (viewFindViewByAutomationIdWithParent != null) {
                return viewFindViewByAutomationIdWithParent;
            }
        }
        return null;
    }

    protected void formatView(Resources resources, JSONObject jSONObject, View view) throws JSONException {
        int id = view.getId();
        jSONObject.put("id", id);
        if (id != -1) {
            try {
                jSONObject.put("name", resources.getResourceEntryName(id));
            } catch (Resources.NotFoundException unused) {
            }
        }
        if (view.getTag(R.id.automation_unique_id_key) == null) {
            view.setTag(R.id.automation_unique_id_key, Integer.valueOf(getUniqueAutomationId()));
        }
        jSONObject.put("automation_id", view.getTag(R.id.automation_unique_id_key));
        jSONObject.put("tag", view.getTag());
        jSONObject.put("type", view.getClass().toString());
        jSONObject.put(SettingsServiceLogger.EventSpecificData.EXTRAS_VISIBILITY, view.getVisibility());
        jSONObject.put("scrollOffsetX", view.getScrollX());
        jSONObject.put("scrollOffsetY", view.getScrollY());
        if (view.isActivated()) {
            jSONObject.put("activated_state", true);
        }
    }

    protected void formatViewGroup(Resources resources, JSONObject jSONObject, ViewGroup viewGroup, boolean z) throws JSONException {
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

    protected void formatTextView(Resources resources, JSONObject jSONObject, TextView textView) throws JSONException {
        jSONObject.put("text", textView.getText());
        TextUtils.TruncateAt ellipsize = textView.getEllipsize();
        if (ellipsize != null) {
            jSONObject.put("ellipsize", ellipsize.toString());
        }
    }

    protected void formatCompoundButton(Resources resources, JSONObject jSONObject, CompoundButton compoundButton) throws JSONException {
        jSONObject.put("checked", compoundButton.isChecked());
    }

    protected JSONObject convertViewToObject(Resources resources, View view, boolean z) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        formatView(resources, jSONObject, view);
        if (view instanceof ViewGroup) {
            formatViewGroup(resources, jSONObject, (ViewGroup) view, z);
        }
        if (view instanceof TextView) {
            formatTextView(resources, jSONObject, (TextView) view);
        }
        if (view instanceof CompoundButton) {
            formatCompoundButton(resources, jSONObject, (CompoundButton) view);
        }
        if (z) {
            Object tag = view.getTag(R.id.automation_attached_view_key);
            if (tag instanceof View) {
                jSONObject.put("attachedView", convertViewToObject(resources, (View) tag, z));
            }
        }
        return jSONObject;
    }

    private void simulateOnHover(AndroidPanelLayer androidPanelLayer, float f, float f2) {
        double d = f2;
        Double.isNaN(d);
        Double.isNaN(heightInPixels);
        View viewFindView = findView(androidPanelLayer.getContentView(), (int) (androidPanelLayer.getWidthInPixels() * f), (int) (heightInPixels * (1.0d - d)));
        if (viewFindView != null) {
            onHoverDebugTooltip(androidPanelLayer, viewFindView);
        }
    }

    @Nullable
    private static View findView(View view, int i, int i2) {
        if (view instanceof ViewGroup) {
            ViewGroup viewGroup = (ViewGroup) view;
            int childCount = viewGroup.getChildCount();
            for (int i3 = 0; i3 < childCount; i3++) {
                View viewFindView = findView(viewGroup.getChildAt(i3), i, i2);
                if (viewFindView != null) {
                    return viewFindView;
                }
            }
            return null;
        }
        Rect rect = new Rect();
        view.getGlobalVisibleRect(rect);
        if (rect.contains(i, i2)) {
            return view;
        }
        return null;
    }

    private void onHoverDebugTooltip(AndroidPanelLayer androidPanelLayer, View view) {
        StringBuilder sb = new StringBuilder();
        int id = view.getId();
        if (id < 0) {
            return;
        }
        sb.append("Class: ");
        sb.append(view.getClass().getCanonicalName());
        sb.append("\nID: ");
        sb.append(getContext().getResources().getResourceEntryName(id));
        Object tag = view.getTag();
        if (tag != null) {
            sb.append("\nTag: ");
            sb.append(tag.toString());
        }
        view.getGlobalVisibleRect(new Rect());
        this.mTooltipManager.showTooltip(new TooltipDefinition(androidPanelLayer.getName(), sb.toString(), TooltipPosition.Bottom, "view debug tooltip"), TooltipUVCoordinates.getTooltipUVCoordinates(r1.left, r1.top, view.getWidth(), view.getHeight(), androidPanelLayer.getWidthInPixels(), androidPanelLayer.getHeightInPixels(), TooltipPosition.Bottom));
    }

    /* JADX INFO: Access modifiers changed from: protected */
    public void configureLayerSurfaceGeometryBorderRadius(String str, AndroidPanelLayer.BorderRadiusType borderRadiusType, int i) {
        getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerSurfaceGeometryBorderRadius %s %s %d", str, borderRadiusType.getIPCString(), Integer.valueOf(i)));
    }

    public void onNewIntent(Intent intent) {
        Log.d(TAG, "Received new intent, but taking no action");
    }
}
