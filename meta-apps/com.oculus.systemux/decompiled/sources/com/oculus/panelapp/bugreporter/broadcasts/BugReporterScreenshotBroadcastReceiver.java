package com.oculus.panelapp.bugreporter.broadcasts;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.net.Uri;
import android.util.Log;
import com.facebook.secure.uriparser.SecureUriParser;
import com.oculus.common.logutilities.LoggingUtil;
import com.oculus.panelapp.bugreporter.util.BugReporterUtil;
import com.oculus.panelapp.bugreporter.util.VideoBufferUtil;
import java.util.ArrayList;
import kotlin.Metadata;
import kotlin.jvm.JvmStatic;
import kotlin.jvm.internal.DefaultConstructorMarker;
import kotlin.jvm.internal.Intrinsics;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: BugReporterScreenshotBroadcastReceiver.kt */
@Metadata
/* loaded from: classes2.dex */
public final class BugReporterScreenshotBroadcastReceiver extends BroadcastReceiver {

    @NotNull
    private static final String IMAGE_DATA_KEY = "image_data";

    @NotNull
    private static final String SYSTEMUX_SET_SCREENSHOT_ACTION = "com.oculus.systemux.action.SET_SCREENSHOT";

    @NotNull
    private static final String SYSTEMUX_SET_VIDEO_BUFFER_ACTION = "com.oculus.systemux.action.SET_VIDEO_BUFFER";

    @NotNull
    private static final String URI_KEY = "URI";

    @Nullable
    private static Bitmap screenshot;

    @Nullable
    private static Runnable screenshotListener;

    @Nullable
    private static String videoBufferUriString;

    @NotNull
    public static final Companion Companion = new Companion(null);
    private static final String TAG = LoggingUtil.tag(BugReporterScreenshotBroadcastReceiver.class);

    @NotNull
    private static final ArrayList<Runnable> screenshotListeners = new ArrayList<>();

    @NotNull
    private static final ArrayList<Runnable> videoBufferListeners = new ArrayList<>();

    @JvmStatic
    public static final void addScreenshotListener(@Nullable Runnable runnable) {
        Companion.addScreenshotListener(runnable);
    }

    @JvmStatic
    public static final void addVideoBufferListener(@NotNull Runnable runnable) {
        Companion.addVideoBufferListener(runnable);
    }

    @JvmStatic
    public static final void clearScreenshot() {
        Companion.clearScreenshot();
    }

    @Nullable
    public static final Bitmap getScreenshot() {
        return Companion.getScreenshot();
    }

    @JvmStatic
    private static final void setVideoBufferUri(String str) {
        Companion.setVideoBufferUri(str);
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(@NotNull Context context, @NotNull Intent intent) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(intent, "intent");
        String action = intent.getAction();
        Log.d(TAG, "action: " + action);
        if (action == null) {
            Log.w(TAG, "Received an intent with no action.");
            return;
        }
        if (Intrinsics.areEqual(action, SYSTEMUX_SET_SCREENSHOT_ACTION)) {
            Companion.setScreenshot(intent.getByteArrayExtra(IMAGE_DATA_KEY));
            return;
        }
        if (Intrinsics.areEqual(action, "com.oculus.systemux.action.SET_VIDEO_BUFFER")) {
            if (BugReporterUtil.Companion.isVideoBufferAllowed(context)) {
                VideoBufferUtil.INSTANCE.sendVideoBufferPauseBroadcast(context);
                String stringExtra = intent.getStringExtra("URI");
                Uri videoBufferUri = SecureUriParser.parseEncodedRFC2396(stringExtra);
                VideoBufferUtil videoBufferUtil = VideoBufferUtil.INSTANCE;
                Intrinsics.checkNotNullExpressionValue(videoBufferUri, "videoBufferUri");
                if (videoBufferUtil.accessVideoBuffer(context, videoBufferUri)) {
                    Companion.setVideoBufferUri(stringExtra);
                    return;
                }
                return;
            }
            return;
        }
        Log.w(TAG, "Received unknown action: " + action);
    }

    /* compiled from: BugReporterScreenshotBroadcastReceiver.kt */
    @Metadata
    public static final class Companion {
        public /* synthetic */ Companion(DefaultConstructorMarker defaultConstructorMarker) {
            this();
        }

        @JvmStatic
        public static /* synthetic */ void getScreenshot$annotations() {
        }

        private Companion() {
        }

        @Nullable
        public final Bitmap getScreenshot() {
            return BugReporterScreenshotBroadcastReceiver.screenshot;
        }

        @Nullable
        public final String getVideoBufferUriString() {
            return BugReporterScreenshotBroadcastReceiver.videoBufferUriString;
        }

        /* JADX INFO: Access modifiers changed from: private */
        public final void setScreenshot(byte[] bArr) {
            if (bArr != null) {
                Companion companion = BugReporterScreenshotBroadcastReceiver.Companion;
                BugReporterScreenshotBroadcastReceiver.screenshot = BitmapFactory.decodeByteArray(bArr, 0, bArr.length);
            }
            if (!BugReporterScreenshotBroadcastReceiver.screenshotListeners.isEmpty()) {
                Runnable runnable = (Runnable) BugReporterScreenshotBroadcastReceiver.screenshotListeners.get(0);
                if (runnable != null) {
                    runnable.run();
                }
                BugReporterScreenshotBroadcastReceiver.screenshotListeners.remove(0);
                BugReporterScreenshotBroadcastReceiver.screenshot = null;
            }
        }

        @JvmStatic
        public final void clearScreenshot() {
            BugReporterScreenshotBroadcastReceiver.screenshot = null;
        }

        @JvmStatic
        public final void addScreenshotListener(@Nullable Runnable runnable) {
            BugReporterScreenshotBroadcastReceiver.screenshotListener = runnable;
            BugReporterScreenshotBroadcastReceiver.screenshotListeners.add(runnable);
        }

        /* JADX INFO: Access modifiers changed from: private */
        @JvmStatic
        public final void setVideoBufferUri(String str) {
            Log.d(BugReporterScreenshotBroadcastReceiver.TAG, "setting video buffer");
            BugReporterScreenshotBroadcastReceiver.videoBufferUriString = str;
            if (!BugReporterScreenshotBroadcastReceiver.videoBufferListeners.isEmpty()) {
                ((Runnable) BugReporterScreenshotBroadcastReceiver.videoBufferListeners.get(0)).run();
                BugReporterScreenshotBroadcastReceiver.videoBufferListeners.remove(0);
                BugReporterScreenshotBroadcastReceiver.videoBufferUriString = null;
            }
        }

        @JvmStatic
        public final void addVideoBufferListener(@NotNull Runnable listener) {
            Intrinsics.checkNotNullParameter(listener, "listener");
            BugReporterScreenshotBroadcastReceiver.videoBufferListeners.add(listener);
        }
    }
}
