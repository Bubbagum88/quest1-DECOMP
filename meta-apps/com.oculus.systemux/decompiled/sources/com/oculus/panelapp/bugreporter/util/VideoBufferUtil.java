package com.oculus.panelapp.bugreporter.util;

import android.annotation.TargetApi;
import android.content.Context;
import android.content.Intent;
import android.media.MediaCodec;
import android.media.MediaFormat;
import android.media.MediaMuxer;
import android.net.Uri;
import android.os.ParcelFileDescriptor;
import android.util.Log;
import com.oculus.panelapp.library.LibrarySpacing;
import com.oculus.presence.sdk.copresence.PresenceClient;
import com.oculus.presence.sdk.copresence.ServicePresenceClient;
import com.oculus.presence.stable.User;
import com.oculus.presence.stable.grouping.IGroup;
import com.oculus.vrshell.util.CallerInfoHelper;
import java.io.DataInputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.IOException;
import java.io.InputStream;
import java.nio.ByteBuffer;
import java.util.Arrays;
import kotlin.Metadata;
import kotlin.jvm.internal.Intrinsics;
import kotlin.text.StringsKt;
import org.jetbrains.annotations.NotNull;
import org.jetbrains.annotations.Nullable;

/* compiled from: VideoBufferUtil.kt */
@Metadata
@TargetApi(23)
/* loaded from: classes2.dex */
public final class VideoBufferUtil {

    @NotNull
    public static final VideoBufferUtil INSTANCE = new VideoBufferUtil();
    private static final String TAG = VideoBufferUtil.class.getSimpleName();

    @NotNull
    private static final String VIDEO_BUFFER_CALLER_DOMAIN = "com.oculus.capture.SurfaceBroadcast:sendBroadcast";
    private static final int VIDEO_BUFFER_DURATION = 30;
    private static final int VIDEO_BUFFER_HEIGHT = 768;

    @NotNull
    private static final String VIDEO_BUFFER_PACKAGE_NAME = "com.oculus.systemdriver";

    @NotNull
    private static final String VIDEO_BUFFER_PAUSE_ACTION = "com.oculus.systemactivities.VIDEO_BUFFER_PAUSE_ACTION";

    @NotNull
    private static final String VIDEO_BUFFER_START_ACTION = "com.oculus.systemactivities.VIDEO_BUFFER_START_ACTION";

    @NotNull
    private static final String VIDEO_BUFFER_STOP_ACTION = "com.oculus.systemactivities.VIDEO_BUFFER_STOP_ACTION";
    private static final int VIDEO_BUFFER_WIDTH = 768;

    @NotNull
    private static final String VIDEO_DURATION_SECONDS_KEY = "VIDEO_DURATION_SECONDS";

    @NotNull
    private static final String VIDEO_HEIGHT_KEY = "VIDEO_HEIGHT";

    @NotNull
    private static final String VIDEO_WIDTH_KEY = "VIDEO_WIDTH";

    @Nullable
    private static PresenceClient presenceClient;

    private VideoBufferUtil() {
    }

    public final boolean accessVideoBuffer(@NotNull Context context, @NotNull Uri videoBufferUri) throws IOException {
        Intrinsics.checkNotNullParameter(context, "context");
        Intrinsics.checkNotNullParameter(videoBufferUri, "videoBufferUri");
        String strSubstring = null;
        if (context.getExternalFilesDir(null) == null) {
            return false;
        }
        StringBuilder sb = new StringBuilder();
        File externalFilesDir = context.getExternalFilesDir(null);
        sb.append(externalFilesDir != null ? externalFilesDir.getPath() : null);
        sb.append(File.separator);
        sb.append("Oculus");
        sb.append(File.separator);
        sb.append("VideoShots");
        String string = sb.toString();
        if (videoBufferUri.getPath() == null) {
            return false;
        }
        StringBuilder sb2 = new StringBuilder();
        String path = videoBufferUri.getPath();
        if (path != null) {
            int iLastIndexOf$default = StringsKt.lastIndexOf$default((CharSequence) path, '.', 0, false, 6, (Object) null);
            String path2 = videoBufferUri.getPath();
            if (path2 != null) {
                Intrinsics.checkNotNullExpressionValue(path2, "path");
                strSubstring = path2.substring(0, iLastIndexOf$default);
                Intrinsics.checkNotNullExpressionValue(strSubstring, "this as java.lang.String…ing(startIndex, endIndex)");
            }
        }
        sb2.append(strSubstring);
        sb2.append(".mp4");
        String string2 = sb2.toString();
        Log.d(TAG, "outputFileName: " + string2);
        try {
            ParcelFileDescriptor parcelFileDescriptorOpenFileDescriptor = context.getContentResolver().openFileDescriptor(videoBufferUri, "r");
            if (parcelFileDescriptorOpenFileDescriptor == null) {
                return false;
            }
            FileInputStream fileInputStream = new FileInputStream(parcelFileDescriptorOpenFileDescriptor.getFileDescriptor());
            File file = new File(string, string2);
            if (file.getParentFile() != null && !file.getParentFile().exists()) {
                file.getParentFile().mkdirs();
            }
            file.createNewFile();
            Log.d(TAG, "BEFORE mux call");
            mux(fileInputStream, file);
            return true;
        } catch (FileNotFoundException e) {
            Log.e(TAG, "File " + videoBufferUri.getPath() + " not found", e);
            return false;
        } catch (IOException e2) {
            Log.e(TAG, "IOException attaching video buffer, ", e2);
            return false;
        } catch (Exception e3) {
            Log.e(TAG, "A catch all for all exceptions related to attaching a Video Buffer", e3);
            return false;
        }
    }

    private final void mux(InputStream inputStream, File file) throws IOException {
        MediaMuxer mediaMuxer = new MediaMuxer(file.getCanonicalPath(), 0);
        MediaFormat mediaFormatCreateVideoFormat = MediaFormat.createVideoFormat("video/avc", LibrarySpacing.DP_MEDIUM, LibrarySpacing.DP_MEDIUM);
        Intrinsics.checkNotNullExpressionValue(mediaFormatCreateVideoFormat, "createVideoFormat(MediaF…TYPE_VIDEO_AVC, 768, 768)");
        mediaFormatCreateVideoFormat.setInteger("color-format", 2130747392);
        DataInputStream dataInputStream = new DataInputStream(inputStream);
        byte[] bArr = {0, 0, 0, 1, 6, 5, 24};
        boolean z = false;
        int iWriteMP4Headers = 0;
        int i = 0;
        while (true) {
            if (dataInputStream.available() <= 0) {
                break;
            }
            byte[] bArr2 = new byte[bArr.length];
            dataInputStream.read(bArr2);
            if ((!(bArr2.length == 0)) && !Arrays.equals(bArr2, bArr)) {
                String str = TAG;
                StringBuilder sb = new StringBuilder();
                sb.append("Invalid start sequence ");
                String string = Arrays.toString(bArr2);
                Intrinsics.checkNotNullExpressionValue(string, "toString(this)");
                sb.append(string);
                Log.i(str, sb.toString());
                break;
            }
            if (!z) {
                iWriteMP4Headers = writeMP4Headers(dataInputStream, mediaFormatCreateVideoFormat, mediaMuxer);
                z = true;
            } else {
                long j = dataInputStream.readLong() * 33000;
                int i2 = (int) dataInputStream.readLong();
                int i3 = (int) dataInputStream.readLong();
                dataInputStream.skipBytes(1);
                MediaCodec.BufferInfo bufferInfo = new MediaCodec.BufferInfo();
                bufferInfo.set(0, i2, j, i3);
                byte[] bArr3 = new byte[i2];
                dataInputStream.read(bArr3);
                mediaMuxer.writeSampleData(iWriteMP4Headers, ByteBuffer.wrap(bArr3), bufferInfo);
                i++;
                Log.i(TAG, "writeVideoToMuxer: timestamp=" + j + ", len=" + i2 + ", flags=" + i3);
                if (i3 == 4) {
                    break;
                }
            }
        }
        dataInputStream.close();
        Log.i(TAG, "writeVideoToMuxer: framesAdded=" + i);
        if (z) {
            try {
                Log.i(TAG, "writeVideoToMuxer: trying to stop()");
                mediaMuxer.stop();
                Log.i(TAG, "writeVideoToMuxer: trying to release()");
                mediaMuxer.release();
                return;
            } catch (Exception e) {
                Log.e(TAG, "Failed to stop muxer ", e);
                return;
            }
        }
        Log.e(TAG, "writeVideoToMuxer: mediaMuxer not started!");
    }

    private final int writeMP4Headers(DataInputStream dataInputStream, MediaFormat mediaFormat, MediaMuxer mediaMuxer) throws IOException {
        dataInputStream.skipBytes(8);
        dataInputStream.skipBytes(8);
        dataInputStream.skipBytes(8);
        dataInputStream.skipBytes(1);
        byte[] bArr = new byte[17];
        dataInputStream.read(bArr);
        byte[] bArr2 = new byte[8];
        dataInputStream.read(bArr2);
        mediaFormat.setByteBuffer("csd-0", ByteBuffer.wrap(bArr));
        mediaFormat.setByteBuffer("csd-1", ByteBuffer.wrap(bArr2));
        int iAddTrack = mediaMuxer.addTrack(mediaFormat);
        mediaMuxer.start();
        Log.d(TAG, "WROTE HEADERS");
        return iAddTrack;
    }

    public final void initVideoBuffer(@NotNull final Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        if (presenceClient == null) {
            presenceClient = new ServicePresenceClient(context);
            Log.d(TAG, "original presence client " + presenceClient);
            PresenceClient presenceClient2 = presenceClient;
            if (presenceClient2 != null) {
                presenceClient2.setEventListener(PresenceClient.ANCHORED_HOME_GROUP_ALIAS, new PresenceClient.BaseLocalClientEventListener() { // from class: com.oculus.panelapp.bugreporter.util.VideoBufferUtil.initVideoBuffer.1
                    @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
                    public void onUserJoined(@Nullable IGroup iGroup, @Nullable User user) {
                    }

                    @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
                    public void onUserLeft(@Nullable IGroup iGroup, @Nullable User user, int i) {
                    }

                    @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
                    public void onGroupCreated(@Nullable IGroup iGroup) {
                        Log.d(VideoBufferUtil.TAG, "Started the call, stop the videobuffer");
                        VideoBufferUtil.INSTANCE.sendVideoBufferPauseBroadcast(context);
                    }

                    @Override // com.oculus.presence.sdk.copresence.PresenceClient.BaseLocalClientEventListener, com.oculus.presence.stable.grouping.IClientEventListener
                    public void onGroupDestroyed(@Nullable IGroup iGroup) {
                        Log.d(VideoBufferUtil.TAG, "Stopped the call, resume the videobuffer");
                        VideoBufferUtil.INSTANCE.sendVideoBufferEnableBroadcast(context);
                    }
                });
            }
        }
        sendVideoBufferEnableBroadcast(context);
    }

    public final void destroyVideoBuffer(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        Log.i(TAG, "destroyVideoBuffer presenceClient " + presenceClient);
        PresenceClient presenceClient2 = presenceClient;
        if (presenceClient2 != null) {
            if (presenceClient2 != null) {
                presenceClient2.close();
            }
            presenceClient = null;
        }
        sendVideoBufferBroadcast(VIDEO_BUFFER_STOP_ACTION, context);
    }

    public final void sendVideoBufferEnableBroadcast(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        Intent intent = new Intent(VIDEO_BUFFER_START_ACTION);
        intent.putExtra(VIDEO_WIDTH_KEY, LibrarySpacing.DP_MEDIUM);
        intent.putExtra(VIDEO_HEIGHT_KEY, LibrarySpacing.DP_MEDIUM);
        intent.putExtra(VIDEO_DURATION_SECONDS_KEY, 30);
        intent.setPackage("com.oculus.systemdriver");
        context.sendBroadcast(CallerInfoHelper.attachCallerInfo(intent, context, "com.oculus.capture.SurfaceBroadcast:sendBroadcast"));
        Log.d(TAG, "sendVideoBufferEnableBroadcast()");
    }

    public final void sendVideoBufferPauseBroadcast(@NotNull Context context) {
        Intrinsics.checkNotNullParameter(context, "context");
        sendVideoBufferBroadcast(VIDEO_BUFFER_PAUSE_ACTION, context);
    }

    public final void sendVideoBufferBroadcast(@NotNull String action, @NotNull Context context) {
        Intrinsics.checkNotNullParameter(action, "action");
        Intrinsics.checkNotNullParameter(context, "context");
        Intent intent = new Intent(action);
        intent.setPackage("com.oculus.systemdriver");
        context.sendBroadcast(CallerInfoHelper.attachCallerInfo(intent, context, "com.oculus.capture.SurfaceBroadcast:sendBroadcast"));
        Log.d(TAG, "sendVideoBufferPauseBroadcast()");
    }
}
