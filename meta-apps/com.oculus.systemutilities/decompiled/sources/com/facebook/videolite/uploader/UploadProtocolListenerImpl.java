package com.facebook.videolite.uploader;

import com.facebook.fbuploader.FbUploaderLogger;
import com.facebook.fbuploader.UploadResult;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Map;
import javax.annotation.Nullable;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class UploadProtocolListenerImpl implements UploadProtocolListener {
    private final VideoUploadLifecycleListener mLifecycleListener;
    private final SegmentedTransferLogger mSegmentedTransferLogger;
    private final ServerRequestDispatcherLogger mServerRequestDispatcherLogger;
    private final FbUploaderLogger mTransferLogger;
    private final MediaUploadStrategy mUploadStrategy;

    public UploadProtocolListenerImpl(ServerRequestDispatcherLogger serverRequestDispatcherLogger, SegmentedTransferLogger segmentedTransferLogger, FbUploaderLogger fbUploaderLogger, MediaUploadStrategy mediaUploadStrategy, VideoUploadLifecycleListener videoUploadLifecycleListener) {
        this.mUploadStrategy = mediaUploadStrategy;
        this.mLifecycleListener = videoUploadLifecycleListener;
        this.mServerRequestDispatcherLogger = serverRequestDispatcherLogger;
        this.mSegmentedTransferLogger = segmentedTransferLogger;
        this.mTransferLogger = fbUploaderLogger;
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onStartRequestDispatched() {
        ServerRequestDispatcherLogger serverRequestDispatcherLogger = this.mServerRequestDispatcherLogger;
        serverRequestDispatcherLogger.mStartRequestStartTime = serverRequestDispatcherLogger.mEventLogger.now();
        serverRequestDispatcherLogger.logEvent("media_upload_init_start", -1L, null);
    }

    /* JADX WARN: Removed duplicated region for block: B:10:0x0046  */
    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void onStartRequestSuccess$1e14d713(com.facebook.videolite.uploader.JSONString r11) {
        /*
            r10 = this;
            java.lang.String r0 = "video_id"
            java.lang.String r1 = "upload_session_id"
            java.lang.String r2 = "stream_id"
            com.facebook.videolite.uploader.MediaUploadStrategy r3 = r10.mUploadStrategy
            r3.saveState()
            com.facebook.videolite.uploader.ServerRequestDispatcherLogger r3 = r10.mServerRequestDispatcherLogger
            java.lang.StringBuilder r4 = new java.lang.StringBuilder
            r4.<init>()
            r5 = 0
            java.lang.String r6 = "StartResponse: "
            r4.append(r6)     // Catch: org.json.JSONException -> L36
            java.lang.String r6 = r11.jsonString     // Catch: org.json.JSONException -> L36
            r4.append(r6)     // Catch: org.json.JSONException -> L36
            org.json.JSONObject r6 = new org.json.JSONObject     // Catch: org.json.JSONException -> L36
            java.lang.String r11 = r11.jsonString     // Catch: org.json.JSONException -> L36
            r6.<init>(r11)     // Catch: org.json.JSONException -> L36
            java.lang.String r11 = r6.optString(r2, r5)     // Catch: org.json.JSONException -> L36
            java.lang.String r7 = r6.optString(r1, r5)     // Catch: org.json.JSONException -> L33
            java.lang.String r6 = r6.optString(r0, r5)     // Catch: org.json.JSONException -> L31
            goto L42
        L31:
            r6 = move-exception
            goto L39
        L33:
            r6 = move-exception
            r7 = r5
            goto L39
        L36:
            r6 = move-exception
            r11 = r5
            r7 = r11
        L39:
            java.lang.String r8 = "\n Exception: "
            r4.append(r8)
            r4.append(r6)
            r6 = r5
        L42:
            boolean r8 = r3.mEnableDebugLogs
            if (r8 == 0) goto L51
            java.util.Map<java.lang.String, java.lang.String> r8 = r3.mParametersMap
            java.lang.String r4 = r4.toString()
            java.lang.String r9 = "debug"
            r8.put(r9, r4)
        L51:
            java.util.Map<java.lang.String, java.lang.String> r4 = r3.mParametersMap
            r4.put(r2, r11)
            java.util.Map<java.lang.String, java.lang.String> r11 = r3.mParametersMap
            r11.put(r1, r7)
            java.util.Map<java.lang.String, java.lang.String> r11 = r3.mParametersMap
            r11.put(r0, r6)
            long r0 = r3.mStartRequestStartTime
            long r0 = r3.getElapsedTime(r0)
            java.lang.String r11 = "media_upload_init_success"
            r3.logEvent(r11, r0, r5)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.videolite.uploader.UploadProtocolListenerImpl.onStartRequestSuccess$1e14d713(com.facebook.videolite.uploader.JSONString):void");
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onStartRequestFailed$63059e53(Exception exc) {
        ServerRequestDispatcherLogger serverRequestDispatcherLogger = this.mServerRequestDispatcherLogger;
        serverRequestDispatcherLogger.logEvent("media_upload_init_failure", serverRequestDispatcherLogger.getElapsedTime(serverRequestDispatcherLogger.mStartRequestStartTime), exc);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onSegmentTransferStart(Segment segment, @Nullable JSONObject jSONObject) {
        this.mSegmentedTransferLogger.logTransferStart(segment, jSONObject);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onSegmentTransferProgress(Segment segment, float f) {
        this.mUploadStrategy.onSegmentTransferProgress(f, segment);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onSegmentTransferSuccess(Segment segment, UploadResult uploadResult, @Nullable JSONObject jSONObject) {
        this.mSegmentedTransferLogger.logTransferFinish$2d058a5e(segment, jSONObject);
        this.mUploadStrategy.saveState();
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onSegmentTransferException$23ef0851(Segment segment, Exception exc) {
        this.mSegmentedTransferLogger.logTransferFail(segment, exc);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onTransferStart() {
        FbUploaderLogger fbUploaderLogger = this.mTransferLogger;
        fbUploaderLogger.mStartedTime = fbUploaderLogger.mLogger.now();
        fbUploaderLogger.logEvent("media_upload_transfer_start", -1L, null, null);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onTransferSuccess(Map<Segment, UploadResult> map) {
        FbUploaderLogger fbUploaderLogger = this.mTransferLogger;
        fbUploaderLogger.logEvent("media_upload_transfer_success", fbUploaderLogger.getElapsedTime(), null, null);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onReceiveRequestDispatched() {
        ServerRequestDispatcherLogger serverRequestDispatcherLogger = this.mServerRequestDispatcherLogger;
        serverRequestDispatcherLogger.mReceiveRequestStartTime = serverRequestDispatcherLogger.mEventLogger.now();
        serverRequestDispatcherLogger.logEvent("media_upload_chunk_transfer_dequeue", -1L, null);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onReceiveRequestSuccess() {
        ServerRequestDispatcherLogger serverRequestDispatcherLogger = this.mServerRequestDispatcherLogger;
        serverRequestDispatcherLogger.logEvent("media_upload_chunk_receive_reqeust_success", serverRequestDispatcherLogger.getElapsedTime(serverRequestDispatcherLogger.mReceiveRequestStartTime), null);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onReceiveRequestFailed(Exception exc) {
        ServerRequestDispatcherLogger serverRequestDispatcherLogger = this.mServerRequestDispatcherLogger;
        serverRequestDispatcherLogger.logEvent("media_upload_chunk_receive_request_failure", serverRequestDispatcherLogger.getElapsedTime(serverRequestDispatcherLogger.mReceiveRequestStartTime), exc);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onEndRequestDispatched() {
        ServerRequestDispatcherLogger serverRequestDispatcherLogger = this.mServerRequestDispatcherLogger;
        serverRequestDispatcherLogger.mEndRequestStartTime = serverRequestDispatcherLogger.mEventLogger.now();
        serverRequestDispatcherLogger.logEvent("media_post_start", -1L, null);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onEndRequestSuccess$1e14d713(JSONString jSONString) {
        this.mUploadStrategy.saveState();
        ServerRequestDispatcherLogger serverRequestDispatcherLogger = this.mServerRequestDispatcherLogger;
        serverRequestDispatcherLogger.logEvent("media_post_success", serverRequestDispatcherLogger.getElapsedTime(serverRequestDispatcherLogger.mEndRequestStartTime), null);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onEndRequestFailed$63059e53(Exception exc) {
        ServerRequestDispatcherLogger serverRequestDispatcherLogger = this.mServerRequestDispatcherLogger;
        serverRequestDispatcherLogger.logEvent("media_post_failure", serverRequestDispatcherLogger.getElapsedTime(serverRequestDispatcherLogger.mEndRequestStartTime), exc);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onProtocolSuccess(UploadProtocolResponses uploadProtocolResponses) {
        this.mUploadStrategy.onUploadProtocolSuccess(uploadProtocolResponses);
    }

    @Override // com.facebook.videolite.uploader.UploadProtocolListener
    public final void onFailure(Exception exc, int i, Map<String, String> map) {
        FbUploaderLogger fbUploaderLogger = this.mTransferLogger;
        fbUploaderLogger.logEvent("media_upload_transfer_failure", fbUploaderLogger.getElapsedTime(), exc, null);
        this.mUploadStrategy.onTransferFailure(exc);
    }
}
