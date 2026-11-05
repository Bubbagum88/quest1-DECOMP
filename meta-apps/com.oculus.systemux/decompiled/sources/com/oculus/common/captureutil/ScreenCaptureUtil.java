package com.oculus.common.captureutil;

import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.Parcel;
import android.os.ResultReceiver;
import android.util.Log;
import androidx.annotation.RequiresApi;
import com.oculus.common.captureutil.CaptureStateUtil;
import com.oculus.common.captureutil.ScreenCaptureUtil;
import com.oculus.common.deviceconfig.DeviceConfigHelper;
import com.oculus.common.gatekeepers.SystemUXDeviceConfig;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.common.panelapp.PanelAppBase;
import com.oculus.metacam.client.MetaCamClientHolder;
import com.oculus.metacam.client.OnServiceConnected;
import com.oculus.systemdialog.CommonSystemDialog;
import com.oculus.systemdialog.DialogDefinitionCommon;
import com.oculus.systemdialog.DialogManager;
import com.oculus.systemdialog.DialogResult;
import com.oculus.systemdialog.DialogResultHandler;
import com.oculus.vrshell.util.CallerInfoHelper;
import java.lang.ref.WeakReference;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.List;
import java.util.Optional;
import javax.annotation.Nullable;
import org.json.JSONException;
import org.json.JSONObject;

@RequiresApi(api = 29)
/* loaded from: classes.dex */
public class ScreenCaptureUtil implements CaptureStateUtil.CaptureStateObserver {
    private static final String BROADCAST_CAPTURE_ABUSE_STOP = "broadcast_abuse_capture_stop";
    private static final String CAPTURE_COMPONENT_NAME = "com.oculus.horizon.service_media.OVRMediaService";
    private static final String CAPTURE_PACKAGE_NAME = "com.oculus.horizon";
    private static final String INTENT_KEY_SCREENSHOT_DELAY = "delayInSeconds";
    private static final String INTENT_KEY_SCREENSHOT_HEIGHT = "screenshot_height";
    private static final String INTENT_KEY_SCREENSHOT_REQUEST_SOURCE = "screenshot_request_source";
    private static final String INTENT_KEY_SCREENSHOT_WIDTH = "screenshot_width";
    private static final String KEY_ABUSE_REPORT_PARAMS = "abuse_report_params";
    private static final String KEY_CAPTURE_ENTRY_POINT = "capture_entry_point";
    private static final String KEY_MESSAGE_TYPE = "message_type";
    private static final String KEY_RECORDING_UUID = "recording_uuid";
    private static final String KEY_RESULT_RECEIVER = "result_receiver";
    private static final String START_SCREENSHOT_HORIZON_ACTION = "com.oculus.horizon.TAKE_SCREENSHOT";
    private static final String START_VIDEO_CAPTURE_HORIZON_ACTION = "com.oculus.horizon.START_CAPTURE_TO_DISK";
    private static final String STOP_VIDEO_CAPTURE_HORIZON_ACTION = "com.oculus.horizon.STOP_CAPTURE_TO_DISK";
    private static final String TAG = LoggingUtil.tag(ScreenCaptureUtil.class);
    private static final String VIDEO_DURATION_SECONDS_KEY = "VIDEO_DURATION_SECONDS";
    private static final String VIDEO_HEIGHT_KEY = "VIDEO_HEIGHT";
    private static final String VIDEO_WIDTH_KEY = "VIDEO_WIDTH";
    private final Context mContext;
    private boolean mCapturingVideo = false;
    private boolean mIsLocalStreaming = false;
    private boolean mIsMetacamCasting = false;
    private boolean mIsLivestreaming = false;
    private boolean mIsCapturingAbuseReport = false;
    private String mAbuseRecordingUUID = null;
    private final List<WeakReference<ChangeObserver>> mObservers = new ArrayList();

    public static abstract class ChangeObserver {
        public void onAbuseReportCaptureStateChanged(boolean z, Optional<Long> optional) {
        }

        public void onCaptureAllowedChanged(boolean z) {
        }

        public void onCastingAllowedChanged(boolean z) {
        }

        public void onLivestreamAllowedChanged(boolean z) {
        }

        public void onLivestreamStateChanged(boolean z) {
        }

        public void onLocalStreamStateChanged(boolean z) {
        }

        public void onVideoCaptureStateChanged(boolean z) {
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    interface StateChangeCallback {
        void onStateChanged(ChangeObserver changeObserver);
    }

    public ScreenCaptureUtil(Context context) {
        this.mContext = context.getApplicationContext();
        CaptureStateUtil.addCaptureStateObserver(context, this);
    }

    public void destroy() {
        CaptureStateUtil.removeCaptureStateObserver(this);
    }

    public void sendTakeScreenshotBroadcast() {
        Log.d(TAG, "sendTakeScreenshotBroadcast");
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", CAPTURE_COMPONENT_NAME));
        intent.putExtra(KEY_MESSAGE_TYPE, START_SCREENSHOT_HORIZON_ACTION);
        intent.putExtra(INTENT_KEY_SCREENSHOT_DELAY, 5.0d);
        intent.putExtra(INTENT_KEY_SCREENSHOT_HEIGHT, 1440);
        intent.putExtra(INTENT_KEY_SCREENSHOT_WIDTH, 1440);
        intent.putExtra(INTENT_KEY_SCREENSHOT_REQUEST_SOURCE, "aui_sharing_tab");
        CallerInfoHelper.attachCallerInfo(intent, this.mContext, "ScreenCaptureUtil:startScreenshot()");
        this.mContext.startService(intent);
    }

    private static ResultReceiver getCrossPackageResultReceiver(ResultReceiver resultReceiver) {
        Parcel parcelObtain = Parcel.obtain();
        resultReceiver.writeToParcel(parcelObtain, 0);
        parcelObtain.setDataPosition(0);
        ResultReceiver resultReceiver2 = (ResultReceiver) ResultReceiver.CREATOR.createFromParcel(parcelObtain);
        parcelObtain.recycle();
        return resultReceiver2;
    }

    public boolean sendStartVideoCaptureBroadcast(DialogManager dialogManager) {
        Log.d(TAG, "sendStartVideoCaptureBroadcast");
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", CAPTURE_COMPONENT_NAME));
        intent.putExtra(KEY_MESSAGE_TYPE, START_VIDEO_CAPTURE_HORIZON_ACTION);
        intent.putExtra(KEY_CAPTURE_ENTRY_POINT, "SYSTEMUX");
        CallerInfoHelper.attachCallerInfo(intent, this.mContext, "ScreenCaptureUtil:startVideoCapture()");
        new ScreenCaptureMicToggleDialog(this.mContext, dialogManager, intent).renderDialog();
        return true;
    }

    public boolean showStartLivestreamDialog(final DialogManager dialogManager) {
        Log.d(TAG, "showStartLiveStreamDialog");
        DialogDefinitionCommon dialogDefinitionCommon = new DialogDefinitionCommon(CommonSystemDialog.LIVESTREAM_SETTING);
        dialogDefinitionCommon.setDialogResultHandler(new DialogResultHandler() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureUtil$QHUr5t2gh9gflDVQnUll14UMo2A
            @Override // com.oculus.systemdialog.DialogResultHandler
            public final boolean handleDialogResult(DialogResult dialogResult) {
                return this.f$0.lambda$showStartLivestreamDialog$1$ScreenCaptureUtil(dialogManager, dialogResult);
            }
        });
        dialogManager.showDialog(dialogDefinitionCommon);
        return true;
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x0032  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public /* synthetic */ boolean lambda$showStartLivestreamDialog$1$ScreenCaptureUtil(final com.oculus.systemdialog.DialogManager r8, com.oculus.systemdialog.DialogResult r9) {
        /*
            r7 = this;
            java.lang.String r0 = r9.getDialogAction()
            java.util.HashMap r1 = r9.getDialogTextInputAndSelections()
            java.util.List r2 = r9.getDialogSelectedSwitchIds()
            int r3 = r0.hashCode()
            r4 = 94756344(0x5a5ddf8, float:1.5598064E-35)
            r5 = 0
            r6 = 1
            if (r3 == r4) goto L28
            r4 = 109757538(0x68ac462, float:5.219839E-35)
            if (r3 == r4) goto L1d
            goto L32
        L1d:
            java.lang.String r3 = "start"
            boolean r0 = r0.equals(r3)
            if (r0 == 0) goto L32
            r0 = 0
            goto L33
        L28:
            java.lang.String r3 = "close"
            boolean r0 = r0.equals(r3)
            if (r0 == 0) goto L32
            r0 = 1
            goto L33
        L32:
            r0 = -1
        L33:
            if (r0 == 0) goto L5b
            if (r0 == r6) goto L47
            java.lang.String r8 = com.oculus.common.captureutil.ScreenCaptureUtil.TAG
            org.json.JSONObject r9 = r9.getDialogResultJson()
            java.lang.String r0 = "Unhandled dialog result: %s"
            java.lang.String r9 = com.facebook.common.stringformat.StringFormatUtil.formatStrLocaleSafe(r0, r9)
            android.util.Log.d(r8, r9)
            return r5
        L47:
            com.oculus.systemdialog.CommonSystemDialog r9 = com.oculus.systemdialog.CommonSystemDialog.LIVESTREAM_SETTING
            java.lang.String r9 = r9.getDialogId()
            java.lang.String r0 = r8.getDialogId()
            boolean r9 = r9.equals(r0)
            if (r9 == 0) goto L5a
            r8.hideDialog()
        L5a:
            return r6
        L5b:
            com.oculus.metacam.client.MetaCamClientHolder$INSTANCE r9 = com.oculus.metacam.client.MetaCamClientHolder.INSTANCE
            android.content.Context r0 = r7.mContext
            java.lang.Object r9 = r9.getInstance(r0)
            com.oculus.metacam.client.MetaCamClient r9 = (com.oculus.metacam.client.MetaCamClient) r9
            com.oculus.common.captureutil.-$$Lambda$ScreenCaptureUtil$3gna5h_aVKuPy9b9sZDNLALNhNg r0 = new com.oculus.common.captureutil.-$$Lambda$ScreenCaptureUtil$3gna5h_aVKuPy9b9sZDNLALNhNg
            r0.<init>()
            r9.waitForLivestreamingServiceConnected(r0)
            return r6
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.common.captureutil.ScreenCaptureUtil.lambda$showStartLivestreamDialog$1$ScreenCaptureUtil(com.oculus.systemdialog.DialogManager, com.oculus.systemdialog.DialogResult):boolean");
    }

    public /* synthetic */ void lambda$showStartLivestreamDialog$0$ScreenCaptureUtil(HashMap map, List list, DialogManager dialogManager) {
        Log.d(TAG, "Metacam livestream connected.");
        Log.d(TAG, "dialogTextInputAndSelections: " + map);
        Log.d(TAG, "dialogSelectedSwitches: " + list);
        if (CommonSystemDialog.LIVESTREAM_SETTING.getDialogId().equals(dialogManager.getDialogId())) {
            dialogManager.hideDialog();
        }
        MetaCamClientHolder.INSTANCE.getInstance(this.mContext).startLivestreamToFacebook();
    }

    public void sendStopVideoCaptureBroadcast() {
        Log.d(TAG, "sendStopVideoCaptureBroadcast");
        if (DeviceConfigHelper.getBoolean(this.mContext, SystemUXDeviceConfig.OCULUS_CAPTURE__VR_CAPTURE_METACAM_APK)) {
            Log.d(TAG, "Stop MetaCam Record.");
            MetaCamClientHolder.INSTANCE.getInstance(this.mContext).waitForCaptureServiceConnected(new OnServiceConnected() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureUtil$FDl1wUan1QsWN1twZpPooMaBmRE
                @Override // com.oculus.metacam.client.OnServiceConnected
                public final void onConnected() {
                    this.f$0.lambda$sendStopVideoCaptureBroadcast$2$ScreenCaptureUtil();
                }
            });
            return;
        }
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", CAPTURE_COMPONENT_NAME));
        intent.putExtra(KEY_MESSAGE_TYPE, STOP_VIDEO_CAPTURE_HORIZON_ACTION);
        CallerInfoHelper.attachCallerInfo(intent, this.mContext, "ScreenCaptureUtil:stopVideoCapture()");
        this.mContext.startService(intent);
    }

    public /* synthetic */ void lambda$sendStopVideoCaptureBroadcast$2$ScreenCaptureUtil() {
        Log.v(TAG, "Metacam capture connected.");
        MetaCamClientHolder.INSTANCE.getInstance(this.mContext).stopCapturing();
    }

    public void confirmStopAbuseReportCaptureBroadcast(PanelAppBase panelAppBase) {
        new ScreenCaptureStopRecordingAbuseDialog(this.mContext, panelAppBase).renderDialog();
    }

    public void sendStopAbuseReportCaptureBroadcast(final PanelAppBase panelAppBase) {
        String str = TAG;
        StringBuilder sb = new StringBuilder();
        sb.append("sendStopAbuseReportCaptureBroadcast for recording ");
        String str2 = this.mAbuseRecordingUUID;
        if (str2 == null) {
            str2 = "null";
        }
        sb.append(str2);
        Log.i(str, sb.toString());
        final String str3 = this.mAbuseRecordingUUID;
        ResultReceiver resultReceiver = new ResultReceiver(null) { // from class: com.oculus.common.captureutil.ScreenCaptureUtil.1
            @Override // android.os.ResultReceiver
            protected void onReceiveResult(int i, Bundle bundle) {
                if (i != -1) {
                    Log.e(ScreenCaptureUtil.TAG, "Something went wrong while stopping abuse capture: " + bundle);
                }
                if (bundle.containsKey(ScreenCaptureUtil.KEY_ABUSE_REPORT_PARAMS)) {
                    try {
                        AbuseReportCaptureUtil.continueToReportFlow(ScreenCaptureUtil.this.mContext, panelAppBase, str3, new JSONObject(bundle.getString(ScreenCaptureUtil.KEY_ABUSE_REPORT_PARAMS)));
                    } catch (JSONException e) {
                        Log.e(ScreenCaptureUtil.TAG, "Cannot parse abuse report params from bundle", e);
                    }
                }
            }
        };
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", CAPTURE_COMPONENT_NAME));
        intent.putExtra(KEY_MESSAGE_TYPE, BROADCAST_CAPTURE_ABUSE_STOP);
        intent.putExtra(KEY_RECORDING_UUID, this.mAbuseRecordingUUID);
        CallerInfoHelper.attachCallerInfo(intent, this.mContext, "ScreenCaptureUtil:sendStopAbuseReportCaptureBroadcast()");
        intent.putExtra("result_receiver", getCrossPackageResultReceiver(resultReceiver));
        this.mContext.startService(intent);
    }

    public void startLivestreamToFacebook() {
        Log.d(TAG, "startLivestreamToFacebook");
        MetaCamClientHolder.INSTANCE.getInstance(this.mContext).waitForLivestreamingServiceConnected(new OnServiceConnected() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureUtil$NANy-eggFPzTic3xTZkwZ0R1zdE
            @Override // com.oculus.metacam.client.OnServiceConnected
            public final void onConnected() {
                this.f$0.lambda$startLivestreamToFacebook$3$ScreenCaptureUtil();
            }
        });
    }

    public /* synthetic */ void lambda$startLivestreamToFacebook$3$ScreenCaptureUtil() {
        Log.d(TAG, "MetaCam Client connected.");
        MetaCamClientHolder.INSTANCE.getInstance(this.mContext).startLivestreamToFacebook();
    }

    public void showEndLivestreamConfirmationDialog(DialogManager dialogManager) {
        Log.d(TAG, "showEndLivestreamConfirmationDialog");
        new EndLivestreamConfirmationDialog(this.mContext, dialogManager).renderDialog();
    }

    @Override // com.oculus.common.captureutil.CaptureStateUtil.CaptureStateObserver
    public void onCaptureStateChanged(boolean z, boolean z2, boolean z3, @Nullable String str, final Optional<Long> optional) {
        final boolean z4 = z && z2;
        if (this.mCapturingVideo != z4) {
            this.mCapturingVideo = z4;
            iterateObservers(new StateChangeCallback() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureUtil$qsQtNtf0qaVH0mp2ZDfMkc_RybI
                @Override // com.oculus.common.captureutil.ScreenCaptureUtil.StateChangeCallback
                public final void onStateChanged(ScreenCaptureUtil.ChangeObserver changeObserver) {
                    this.f$0.lambda$onCaptureStateChanged$4$ScreenCaptureUtil(z4, changeObserver);
                }
            });
        }
        if (this.mIsCapturingAbuseReport != z3) {
            this.mIsCapturingAbuseReport = z3;
            this.mAbuseRecordingUUID = str;
            iterateObservers(new StateChangeCallback() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureUtil$pBvxHR8XLnhzjOLlNoLJvMvKmqc
                @Override // com.oculus.common.captureutil.ScreenCaptureUtil.StateChangeCallback
                public final void onStateChanged(ScreenCaptureUtil.ChangeObserver changeObserver) {
                    this.f$0.lambda$onCaptureStateChanged$5$ScreenCaptureUtil(optional, changeObserver);
                }
            });
        }
    }

    public /* synthetic */ void lambda$onCaptureStateChanged$4$ScreenCaptureUtil(boolean z, ChangeObserver changeObserver) {
        changeObserver.onVideoCaptureStateChanged(z);
        changeObserver.onLivestreamAllowedChanged(isLivestreamAllowed());
    }

    public /* synthetic */ void lambda$onCaptureStateChanged$5$ScreenCaptureUtil(Optional optional, ChangeObserver changeObserver) {
        changeObserver.onAbuseReportCaptureStateChanged(this.mIsCapturingAbuseReport, optional);
    }

    @Override // com.oculus.common.captureutil.CaptureStateUtil.CaptureStateObserver
    public void onLocalStreamStateUpdate(boolean z) {
        Log.d(TAG, "onLocalStreamStateUpdate(isCaptureRunning = " + z + ")");
        if (this.mIsLocalStreaming != z) {
            this.mIsLocalStreaming = z;
            iterateObservers(new StateChangeCallback() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureUtil$yucV8cfyjS-zDQ5EktfAMhnrVCc
                @Override // com.oculus.common.captureutil.ScreenCaptureUtil.StateChangeCallback
                public final void onStateChanged(ScreenCaptureUtil.ChangeObserver changeObserver) {
                    this.f$0.lambda$onLocalStreamStateUpdate$6$ScreenCaptureUtil(changeObserver);
                }
            });
        }
    }

    public /* synthetic */ void lambda$onLocalStreamStateUpdate$6$ScreenCaptureUtil(ChangeObserver changeObserver) {
        changeObserver.onCaptureAllowedChanged(isCaptureAllowed());
        changeObserver.onLivestreamAllowedChanged(isLivestreamAllowed());
        changeObserver.onLocalStreamStateChanged(isLocalStreaming());
    }

    public void onIsMetacamCastingUpdate(boolean z) {
        Log.d(TAG, "onIsMetacamCastingUpdate(isMetacamCasting = " + z + ")");
        if (this.mIsMetacamCasting != z) {
            this.mIsMetacamCasting = z;
            iterateObservers(new StateChangeCallback() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureUtil$WhRtQLrVMuE5TPMQfhTaUkjqWcw
                @Override // com.oculus.common.captureutil.ScreenCaptureUtil.StateChangeCallback
                public final void onStateChanged(ScreenCaptureUtil.ChangeObserver changeObserver) {
                    this.f$0.lambda$onIsMetacamCastingUpdate$7$ScreenCaptureUtil(changeObserver);
                }
            });
        }
    }

    public /* synthetic */ void lambda$onIsMetacamCastingUpdate$7$ScreenCaptureUtil(ChangeObserver changeObserver) {
        changeObserver.onCaptureAllowedChanged(isCaptureAllowed());
        changeObserver.onLivestreamAllowedChanged(isLivestreamAllowed());
        changeObserver.onLocalStreamStateChanged(isLocalStreaming());
    }

    public void onIsLivestreamingUpdate(boolean z) {
        Log.d(TAG, "onIsLivestreamingUpdate(isLivestreaming = " + z + ")");
        if (this.mIsLivestreaming != z) {
            this.mIsLivestreaming = z;
            iterateObservers(new StateChangeCallback() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureUtil$FF-DvlrZbehXcOgTNo9Y5-_qeH0
                @Override // com.oculus.common.captureutil.ScreenCaptureUtil.StateChangeCallback
                public final void onStateChanged(ScreenCaptureUtil.ChangeObserver changeObserver) {
                    this.f$0.lambda$onIsLivestreamingUpdate$8$ScreenCaptureUtil(changeObserver);
                }
            });
        }
    }

    public /* synthetic */ void lambda$onIsLivestreamingUpdate$8$ScreenCaptureUtil(ChangeObserver changeObserver) {
        changeObserver.onCaptureAllowedChanged(isCaptureAllowed());
        changeObserver.onCastingAllowedChanged(isCastingAllowed());
        changeObserver.onLivestreamStateChanged(isLivestreaming());
    }

    public boolean isCaptureAllowed() {
        return (isLocalStreaming() || isLivestreaming()) ? false : true;
    }

    public boolean isCapturingVideo() {
        return this.mCapturingVideo;
    }

    public boolean isCapturingAbuseReportVideo() {
        return this.mIsCapturingAbuseReport;
    }

    public boolean isLocalStreaming() {
        return this.mIsLocalStreaming || this.mIsMetacamCasting;
    }

    public boolean isCastingAllowed() {
        return !isLivestreaming();
    }

    public boolean isLivestreaming() {
        return this.mIsLivestreaming;
    }

    public boolean isLivestreamAllowed() {
        return (isLocalStreaming() || isCapturingVideo()) ? false : true;
    }

    public void addObserver(ChangeObserver changeObserver) {
        this.mObservers.add(new WeakReference<>(changeObserver));
    }

    public void removeObserver(ChangeObserver changeObserver) {
        Iterator<WeakReference<ChangeObserver>> it = this.mObservers.iterator();
        int i = 0;
        while (it.hasNext()) {
            if (it.next().get() == changeObserver) {
                this.mObservers.remove(i);
                return;
            }
            i++;
        }
    }

    /* renamed from: refreshObserver, reason: merged with bridge method [inline-methods] */
    public void lambda$refreshAllObservers$9$ScreenCaptureUtil(ChangeObserver changeObserver) {
        changeObserver.onCaptureAllowedChanged(isCaptureAllowed());
        changeObserver.onVideoCaptureStateChanged(this.mCapturingVideo);
        changeObserver.onLocalStreamStateChanged(isLocalStreaming());
        changeObserver.onCastingAllowedChanged(isCastingAllowed());
        changeObserver.onLivestreamAllowedChanged(isLivestreamAllowed());
        changeObserver.onAbuseReportCaptureStateChanged(this.mIsCapturingAbuseReport, Optional.empty());
    }

    public void refreshAllObservers() {
        iterateObservers(new StateChangeCallback() { // from class: com.oculus.common.captureutil.-$$Lambda$ScreenCaptureUtil$g80tBRLnp9Ew41vMWeoh6LjJe4c
            @Override // com.oculus.common.captureutil.ScreenCaptureUtil.StateChangeCallback
            public final void onStateChanged(ScreenCaptureUtil.ChangeObserver changeObserver) {
                this.f$0.lambda$refreshAllObservers$9$ScreenCaptureUtil(changeObserver);
            }
        });
    }

    private void iterateObservers(StateChangeCallback stateChangeCallback) {
        Iterator<WeakReference<ChangeObserver>> it = this.mObservers.iterator();
        while (it.hasNext()) {
            ChangeObserver changeObserver = it.next().get();
            if (changeObserver != null) {
                stateChangeCallback.onStateChanged(changeObserver);
            }
        }
    }
}
