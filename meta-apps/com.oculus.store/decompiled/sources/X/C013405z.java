package X;

import android.content.Context;
import android.media.AudioManager;
import android.os.Looper;

/* renamed from: X.05z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C013405z {
    public static AudioManager A00;

    public static synchronized AudioManager A00(Context context) {
        AudioManager audioManager;
        final Context applicationContext = context.getApplicationContext();
        if (null != applicationContext) {
            A00 = null;
        }
        audioManager = A00;
        if (audioManager == null) {
            Looper looperMyLooper = Looper.myLooper();
            if (looperMyLooper == null || looperMyLooper == Looper.getMainLooper()) {
                audioManager = (AudioManager) applicationContext.getSystemService("audio");
                A00 = audioManager;
            } else {
                final C013205x c013205x = new C013205x();
                C0KY.A00().execute(new Runnable() { // from class: X.05y
                    public static final String __redex_internal_original_name = "AudioManagerCompat$$ExternalSyntheticLambda0";

                    @Override // java.lang.Runnable
                    public final void run() {
                        Context context2 = applicationContext;
                        C013205x c013205x2 = c013205x;
                        C013405z.A00 = (AudioManager) context2.getSystemService("audio");
                        c013205x2.A02();
                    }
                });
                c013205x.A00();
                audioManager = A00;
            }
            audioManager.getClass();
        }
        return audioManager;
    }
}
