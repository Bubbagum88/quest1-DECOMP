package X;

import android.content.res.AssetFileDescriptor;
import android.media.AudioAttributes;
import android.media.MediaPlayer;
import android.util.SparseArray;
import com.facebook.redex.IDxCListenerShape15S0100000_1;
import java.io.IOException;

/* renamed from: X.0cN, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C04750cN {
    public static final AudioAttributes.Builder A00;
    public static final SparseArray A01 = new SparseArray();

    static {
        AudioAttributes.Builder builder = new AudioAttributes.Builder();
        A00 = builder;
        builder.setLegacyStreamType(1);
        builder.setContentType(4);
        builder.setUsage(16);
        builder.setFlags(64);
    }

    public static void A00(MediaPlayer.OnCompletionListener onCompletionListener, int i) {
        if (i != 0) {
            SparseArray sparseArray = A01;
            MediaPlayer mediaPlayer = (MediaPlayer) sparseArray.get(i);
            if (mediaPlayer == null) {
                mediaPlayer = new MediaPlayer();
                mediaPlayer.setAudioAttributes(A00.build());
                try {
                    AssetFileDescriptor openRawResourceFd = C0Hx.A00().getResources().openRawResourceFd(i);
                    try {
                        mediaPlayer.setDataSource(openRawResourceFd.getFileDescriptor(), openRawResourceFd.getStartOffset(), openRawResourceFd.getLength());
                        mediaPlayer.prepare();
                        openRawResourceFd.close();
                    } catch (Throwable th) {
                        if (openRawResourceFd != null) {
                            try {
                                openRawResourceFd.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } catch (IOException e) {
                    C0LX.A0M("AudioFileManager", "Failed to prepare sound", e);
                    mediaPlayer = null;
                }
                sparseArray.put(i, mediaPlayer);
                if (mediaPlayer == null) {
                    C0LX.A0U("AudioFileManager", "Error loading audio file for playback: %s", C0Hx.A00().getResources().getResourceName(i));
                    return;
                }
            }
            C0cP.A00().A02("AudioFileManager");
            mediaPlayer.setOnCompletionListener(new IDxCListenerShape15S0100000_1(onCompletionListener, 1));
            mediaPlayer.start();
        }
    }
}
