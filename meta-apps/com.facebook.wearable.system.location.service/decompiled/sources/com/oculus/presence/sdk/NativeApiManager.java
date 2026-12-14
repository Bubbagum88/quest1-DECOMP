package com.oculus.presence.sdk;

import android.content.Context;
import android.os.IBinder;
import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.proguard.annotations.DoNotStrip;
import kotlin.C0147Ms;
import kotlin.C0226Ta;
import kotlin.TU;

@DoNotStrip
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NativeApiManager implements AutoCloseable {
    public long A00;

    @Nullable
    public TU A01;
    public final Object A02;

    public static native void nativeOnApiAvailable(long j, @Nullable IBinder iBinder);

    public static native void nativeOnApiNotAvailable(long j);

    @Override // java.lang.AutoCloseable
    public final void close() throws Exception {
        synchronized (this.A02) {
            this.A00 = 0L;
            this.A01.A02();
        }
    }

    @DoNotStrip
    public NativeApiManager(Context context, long j) {
        this.A00 = 0L;
        Object obj = new Object();
        this.A02 = obj;
        synchronized (obj) {
            C0147Ms.A00(context);
            this.A00 = j;
            TU tu = new TU(context, new C0226Ta(this));
            this.A01 = tu;
            tu.A01();
        }
    }
}
