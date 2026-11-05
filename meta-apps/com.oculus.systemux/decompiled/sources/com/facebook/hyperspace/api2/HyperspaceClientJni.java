package com.facebook.hyperspace.api2;

import android.content.Context;
import android.util.Log;
import androidx.annotation.NonNull;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Initializer;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import com.facebook.soloader.SoLoader;
import java.io.IOException;
import java.util.List;
import java.util.function.Consumer;

@DoNotStrip
/* loaded from: classes.dex */
public class HyperspaceClientJni {
    private static final String TAG = "HyperspaceClientJni";
    NativeHolder mNativeHolder;

    @NonNull
    Consumer<List<CallInfo>> mOnCallsInfoChangedCallback;

    interface HyperspaceClientJniFactory {
        HyperspaceClientJni create(@NonNull Consumer<List<CallInfo>> consumer);
    }

    private native boolean acceptIncomingCallNative(long j);

    private native void addUsersToCallNative(long j, List<String> list);

    private native void endOrRejectCallNative(long j);

    private native List<CallInfo> getAllCallsInfoNative();

    private native CallInfo getCallInfoNative(long j);

    private native void initHyperspacePresenceServiceClientCallsInfoChangedCallbackNative();

    private native long joinCallWithDoorNative(String str, boolean z, int i);

    private native long joinCallWithLinkNative(String str, boolean z, int i);

    private native void muteSelfNative(long j, boolean z);

    private native boolean pollHyperspacePresenceServiceClientNative(Context context);

    private native void removeUsersFromCallNative(long j, List<String> list);

    private native boolean setExternalVoipConnectionIdNative(long j, long j2);

    private native void setPlaybackVolumeNative(long j, float f);

    private native long startCallNative(String str, boolean z, int i, String str2);

    private native NativeHolder startHyperspacePresenceServiceClientNative(Context context);

    private native long startThreadCallNative(String str, List<String> list, boolean z, int i);

    private native void toggleMicRecordingNative(long j, boolean z);

    @Initializer
    public HyperspaceClientJni(Context context, @NonNull Consumer<List<CallInfo>> consumer) {
        Log.d(TAG, "initInternal - start");
        if (!SoLoader.isInitialized()) {
            Log.w(TAG, "soloader is not initialized, init now");
            try {
                SoLoader.init(context, 0);
            } catch (IOException e) {
                Log.e(TAG, "soloader init exception: ", e);
                return;
            }
        }
        SoLoader.loadLibrary("simplejni");
        SoLoader.loadLibrary("hyperspace-client");
        this.mOnCallsInfoChangedCallback = consumer;
        this.mNativeHolder = startHyperspacePresenceServiceClientNative(context);
        Log.d(TAG, "initInternal - finish");
    }

    @Cleanup
    public void release() {
        NativeHolder nativeHolder = this.mNativeHolder;
        if (nativeHolder != null) {
            nativeHolder.release();
            this.mNativeHolder = null;
        }
    }

    public void initHyperspacePresenceServiceClientCallsInfoChangedCallback() {
        initHyperspacePresenceServiceClientCallsInfoChangedCallbackNative();
    }

    public boolean pollHyperspacePresenceServiceClient(Context context) {
        return pollHyperspacePresenceServiceClientNative(context);
    }

    public long startCall(String str, boolean z, int i, String str2) {
        return startCallNative(str, z, i, str2);
    }

    public long startThreadCall(String str, List<String> list, boolean z, int i) {
        return startThreadCallNative(str, list, z, i);
    }

    public long joinCallWithLink(String str, boolean z, int i) {
        return joinCallWithLinkNative(str, z, i);
    }

    public long joinCallWithDoor(String str, boolean z, int i) {
        return joinCallWithDoorNative(str, z, i);
    }

    public void addUsersToCall(long j, List<String> list) {
        addUsersToCallNative(j, list);
    }

    public void removeUsersFromCall(long j, List<String> list) {
        removeUsersFromCallNative(j, list);
    }

    public void endOrRejectCall(long j) {
        endOrRejectCallNative(j);
    }

    public CallInfo getCallInfo(long j) {
        return getCallInfoNative(j);
    }

    public void muteSelf(long j, boolean z) {
        muteSelfNative(j, z);
    }

    public List<CallInfo> getAllCallsInfo() {
        return getAllCallsInfoNative();
    }

    public boolean acceptIncomingCall(long j) {
        return acceptIncomingCallNative(j);
    }

    public void toggleMicRecording(long j, boolean z) {
        toggleMicRecordingNative(j, z);
    }

    public void setPlaybackVolume(long j, float f) {
        setPlaybackVolumeNative(j, f);
    }

    public boolean setExternalVoipConnectionId(long j, long j2) {
        return setExternalVoipConnectionIdNative(j, j2);
    }

    @DoNotStrip
    private void onCallsInfoChanged(List<CallInfo> list) {
        Log.d(TAG, "onCallsInfoChanged: " + list.toString());
        this.mOnCallsInfoChangedCallback.accept(list);
    }
}
