package com.oculus.metacam.audiocapture;

import android.app.Service;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.IBinder;
import androidx.annotation.AnyThread;
import com.facebook.soloader.SoLoader;
import com.oculus.metacam.common.logging.WithALog;
import com.oculus.metacam.ipc.IAudioCaptureServiceBinder;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class AudioCaptureService extends Service implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();

    @Metadata
    public static final class Companion {
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final native void onPcmDataNative(short[] sArr, int i, int i2, float f, long j, int i3);

    private final native void onServiceCreate(Context context);

    private final native void onServiceDestroy();

    @Metadata
    public final class AudioCaptureServiceBinder extends IAudioCaptureServiceBinder.Stub implements WithALog {
        @Override // com.oculus.metacam.common.logging.WithALog
        @NotNull
        public Class<?> getLabel() {
            return AudioCaptureService.class;
        }

        public AudioCaptureServiceBinder() {
        }

        @Override // com.oculus.metacam.common.logging.WithALog
        public void logV(@NotNull String str, @NotNull Object... objArr) {
            WithALog.DefaultImpls.logV(this, str, objArr);
        }

        @Override // com.oculus.metacam.ipc.IAudioCaptureServiceBinder
        @AnyThread
        public void onPcmData(@NotNull Bundle bundle) {
            Intrinsics.$WrCheckParameter_V1_4(bundle, 0);
            short[] shortArray = bundle.getShortArray("pcm_data");
            if (shortArray == null) {
                shortArray = new short[0];
            }
            AudioCaptureService.this.onPcmDataNative(shortArray, bundle.getInt("samples_per_second"), bundle.getInt("num_channels"), bundle.getFloat("volume_float"), bundle.getLong("track_id"), bundle.getInt("bits_per_sample"));
        }
    }

    static {
        SoLoader.loadLibrary("audiocaptureservice");
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @Override // android.app.Service
    @NotNull
    public IBinder onBind(@Nullable Intent intent) {
        WithALog.DefaultImpls.logD(this, "onBind(intent = %s)", intent);
        return new AudioCaptureServiceBinder();
    }

    @Override // android.app.Service
    public void onCreate() {
        WithALog.DefaultImpls.logD(this, "onCreate()", new Object[0]);
        Context applicationContext = getApplicationContext();
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(applicationContext);
        onServiceCreate(applicationContext);
    }

    @Override // android.app.Service
    public void onDestroy() {
        WithALog.DefaultImpls.logD(this, "onDestroy()", new Object[0]);
        onServiceDestroy();
    }
}
