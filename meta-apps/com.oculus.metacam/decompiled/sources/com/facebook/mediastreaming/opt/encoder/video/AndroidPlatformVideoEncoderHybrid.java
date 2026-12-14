package com.facebook.mediastreaming.opt.encoder.video;

import android.media.MediaFormat;
import com.facebook.common.time.AwakeTimeSinceBootClock;
import com.facebook.debug.log.BLog;
import com.facebook.jni.HybridData;
import com.facebook.mediastreaming.common.StreamingErrorCode;
import com.facebook.mediastreaming.core.MSLog;
import com.facebook.mediastreaming.opt.common.StreamingHybridClassBase;
import com.facebook.mediastreaming.opt.common.SurfaceHolder;
import com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl;
import com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2;
import com.facebook.mediastreaming.opt.encoder.video.AndroidPlatformVideoEncoderImpl$surfaceEncodedDataHandler$2;
import com.facebook.mediastreaming.opt.encoder.video.encoding.DefaultVideoEncodingHandler;
import com.facebook.mediastreaming.opt.encoder.video.encoding.h264.H264CroppedVideoEncodingHandler;
import com.facebook.proguard.annotations.DoNotStripAny;
import com.facebook.soloader.SoLoader;
import com.facebook.wearable.mediastream.repository.EncodedDataRepository;
import java.nio.ByteBuffer;
import java.util.Iterator;
import java.util.List;
import java.util.Locale;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@DoNotStripAny
@Metadata
/* loaded from: classes.dex */
public interface AndroidPlatformVideoEncoderHybrid extends StreamingHybridClassBase {

    @NotNull
    public static final Companion Companion = new Companion();

    @NotNull
    public final AndroidPlatformVideoEncoderImpl impl;

    @Metadata
    public static final class Companion {
    }

    native void onEncoded(@NotNull ByteBuffer byteBuffer, int i, int i2, long j, long j2, int i3, @Nullable MediaFormat mediaFormat);

    native void requestRestartEncoder();

    native void updateVideoEncoderConfig(int i, int i2, int i3, int i4, int i5, int i6, float f, boolean z, int i7, int i8);

    static {
        SoLoader.loadLibrary("mediastreaming");
    }

    default AndroidPlatformVideoEncoderHybrid(HybridData hybridData) {
        super(hybridData);
        AwakeTimeSinceBootClock awakeTimeSinceBootClock = AwakeTimeSinceBootClock.INSTANCE;
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(awakeTimeSinceBootClock);
        this.impl = new AndroidPlatformVideoEncoderImpl(awakeTimeSinceBootClock, this);
    }

    final default void drain() {
        Object obj;
        Iterator<T> it = this.impl.encodedDataHandlers.iterator();
        while (true) {
            if (!it.hasNext()) {
                obj = null;
                break;
            } else {
                obj = it.next();
                if (((AndroidPlatformVideoEncoderImpl.EncodedDataHandler) obj).shouldExecute()) {
                    break;
                }
            }
        }
        AndroidPlatformVideoEncoderImpl.EncodedDataHandler encodedDataHandler = (AndroidPlatformVideoEncoderImpl.EncodedDataHandler) obj;
        if (encodedDataHandler != null) {
            encodedDataHandler.drain();
        }
    }

    @NotNull
    final default String getEncoderBitrateMode() {
        String valueOf = String.valueOf(this.impl.videoEncoderSetup.bitrateModeSelected);
        Locale locale = Locale.US;
        Intrinsics.$WrCheckExpression_V1_4_STATIC_FIELD(locale);
        String lowerCase = valueOf.toLowerCase(locale);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(lowerCase);
        return lowerCase;
    }

    @NotNull
    final default String getEncoderProfile() {
        String valueOf = String.valueOf(this.impl.videoEncoderSetup.profileSelected);
        Locale locale = Locale.US;
        Intrinsics.$WrCheckExpression_V1_4_STATIC_FIELD(locale);
        String lowerCase = valueOf.toLowerCase(locale);
        Intrinsics.$WrCheckExpression_V1_4_INVOKE_RETURN(lowerCase);
        return lowerCase;
    }

    @NotNull
    final default int[] getInvalidLadders(@NotNull int[] iArr) {
        Intrinsics.$WrCheckParameter_V1_4(iArr, 0);
        return this.impl.getInvalidLadders(iArr);
    }

    final default void prepare(@NotNull String str, int i, int i2, int i3, int i4, int i5, int i6, float f, boolean z, int i7, int i8, boolean z2, boolean z3, boolean z4) {
        DefaultVideoEncodingHandler defaultVideoEncodingHandler;
        Intrinsics.$WrCheckParameter_V1_4(str, 0);
        AndroidPlatformVideoEncoderImpl androidPlatformVideoEncoderImpl = this.impl;
        androidPlatformVideoEncoderImpl.encoderName = str;
        MSLog.d("mss:AndroidPlatformVideoEncoderImpl", "prepare " + str + " encoder:w=" + i + ",h=" + i2 + ",b=" + i3 + ",f=" + i4 + ",profile=" + i5 + ",mode=" + i6 + ",interval=" + f + ",enforceColorInfo=" + z4, new Object[0]);
        AndroidPlatformVideoEncoderImpl.EncoderState encoderState = androidPlatformVideoEncoderImpl.encoderState;
        if (encoderState != AndroidPlatformVideoEncoderImpl.EncoderState.UNINTIIALIZED) {
            MSLog.e("mss:AndroidPlatformVideoEncoderImpl", "Calling prepare when " + androidPlatformVideoEncoderImpl.encoderName + " encoder is already initialized " + encoderState, new Object[0]);
            return;
        }
        if (EncodedDataRepository.enabled) {
            androidPlatformVideoEncoderImpl.encodedDataHandlers.add((AndroidPlatformVideoEncoderImpl$repositoryEncodedDataHandler$2.AnonymousClass1) androidPlatformVideoEncoderImpl.repositoryEncodedDataHandler$delegate.getValue());
        }
        androidPlatformVideoEncoderImpl.encodedDataHandlers.add((AndroidPlatformVideoEncoderImpl$surfaceEncodedDataHandler$2.AnonymousClass1) androidPlatformVideoEncoderImpl.surfaceEncodedDataHandler$delegate.getValue());
        androidPlatformVideoEncoderImpl.align16 = z2;
        androidPlatformVideoEncoderImpl.enforceIFrameInterval = z3;
        androidPlatformVideoEncoderImpl.enforceColorInfo = z4;
        if (!z2) {
            defaultVideoEncodingHandler = new H264CroppedVideoEncodingHandler();
        } else {
            defaultVideoEncodingHandler = new DefaultVideoEncodingHandler();
        }
        androidPlatformVideoEncoderImpl.videoEncodingHandler = defaultVideoEncodingHandler;
        androidPlatformVideoEncoderImpl.prevStopTimeMillis.set(0L);
        androidPlatformVideoEncoderImpl.videoFormat = null;
        androidPlatformVideoEncoderImpl.videoEncoderBadStatusCount = 0;
        androidPlatformVideoEncoderImpl.videoEncoderErrorRetryCount = 0;
        androidPlatformVideoEncoderImpl.videoEncoderErrorRestartCount = 0;
        if (androidPlatformVideoEncoderImpl.pictureAspectRatio == 0.0f) {
            androidPlatformVideoEncoderImpl.pictureAspectRatio = i2 == 0 ? 1.0f : i / i2;
        }
        androidPlatformVideoEncoderImpl.setBaseVideoConfig(i, i2, i3, i4, i5, i6, f, z, i7, i8);
        androidPlatformVideoEncoderImpl.encoderState = AndroidPlatformVideoEncoderImpl.EncoderState.INITIALIZED;
    }

    @Nullable
    final default SurfaceHolder prepareEncoder() {
        AndroidPlatformVideoEncoderImpl androidPlatformVideoEncoderImpl = this.impl;
        try {
            return AndroidPlatformVideoEncoderImpl.prepareEncoderInternal(androidPlatformVideoEncoderImpl);
        } catch (Exception e) {
            if (AndroidPlatformVideoEncoderImpl.handleException(androidPlatformVideoEncoderImpl, e)) {
                return null;
            }
            MSLog.e("mss:AndroidPlatformVideoEncoderImpl", e, "Failed to prepare " + androidPlatformVideoEncoderImpl.encoderName + " encoder", new Object[0]);
            androidPlatformVideoEncoderImpl.callbacks.fireError(StreamingErrorCode.VideoEncoderError, "Failed to prepare encoder", e);
            return null;
        }
    }

    final default void release() {
        AndroidPlatformVideoEncoderImpl androidPlatformVideoEncoderImpl = this.impl;
        MSLog.d("mss:AndroidPlatformVideoEncoderImpl", androidPlatformVideoEncoderImpl.encoderName + " encoder release", new Object[0]);
        androidPlatformVideoEncoderImpl.stop();
        List<AndroidPlatformVideoEncoderImpl.EncodedDataHandler> list = androidPlatformVideoEncoderImpl.encodedDataHandlers;
        Iterator<T> it = list.iterator();
        while (it.hasNext()) {
            ((AndroidPlatformVideoEncoderImpl.EncodedDataHandler) it.next()).reset();
        }
        list.clear();
    }

    final default void setABRVideoConfig(int i, int i2, int i3, int i4, int i5, int i6, float f, boolean z, int i7, int i8) {
        this.impl.setABRVideoConfig(i, i2, i3, i4, i5, i6, f, z, i7, i8);
    }

    final default void setAspectRatio(float f) {
        this.impl.setAspectRatio(f);
    }

    final default void setBaseVideoConfig(int i, int i2, int i3, int i4, int i5, int i6, float f, boolean z, int i7, int i8) {
        this.impl.setBaseVideoConfig(i, i2, i3, i4, i5, i6, f, z, i7, i8);
    }

    final default void start() {
        AndroidPlatformVideoEncoderImpl androidPlatformVideoEncoderImpl = this.impl;
        MSLog.d("mss:AndroidPlatformVideoEncoderImpl", androidPlatformVideoEncoderImpl.encoderName + " encoder start", new Object[0]);
        AndroidPlatformVideoEncoderImpl.EncoderState encoderState = androidPlatformVideoEncoderImpl.encoderState;
        if (encoderState != AndroidPlatformVideoEncoderImpl.EncoderState.INITIALIZED && encoderState != AndroidPlatformVideoEncoderImpl.EncoderState.STOPPED) {
            BLog.e("mss:AndroidPlatformVideoEncoderImpl", androidPlatformVideoEncoderImpl.encoderName + " encoder cannot be started when it's " + encoderState);
            return;
        }
        AndroidPlatformVideoEncoderImpl.startEncoder(androidPlatformVideoEncoderImpl);
        androidPlatformVideoEncoderImpl.encoderState = AndroidPlatformVideoEncoderImpl.EncoderState.STARTED;
    }

    final default void stop() {
        this.impl.stop();
    }
}
