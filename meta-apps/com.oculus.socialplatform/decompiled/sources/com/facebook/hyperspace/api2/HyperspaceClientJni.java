package com.facebook.hyperspace.api2;

import android.content.Context;
import android.util.Log;
import androidx.annotation.NonNull;
import com.facebook.hyperspace.api2.models.CallInfo;
import com.facebook.infer.annotation.Cleanup;
import com.facebook.infer.annotation.Initializer;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import java.io.IOException;
import java.util.List;
import java.util.function.Consumer;
import kotlin.C070316u;

@DoNotStrip
/* loaded from: classes2.dex */
public class HyperspaceClientJni {
    public static final String TAG = "HyperspaceClientJni";
    public NativeHolder mNativeHolder;

    @NonNull
    public Consumer<List<CallInfo>> mOnCallsInfoChangedCallback;

    public interface HyperspaceClientJniFactory {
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

    private native long startCallNative(String str, boolean z, int i);

    private native NativeHolder startHyperspacePresenceServiceClientNative(Context context);

    private native long startThreadCallNative(String str, List<String> list, boolean z, int i);

    private native void toggleMicRecordingNative(long j, boolean z);

    @Cleanup
    public void release() {
        NativeHolder nativeHolder = this.mNativeHolder;
        if (nativeHolder != null) {
            synchronized (nativeHolder) {
                nativeHolder.mDestructor.destruct();
            }
            this.mNativeHolder = null;
        }
    }

    @Initializer
    public HyperspaceClientJni(Context context, @NonNull Consumer<List<CallInfo>> consumer) {
        String str = TAG;
        if (!C070316u.A06()) {
            Log.w(str, "soloader is not initialized, init now");
            try {
                C070316u.A02(context, C070316u.A09, 0);
            } catch (IOException e) {
                Log.e(str, "soloader init exception: ", e);
                return;
            }
        }
        C070316u.A08("simplejni");
        C070316u.A08("hyperspace-client");
        this.mOnCallsInfoChangedCallback = consumer;
        this.mNativeHolder = startHyperspacePresenceServiceClientNative(context);
    }

    @DoNotStrip
    private void onCallsInfoChanged(List<CallInfo> list) {
        list.toString();
        this.mOnCallsInfoChangedCallback.accept(list);
    }

    public boolean acceptIncomingCall(long j) {
        return acceptIncomingCallNative(j);
    }

    public void addUsersToCall(long j, List<String> list) {
        addUsersToCallNative(j, list);
    }

    public void endOrRejectCall(long j) {
        endOrRejectCallNative(j);
    }

    public List<CallInfo> getAllCallsInfo() {
        return getAllCallsInfoNative();
    }

    public CallInfo getCallInfo(long j) {
        return getCallInfoNative(j);
    }

    public void initHyperspacePresenceServiceClientCallsInfoChangedCallback() {
        initHyperspacePresenceServiceClientCallsInfoChangedCallbackNative();
    }

    public long joinCallWithDoor(String str, boolean z, int i) {
        return joinCallWithDoorNative(str, z, i);
    }

    public long joinCallWithLink(String str, boolean z, int i) {
        return joinCallWithLinkNative(str, z, i);
    }

    public void muteSelf(long j, boolean z) {
        muteSelfNative(j, z);
    }

    public boolean pollHyperspacePresenceServiceClient(Context context) {
        return pollHyperspacePresenceServiceClientNative(context);
    }

    public void removeUsersFromCall(long j, List<String> list) {
        removeUsersFromCallNative(j, list);
    }

    public boolean setExternalVoipConnectionId(long j, long j2) {
        return setExternalVoipConnectionIdNative(j, j2);
    }

    public void setPlaybackVolume(long j, float f) {
        setPlaybackVolumeNative(j, f);
    }

    public long startCall(String str, boolean z, int i) {
        return startCallNative(str, z, i);
    }

    public long startThreadCall(String str, List<String> list, boolean z, int i) {
        return startThreadCallNative(str, list, z, i);
    }

    public void toggleMicRecording(long j, boolean z) {
        toggleMicRecordingNative(j, z);
    }
}
