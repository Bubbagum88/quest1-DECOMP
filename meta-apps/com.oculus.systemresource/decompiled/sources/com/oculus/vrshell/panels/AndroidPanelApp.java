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
import androidx.constraintlayout.motion.widget.MotionScene;
import com.oculus.annotations.CalledByNative;
import com.oculus.systemresource.R;
import com.oculus.systemresource.ui.memory.MemoryProcessView;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipManager;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates;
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
public abstract class AndroidPanelApp {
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
    }

    public interface PanelFrameCallback {
    }

    public interface ViewCreator {
        View createView(Context context);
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

    public boolean onActionButton() {
        return false;
    }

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

    public AndroidPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) {
        int i;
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
        int i2 = size << 1;
        this.mNamedLayers = new HashMap(i2);
        this.mSurfaces = new HashMap(i2);
        this.mSurfaces.put(MAIN_LAYER, surface);
        this.mSurfaces.putAll(map);
        this.mKeyboardHandler = createKeyboardHandler();
        this.mTooltipManager = new TooltipManager();
        this.mFrameCommandChannel.sendCommand("cursor 1.0");
        this.mShellFeatureSets = new ShellFeatureSets(this.mEnvironmentArgs.get("_oc_shell_feature_sets"));
        int i3 = this.mContext.getResources().getDisplayMetrics().densityDpi;
        if (context == application) {
            float parseFloat = this.mEnvironmentArgs.containsKey(OC_SHELL_RENDER_SCALE) ? Float.parseFloat(this.mEnvironmentArgs.get(OC_SHELL_RENDER_SCALE)) : 1.0f;
            Resources resources = this.mContext.getResources();
            DisplayMetrics displayMetrics = resources.getDisplayMetrics();
            Configuration configuration = resources.getConfiguration();
            i = Math.round(parseFloat * 160.0f);
            displayMetrics.densityDpi = i;
            configuration.densityDpi = i;
            resources.updateConfiguration(configuration, displayMetrics);
        } else {
            i = i3;
        }
        try {
            Bitmap.class.getDeclaredMethod("setDefaultDensity", Integer.TYPE).invoke(null, Integer.valueOf(i));
        } catch (IllegalAccessException | NoSuchMethodException | InvocationTargetException e) {
            Log.d(TAG, "Failed to override default Bitmap density", e);
        }
        this.mAutomationEnabled = "true".equals(this.mEnvironmentArgs.get("_oc_shell_automation_enabled"));
        this.mDebugViewIdsEnabled = "true".equals(this.mEnvironmentArgs.get("_oc_shell_view_id_debugging_enabled"));
        if (this.mAutomationEnabled) {
            this.mFrameCommandChannel.sendCommand(getAutomationProtocol());
        }
        this.mNativePanelApp = createNativeInstance();
    }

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
            jSONObject2.put(LAYER_PARENT_COMMAND_PARENT_TYPE_KEY, str2 != null ? "layer" : LAYER_PARENT_COMMAND_PARENT_TYPE_DEFAULT_VALUE);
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
            jSONObject.put(LAYER_CLIPPING_COMMAND_U_KEY, f);
            jSONObject.put(LAYER_CLIPPING_COMMAND_V_KEY, (1.0f - f2) - f4);
            jSONObject.put(LAYER_CLIPPING_COMMAND_WIDTH_KEY, f3);
            jSONObject.put(LAYER_CLIPPING_COMMAND_HEIGHT_KEY, f4);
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
            this.mPanelFrameCallbacks.get(i);
        }
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null) {
            panelLayer.frame(this.mCurrentInputFrame);
        } else if (!MAIN_LAYER.equals(str)) {
            Log.w(TAG, "Received layer input for hidden layer:  ".concat(String.valueOf(str)));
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
        new JSONObject(str).getBoolean("inputFocus");
        return true;
    }

    private boolean handleExternalPanelResizeCommand(Scanner scanner) {
        try {
            int nextInt = scanner.nextInt();
            int nextInt2 = scanner.nextInt();
            AndroidPanelLayer panelLayer = getPanelLayer(MAIN_LAYER);
            if (panelLayer == null) {
                return false;
            }
            setLayerSize(panelLayer, nextInt, nextInt2);
            return true;
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return false;
        }
    }

    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    private boolean handleAutomationMessage(Scanner scanner, String str) throws JSONException {
        String handleAutomationMessageQueryLayer;
        Log.d(TAG, "handleAutomationMessage: ".concat(String.valueOf(str)));
        try {
            String next = scanner.next();
            int nextInt = scanner.nextInt();
            StringBuilder sb = new StringBuilder();
            sb.append("automationResponse ");
            sb.append(nextInt);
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
                    if (next.equals(IPC_COMMAND_AUTOMATION_COMMAND)) {
                        c = 3;
                        break;
                    }
                    break;
            }
            if (c == 0) {
                handleAutomationMessageQueryLayer = handleAutomationMessageQueryLayer(scanner);
            } else if (c == 1) {
                handleAutomationMessageQueryLayer = handleAutomationMessageQueryView(scanner);
            } else if (c == 2) {
                handleAutomationMessageQueryLayer = handleAutomationMessageActivateView(scanner);
            } else if (c == 3) {
                handleAutomationMessageQueryLayer = handleAutomationMessageCommand(new JSONObject(scanner.nextLine()));
            } else {
                handleAutomationMessageQueryLayer = buildUnknownCommandMessage(next);
            }
            if (handleAutomationMessageQueryLayer != null) {
                sb.append(handleAutomationMessageQueryLayer);
            } else {
                sb.append("{\"result\": \"invalid command parameters\"}");
            }
            this.mFrameCommandChannel.sendCommand(sb.toString());
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
        }
        return true;
    }

    protected String handleAutomationMessageCommand(JSONObject jSONObject) throws JSONException {
        char c;
        String string = jSONObject.getString("commandName");
        int hashCode = string.hashCode();
        if (hashCode == -907680051) {
            if (string.equals(IPC_COMMAND_AUTOMATION_COMMAND_SCROLL)) {
                c = 0;
            }
            c = 65535;
        } else if (hashCode != 246067964) {
            if (hashCode == 1984984239 && string.equals(IPC_COMMAND_AUTOMATION_COMMAND_SET_TEXT)) {
                c = 2;
            }
            c = 65535;
        } else {
            if (string.equals(IPC_COMMAND_AUTOMATION_COMMAND_HOVER)) {
                c = 1;
            }
            c = 65535;
        }
        if (c == 0) {
            return handleAutomationScrollCommand(jSONObject);
        }
        if (c == 1) {
            return handleAutomationHoverCommand(jSONObject);
        }
        if (c == 2) {
            return handleAutomationSetTextCommand(jSONObject);
        }
        return buildUnknownCommandMessage(string);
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
                    jSONObject2.put("view", convertViewToObject(getContext().getResources(), viewFromId, false));
                    jSONObject2.put("result", "success");
                } else {
                    jSONObject2.put("result", "bounds-reached");
                }
            } else if (SCROLL_DIRECTION_VERTICAL.equals(string)) {
                if (viewFromId.canScrollVertically(i)) {
                    viewFromId.scrollBy(0, i);
                    jSONObject2.put("view", convertViewToObject(getContext().getResources(), viewFromId, false));
                    jSONObject2.put("result", "success");
                } else {
                    jSONObject2.put("result", "bounds-reached");
                }
            } else {
                jSONObject2.put("result", "not-found");
            }
        } else {
            jSONObject2.put("result", "not-found");
        }
        return jSONObject2.toString();
    }

    protected void performAutomationHover(View view) {
        MotionEvent obtain = MotionEvent.obtain(0L, SystemClock.uptimeMillis(), 9, MemoryProcessView.INVISIBLE_ALPHA, MemoryProcessView.INVISIBLE_ALPHA, 0);
        obtain.setSource(2);
        view.dispatchGenericMotionEvent(obtain);
        obtain.recycle();
    }

    private String handleAutomationHoverCommand(JSONObject jSONObject) throws JSONException {
        Log.d(TAG, "handleAutomationHoverCommand: " + jSONObject.toString());
        JSONObject jSONObject2 = new JSONObject();
        View viewFromId = getViewFromId(jSONObject.getString(LAYER_CLIPPING_LAYER_NAME_KEY), jSONObject.getString("viewId"), jSONObject.getString("idType"));
        if (viewFromId != null) {
            performAutomationHover(viewFromId);
            jSONObject2.put("view", convertViewToObject(getContext().getResources(), viewFromId, false));
            jSONObject2.put("result", "success");
        } else {
            jSONObject2.put("result", "not-found");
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
                jSONObject2.put("view", convertViewToObject(getContext().getResources(), viewFromId, false));
                jSONObject2.put("result", "success");
            } else {
                jSONObject2.put("result", "wrong-type");
            }
        } else {
            jSONObject2.put("result", "not-found");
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
        List<String> extractFrameCommands = this.mFrameCommandChannel.extractFrameCommands();
        if (extractFrameCommands != null) {
            int size = extractFrameCommands.size();
            for (int i = 0; i < size; i++) {
                queueRawCommand(extractFrameCommands.get(i));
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

    @CalledByNative
    public void nextFrameAction(String str, String str2) {
        char c;
        int hashCode = str.hashCode();
        if (hashCode != -1867031195) {
            if (hashCode == -1664478226 && str.equals("layerShow")) {
                c = 0;
            }
            c = 65535;
        } else {
            if (str.equals("layerResize")) {
                c = 1;
            }
            c = 65535;
        }
        if (c != 0) {
            if (c != 1) {
                Log.e(TAG, "Unknown next frame action:  ".concat(str));
            }
        } else {
            AndroidPanelLayer androidPanelLayer = this.mNamedLayers.get(str2);
            if (androidPanelLayer != null) {
                androidPanelLayer.onPanelSizedResponse();
                tryShowLayer(androidPanelLayer);
            } else {
                Log.e(TAG, "Unexpected layerShow for missing layer:  ".concat(String.valueOf(str2)));
            }
        }
    }

    public void attachDefaultKeyboardHandler(View view) {
        KeyboardHandler keyboardHandler = this.mKeyboardHandler;
        view.getViewTreeObserver().removeOnGlobalFocusChangeListener(keyboardHandler);
        view.getViewTreeObserver().addOnGlobalFocusChangeListener(keyboardHandler);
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

    @Nullable
    protected AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, ViewCreator viewCreator, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener) {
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
        AndroidPanelLayer ensurePanelLayer = ensurePanelLayer(str, spec, layerStateListener, layerResizeListener);
        View createView = viewCreator.createView(ensurePanelLayer.getPresentationContext());
        Size measureLayerView = measureLayerView(createView, ensurePanelLayer.getResizeBehavior(), ensurePanelLayer.getWidthInPixels(), ensurePanelLayer.getHeightInPixels());
        setLayerSize(ensurePanelLayer, measureLayerView.getWidth(), measureLayerView.getHeight());
        ensurePanelLayer.setContentView(createView);
        showPanelLayer(ensurePanelLayer);
        return ensurePanelLayer;
    }

    private AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, @Nullable AndroidPanelLayer.LayerStateListener layerStateListener, @Nullable AndroidPanelLayer.LayerResizeListener layerResizeListener) {
        if (!this.mSurfaces.containsKey(str)) {
            throw new RuntimeException(String.format("No surface for layer \"%s\".", str));
        }
        Surface surface = this.mSurfaces.get(str);
        if (!this.mNamedLayers.containsKey(str)) {
            AndroidPanelLayer androidPanelLayer = new AndroidPanelLayer(this.mContext, configureSurface(surface, str, spec), spec, getCommandChannel(), getShellFeatureSets(), layerStateListener);
            this.mLayers.add(androidPanelLayer);
            this.mNamedLayers.put(str, androidPanelLayer);
            return androidPanelLayer;
        }
        AndroidPanelLayer androidPanelLayer2 = this.mNamedLayers.get(str);
        androidPanelLayer2.setSpec(spec);
        androidPanelLayer2.setLayerStateListener(layerStateListener);
        return androidPanelLayer2;
    }

    protected void attachResizeLayoutListener(final AndroidPanelLayer androidPanelLayer, final AndroidPanelLayer.ResizeBehavior resizeBehavior) {
        androidPanelLayer.getContentView().addOnLayoutChangeListener(new View.OnLayoutChangeListener() { // from class: com.oculus.vrshell.panels.AndroidPanelApp.1
            @Override // android.view.View.OnLayoutChangeListener
            public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) {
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
                Size measureLayerView = AndroidPanelApp.this.measureLayerView(androidPanelLayer.getContentView(), resizeBehavior, widthInPixels, heightInPixels);
                AndroidPanelApp.this.setLayerSize(androidPanelLayer, measureLayerView.getWidth(), measureLayerView.getHeight());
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
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Size measureLayerView(View view, AndroidPanelLayer.ResizeBehavior resizeBehavior, int i, int i2) {
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            i = MotionScene.Transition.dipToPixelsInt(1000.0f, this.mContext.getResources().getDisplayMetrics());
        }
        if (resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_HEIGHT || resizeBehavior == AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT) {
            i2 = MotionScene.Transition.dipToPixelsInt(1000.0f, this.mContext.getResources().getDisplayMetrics());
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
                public final void run() {
                    if (!androidPanelLayer.getVisibility() || AndroidPanelApp.this.mNativePanelApp == 0) {
                        return;
                    }
                    AndroidPanelApp.this.queueRawCommand(String.format(Locale.ROOT, "layerVisibility %s 1", androidPanelLayer.getName()));
                    if (!AndroidPanelApp.this.mIsLoadingComplete && AndroidPanelApp.this.mMainLayerLoadingStateEnabled && AndroidPanelApp.MAIN_LAYER.equals(androidPanelLayer.getName())) {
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
        boolean isHitTestable = androidPanelLayer.isHitTestable();
        int i = androidPanelLayer.getShape().value;
        int i2 = androidPanelLayer.getStereo().value;
        androidPanelLayer.onPanelSizeRequested();
        androidPanelLayer.setVisibility(true);
        nativeShowLayer(getNativePointer(), name, widthInPixels, heightInPixels, false, isHitTestable, i, i2, MemoryProcessView.INVISIBLE_ALPHA, MemoryProcessView.INVISIBLE_ALPHA, 1.0f);
    }

    public void enableMainLayerLoadingState() {
        this.mMainLayerLoadingStateEnabled = true;
    }

    protected void performAutomationClick(View view, float f, float f2) {
        MotionEvent obtain = MotionEvent.obtain(0L, SystemClock.uptimeMillis(), 0, f, f2, 0);
        view.dispatchTouchEvent(obtain);
        obtain.setAction(1);
        view.dispatchTouchEvent(obtain);
        obtain.recycle();
    }

    protected void performAutomationClick(View view) {
        performAutomationClick(view, MemoryProcessView.INVISIBLE_ALPHA, MemoryProcessView.INVISIBLE_ALPHA);
    }

    @Nullable
    protected View getViewFromId(String str, String str2, String str3) {
        if (IPC_COMMAND_AUTOMATION_IDTYPE_ID.equals(str3)) {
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

    public String automationActivateView(String str, String str2, String str3) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        View viewFromId = getViewFromId(str, str2, str3);
        if (viewFromId != null) {
            performAutomationClick(viewFromId);
            jSONObject.put("view", convertViewToObject(getContext().getResources(), viewFromId, false));
            jSONObject.put("result", "success");
        } else {
            jSONObject.put("result", "not-found");
        }
        return jSONObject.toString();
    }

    public String automationQueryLayer(String str) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null) {
            jSONObject.put("result", "success");
            JSONObject jSONObject2 = new JSONObject();
            jSONObject2.put("layerId", str);
            jSONObject2.put("visible", panelLayer.isVisible());
            jSONObject2.put(LAYER_CLIPPING_COMMAND_WIDTH_KEY, panelLayer.getWidthInPixels());
            jSONObject2.put(LAYER_CLIPPING_COMMAND_HEIGHT_KEY, panelLayer.getHeightInPixels());
            jSONObject.put("layer", jSONObject2);
            View contentView = panelLayer.getContentView();
            if (contentView != null) {
                jSONObject2.put("view", convertViewToObject(getContext().getResources(), contentView, true));
            } else {
                jSONObject2.put("view", (Object) null);
            }
        } else {
            jSONObject.put("result", "not-found");
        }
        return jSONObject.toString();
    }

    public String automationQueryView(String str, String str2, String str3, boolean z) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        jSONObject.put("layerId", str);
        View viewFromId = getViewFromId(str, str2, str3);
        if (viewFromId != null) {
            jSONObject.put("view", convertViewToObject(getContext().getResources(), viewFromId, z));
            jSONObject.put("result", "success");
        } else {
            jSONObject.put("result", "not-found");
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
        View view = null;
        while (it.hasNext() && (view = it.next().findViewWithTag(str2)) == null) {
        }
        return view;
    }

    @Nullable
    private View findViewByName(String str, String str2) {
        int identifier = getContext().getResources().getIdentifier(str2, IPC_COMMAND_AUTOMATION_IDTYPE_ID, getContext().getPackageName());
        View view = null;
        if (identifier != 0) {
            Iterator<View> it = getContentViewsForLayer(str).iterator();
            while (it.hasNext() && (view = it.next().findViewById(identifier)) == null) {
            }
        }
        return view;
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
        if (!(view instanceof ViewGroup)) {
            return null;
        }
        ViewGroup viewGroup = (ViewGroup) view;
        int childCount = viewGroup.getChildCount();
        for (int i = 0; i < childCount; i++) {
            View findViewByAutomationIdWithParent = findViewByAutomationIdWithParent(viewGroup.getChildAt(i), num);
            if (findViewByAutomationIdWithParent != null) {
                return findViewByAutomationIdWithParent;
            }
        }
        return null;
    }

    protected void formatView(Resources resources, JSONObject jSONObject, View view) throws JSONException {
        int id = view.getId();
        jSONObject.put(IPC_COMMAND_AUTOMATION_IDTYPE_ID, id);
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
        jSONObject.put(IPC_COMMAND_AUTOMATION_IDTYPE_TAG, view.getTag());
        jSONObject.put(LAYER_PARENT_COMMAND_PARENT_TYPE_KEY, view.getClass().toString());
        jSONObject.put("visibility", view.getVisibility());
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
        Double.isNaN(r0);
        View findView = findView(androidPanelLayer.getContentView(), (int) (androidPanelLayer.getWidthInPixels() * f), (int) (r0 * (1.0d - d)));
        if (findView != null) {
            onHoverDebugTooltip(androidPanelLayer, findView);
        }
    }

    @Nullable
    private static View findView(View view, int i, int i2) {
        if (view instanceof ViewGroup) {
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

    protected void configureLayerSurfaceGeometryBorderRadius(String str, AndroidPanelLayer.BorderRadiusType borderRadiusType, int i) {
        getCommandChannel().sendCommand(String.format(Locale.ROOT, "layerSurfaceGeometryBorderRadius %s %s %d", str, borderRadiusType.getIPCString(), Integer.valueOf(i)));
    }

    public void onNewIntent(Intent intent) {
        Log.d(TAG, "Received new intent, but taking no action");
    }
}
