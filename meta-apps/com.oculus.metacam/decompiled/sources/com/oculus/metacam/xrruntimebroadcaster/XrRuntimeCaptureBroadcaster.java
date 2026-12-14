package com.oculus.metacam.xrruntimebroadcaster;

import android.annotation.SuppressLint;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.Parcelable;
import android.view.Surface;
import androidx.annotation.AnyThread;
import com.facebook.secure.trustedapp.CallerInfoHelper;
import com.facebook.secure.trustedapp.exception.CannotAttachCallerInfoException;
import com.oculus.metacam.common.logging.WithALog;
import java.util.concurrent.CompletableFuture;
import kotlin.Metadata;
import kotlin.Unit;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

@Metadata
/* loaded from: classes.dex */
public final class XrRuntimeCaptureBroadcaster implements WithALog {

    @NotNull
    public static final Companion Companion = new Companion();
    public final Context context;

    @NotNull
    public final Object lock;

    @Nullable
    public Surface surfaceDelegate;

    @Metadata
    public static final class Companion {
    }

    @Metadata
    public enum VideoCaptureCommandType {
        START,
        PAUSE,
        RESUME,
        AUDIO_ONLY,
        STOP
    }

    @Metadata
    public /* synthetic */ class WhenMappings {
        public static final /* synthetic */ int[] $EnumSwitchMapping$0;

        static {
            int[] iArr = new int[VideoCaptureCommandType.values().length];
            try {
                iArr[VideoCaptureCommandType.START.ordinal()] = 1;
            } catch (NoSuchFieldError unused) {
            }
            try {
                iArr[VideoCaptureCommandType.PAUSE.ordinal()] = 2;
            } catch (NoSuchFieldError unused2) {
            }
            try {
                iArr[VideoCaptureCommandType.RESUME.ordinal()] = 3;
            } catch (NoSuchFieldError unused3) {
            }
            try {
                iArr[VideoCaptureCommandType.AUDIO_ONLY.ordinal()] = 4;
            } catch (NoSuchFieldError unused4) {
            }
            $EnumSwitchMapping$0 = iArr;
        }
    }

    public XrRuntimeCaptureBroadcaster(@NotNull Context context) {
        Intrinsics.$WrCheckParameter_V1_4(context, 1);
        this.context = context.getApplicationContext();
        this.lock = new Object();
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    @NotNull
    public Class<?> getLabel() {
        return getClass();
    }

    @Nullable
    public final Surface getSurface() {
        Surface surface;
        synchronized (this.lock) {
            surface = this.surfaceDelegate;
        }
        return surface;
    }

    @Override // com.oculus.metacam.common.logging.WithALog
    public void logV(@NotNull String str, @NotNull Object... objArr) {
        WithALog.DefaultImpls.logV(this, str, objArr);
    }

    @AnyThread
    @SuppressLint({"NewApi"})
    @NotNull
    public final CompletableFuture<Unit> sendVideoCaptureCommandAsync(@NotNull VideoCaptureCommandType videoCaptureCommandType) {
        Intrinsics.$WrCheckParameter_V1_4(videoCaptureCommandType, 0);
        final CompletableFuture<Unit> completableFuture = new CompletableFuture<>();
        synchronized (this.lock) {
            WithALog.DefaultImpls.logD(this, "Received %s command", videoCaptureCommandType);
            Intent intent = new Intent(videoCaptureCommandType == VideoCaptureCommandType.STOP ? "com.oculus.systemactivities.STOP_VIDEO_CAPTURE" : "com.oculus.systemactivities.BEGIN_VIDEO_CAPTURE_WITH_SURFACE");
            intent.setPackage("com.oculus.systemdriver");
            int i = WhenMappings.$EnumSwitchMapping$0[videoCaptureCommandType.ordinal()];
            if (i != 1) {
                if (i == 2) {
                    intent.putExtra("surface", (Parcelable) null);
                    intent.putExtra("audio_only", false);
                } else if (i != 3) {
                    if (i == 4) {
                        intent.putExtra("surface", (Parcelable) null);
                        intent.putExtra("audio_only", true);
                        intent.putExtra("show_capture_indicator", true);
                    }
                } else {
                    if (getSurface() == null) {
                        WithALog.DefaultImpls.logE(this, "Surface is not set yet. Aborting.", new Object[0]);
                        completableFuture.complete(null);
                        return completableFuture;
                    }
                    intent.putExtra("surface", getSurface());
                    intent.putExtra("show_capture_indicator", true);
                }
            } else {
                if (getSurface() == null) {
                    WithALog.DefaultImpls.logE(this, "Surface is not set yet. Aborting.", new Object[0]);
                    completableFuture.complete(null);
                    return completableFuture;
                }
                intent.putExtra("surface", getSurface());
                intent.putExtra("show_capture_indicator", true);
            }
            intent.putExtra("lift_inhibit", false);
            try {
                CallerInfoHelper.attachCallerInfo(intent, this.context, null);
            } catch (CannotAttachCallerInfoException e) {
                WithALog.DefaultImpls.logE(this, e, "attachCallerInfo error", new Object[0]);
            }
            this.context.sendOrderedBroadcast(intent, null, new BroadcastReceiver() { // from class: com.oculus.metacam.xrruntimebroadcaster.XrRuntimeCaptureBroadcaster$sendVideoCaptureCommandAsync$1$1
                @Override // android.content.BroadcastReceiver
                public void onReceive(@NotNull Context context, @NotNull Intent intent2) {
                    completableFuture.complete(null);
                }
            }, null, -1, null, null);
            return completableFuture;
        }
    }

    public final void setSurface(@Nullable Surface surface) {
        synchronized (this.lock) {
            this.surfaceDelegate = surface;
        }
    }
}
