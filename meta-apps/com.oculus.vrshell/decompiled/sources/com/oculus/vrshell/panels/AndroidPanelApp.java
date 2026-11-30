package com.oculus.vrshell.panels;

import android.app.Application;
import android.content.ComponentName;
import android.content.Context;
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
import android.widget.TextView;
import com.oculus.video.analytics.VideoPlayerAnalytics;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.InputFrame;
import com.oculus.vrshell.panels.systemtooltip.TooltipDefinition;
import com.oculus.vrshell.panels.systemtooltip.TooltipManager;
import com.oculus.vrshell.panels.systemtooltip.TooltipPosition;
import com.oculus.vrshell.panels.systemtooltip.TooltipUVCoordinates;
import com.oculus.vrshell.sdk.R;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.InputMismatchException;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import java.util.Map;
import java.util.Objects;
import java.util.Scanner;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public abstract class AndroidPanelApp {
    private static int AUTOMATION_UNIQUE_ID_FACTORY = 1;
    public static final String TAG = "AndroidPanelApp";
    private final boolean mAutomationEnabled;
    public final Context mContext;
    private boolean mDebugViewIdsEnabled;
    private FocusStateListener mFocusStateListener;
    protected final FrameCommandChannel mFrameCommandChannel;
    protected final KeyboardHandler mKeyboardHandler;
    private final List<AndroidPanelLayer> mLayers;
    private final Map<String, AndroidPanelLayer> mNamedLayers;
    long mNativePanelApp;
    private final ComponentName mPanelAppComponentName;
    private final ShellFeatureSets mShellFeatureSets;
    private final Map<String, Surface> mSurfaces;
    protected final TooltipManager mTooltipManager;
    private final Handler mMainHandler = new Handler(Looper.getMainLooper());
    private final List<PanelFrameCallback> mPanelFrameCallbacks = new ArrayList();
    private InputFrame mLastInputFrame = new InputFrame();
    private InputFrame mCurrentInputFrame = new InputFrame();
    protected final Map<String, String> mEnvironmentArgs = new HashMap();
    boolean mMainLayerLoadingStateEnabled = false;
    boolean mIsLoadingComplete = false;

    public interface FocusStateListener {
    }

    public interface PanelFrameCallback {
        void onBeginFrame(InputFrame inputFrame);
    }

    public interface ViewCreator {
        View createView(Context context);
    }

    private native void nativeHideLayer(long j, String str, int i, boolean z);

    private native void nativeQueueRawCommand(long j, String str);

    private native void nativeSetNextFrameAction(long j, String str, String str2);

    private native void nativeShowLayer(long j, String str, int i, int i2, boolean z, boolean z2, int i3, int i4, float f, float f2, float f3);

    protected abstract long createNativeInstance();

    public boolean onBackButton() {
        return false;
    }

    public void onBackground() {
    }

    protected void onDeepLink(String str, String str2) {
    }

    public void onForeground() {
    }

    protected void onSystemDialogResult(String str) {
    }

    public AndroidPanelApp(Application application, Context context, Surface surface, Map<String, Surface> map, Bundle bundle) throws IllegalAccessException, IllegalArgumentException, InvocationTargetException {
        int iRound;
        this.mContext = context;
        String string = bundle.getString("panelAppComponentName");
        if (!TextUtils.isEmpty(string)) {
            this.mPanelAppComponentName = ComponentName.unflattenFromString(string);
        } else {
            this.mPanelAppComponentName = null;
        }
        if (this.mPanelAppComponentName == null) {
            Log.w(TAG, "Invalid panel app component name!");
        }
        this.mFrameCommandChannel = new FrameCommandChannel();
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
        this.mKeyboardHandler = new KeyboardHandler(this);
        this.mTooltipManager = new TooltipManager();
        this.mFrameCommandChannel.sendCommand("cursor 1.0");
        this.mShellFeatureSets = new ShellFeatureSets(this.mEnvironmentArgs.get("_oc_shell_feature_sets"));
        int i2 = this.mContext.getResources().getDisplayMetrics().densityDpi;
        if (context == application) {
            float f = this.mEnvironmentArgs.containsKey("_oc_shell_render_scale") ? Float.parseFloat(this.mEnvironmentArgs.get("_oc_shell_render_scale")) : 1.0f;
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
        this.mAutomationEnabled = "true".equals(this.mEnvironmentArgs.get("_oc_shell_automation_enabled"));
        this.mDebugViewIdsEnabled = "true".equals(this.mEnvironmentArgs.get("_oc_shell_view_id_debugging_enabled"));
        if (this.mAutomationEnabled) {
            this.mFrameCommandChannel.sendCommand("automationPort 0 androidUI");
        }
        this.mNativePanelApp = createNativeInstance();
    }

    public final long getNativePointer() {
        long j = this.mNativePanelApp;
        if (j != 0) {
            return j;
        }
        throw new IllegalStateException("Access to native pointer after native and Java objects were destroyed.");
    }

    public final void addPanelFrameCallback(PanelFrameCallback panelFrameCallback) {
        this.mPanelFrameCallbacks.add(panelFrameCallback);
    }

    public final void setLayerShape(String str, AndroidPanelLayer.Shape shape) {
        AndroidPanelLayer androidPanelLayer = (AndroidPanelLayer) Objects.requireNonNull(getPanelLayer(str), String.format(Locale.ROOT, "setLayerShape called with invalid layer name \"%s\"", str));
        if (androidPanelLayer.mWidthInPixels > 0 && androidPanelLayer.mHeightInPixels > 0) {
            androidPanelLayer.mFrameCommandChannel.sendCommand(String.format(Locale.ROOT, "layerResize %s %d %d %d %d", androidPanelLayer.mSpec.name, Integer.valueOf(androidPanelLayer.mWidthInPixels), Integer.valueOf(androidPanelLayer.mHeightInPixels), Integer.valueOf(shape.value), Integer.valueOf(androidPanelLayer.mSpec.stereo.value)));
            androidPanelLayer.mSpec.shape = shape;
            return;
        }
        throw new RuntimeException(String.format(Locale.ROOT, "setShape called on uninitialized layer \"%s\"", androidPanelLayer.mSpec.name));
    }

    public final void setLayerStereo(String str, AndroidPanelLayer.Stereo stereo) {
        AndroidPanelLayer androidPanelLayer = (AndroidPanelLayer) Objects.requireNonNull(getPanelLayer(str), String.format(Locale.ROOT, "setLayerStereo called with invalid layer name \"%s\"", str));
        if (androidPanelLayer.mWidthInPixels > 0 && androidPanelLayer.mHeightInPixels > 0) {
            androidPanelLayer.mFrameCommandChannel.sendCommand(String.format(Locale.ROOT, "layerResize %s %d %d %d %d", androidPanelLayer.mSpec.name, Integer.valueOf(androidPanelLayer.mWidthInPixels), Integer.valueOf(androidPanelLayer.mHeightInPixels), Integer.valueOf(androidPanelLayer.mSpec.shape.value), Integer.valueOf(stereo.value)));
            androidPanelLayer.mSpec.stereo = stereo;
            return;
        }
        throw new RuntimeException(String.format(Locale.ROOT, "setStereo called on uninitialized layer \"%s\"", androidPanelLayer.mSpec.name));
    }

    private void onInputFrame(String str) throws JSONException {
        InputFrame inputFrame = this.mCurrentInputFrame;
        if (inputFrame.mDeviceInfoList == null) {
            inputFrame.mDeviceInfoList = new ArrayList<>();
        } else {
            inputFrame.mDeviceInfoList.clear();
        }
        try {
            JSONArray jSONArray = new JSONObject(str).getJSONArray("devices");
            for (int i = 0; i < jSONArray.length(); i++) {
                JSONObject jSONObject = jSONArray.getJSONObject(i);
                int i2 = jSONObject.getInt("id");
                float f = (float) jSONObject.getDouble("cursorX");
                float f2 = (float) jSONObject.getDouble("cursorY");
                boolean z = jSONObject.getBoolean("touchingState");
                boolean zOptBoolean = jSONObject.optBoolean("directState");
                InputFrame.DeviceInfo deviceInfoAcquire = InputFrame.DeviceInfo.sPool.acquire();
                if (deviceInfoAcquire == null) {
                    deviceInfoAcquire = new InputFrame.DeviceInfo();
                }
                deviceInfoAcquire.mDeviceId = i2;
                deviceInfoAcquire.mCursorX = f;
                deviceInfoAcquire.mCursorY = f2;
                deviceInfoAcquire.mPointerId = -1;
                deviceInfoAcquire.mTouchingState = z;
                deviceInfoAcquire.mDirectState = zOptBoolean;
                inputFrame.mDeviceInfoList.add(deviceInfoAcquire);
            }
        } catch (JSONException e) {
            Log.e(AndroidInputHandler.TAG, "Error parsing JSON for inputFrame command: ", e);
        }
    }

    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        this.mCurrentInputFrame.set(f, f2, j, j2, f3, f4);
        int size = this.mPanelFrameCallbacks.size();
        for (int i = 0; i < size; i++) {
            this.mPanelFrameCallbacks.get(i).onBeginFrame(this.mCurrentInputFrame);
        }
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null) {
            InputFrame inputFrame = this.mCurrentInputFrame;
            if (panelLayer.mContentView != null) {
                panelLayer.mLayerActive = true;
                panelLayer.mInputHandler.frame(inputFrame);
            }
        } else if (!"#main".equals(str)) {
            Log.w(TAG, "Received layer input for hidden layer:  " + str);
        }
        int size2 = this.mLayers.size();
        for (int i2 = 0; i2 < size2; i2++) {
            AndroidPanelLayer androidPanelLayer = this.mLayers.get(i2);
            if (androidPanelLayer != panelLayer && androidPanelLayer.mLayerActive) {
                AndroidInputHandler androidInputHandler = androidPanelLayer.mInputHandler;
                androidInputHandler.handleHoverEvents(-1.0f, -1.0f);
                androidInputHandler.mLastCursorX = -1.0f;
                androidInputHandler.mLastCursorY = -1.0f;
                androidInputHandler.mLastButtons = 0L;
                androidPanelLayer.mLayerActive = false;
            }
        }
        this.mCurrentInputFrame.isButtonRelease(this.mLastInputFrame, PanelButton.ANY_ACTION_FLAGS);
        if (this.mCurrentInputFrame.isButtonRelease(this.mLastInputFrame, PanelButton.ANY_BACK_FLAGS)) {
            onBackButton();
        }
        if (this.mDebugViewIdsEnabled) {
            if (panelLayer == null || !this.mCurrentInputFrame.isCursorInside()) {
                this.mTooltipManager.hideTooltip();
            } else {
                double d = f2;
                Double.isNaN(d);
                Double.isNaN(d);
                Objects.requireNonNull(panelLayer.mContentView, "Attempted to find view from null content view");
                View viewFindView = findView(panelLayer.mContentView, (int) (panelLayer.mWidthInPixels * f), (int) (d * (1.0d - d)));
                if (viewFindView != null) {
                    StringBuilder sb = new StringBuilder();
                    int id = viewFindView.getId();
                    if (id >= 0) {
                        sb.append("Class: ");
                        sb.append(viewFindView.getClass().getCanonicalName());
                        sb.append("\nID: ");
                        sb.append(this.mContext.getResources().getResourceEntryName(id));
                        Object tag = viewFindView.getTag();
                        if (tag != null) {
                            sb.append("\nTag: ");
                            sb.append(tag.toString());
                        }
                        viewFindView.getGlobalVisibleRect(new Rect());
                        this.mTooltipManager.showTooltip(new TooltipDefinition(panelLayer.mSpec.name, sb.toString(), TooltipPosition.Bottom, "view debug tooltip"), TooltipUVCoordinates.getTooltipUVCoordinates(r6.left, r6.top, viewFindView.getWidth(), viewFindView.getHeight(), panelLayer.mWidthInPixels, panelLayer.mHeightInPixels, TooltipPosition.Bottom));
                    }
                }
            }
        }
        TooltipManager tooltipManager = this.mTooltipManager;
        FrameCommandChannel frameCommandChannel = this.mFrameCommandChannel;
        if (tooltipManager.mSystemTooltipState$4cc31b79 == TooltipManager.TooltipState.Show$4cc31b79) {
            frameCommandChannel.sendCommand(String.format("tooltip show %s", tooltipManager.mSystemTooltipConfiguration));
        } else if (tooltipManager.mSystemTooltipState$4cc31b79 == TooltipManager.TooltipState.Hide$4cc31b79) {
            frameCommandChannel.sendCommand("tooltip hide");
        }
        tooltipManager.mSystemTooltipState$4cc31b79 = TooltipManager.TooltipState.NoAction$4cc31b79;
        tooltipManager.mSystemTooltipConfiguration = "";
        InputFrame inputFrame2 = this.mLastInputFrame;
        this.mLastInputFrame = this.mCurrentInputFrame;
        this.mCurrentInputFrame = inputFrame2;
    }

    public boolean handleGenericMessage(String str) throws JSONException {
        String next;
        Scanner scanner = new Scanner(str);
        try {
            next = scanner.next();
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
        } catch (JSONException e2) {
            Log.e(TAG, "Error constructing JSON Response: " + e2.getMessage());
        }
        if ("automation".equals(next)) {
            return handleAutomationMessage(scanner, str);
        }
        if ("externalPanelResize".equals(next)) {
            return handleExternalPanelResizeCommand(scanner);
        }
        if ("focusStateChanged".equals(next)) {
            String strNextLine = scanner.nextLine();
            if (this.mFocusStateListener == null) {
                return false;
            }
            new JSONObject(strNextLine).getBoolean("inputFocus");
            return true;
        }
        return false;
    }

    private static String buildUnknownCommandMessage(String str) {
        return String.format("{\"result\": \"unknown command: %s\"}", str);
    }

    private boolean handleExternalPanelResizeCommand(Scanner scanner) throws NoSuchFieldException, ClassNotFoundException {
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

    /* JADX WARN: Removed duplicated region for block: B:18:0x0066  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean handleAutomationMessage(java.util.Scanner r24, java.lang.String r25) throws org.json.JSONException {
        /*
            Method dump skipped, instructions count: 604
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.AndroidPanelApp.handleAutomationMessage(java.util.Scanner, java.lang.String):boolean");
    }

    private String handleAutomationMessageQueryLayer(Scanner scanner) throws JSONException {
        try {
            return automationQueryLayer(scanner.next());
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return null;
        }
    }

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

    private String handleAutomationMessageActivateView(Scanner scanner) throws JSONException {
        try {
            return automationActivateView(scanner.next(), scanner.next(), scanner.next());
        } catch (InputMismatchException e) {
            Log.e(TAG, "Received Invalid response: " + e.getMessage());
            return null;
        }
    }

    protected void commitFrame() {
        List<String> listExtractFrameCommands = this.mFrameCommandChannel.extractFrameCommands();
        if (listExtractFrameCommands != null) {
            int size = listExtractFrameCommands.size();
            for (int i = 0; i < size; i++) {
                queueRawCommand(listExtractFrameCommands.get(i));
            }
        }
    }

    public void destroy() {
        int size = this.mLayers.size();
        for (int i = 0; i < size; i++) {
            this.mLayers.get(i).destroy();
        }
        this.mNativePanelApp = 0L;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void nextFrameAction(java.lang.String r9, java.lang.String r10) {
        /*
            Method dump skipped, instructions count: 271
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.vrshell.panels.AndroidPanelApp.nextFrameAction(java.lang.String, java.lang.String):void");
    }

    public final void attachDefaultKeyboardHandler(View view) {
        KeyboardHandler keyboardHandler = this.mKeyboardHandler;
        view.getViewTreeObserver().removeOnGlobalFocusChangeListener(keyboardHandler);
        view.getViewTreeObserver().addOnGlobalFocusChangeListener(keyboardHandler);
    }

    protected void handleKeyboardText(String str, String str2) {
        this.mKeyboardHandler.handleKeyboardText(str, str2);
    }

    protected void handleKeyboardCompose(String str, String str2) {
        this.mKeyboardHandler.handleKeyboardCompose(str, str2);
    }

    protected void handleKeyboardCommand(String str, String str2) {
        this.mKeyboardHandler.handleKeyboardCommand(str, str2);
    }

    public final FrameCommandChannel getCommandChannel() {
        return this.mFrameCommandChannel;
    }

    public final ShellFeatureSets getShellFeatureSets() {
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

    public final String getEnvironmentArg(String str) {
        return this.mEnvironmentArgs.get(str);
    }

    Size measureLayerView(View view, AndroidPanelLayer.ResizeBehavior resizeBehavior, int i, int i2) {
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
        androidPanelLayer.mVisibility = false;
        androidPanelLayer.destroy();
        this.mLayers.remove(androidPanelLayer);
        this.mNamedLayers.remove(str);
        nativeHideLayer(getNativePointer(), str, androidPanelLayer.mSpec.shape.value, true);
    }

    protected final AndroidPanelLayer getPanelLayer(String str) {
        return this.mNamedLayers.get(str);
    }

    public final Context getContext() {
        return this.mContext;
    }

    protected static void performAutomationClick(View view, float f, float f2) {
        MotionEvent motionEventObtain = MotionEvent.obtain(0L, SystemClock.uptimeMillis(), 0, f, f2, 0);
        view.dispatchTouchEvent(motionEventObtain);
        motionEventObtain.setAction(1);
        view.dispatchTouchEvent(motionEventObtain);
        motionEventObtain.recycle();
    }

    protected final void performAutomationClick(View view) {
        performAutomationClick(view, 0.0f, 0.0f);
    }

    private View getViewFromId(String str, String str2, String str3) {
        if ("id".equals(str3)) {
            return findViewByName(str, str2);
        }
        if ("tag".equals(str3)) {
            return findViewByTag(str, str2);
        }
        if ("automationId".equals(str3)) {
            return findViewByAutomationId(str, str2);
        }
        Log.e(TAG, String.format("Invalid idType specified %s.", str3));
        return null;
    }

    public String automationActivateView(String str, String str2, String str3) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        View viewFromId = getViewFromId(str, str2, str3);
        if (viewFromId == null) {
            jSONObject.put("result", "not-found");
        } else {
            performAutomationClick(viewFromId, 0.0f, 0.0f);
            jSONObject.put("view", convertViewToObject(this.mContext.getResources(), viewFromId, false));
            jSONObject.put("result", "success");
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
            jSONObject2.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_WIDTH, panelLayer.mWidthInPixels);
            jSONObject2.put(VideoPlayerAnalytics.PLAYLIST_PROFILE_ITEM_HEIGHT, panelLayer.mHeightInPixels);
            jSONObject.put("layer", jSONObject2);
            View view = panelLayer.mContentView;
            if (view != null) {
                jSONObject2.put("view", convertViewToObject(this.mContext.getResources(), view, true));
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
            jSONObject.put("view", convertViewToObject(this.mContext.getResources(), viewFromId, z));
            jSONObject.put("result", "success");
        } else {
            jSONObject.put("result", "not-found");
        }
        return jSONObject.toString();
    }

    private List<View> getContentViewsForLayer(String str) {
        View view;
        ArrayList arrayList = new ArrayList();
        AndroidPanelLayer panelLayer = getPanelLayer(str);
        if (panelLayer != null && (view = panelLayer.mContentView) != null) {
            arrayList.add(view);
            findAttachedContentViews(arrayList, view);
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

    private View findViewByTag(String str, String str2) {
        Iterator<View> it = getContentViewsForLayer(str).iterator();
        View viewFindViewWithTag = null;
        while (it.hasNext() && (viewFindViewWithTag = it.next().findViewWithTag(str2)) == null) {
        }
        return viewFindViewWithTag;
    }

    private View findViewByAutomationId(String str, String str2) throws NumberFormatException {
        int i = Integer.parseInt(str2);
        Iterator<View> it = getContentViewsForLayer(str).iterator();
        View viewFindViewByAutomationIdWithParent = null;
        while (it.hasNext() && (viewFindViewByAutomationIdWithParent = findViewByAutomationIdWithParent(it.next(), Integer.valueOf(i))) == null) {
        }
        return viewFindViewByAutomationIdWithParent;
    }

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

    private static void formatView(Resources resources, JSONObject jSONObject, View view) throws JSONException {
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
        jSONObject.put("visibility", view.getVisibility());
        jSONObject.put("scrollOffsetX", view.getScrollX());
        jSONObject.put("scrollOffsetY", view.getScrollY());
        if (view.isActivated()) {
            jSONObject.put("activated_state", true);
        }
    }

    private void formatViewGroup(Resources resources, JSONObject jSONObject, ViewGroup viewGroup, boolean z) throws JSONException {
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

    private static void formatTextView$3a35bb6e(JSONObject jSONObject, TextView textView) throws JSONException {
        jSONObject.put("text", textView.getText());
        TextUtils.TruncateAt ellipsize = textView.getEllipsize();
        if (ellipsize != null) {
            jSONObject.put("ellipsize", ellipsize.toString());
        }
    }

    private static void formatCompoundButton$3079eb99(JSONObject jSONObject, CompoundButton compoundButton) throws JSONException {
        jSONObject.put("checked", compoundButton.isChecked());
    }

    private JSONObject convertViewToObject(Resources resources, View view, boolean z) throws JSONException {
        JSONObject jSONObject = new JSONObject();
        formatView(resources, jSONObject, view);
        if (view instanceof ViewGroup) {
            formatViewGroup(resources, jSONObject, (ViewGroup) view, z);
        }
        if (view instanceof TextView) {
            formatTextView$3a35bb6e(jSONObject, (TextView) view);
        }
        if (view instanceof CompoundButton) {
            formatCompoundButton$3079eb99(jSONObject, (CompoundButton) view);
        }
        if (z) {
            Object tag = view.getTag(R.id.automation_attached_view_key);
            if (tag instanceof View) {
                jSONObject.put("attachedView", convertViewToObject(resources, (View) tag, z));
            }
        }
        return jSONObject;
    }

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

    protected final AndroidPanelLayer ensurePanelLayer(String str, AndroidPanelLayer.Spec spec, ViewCreator viewCreator) throws NoSuchFieldException, ClassNotFoundException {
        AndroidPanelLayer androidPanelLayer;
        if (this.mNativePanelApp == 0) {
            Log.w(TAG, "Ignoring ensurePanelLayer() because AndroidPanelApp is already destroyed.");
            return null;
        }
        AndroidPanelLayer androidPanelLayer2 = this.mNamedLayers.get(str);
        if (androidPanelLayer2 == null || !androidPanelLayer2.isVisible()) {
            nativeHideLayer(getNativePointer(), str, spec.shape.value, false);
        }
        if (!this.mSurfaces.containsKey(str)) {
            throw new RuntimeException(String.format("No surface for layer \"%s\".", str));
        }
        Surface surface = this.mSurfaces.get(str);
        if (!this.mNamedLayers.containsKey(str)) {
            androidPanelLayer = new AndroidPanelLayer(this.mContext, surface, spec, this.mFrameCommandChannel, this.mShellFeatureSets, null, null);
            this.mLayers.add(androidPanelLayer);
            this.mNamedLayers.put(str, androidPanelLayer);
        } else {
            androidPanelLayer = this.mNamedLayers.get(str);
            androidPanelLayer.setSpec(spec);
            if (androidPanelLayer.mLayerStateListenerRunnable != null) {
                androidPanelLayer.mMainHandler.removeCallbacks(androidPanelLayer.mLayerStateListenerRunnable);
                androidPanelLayer.mLayerStateListenerRunnable = null;
            }
            androidPanelLayer.mLayerStateListener = null;
            androidPanelLayer.mLayerResizeListener = null;
        }
        View viewCreateView = viewCreator.createView(androidPanelLayer.getPresentationContext());
        Size sizeMeasureLayerView = measureLayerView(viewCreateView, androidPanelLayer.mSpec.resizeBehavior, androidPanelLayer.mWidthInPixels, androidPanelLayer.mHeightInPixels);
        setLayerSize(androidPanelLayer, sizeMeasureLayerView.getWidth(), sizeMeasureLayerView.getHeight());
        androidPanelLayer.setContentView(viewCreateView);
        showPanelLayer(androidPanelLayer);
        return androidPanelLayer;
    }

    protected final void attachResizeLayoutListener(final AndroidPanelLayer androidPanelLayer, final AndroidPanelLayer.ResizeBehavior resizeBehavior) {
        Objects.requireNonNull(androidPanelLayer.mContentView, "Attempted to resize a layer having a null content view");
        androidPanelLayer.mContentView.addOnLayoutChangeListener(new View.OnLayoutChangeListener() { // from class: com.oculus.vrshell.panels.AndroidPanelApp.1
            @Override // android.view.View.OnLayoutChangeListener
            public final void onLayoutChange(View view, int i, int i2, int i3, int i4, int i5, int i6, int i7, int i8) throws NoSuchFieldException, ClassNotFoundException {
                if (AndroidPanelApp.this.mNativePanelApp == 0) {
                    Log.w(AndroidPanelApp.TAG, "Ignoring onLayoutChange because AndroidPanelApp is already destroyed");
                    return;
                }
                if (androidPanelLayer.mVisibility) {
                    if (androidPanelLayer.mPresentation != null) {
                        int i9 = androidPanelLayer.mWidthInPixels;
                        int i10 = androidPanelLayer.mHeightInPixels;
                        View view2 = androidPanelLayer.mContentView;
                        Objects.requireNonNull(view2, "Attempted to resize a layer having a null content view");
                        Size sizeMeasureLayerView = AndroidPanelApp.this.measureLayerView(view2, resizeBehavior, i9, i10);
                        AndroidPanelApp.this.setLayerSize(androidPanelLayer, sizeMeasureLayerView.getWidth(), sizeMeasureLayerView.getHeight());
                        return;
                    }
                }
                Log.w(AndroidPanelApp.TAG, "Ignoring onLayoutChange because the layer is already hidden or destroyed");
            }
        });
    }

    protected final void setLayerSize(AndroidPanelLayer androidPanelLayer, int i, int i2) throws NoSuchFieldException, ClassNotFoundException {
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
        }
    }

    private void showPanelLayer(AndroidPanelLayer androidPanelLayer) {
        String str = androidPanelLayer.mSpec.name;
        int i = androidPanelLayer.mWidthInPixels;
        int i2 = androidPanelLayer.mHeightInPixels;
        boolean zIsHitTestable = androidPanelLayer.isHitTestable();
        int i3 = androidPanelLayer.mSpec.shape.value;
        int i4 = androidPanelLayer.mSpec.stereo.value;
        boolean z = androidPanelLayer.mSupersampled;
        androidPanelLayer.onPanelSizeRequested();
        androidPanelLayer.mVisibility = true;
        nativeShowLayer(getNativePointer(), str, i, i2, z, zIsHitTestable, i3, i4, androidPanelLayer.mSpec.translateXInPixels, androidPanelLayer.mSpec.translateYInPixels, androidPanelLayer.mSpec.densityScale);
    }

    private View findViewByName(String str, String str2) {
        int identifier = this.mContext.getResources().getIdentifier(str2, "id", this.mContext.getPackageName());
        View viewFindViewById = null;
        if (identifier != 0) {
            Iterator<View> it = getContentViewsForLayer(str).iterator();
            while (it.hasNext() && (viewFindViewById = it.next().findViewById(identifier)) == null) {
            }
        }
        return viewFindViewById;
    }
}
