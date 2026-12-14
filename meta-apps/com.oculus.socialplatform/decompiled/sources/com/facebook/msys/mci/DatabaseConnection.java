package com.facebook.msys.mci;

import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import com.facebook.simplejni.NativeHolder;
import javax.annotation.concurrent.ThreadSafe;
import kotlin.C1NW;

@DoNotStrip
@ThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class DatabaseConnection {

    @DoNotStrip
    public final NativeHolder mNativeHolder;

    @DoNotStrip
    public interface DatabaseRunnable {
        @DoNotStrip
        void run(SqliteHolder sqliteHolder);
    }

    @DoNotStrip
    public native void execute(DatabaseRunnable databaseRunnable);

    @DoNotStrip
    public native int getMode();

    static {
        C1NW.A00();
    }

    @DoNotStrip
    public DatabaseConnection(NativeHolder nativeHolder) {
        this.mNativeHolder = nativeHolder;
    }
}
