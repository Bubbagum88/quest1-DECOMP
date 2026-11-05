package com.oculus.vrsrewind;

import android.os.RemoteException;
import android.util.Log;
import java.io.File;
import java.io.IOException;
import java.util.ArrayList;
import java.util.List;

/* loaded from: classes2.dex */
public class VrsRewindImageEncoderManager {
    private static final String ENCODED_FILENAME = "encoded_vrs";
    private static final String TAG = "VrsRewindImageEncoderManager";

    public static List<File> encode(String str, File file) throws InterruptedException, RemoteException, IOException {
        ArrayList arrayList = new ArrayList();
        VrsRewindImagePlayback vrsRewindImagePlayback = new VrsRewindImagePlayback(str);
        try {
            if (vrsRewindImagePlayback.isVrsReplayable()) {
                int streamCount = vrsRewindImagePlayback.getStreamCount();
                for (int i = 0; i < streamCount; i++) {
                    Log.d(TAG, "Encoding stream: " + i);
                    arrayList.add(VrsRewindImageEncoder.encode(getAvcFile(file, i), i, vrsRewindImagePlayback));
                }
                vrsRewindImagePlayback.close();
                return arrayList;
            }
            vrsRewindImagePlayback.close();
            return arrayList;
        } catch (Throwable th) {
            try {
                vrsRewindImagePlayback.close();
            } catch (Throwable unused) {
            }
            throw th;
        }
    }

    private static File getAvcFile(File file, int i) {
        File file2 = new File(file, "encoded_vrs_" + i + ".mp4");
        file2.deleteOnExit();
        return file2;
    }
}
