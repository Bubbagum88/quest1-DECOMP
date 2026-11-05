package com.oculus.panelapp.assistant;

import android.app.Application;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.content.SharedPreferences;
import android.os.Bundle;
import android.os.Handler;
import android.os.IBinder;
import android.os.Looper;
import android.os.Message;
import android.os.Messenger;
import android.os.RemoteException;
import android.text.TextUtils;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.Surface;
import android.view.View;
import android.view.ViewGroup;
import androidx.annotation.Nullable;
import com.facebook.common.time.SystemClock;
import com.facebook.infer.annotation.Assertions;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.assistant.service.api.panel.AssistantDialogContract;
import com.oculus.assistant.service.api.panel.AssistantUiLifecycleContract;
import com.oculus.assistant.service.api.panel.AttentionSystemContract;
import com.oculus.common.copresencetutorial.CopresenceContextualTutorial;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.ocui.OCEventHandler;
import com.oculus.ocui.OCTheme;
import com.oculus.panelapp.assistant.attentionui.AssistantAttentionView;
import com.oculus.panelapp.assistant.attentionui.AssistantAttentionViewV2;
import com.oculus.panelapp.assistant.attentionui.AssistantEduToastView;
import com.oculus.panelapp.assistant.caption.CaptionView;
import com.oculus.panelapp.assistant.config.BroadcastConfig;
import com.oculus.panelapp.assistant.dialogs.IAssistantDialog;
import com.oculus.panelapp.assistant.dialogs.ISurface;
import com.oculus.panelapp.assistant.dialogs.SystemDialog;
import com.oculus.panelapp.assistant.logging.OculusWakewordInteractionsLogger;
import com.oculus.systemdialog.DialogManager;
import com.oculus.vrshell.panels.AndroidPanelApp;
import com.oculus.vrshell.panels.AndroidPanelLayer;
import com.oculus.vrshell.panels.FrameCommandChannel;
import com.oculus.vrshell.panels.ShellFeatureSets;
import com.oculus.vrshell.panels.SoundType;
import java.util.HashMap;
import java.util.Map;
import java.util.Queue;
import java.util.concurrent.LinkedBlockingDeque;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class AssistantPanelApp extends AndroidPanelApp implements OCEventHandler {
    private static final String ATTENTION_LAYER = "attention";
    private static final String CAPTION_LAYER = "caption";
    private static final int DEFAULT_STATE_ICON_PADDING = 8;
    private static final String EDU_TOAST_LAYER = "edu-toast";
    private static final String ID_ATTENTION_SYSTEM_CONTROL = "ATTENTION_SYSTEM_CONTROL";
    public static final int MSG_ATTN_SYSTEM_RESPONSE = 2;
    public static final int MSG_DIALOG_RESPONSE = 1;
    private static final String PACKAGE_ASSISTANT = "com.oculus.assistant";
    public static final String PREF_DEBUG_ANIM = "debug-animations";
    private static final long SERVICE_SHUTDOWN_TIMEOUT = 30000;
    private static String TAG = LoggingUtil.tag(AssistantPanelApp.class);
    private final AndroidPanelLayer.Spec attentionLayerSpec;
    private final AndroidPanelLayer.Spec captionLayerSpec;
    private Map<String, IAssistantDialog> mActiveDialogs;
    private BroadcastConfig mAssistantBroadcastConfig;
    private final SharedPreferences mAssistantDebuggingPrefs;

    @Nullable
    private AssistantAttentionView mAttentionView;

    @Nullable
    private AssistantAttentionViewV2 mAttentionViewV2;

    @Nullable
    private CaptionView mCaptionView;

    @Nullable
    private JSONObject mCurrentAttentionSystemData;

    @Nullable
    private IAssistantDialog mCurrentDialog;

    @Nullable
    private QueuedUI mCurrentUI;
    private final DialogManager mDialogManager;

    @Nullable
    private AssistantEduToastView mEduToastView;
    private Handler mHandler;
    private OculusWakewordInteractionsLogger mInteractionsLogger;
    private boolean mIsSafeToShowNextUI;

    @Nullable
    private JSONObject mLastAttentionSystemJson;

    @Nullable
    private IAssistantDialog mLastPendingDialog;
    private volatile long mLastReceivedAttentionSystemTimestamp;
    private Queue<Runnable> mMainLayerActionQueue;

    @Nullable
    private AssistantView mMainView;

    @Nullable
    private MainLayerCreatedListener mPendingUi;
    private final AssistantPanelService mService;
    private Runnable mServiceKiller;
    private Queue<QueuedUI> mUIQueue;
    private final AndroidPanelLayer.Spec mainLayerSpec;

    /* JADX INFO: Access modifiers changed from: private */
    interface MainLayerCreatedListener {
        boolean onMainLayerReady(Context context);
    }

    private native long nativeCreateInstance(long j, long j2);

    private static class QueuedUI {
        private boolean mClearOnClose;
        private JSONObject mData;
        private String mLayer;

        private QueuedUI(String str, JSONObject jSONObject) throws JSONException {
            this.mData = jSONObject;
            this.mLayer = str;
            this.mClearOnClose = jSONObject.optBoolean(AssistantDialogContract.CLEAR_QUEUE_ON_CLOSE, false);
        }

        public static QueuedUI create(String str, JSONObject jSONObject) throws JSONException {
            return new QueuedUI(str, jSONObject);
        }
    }

    public OculusWakewordInteractionsLogger getInteractionsLogger() {
        return this.mInteractionsLogger;
    }

    public long getAndResetLastReceivedAttentionSystemTimestamp() {
        long j = this.mLastReceivedAttentionSystemTimestamp;
        this.mLastReceivedAttentionSystemTimestamp = 0L;
        return j;
    }

    public AssistantPanelApp(Application application, Context context, AssistantPanelService assistantPanelService, Surface surface, Map<String, Surface> map, Bundle bundle) {
        super(application, context, surface, map, bundle);
        this.mLastReceivedAttentionSystemTimestamp = 0L;
        this.mIsSafeToShowNextUI = true;
        this.mAssistantBroadcastConfig = new BroadcastConfig();
        this.mainLayerSpec = new AndroidPanelLayer.Spec("#main", 1, 1, AndroidPanelLayer.ResizeBehavior.NONE, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getThemeId());
        this.mHandler = new Handler(Looper.getMainLooper());
        this.attentionLayerSpec = new AndroidPanelLayer.Spec(ATTENTION_LAYER, 1, 1, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT, AndroidPanelLayer.HitTestingBehavior.HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getThemeId());
        this.captionLayerSpec = new AndroidPanelLayer.Spec("caption", 1, 1, AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT, AndroidPanelLayer.HitTestingBehavior.NOT_HIT_TESTABLE, AndroidPanelLayer.Shape.Flat, getThemeId());
        this.mActiveDialogs = new HashMap();
        this.mDialogManager = new DialogManager();
        this.mMainLayerActionQueue = new LinkedBlockingDeque();
        this.mUIQueue = new LinkedBlockingDeque();
        this.mService = assistantPanelService;
        this.mInteractionsLogger = new OculusWakewordInteractionsLogger(context);
        this.mServiceKiller = new Runnable() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$hwEuonaFh10VeUE_RHll3eHGNwE
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$new$0$AssistantPanelApp();
            }
        };
        this.mAssistantDebuggingPrefs = context.getSharedPreferences("assistant_debugging", 0);
        Log.d(TAG, "AssistantPanelApp Created.");
    }

    public /* synthetic */ void lambda$new$0$AssistantPanelApp() {
        if (isShowing()) {
            return;
        }
        Log.d(TAG, "Shutting down Assistant UI Service due to inactivity.");
        stopService();
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panelservice.BasePanelApp
    public void destroy() {
        AssistantAttentionViewV2 assistantAttentionViewV2 = this.mAttentionViewV2;
        if (assistantAttentionViewV2 != null) {
            assistantAttentionViewV2.destroy();
        }
        AssistantAttentionView assistantAttentionView = this.mAttentionView;
        if (assistantAttentionView != null) {
            assistantAttentionView.destroy();
        }
        AssistantEduToastView assistantEduToastView = this.mEduToastView;
        if (assistantEduToastView != null) {
            assistantEduToastView.destroy();
        }
        CaptionView captionView = this.mCaptionView;
        if (captionView != null) {
            captionView.destroy();
        }
        super.destroy();
    }

    public void hideMainLayer() {
        Log.i(TAG, "Hiding the main layer");
        this.mDialogManager.hideDialog();
        destroyLayer("#main");
        sendLifecycleEvent(AssistantUiLifecycleContract.LayerEvents.MAIN_LAYER_DESTROYED, null, this.mAssistantBroadcastConfig);
        this.mMainView = null;
        scheduleServiceClose();
    }

    private void clearScheduledServiceClose() {
        this.mHandler.removeCallbacks(this.mServiceKiller);
    }

    private void scheduleServiceClose() {
        if (isShowing()) {
            return;
        }
        clearScheduledServiceClose();
        this.mHandler.postDelayed(this.mServiceKiller, SERVICE_SHUTDOWN_TIMEOUT);
    }

    public static Intent createAssistantShellCommandIntent(String str) {
        Intent intent = new Intent();
        intent.setAction(CopresenceContextualTutorial.ASSISTANT_INTENT_ACTION);
        intent.setClassName("com.oculus.vrshell", "com.oculus.vrshell.AssistantBroadcastReceiver");
        intent.putExtra("command", str);
        return intent;
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected long createNativeInstance() {
        return nativeCreateInstance(0L, 0L);
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    public void frame(String str, float f, float f2, long j, long j2, float f3, float f4, float f5) {
        super.frame(str, f, f2, j, j2, f3, f4, f5);
        String dialogIPC = this.mDialogManager.getDialogIPC();
        if (dialogIPC != null) {
            getCommandChannel().sendCommand(dialogIPC);
        }
    }

    public int getThemeId() {
        return new OCTheme(getShellFeatureSets().hasFeature(ShellFeatureSets.FEATURE_SYSTEM_THEME_SETTING_V2)).getThemeId(getContext());
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp
    protected void onSystemDialogResult(String str) {
        this.mDialogManager.handleSystemDialogResult(str);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createAttentionSystemLayerV2(Context context) {
        if (this.mAttentionViewV2 != null) {
            throw new UnsupportedOperationException("Trying to recreate attention layer!");
        }
        this.mAttentionViewV2 = (AssistantAttentionViewV2) LayoutInflater.from(context).inflate(R.layout.attention_view_root_v2, (ViewGroup) null);
        this.mAttentionViewV2.initialize(this);
        this.mAttentionViewV2.setDebuggingEnabled(this.mAssistantDebuggingPrefs.getBoolean(PREF_DEBUG_ANIM, false));
        this.mAttentionViewV2.setOnHiddenListener(new AssistantAttentionViewV2.OnHiddenListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$6qfe15BZ2_lL_N7ry14JDVFzEPw
            @Override // com.oculus.panelapp.assistant.attentionui.AssistantAttentionViewV2.OnHiddenListener
            public final void onHidden() {
                this.f$0.hideAttentionSystem();
            }
        });
        this.mAttentionViewV2.setOnHidingListener(new AssistantAttentionViewV2.OnHidingListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$J8hMWq5xGHdB4i4CeL6L47Pobp0
            @Override // com.oculus.panelapp.assistant.attentionui.AssistantAttentionViewV2.OnHidingListener
            public final void onHiding() {
                this.f$0.lambda$createAttentionSystemLayerV2$1$AssistantPanelApp();
            }
        });
        this.mAttentionViewV2.setOnShowMessageStartListener(new AssistantAttentionViewV2.OnShowMessageStartListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$Mx99rY3Lvr9jkAz_DYkmlch4Kes
            @Override // com.oculus.panelapp.assistant.attentionui.AssistantAttentionViewV2.OnShowMessageStartListener
            public final void onShowMessageStart() {
                this.f$0.ensureAttentionLayerV2();
            }
        });
        return this.mAttentionViewV2;
    }

    public /* synthetic */ void lambda$createAttentionSystemLayerV2$1$AssistantPanelApp() {
        showNextUI(true);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createAttentionSystemLayer(Context context) {
        if (this.mAttentionView != null) {
            throw new UnsupportedOperationException("Trying to recreate attention layer!");
        }
        this.mAttentionView = (AssistantAttentionView) LayoutInflater.from(context).inflate(R.layout.assistant_attention_view, (ViewGroup) null);
        this.mAttentionView.initialize(this);
        this.mAttentionView.setDebuggingEnabled(this.mAssistantDebuggingPrefs.getBoolean(PREF_DEBUG_ANIM, false));
        this.mAttentionView.setOnHiddenListener(new AssistantAttentionView.OnHiddenListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$AY6hxiFpAyBDSQ9f7pz2oldnpXA
            @Override // com.oculus.panelapp.assistant.attentionui.AssistantAttentionView.OnHiddenListener
            public final void onHidden() {
                this.f$0.hideAttentionSystem();
            }
        });
        this.mAttentionView.setOnHidingListener(new AssistantAttentionView.OnHidingListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$4u6-xd3Z8HOAF9T_r74yBcQd2GE
            @Override // com.oculus.panelapp.assistant.attentionui.AssistantAttentionView.OnHidingListener
            public final void onHiding() {
                this.f$0.lambda$createAttentionSystemLayer$2$AssistantPanelApp();
            }
        });
        this.mAttentionView.setOnShowMessageStartListener(new AssistantAttentionView.OnShowMessageStartListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$L5drYqkMjEaSZbKwxNrymCaAK4s
            @Override // com.oculus.panelapp.assistant.attentionui.AssistantAttentionView.OnShowMessageStartListener
            public final void onShowMessageStart() {
                this.f$0.ensureAttentionLayer();
            }
        });
        this.mAttentionView.setOnCloseClickedListener(new AssistantAttentionView.OnCloseClickedListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$6aSE7TV5vAeqw6txzFmZau5KJ98
            @Override // com.oculus.panelapp.assistant.attentionui.AssistantAttentionView.OnCloseClickedListener
            public final void onCloseClicked() {
                this.f$0.lambda$createAttentionSystemLayer$3$AssistantPanelApp();
            }
        });
        return this.mAttentionView;
    }

    public /* synthetic */ void lambda$createAttentionSystemLayer$2$AssistantPanelApp() {
        showNextUI(true);
    }

    public /* synthetic */ void lambda$createAttentionSystemLayer$3$AssistantPanelApp() {
        sendAttentionSystemAction("ATTENTION_SYSTEM_CONTROL", "hide-attention", this.mAttentionView.getBroadcastConfig());
        QueuedUI queuedUI = this.mCurrentUI;
        if (queuedUI == null || !queuedUI.mClearOnClose) {
            return;
        }
        clearQueue();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createEducationToastAttentionLayer(Context context) {
        if (this.mEduToastView != null) {
            throw new UnsupportedOperationException("Trying to recreate attention layer!");
        }
        this.mEduToastView = (AssistantEduToastView) LayoutInflater.from(context).inflate(R.layout.assistant_toast_view, (ViewGroup) null);
        this.mEduToastView.initialize(this);
        this.mEduToastView.setDebuggingEnabled(this.mAssistantDebuggingPrefs.getBoolean(PREF_DEBUG_ANIM, false));
        this.mEduToastView.setOnHiddenListener(new AssistantEduToastView.OnHiddenListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$GdDSCeDSmNrdJaILGovrfw_ssrc
            @Override // com.oculus.panelapp.assistant.attentionui.AssistantEduToastView.OnHiddenListener
            public final void onHidden() {
                this.f$0.hideAttentionSystem();
            }
        });
        this.mEduToastView.setOnHidingListener(new AssistantEduToastView.OnHidingListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$V6DX1LA_lX8BDlN7Rdewo8nJ82Q
            @Override // com.oculus.panelapp.assistant.attentionui.AssistantEduToastView.OnHidingListener
            public final void onHiding() {
                this.f$0.lambda$createEducationToastAttentionLayer$4$AssistantPanelApp();
            }
        });
        this.mEduToastView.setOnShowMessageStartListener(new AssistantEduToastView.OnShowMessageStartListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$F4bWHSRPsEBioihYMc3As4fAKvg
            @Override // com.oculus.panelapp.assistant.attentionui.AssistantEduToastView.OnShowMessageStartListener
            public final void onShowMessageStart() {
                this.f$0.ensureEducationToastLayer();
            }
        });
        this.mEduToastView.setOnCloseClickedListener(new AssistantEduToastView.OnCloseClickedListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$ZextYHYado4oIvn6k_pBKqE8oxs
            @Override // com.oculus.panelapp.assistant.attentionui.AssistantEduToastView.OnCloseClickedListener
            public final void onCloseClicked() {
                this.f$0.lambda$createEducationToastAttentionLayer$5$AssistantPanelApp();
            }
        });
        return this.mEduToastView;
    }

    public /* synthetic */ void lambda$createEducationToastAttentionLayer$4$AssistantPanelApp() {
        showNextUI(true);
    }

    public /* synthetic */ void lambda$createEducationToastAttentionLayer$5$AssistantPanelApp() {
        sendAttentionSystemAction("ATTENTION_SYSTEM_CONTROL", "hide-attention", this.mEduToastView.getBroadcastConfig());
        QueuedUI queuedUI = this.mCurrentUI;
        if (queuedUI == null || !queuedUI.mClearOnClose) {
            return;
        }
        clearQueue();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createCaptionLayer(Context context) {
        if (this.mCaptionView != null) {
            throw new UnsupportedOperationException("Trying to recreate caption layer!");
        }
        this.mCaptionView = (CaptionView) LayoutInflater.from(context).inflate(R.layout.caption_view, (ViewGroup) null);
        this.mCaptionView.initialize(this);
        return this.mCaptionView;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public View createMainLayer(Context context) {
        if (this.mMainView != null) {
            throw new UnsupportedOperationException("Trying to recreate main layer!");
        }
        this.mMainView = (AssistantView) LayoutInflater.from(context).inflate(R.layout.assistant_panel, (ViewGroup) null);
        this.mMainView.initialize(this);
        MainLayerCreatedListener mainLayerCreatedListener = this.mPendingUi;
        if (mainLayerCreatedListener != null) {
            if (!mainLayerCreatedListener.onMainLayerReady(context)) {
                Log.e(TAG, "Creating UI while showing the panel failed. Hiding the UI layer.");
                this.mMainView.post(new Runnable() { // from class: com.oculus.panelapp.assistant.-$$Lambda$YJhafmgtKhZR1EVmaB9N7Uwf_UU
                    @Override // java.lang.Runnable
                    public final void run() {
                        this.f$0.hideMainLayer();
                    }
                });
            }
            this.mPendingUi = null;
        }
        return this.mMainView;
    }

    public void addView(final View view) {
        AssistantView assistantView = this.mMainView;
        if (assistantView == null) {
            ensureMainLayer(new MainLayerCreatedListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$WzRgr1eUTm2JGtjHx-HVN8EBlI4
                @Override // com.oculus.panelapp.assistant.AssistantPanelApp.MainLayerCreatedListener
                public final boolean onMainLayerReady(Context context) {
                    return this.f$0.lambda$addView$6$AssistantPanelApp(view, context);
                }
            });
        } else {
            assistantView.addView(view);
        }
    }

    public /* synthetic */ boolean lambda$addView$6$AssistantPanelApp(View view, Context context) {
        this.mMainView.addView(view);
        return true;
    }

    public void removeView(View view) {
        AssistantView assistantView = this.mMainView;
        if (assistantView != null) {
            assistantView.removeView(view);
        }
    }

    @Override // com.oculus.vrshell.panels.AndroidPanelApp, com.oculus.vrshell.panels.GenericInputListener
    public boolean onBackButton() {
        sendLifecycleEvent(AssistantUiLifecycleContract.SystemEvents.SYSTEM_BACK_PRESSED, null, this.mAssistantBroadcastConfig);
        if (this.mCurrentDialog == null) {
            return false;
        }
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("source", "back");
            reportCloseRequest("#main", jSONObject.toString());
        } catch (JSONException unused) {
        }
        sendAction(this.mCurrentDialog, "back", null);
        getCommandChannel().playAudio(SoundType.CLOSE);
        clearQueue();
        closeDialog();
        hideMainLayer();
        return true;
    }

    private void clearQueue() {
        this.mUIQueue.clear();
        this.mIsSafeToShowNextUI = true;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0040  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void onCommand(java.lang.String r8, java.lang.String r9) {
        /*
            r7 = this;
            int r0 = r8.hashCode()
            r1 = 4
            r2 = 3
            r3 = 2
            r4 = 0
            r5 = 1
            switch(r0) {
                case -2127759269: goto L36;
                case -186290485: goto L2c;
                case -169343402: goto L21;
                case -73155481: goto L17;
                case 825274627: goto Ld;
                default: goto Lc;
            }
        Lc:
            goto L40
        Ld:
            java.lang.String r0 = "debug-animations-on"
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto L40
            r0 = 0
            goto L41
        L17:
            java.lang.String r0 = "hide-attention-instant"
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto L40
            r0 = 2
            goto L41
        L21:
            java.lang.String r0 = "shutdown"
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto L40
            r0 = 4
            goto L41
        L2c:
            java.lang.String r0 = "debug-animations-off"
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto L40
            r0 = 1
            goto L41
        L36:
            java.lang.String r0 = "hide-caption"
            boolean r0 = r8.equals(r0)
            if (r0 == 0) goto L40
            r0 = 3
            goto L41
        L40:
            r0 = -1
        L41:
            java.lang.String r6 = "debug-animations"
            if (r0 == 0) goto L9c
            if (r0 == r5) goto L84
            if (r0 == r3) goto L7b
            if (r0 == r2) goto L72
            if (r0 == r1) goto L65
            java.lang.StringBuilder r0 = new java.lang.StringBuilder
            r0.<init>()
            r0.append(r8)
            java.lang.String r8 = " "
            r0.append(r8)
            r0.append(r9)
            java.lang.String r8 = r0.toString()
            r7.handleGenericMessage(r8)
            goto Lb3
        L65:
            java.lang.String r8 = com.oculus.panelapp.assistant.AssistantPanelApp.TAG
            java.lang.String r9 = "Stopping Assistant UI Service"
            android.util.Log.d(r8, r9)
            com.oculus.panelapp.assistant.AssistantPanelService r8 = r7.mService
            r8.stopSelf()
            goto Lb3
        L72:
            java.lang.String r8 = "caption"
            r7.reportCloseRequest(r8, r9)
            r7.hideCaption()
            goto Lb3
        L7b:
            java.lang.String r8 = "attention"
            r7.reportCloseRequest(r8, r9)
            r7.hideAttentionSystem()
            goto Lb3
        L84:
            android.content.SharedPreferences r8 = r7.mAssistantDebuggingPrefs
            android.content.SharedPreferences$Editor r8 = r8.edit()
            r8.putBoolean(r6, r4)
            com.oculus.panelapp.assistant.attentionui.AssistantAttentionViewV2 r8 = r7.mAttentionViewV2
            if (r8 == 0) goto L94
            r8.setDebuggingEnabled(r4)
        L94:
            com.oculus.panelapp.assistant.attentionui.AssistantAttentionView r8 = r7.mAttentionView
            if (r8 == 0) goto Lb3
            r8.setDebuggingEnabled(r4)
            goto Lb3
        L9c:
            android.content.SharedPreferences r8 = r7.mAssistantDebuggingPrefs
            android.content.SharedPreferences$Editor r8 = r8.edit()
            r8.putBoolean(r6, r5)
            com.oculus.panelapp.assistant.attentionui.AssistantAttentionViewV2 r8 = r7.mAttentionViewV2
            if (r8 == 0) goto Lac
            r8.setDebuggingEnabled(r5)
        Lac:
            com.oculus.panelapp.assistant.attentionui.AssistantAttentionView r8 = r7.mAttentionView
            if (r8 == 0) goto Lb3
            r8.setDebuggingEnabled(r5)
        Lb3:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.AssistantPanelApp.onCommand(java.lang.String, java.lang.String):void");
    }

    public void onHide(String str) {
        clearQueue();
        Log.i(TAG, "Assistant panel hidden. " + str);
        if (this.mCurrentDialog != null) {
            reportCloseRequest("#main", str);
            closeDialog();
        } else {
            hideMainLayer();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x004b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void reportCloseRequest(java.lang.String r5, java.lang.String r6) {
        /*
            r4 = this;
            java.lang.String r0 = com.oculus.panelapp.assistant.AssistantPanelApp.TAG
            java.lang.StringBuilder r1 = new java.lang.StringBuilder
            r1.<init>()
            java.lang.String r2 = "reportCloseRequest "
            r1.append(r2)
            r1.append(r5)
            java.lang.String r1 = r1.toString()
            android.util.Log.d(r0, r1)
            int r0 = r5.hashCode()
            r1 = -353951458(0xffffffffeae7211e, float:-1.3970913E26)
            r2 = 2
            r3 = 1
            if (r0 == r1) goto L41
            r1 = 35667036(0x2203c5c, float:1.1772266E-37)
            if (r0 == r1) goto L37
            r1 = 552573414(0x20ef99e6, float:4.0590016E-19)
            if (r0 == r1) goto L2d
            goto L4b
        L2d:
            java.lang.String r0 = "caption"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L4b
            r5 = 1
            goto L4c
        L37:
            java.lang.String r0 = "#main"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L4b
            r5 = 2
            goto L4c
        L41:
            java.lang.String r0 = "attention"
            boolean r5 = r5.equals(r0)
            if (r5 == 0) goto L4b
            r5 = 0
            goto L4c
        L4b:
            r5 = -1
        L4c:
            java.lang.String r0 = "MAIN_LAYER_ON_CLOSE"
            if (r5 == 0) goto L5e
            if (r5 == r3) goto L59
            if (r5 == r2) goto L56
            r5 = 0
            goto L67
        L56:
            com.oculus.panelapp.assistant.dialogs.IAssistantDialog r5 = r4.mCurrentDialog
            goto L67
        L59:
            com.oculus.panelapp.assistant.caption.CaptionView r5 = r4.mCaptionView
            java.lang.String r0 = "CAPTION_ON_CLOSE"
            goto L67
        L5e:
            com.oculus.panelapp.assistant.attentionui.AssistantAttentionView r5 = r4.mAttentionView
            if (r5 == 0) goto L63
            goto L65
        L63:
            com.oculus.panelapp.assistant.attentionui.AssistantAttentionViewV2 r5 = r4.mAttentionViewV2
        L65:
            java.lang.String r0 = "ATTENTION_SYSTEM_ON_CLOSE"
        L67:
            android.os.Bundle r1 = new android.os.Bundle
            r1.<init>()
            java.lang.String r2 = "EXTRA_EVENT_DATA_SOURCE"
            r1.putString(r2, r6)
            com.oculus.panelapp.assistant.config.BroadcastConfig r6 = r4.mAssistantBroadcastConfig
            r4.sendLifecycleEvent(r0, r5, r6, r1)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.AssistantPanelApp.reportCloseRequest(java.lang.String, java.lang.String):void");
    }

    public void onShowAttentionSystem(String str) {
        this.mLastReceivedAttentionSystemTimestamp = SystemClock.get().now();
        clearScheduledServiceClose();
        enqueueUI(str, ATTENTION_LAYER);
    }

    public void onShowEducationToast(String str) {
        clearScheduledServiceClose();
        enqueueUI(str, EDU_TOAST_LAYER);
    }

    public void onShowCaption(String str) {
        clearScheduledServiceClose();
        enqueueUI(str, "caption");
    }

    public void onShow(String str) {
        clearScheduledServiceClose();
        enqueueUI(str, "#main");
    }

    private void enqueueUI(String str, String str2) {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        try {
            JSONObject jSONObject = new JSONObject(str);
            boolean zOptBoolean = jSONObject.optBoolean(AssistantDialogContract.QUEUE, false);
            this.mUIQueue.add(QueuedUI.create(str2, jSONObject));
            showNextUI(zOptBoolean ? false : true);
        } catch (JSONException e) {
            Log.w(TAG, "Error parsing UI request: " + e.getMessage() + "\n" + str, e);
        }
    }

    private void showAttentionSystemV2(JSONObject jSONObject) throws JSONException {
        this.mCurrentAttentionSystemData = jSONObject;
        String strOptString = jSONObject.optString("type", "");
        IAssistantDialog iAssistantDialog = this.mCurrentDialog;
        if (iAssistantDialog != null && AssistantDialogContract.DialogTypes.EXPANDED_ATTENTION_SYSTEM.equals(iAssistantDialog.getSurfaceType())) {
            ((ExpandedAttentionSystem) this.mCurrentDialog).show(jSONObject);
        } else {
            char c = 65535;
            if (strOptString.hashCode() == 207341151 && strOptString.equals(AssistantDialogContract.DialogTypes.EXPANDED_ATTENTION_SYSTEM)) {
                c = 0;
            }
            if (c == 0) {
                showExpandedAttnSystem(jSONObject);
            } else {
                ensureAttentionLayerV2();
                AssistantAttentionViewV2 assistantAttentionViewV2 = this.mAttentionViewV2;
                if (assistantAttentionViewV2 != null) {
                    assistantAttentionViewV2.showAttentionView(jSONObject);
                }
            }
        }
        this.mLastAttentionSystemJson = jSONObject;
    }

    private void showAttentionSystem(JSONObject jSONObject) throws JSONException {
        this.mCurrentAttentionSystemData = jSONObject;
        String strOptString = jSONObject.optString("type", "");
        IAssistantDialog iAssistantDialog = this.mCurrentDialog;
        if (iAssistantDialog != null && AssistantDialogContract.DialogTypes.EXPANDED_ATTENTION_SYSTEM.equals(iAssistantDialog.getSurfaceType())) {
            ((ExpandedAttentionSystem) this.mCurrentDialog).show(jSONObject);
        } else {
            char c = 65535;
            if (strOptString.hashCode() == 207341151 && strOptString.equals(AssistantDialogContract.DialogTypes.EXPANDED_ATTENTION_SYSTEM)) {
                c = 0;
            }
            if (c == 0) {
                showExpandedAttnSystem(jSONObject);
            } else {
                ensureAttentionLayer();
                AssistantAttentionView assistantAttentionView = this.mAttentionView;
                if (assistantAttentionView != null) {
                    assistantAttentionView.showAttentionSystem(jSONObject);
                }
            }
        }
        this.mLastAttentionSystemJson = jSONObject;
    }

    private void showEducationToast(JSONObject jSONObject) throws JSONException {
        this.mCurrentAttentionSystemData = jSONObject;
        jSONObject.optString("type", "");
        ensureEducationToastLayer();
        AssistantEduToastView assistantEduToastView = this.mEduToastView;
        if (assistantEduToastView != null) {
            assistantEduToastView.showAttentionSystem(jSONObject);
        }
        this.mLastAttentionSystemJson = jSONObject;
    }

    private void showCaption(JSONObject jSONObject) throws JSONException {
        ensureCaptionLayer();
        CaptionView captionView = this.mCaptionView;
        if (captionView != null) {
            captionView.showCaptionLayer(jSONObject);
        }
    }

    public boolean isAssistantLayerV2Enabled() {
        return DeviceConfigHelper.getBoolean(getContext(), SystemUXDeviceConfig.ASSISTANT_LAYER);
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x0060  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void showNextUI(boolean r8) {
        /*
            r7 = this;
            r0 = 0
            r1 = 1
            if (r8 != 0) goto Lb
            boolean r2 = r7.mIsSafeToShowNextUI
            if (r2 == 0) goto L9
            goto Lb
        L9:
            r2 = 0
            goto Lc
        Lb:
            r2 = 1
        Lc:
            if (r2 == 0) goto L9b
            java.util.Queue<com.oculus.panelapp.assistant.AssistantPanelApp$QueuedUI> r2 = r7.mUIQueue
            int r2 = r2.size()
            if (r2 <= 0) goto L9b
            java.util.Queue<com.oculus.panelapp.assistant.AssistantPanelApp$QueuedUI> r2 = r7.mUIQueue
            java.lang.Object r2 = r2.poll()
            com.oculus.panelapp.assistant.AssistantPanelApp$QueuedUI r2 = (com.oculus.panelapp.assistant.AssistantPanelApp.QueuedUI) r2
            if (r2 != 0) goto L21
            return
        L21:
            r7.mCurrentUI = r2
            if (r8 == 0) goto L28
            r7.clearQueue()
        L28:
            r7.mIsSafeToShowNextUI = r0
            java.lang.String r8 = com.oculus.panelapp.assistant.AssistantPanelApp.QueuedUI.access$000(r2)     // Catch: org.json.JSONException -> L8a
            r3 = -1
            int r4 = r8.hashCode()     // Catch: org.json.JSONException -> L8a
            r5 = 3
            r6 = 2
            switch(r4) {
                case -1819340464: goto L56;
                case -353951458: goto L4d;
                case 35667036: goto L43;
                case 552573414: goto L39;
                default: goto L38;
            }     // Catch: org.json.JSONException -> L8a
        L38:
            goto L60
        L39:
            java.lang.String r0 = "caption"
            boolean r8 = r8.equals(r0)     // Catch: org.json.JSONException -> L8a
            if (r8 == 0) goto L60
            r0 = 3
            goto L61
        L43:
            java.lang.String r0 = "#main"
            boolean r8 = r8.equals(r0)     // Catch: org.json.JSONException -> L8a
            if (r8 == 0) goto L60
            r0 = 2
            goto L61
        L4d:
            java.lang.String r4 = "attention"
            boolean r8 = r8.equals(r4)     // Catch: org.json.JSONException -> L8a
            if (r8 == 0) goto L60
            goto L61
        L56:
            java.lang.String r0 = "edu-toast"
            boolean r8 = r8.equals(r0)     // Catch: org.json.JSONException -> L8a
            if (r8 == 0) goto L60
            r0 = 1
            goto L61
        L60:
            r0 = -1
        L61:
            if (r0 == 0) goto L82
            if (r0 == r1) goto L7a
            if (r0 == r6) goto L72
            if (r0 == r5) goto L6a
            goto L9b
        L6a:
            org.json.JSONObject r8 = com.oculus.panelapp.assistant.AssistantPanelApp.QueuedUI.access$100(r2)     // Catch: org.json.JSONException -> L8a
            r7.showCaption(r8)     // Catch: org.json.JSONException -> L8a
            goto L9b
        L72:
            org.json.JSONObject r8 = com.oculus.panelapp.assistant.AssistantPanelApp.QueuedUI.access$100(r2)     // Catch: org.json.JSONException -> L8a
            r7.showMainLayer(r8)     // Catch: org.json.JSONException -> L8a
            goto L9b
        L7a:
            org.json.JSONObject r8 = com.oculus.panelapp.assistant.AssistantPanelApp.QueuedUI.access$100(r2)     // Catch: org.json.JSONException -> L8a
            r7.showEducationToast(r8)     // Catch: org.json.JSONException -> L8a
            goto L9b
        L82:
            org.json.JSONObject r8 = com.oculus.panelapp.assistant.AssistantPanelApp.QueuedUI.access$100(r2)     // Catch: org.json.JSONException -> L8a
            r7.showAttentionSystem(r8)     // Catch: org.json.JSONException -> L8a
            goto L9b
        L8a:
            r8 = move-exception
            java.lang.String r0 = com.oculus.panelapp.assistant.AssistantPanelApp.TAG
            java.lang.String r1 = "Failed to show UI: "
            android.util.Log.e(r0, r1, r8)
            r7.clearQueue()
            r7.hideMainLayer()
            r7.hideAttentionSystem()
        L9b:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.AssistantPanelApp.showNextUI(boolean):void");
    }

    public boolean isShowing() {
        return (this.mMainView == null && this.mAttentionViewV2 == null && this.mAttentionView == null && this.mCaptionView == null) ? false : true;
    }

    private void showExpandedAttnSystem(JSONObject jSONObject) {
        JSONObject jSONObject2 = this.mLastAttentionSystemJson;
        if (jSONObject2 != null) {
            showAssistantUi(jSONObject2, AssistantDialogContract.DialogTypes.EXPANDED_ATTENTION_SYSTEM);
        }
        hideAttentionSystem();
        showAssistantUi(jSONObject, AssistantDialogContract.DialogTypes.EXPANDED_ATTENTION_SYSTEM);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void ensureAttentionLayerV2() {
        if (this.mAttentionViewV2 != null) {
            return;
        }
        ensurePanelLayer(ATTENTION_LAYER, this.attentionLayerSpec, new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.assistant.AssistantPanelApp.1
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "assistant_mds_attention";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return AssistantPanelApp.this.createAttentionSystemLayerV2(context);
            }
        });
        attachResizeLayoutListener((AndroidPanelLayer) Assertions.assertNotNull(getPanelLayer(ATTENTION_LAYER), "PanelLayer should not be null"), AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void ensureAttentionLayer() {
        if (this.mAttentionView != null) {
            return;
        }
        ensurePanelLayer(ATTENTION_LAYER, this.attentionLayerSpec, new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.assistant.AssistantPanelApp.2
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "assistant_attention";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return AssistantPanelApp.this.createAttentionSystemLayer(context);
            }
        });
        attachResizeLayoutListener((AndroidPanelLayer) Assertions.assertNotNull(getPanelLayer(ATTENTION_LAYER), "PanelLayer should not be null"), AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void ensureEducationToastLayer() {
        if (this.mEduToastView != null) {
            return;
        }
        ensurePanelLayer(ATTENTION_LAYER, this.attentionLayerSpec, new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.assistant.AssistantPanelApp.3
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "assistant_toast";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return AssistantPanelApp.this.createEducationToastAttentionLayer(context);
            }
        });
        attachResizeLayoutListener((AndroidPanelLayer) Assertions.assertNotNull(getPanelLayer(ATTENTION_LAYER), "PanelLayer should not be null"), AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT);
    }

    private void ensureCaptionLayer() {
        if (this.mCaptionView != null) {
            return;
        }
        ensurePanelLayer("caption", this.captionLayerSpec, new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.assistant.AssistantPanelApp.4
            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public String name() {
                return "caption";
            }

            @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
            public View createView(Context context) {
                return AssistantPanelApp.this.createCaptionLayer(context);
            }
        });
        attachResizeLayoutListener((AndroidPanelLayer) Assertions.assertNotNull(getPanelLayer("caption"), "PanelLayer should not be null"), AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT);
    }

    private void ensureMainLayer(MainLayerCreatedListener mainLayerCreatedListener) {
        AssistantView assistantView = this.mMainView;
        if (assistantView == null) {
            this.mPendingUi = mainLayerCreatedListener;
            ensurePanelLayer("#main", this.mainLayerSpec, new AndroidPanelApp.ViewCreator() { // from class: com.oculus.panelapp.assistant.AssistantPanelApp.5
                @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                public String name() {
                    return "assistant_main";
                }

                @Override // com.oculus.vrshell.panels.AndroidPanelApp.ViewCreator
                public View createView(Context context) {
                    return AssistantPanelApp.this.createMainLayer(context);
                }
            });
            attachResizeLayoutListener((AndroidPanelLayer) Assertions.assertNotNull(getPanelLayer("#main"), "PanelLayer should not be null"), AndroidPanelLayer.ResizeBehavior.WRAP_CONTENT_WIDTH_HEIGHT);
            return;
        }
        if (mainLayerCreatedListener.onMainLayerReady(assistantView.getContext())) {
            return;
        }
        hideMainLayer();
    }

    public void clipLayerBy(float f, float f2) {
        try {
            JSONObject jSONObject = new JSONObject();
            jSONObject.put("layerName", ATTENTION_LAYER);
            jSONObject.put("u", 0.0d);
            jSONObject.put("v", 0.0d);
            jSONObject.put("width", f);
            jSONObject.put("height", f2);
            getCommandChannel().sendCommand("layerClipping " + jSONObject);
        } catch (JSONException e) {
            Log.e(TAG, "could not clip layer", e);
        }
    }

    public void onHideAttentionSystem(String str) {
        clearQueue();
        if (this.mAttentionViewV2 != null) {
            reportCloseRequest(ATTENTION_LAYER, str);
            this.mCurrentAttentionSystemData = null;
            this.mAttentionViewV2.hide();
        } else if (this.mAttentionView != null) {
            reportCloseRequest(ATTENTION_LAYER, str);
            this.mCurrentAttentionSystemData = null;
            this.mAttentionView.hide();
        } else {
            if (this.mEduToastView != null) {
                reportCloseRequest(ATTENTION_LAYER, str);
                this.mCurrentAttentionSystemData = null;
                this.mEduToastView.hide();
                return;
            }
            hideAttentionSystem();
        }
    }

    public void onHideCaption(String str) {
        clearQueue();
        if (this.mCaptionView != null) {
            reportCloseRequest("caption", str);
            this.mCaptionView.hide();
        } else {
            hideCaption();
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:18:0x0036  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean isValidUiType(java.lang.String r6) {
        /*
            r5 = this;
            int r0 = r6.hashCode()
            r1 = -1332085432(0xffffffffb099fd48, float:-1.1204202E-9)
            r2 = 0
            r3 = 2
            r4 = 1
            if (r0 == r1) goto L2c
            r1 = 258290968(0xf653518, float:1.1300797E-29)
            if (r0 == r1) goto L22
            r1 = 315159206(0x12c8f2a6, float:1.2681592E-27)
            if (r0 == r1) goto L17
            goto L36
        L17:
            java.lang.String r0 = "system-dialog"
            boolean r6 = r6.equals(r0)
            if (r6 == 0) goto L36
            r6 = 1
            goto L37
        L22:
            java.lang.String r0 = "multisuggestion-dialog"
            boolean r6 = r6.equals(r0)
            if (r6 == 0) goto L36
            r6 = 2
            goto L37
        L2c:
            java.lang.String r0 = "dialog"
            boolean r6 = r6.equals(r0)
            if (r6 == 0) goto L36
            r6 = 0
            goto L37
        L36:
            r6 = -1
        L37:
            if (r6 == 0) goto L3e
            if (r6 == r4) goto L3e
            if (r6 == r3) goto L3e
            return r2
        L3e:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.AssistantPanelApp.isValidUiType(java.lang.String):boolean");
    }

    private void showMainLayer(JSONObject jSONObject) throws JSONException {
        String strOptString = jSONObject.optString("type", "unknown");
        if (AssistantDialogContract.DialogTypes.SYSTEM_DIALOG.equals(strOptString) && !jSONObject.optBoolean(AssistantDialogContract.USE_PANEL_DIALOGS, false)) {
            hideMainLayer();
            Log.d(TAG, "Showing system dialog");
            showDialog(SystemDialog.createDialog(this, jSONObject.getJSONObject("data")));
        } else if (AssistantDialogContract.DialogTypes.EXPANDED_ATTENTION_SYSTEM.equals(strOptString)) {
            showExpandedAttnSystem(jSONObject);
        } else {
            showAssistantUi(jSONObject, strOptString);
        }
    }

    private void showAssistantUi(final JSONObject jSONObject, final String str) {
        ensureMainLayer(new MainLayerCreatedListener() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$g62_4U0Y-9CSqcuQFdvbp0RNAgw
            @Override // com.oculus.panelapp.assistant.AssistantPanelApp.MainLayerCreatedListener
            public final boolean onMainLayerReady(Context context) {
                return this.f$0.lambda$showAssistantUi$7$AssistantPanelApp(jSONObject, str, context);
            }
        });
    }

    public /* synthetic */ boolean lambda$showAssistantUi$7$AssistantPanelApp(JSONObject jSONObject, String str, Context context) {
        try {
            return constructUi(context, jSONObject, str);
        } catch (IllegalStateException e) {
            Log.w(TAG, e.getMessage(), e);
            return false;
        } catch (JSONException e2) {
            Log.w(TAG, "Unable to show " + str + " failed to parse request: " + e2.getMessage(), e2);
            return false;
        }
    }

    private boolean updateSurface(JSONObject jSONObject, String str) throws JSONException {
        IAssistantDialog iAssistantDialog = this.mCurrentDialog;
        return iAssistantDialog != null && iAssistantDialog.updateSurface(getDialogData(jSONObject)) && this.mCurrentDialog.getSurfaceType().equals(str);
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Failed to restore switch over string. Please report as a decompilation issue */
    /* JADX WARN: Removed duplicated region for block: B:17:0x0035  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private boolean constructUi(android.content.Context r7, org.json.JSONObject r8, java.lang.String r9) throws org.json.JSONException {
        /*
            r6 = this;
            int r0 = r9.hashCode()
            r1 = 0
            java.lang.String r2 = "exp-attn-system"
            r3 = 3
            r4 = 2
            r5 = 1
            switch(r0) {
                case -1332085432: goto L2b;
                case 207341151: goto L23;
                case 258290968: goto L19;
                case 315159206: goto Le;
                default: goto Ld;
            }
        Ld:
            goto L35
        Le:
            java.lang.String r0 = "system-dialog"
            boolean r0 = r9.equals(r0)
            if (r0 == 0) goto L35
            r0 = 2
            goto L36
        L19:
            java.lang.String r0 = "multisuggestion-dialog"
            boolean r0 = r9.equals(r0)
            if (r0 == 0) goto L35
            r0 = 3
            goto L36
        L23:
            boolean r0 = r9.equals(r2)
            if (r0 == 0) goto L35
            r0 = 0
            goto L36
        L2b:
            java.lang.String r0 = "dialog"
            boolean r0 = r9.equals(r0)
            if (r0 == 0) goto L35
            r0 = 1
            goto L36
        L35:
            r0 = -1
        L36:
            if (r0 == 0) goto L90
            if (r0 == r5) goto L7e
            if (r0 == r4) goto L6c
            if (r0 == r3) goto L5a
            java.lang.String r7 = com.oculus.panelapp.assistant.AssistantPanelApp.TAG
            java.lang.StringBuilder r8 = new java.lang.StringBuilder
            r8.<init>()
            java.lang.String r0 = "Unsupported ui type ("
            r8.append(r0)
            r8.append(r9)
            java.lang.String r9 = ") requested."
            r8.append(r9)
            java.lang.String r8 = r8.toString()
            android.util.Log.w(r7, r8)
            return r1
        L5a:
            boolean r9 = r6.updateSurface(r8, r9)
            if (r9 != 0) goto L6b
            org.json.JSONObject r8 = r6.getDialogData(r8)
            com.oculus.panelapp.assistant.dialogs.MultiSuggestionDialog r7 = com.oculus.panelapp.assistant.dialogs.MultiSuggestionDialog.createDialog(r7, r6, r8)
            r6.showDialog(r7)
        L6b:
            return r5
        L6c:
            boolean r9 = r6.updateSurface(r8, r9)
            if (r9 != 0) goto L7d
            org.json.JSONObject r8 = r6.getDialogData(r8)
            com.oculus.panelapp.assistant.dialogs.SystemStylePanelDialog r7 = com.oculus.panelapp.assistant.dialogs.SystemStylePanelDialog.createDialog(r7, r6, r8)
            r6.showDialog(r7)
        L7d:
            return r5
        L7e:
            boolean r9 = r6.updateSurface(r8, r9)
            if (r9 != 0) goto L8f
            org.json.JSONObject r8 = r6.getDialogData(r8)
            com.oculus.panelapp.assistant.dialogs.IAssistantDialog r7 = com.oculus.panelapp.assistant.dialogs.AssistantDialog.createDialog(r7, r6, r8)
            r6.showDialog(r7)
        L8f:
            return r5
        L90:
            com.oculus.panelapp.assistant.dialogs.IAssistantDialog r0 = r6.mCurrentDialog
            if (r0 == 0) goto La6
            java.lang.String r0 = r0.getSurfaceType()
            boolean r0 = r2.equals(r0)
            if (r0 == 0) goto La6
            com.oculus.panelapp.assistant.dialogs.IAssistantDialog r7 = r6.mCurrentDialog
            com.oculus.panelapp.assistant.ExpandedAttentionSystem r7 = (com.oculus.panelapp.assistant.ExpandedAttentionSystem) r7
            r7.show(r8)
            goto Lb3
        La6:
            boolean r9 = r6.updateSurface(r8, r9)
            if (r9 != 0) goto Lb3
            com.oculus.panelapp.assistant.dialogs.IAssistantDialog r7 = com.oculus.panelapp.assistant.ExpandedAttentionSystem.createDialog(r7, r6, r8)
            r6.showDialog(r7)
        Lb3:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.panelapp.assistant.AssistantPanelApp.constructUi(android.content.Context, org.json.JSONObject, java.lang.String):boolean");
    }

    private JSONObject getDialogData(JSONObject jSONObject) throws JSONException {
        if (!jSONObject.has("data")) {
            throw new JSONException("Missing data field describing dialog.");
        }
        return jSONObject.getJSONObject("data");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void hideAttentionSystem() {
        Log.d(TAG, "Hiding the attention system.");
        this.mLastAttentionSystemJson = null;
        destroyLayer(ATTENTION_LAYER);
        sendLifecycleEvent(AssistantUiLifecycleContract.LayerEvents.ATTENTION_SYSTEM_DESTROYED, null, this.mAssistantBroadcastConfig);
        AssistantAttentionViewV2 assistantAttentionViewV2 = this.mAttentionViewV2;
        if (assistantAttentionViewV2 != null) {
            assistantAttentionViewV2.destroy();
            this.mAttentionViewV2 = null;
        }
        AssistantAttentionView assistantAttentionView = this.mAttentionView;
        if (assistantAttentionView != null) {
            assistantAttentionView.destroy();
            this.mAttentionView = null;
        }
        AssistantEduToastView assistantEduToastView = this.mEduToastView;
        if (assistantEduToastView != null) {
            assistantEduToastView.destroy();
            this.mEduToastView = null;
        }
        clearQueue();
        scheduleServiceClose();
    }

    private void hideCaption() {
        Log.d(TAG, "Hiding the caption.");
        destroyLayer("caption");
        sendLifecycleEvent(AssistantUiLifecycleContract.LayerEvents.CAPTION_DESTROYED, null, this.mAssistantBroadcastConfig);
        CaptionView captionView = this.mCaptionView;
        if (captionView != null) {
            captionView.destroy();
            this.mCaptionView = null;
        }
        clearQueue();
        scheduleServiceClose();
    }

    public void setAttentionSystemHitTesting(boolean z) {
        FrameCommandChannel commandChannel = getCommandChannel();
        StringBuilder sb = new StringBuilder();
        sb.append("layerHittestable attention ");
        sb.append(z ? "1" : "0");
        commandChannel.sendCommand(sb.toString());
    }

    public void setCaptionLayerHitTesting(boolean z) {
        FrameCommandChannel commandChannel = getCommandChannel();
        StringBuilder sb = new StringBuilder();
        sb.append("layerHittestable caption ");
        sb.append(z ? "1" : "0");
        commandChannel.sendCommand(sb.toString());
    }

    private void showDialog(final IAssistantDialog iAssistantDialog) {
        IAssistantDialog iAssistantDialog2 = this.mCurrentDialog;
        if (iAssistantDialog2 != null && !TextUtils.equals(iAssistantDialog2.getSurfaceId(), iAssistantDialog.getSurfaceId())) {
            closeDialog();
        }
        this.mLastPendingDialog = iAssistantDialog;
        queueAction(new Runnable() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$2eVjTq2WyyO2xfnnJHJsNhfLao8
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$showDialog$9$AssistantPanelApp(iAssistantDialog);
            }
        });
    }

    public /* synthetic */ void lambda$showDialog$9$AssistantPanelApp(final IAssistantDialog iAssistantDialog) {
        this.mCurrentDialog = iAssistantDialog;
        iAssistantDialog.show();
        if (iAssistantDialog.getVisibleDuration() > 0) {
            this.mHandler.postDelayed(new Runnable() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$rBZTSdu8ONF8TQbDAcBpXD3oJi8
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.lambda$showDialog$8$AssistantPanelApp(iAssistantDialog);
                }
            }, iAssistantDialog.getVisibleDuration());
        }
        completeAction();
    }

    private void closeDialog() {
        lambda$showDialog$8$AssistantPanelApp(this.mCurrentDialog);
    }

    /* renamed from: closeDialog, reason: merged with bridge method [inline-methods] */
    public void lambda$showDialog$8$AssistantPanelApp(@Nullable final IAssistantDialog iAssistantDialog) {
        if (iAssistantDialog == null) {
            return;
        }
        queueAction(new Runnable() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$ZpNcIDn3NxrHTFwRYSXT-DxVCP8
            @Override // java.lang.Runnable
            public final void run() {
                this.f$0.lambda$closeDialog$10$AssistantPanelApp(iAssistantDialog);
            }
        });
    }

    public /* synthetic */ void lambda$closeDialog$10$AssistantPanelApp(IAssistantDialog iAssistantDialog) {
        sendAction(iAssistantDialog, "hide", null);
        if (iAssistantDialog == this.mLastPendingDialog) {
            this.mLastPendingDialog = null;
            this.mCurrentDialog = null;
            iAssistantDialog.hide(new Runnable() { // from class: com.oculus.panelapp.assistant.-$$Lambda$AssistantPanelApp$0HPeZHwIceqZzCvLlJeEMrBiLto
                @Override // java.lang.Runnable
                public final void run() {
                    this.f$0.completeHide();
                }
            });
            return;
        }
        completeAction();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void completeHide() {
        if (this.mMainLayerActionQueue.size() == 0) {
            hideMainLayer();
        }
        completeAction();
    }

    private void queueAction(Runnable runnable) {
        this.mMainLayerActionQueue.add(runnable);
        if (this.mMainLayerActionQueue.size() == 1) {
            runnable.run();
        }
    }

    private void completeAction() {
        this.mMainLayerActionQueue.poll();
        Runnable runnablePeek = this.mMainLayerActionQueue.peek();
        if (runnablePeek != null) {
            runnablePeek.run();
        }
    }

    public void stopService() {
        this.mService.stopSelf();
        this.mFrameCommandChannel.quit();
    }

    public void sendMessage(final Message message, BroadcastConfig broadcastConfig) {
        if (broadcastConfig.useBroadcast()) {
            Intent intent = new Intent();
            intent.setAction(AssistantUiLifecycleContract.ACTION_UI_CONTROL_EVENT);
            intent.setPackage(broadcastConfig.getResponseTarget());
            intent.putExtra(AssistantDialogContract.MESSAGE_TYPE, message.what);
            if (message.getData() != null) {
                intent.putExtras(message.getData());
            }
            getContext().sendBroadcast(intent);
            return;
        }
        ServiceConnection serviceConnection = new ServiceConnection() { // from class: com.oculus.panelapp.assistant.AssistantPanelApp.6
            @Override // android.content.ServiceConnection
            public void onServiceConnected(ComponentName componentName, IBinder iBinder) throws RemoteException {
                try {
                    new Messenger(iBinder).send(message);
                } catch (RemoteException e) {
                    Log.e(AssistantPanelApp.TAG, e.getMessage(), e);
                }
                AssistantPanelApp.this.getContext().unbindService(this);
            }

            @Override // android.content.ServiceConnection
            public void onServiceDisconnected(ComponentName componentName) {
                Log.d(AssistantPanelApp.TAG, "Assistant control service has disconnected. Closing panel.");
                AssistantPanelApp.this.hideMainLayer();
            }
        };
        Intent intent2 = new Intent();
        String responseTarget = broadcastConfig.getResponseTarget() != null ? broadcastConfig.getResponseTarget() : "com.oculus.assistant";
        intent2.setClassName(responseTarget, responseTarget + ".service.AssistantService");
        intent2.setAction(AssistantUiLifecycleContract.ACTION_UI_CONTROL_EVENT);
        getContext().bindService(intent2, serviceConnection, 1);
    }

    public void sendLifecycleEvent(String str, @Nullable ISurface iSurface, BroadcastConfig broadcastConfig) {
        sendLifecycleEvent(str, iSurface, broadcastConfig, null);
    }

    public void sendLifecycleEvent(String str, @Nullable ISurface iSurface, BroadcastConfig broadcastConfig, @Nullable Bundle bundle) {
        new Bundle().putString("action", str);
        Intent intent = new Intent();
        intent.setPackage("com.oculus.assistant");
        intent.setAction(AssistantUiLifecycleContract.ACTION_UI_EVENT_BROADCAST);
        intent.putExtra(AssistantUiLifecycleContract.EXTRA_EVENT_ID, str);
        if (iSurface != null) {
            intent.putExtra(AssistantUiLifecycleContract.EXTRA_SURFACE_ID, iSurface.getSurfaceId());
            intent.putExtra(AssistantUiLifecycleContract.EXTRA_SURFACE_TYPE, iSurface.getSurfaceType());
            String responseTarget = broadcastConfig.getResponseTarget();
            if (responseTarget != null) {
                intent.setPackage(responseTarget);
            }
        }
        if (bundle != null) {
            intent.putExtras(bundle);
        }
        getContext().sendBroadcast(intent);
    }

    private void sendSurfaceMessage(int i, ISurface iSurface, BroadcastConfig broadcastConfig, String str, @Nullable Bundle bundle) {
        Bundle bundle2 = new Bundle();
        bundle2.putString("id", iSurface.getSurfaceId());
        bundle2.putString("action", str);
        if (bundle != null) {
            bundle2.putBundle(AssistantDialogContract.DialogResponse.EXTRAS, bundle);
        }
        Message messageObtain = Message.obtain();
        messageObtain.what = i;
        messageObtain.setData(bundle2);
        sendMessage(messageObtain, broadcastConfig);
    }

    public void sendExpandedLayoutClickEvent(String str, String str2, String str3, ISurface iSurface) {
        Bundle bundle = new Bundle();
        bundle.putString("id", "expanded_section_layout");
        bundle.putString(AttentionSystemContract.XmlLayout.LAYOUT_NAME, str);
        bundle.putString(AttentionSystemContract.XmlLayout.VIEW_ID, str2);
        bundle.putString("action", "expanded_layout_on_click");
        bundle.putString(AttentionSystemContract.XmlLayout.CLASS_NAME, str3);
        sendAction(iSurface, "expanded_layout_on_click", bundle);
    }

    public void sendAttentionSystemAction(String str, String str2, BroadcastConfig broadcastConfig) {
        Bundle bundle = new Bundle();
        bundle.putString("id", str);
        bundle.putString("action", str2);
        Message messageObtain = Message.obtain();
        messageObtain.what = 2;
        messageObtain.setData(bundle);
        sendMessage(messageObtain, broadcastConfig);
    }

    public void sendAction(ISurface iSurface, String str, @Nullable Bundle bundle) {
        sendSurfaceMessage(1, iSurface, iSurface.getBroadcastConfig(), str, bundle);
    }

    public boolean onDialogResult(IAssistantDialog iAssistantDialog, BroadcastConfig broadcastConfig, String str, @Nullable Bundle bundle) {
        Bundle bundle2 = new Bundle();
        bundle2.putString("id", iAssistantDialog.getSurfaceId());
        bundle2.putString("action", str);
        if (bundle != null) {
            bundle2.putBundle(AssistantDialogContract.DialogResponse.EXTRAS, bundle);
        }
        iAssistantDialog.getResultData(bundle2);
        Message messageObtain = Message.obtain();
        messageObtain.what = 1;
        messageObtain.setData(bundle2);
        sendMessage(messageObtain, broadcastConfig);
        return true;
    }

    public DialogManager getDialogManager() {
        return this.mDialogManager;
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonClick() {
        getCommandChannel().playAudio(SoundType.SELECT);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onButtonEnter() {
        getCommandChannel().playAudio(SoundType.HOVER);
    }

    @Override // com.oculus.ocui.OCEventHandler
    public void onBackButtonClick() {
        getCommandChannel().playAudio(SoundType.CLOSE);
    }
}
