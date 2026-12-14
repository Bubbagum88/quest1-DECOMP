package com.facebook.storage.ionic;

import android.text.TextUtils;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.storage.ionic.IonicStreamCounter;
import java.io.File;
import java.util.Random;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class IonicFileAppConnection {

    @Nullable
    public static Callback sActionCallback;
    public static volatile boolean sEnabled;
    public static final Random sRandom = new Random();
    public static volatile long sSampleRate;

    public interface Callback {
        void onNotify(IonicStreamCounter.Stat stat);
    }

    public static void notify(IonicStreamCounter.Stat stat) {
        File file;
        if (sEnabled && (file = stat.mPath) != null && !TextUtils.isEmpty(file.getPath()) && 0 != 0) {
            throw new NullPointerException("onNotify");
        }
    }
}
