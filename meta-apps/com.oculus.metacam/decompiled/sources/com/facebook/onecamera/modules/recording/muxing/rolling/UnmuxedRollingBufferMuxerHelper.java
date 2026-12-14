package com.facebook.onecamera.modules.recording.muxing.rolling;

import android.annotation.TargetApi;
import android.media.MediaCodec;
import com.facebook.infer.annotation.Nullsafe;
import java.io.DataOutputStream;
import java.io.File;
import java.io.IOException;
import java.nio.ByteBuffer;
import java.util.Comparator;
import org.webrtc.EglBase14Impl;

@TargetApi(EglBase14Impl.EGLExt_SDK_VERSION)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class UnmuxedRollingBufferMuxerHelper {
    public static final Comparator<File> lastModified = new Comparator<File>() { // from class: com.facebook.onecamera.modules.recording.muxing.rolling.UnmuxedRollingBufferMuxerHelper.1
        @Override // java.util.Comparator
        public /* bridge */ /* synthetic */ int compare(File file, File file2) {
            File file3 = file;
            File file4 = file2;
            if (file3.lastModified() == file4.lastModified()) {
                return 0;
            }
            return file3.lastModified() < file4.lastModified() ? -1 : 1;
        }
    };

    public static void deleteTempFiles(File file) {
        File[] listFiles = file.listFiles();
        if (listFiles == null) {
            return;
        }
        for (File file2 : listFiles) {
            file2.delete();
        }
    }

    public static void writeSampleData(ByteBuffer byteBuffer, MediaCodec.BufferInfo bufferInfo, boolean z, DataOutputStream dataOutputStream) throws IOException {
        dataOutputStream.writeInt(bufferInfo.size);
        dataOutputStream.writeInt(bufferInfo.offset);
        dataOutputStream.writeLong(bufferInfo.presentationTimeUs);
        dataOutputStream.writeInt(bufferInfo.flags);
        dataOutputStream.writeInt(z ? 1 : 0);
        byte[] bArr = new byte[byteBuffer.remaining()];
        byteBuffer.get(bArr);
        dataOutputStream.write(bArr);
    }
}
