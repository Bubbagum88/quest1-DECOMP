package com.facebook.rti.mqtt.manager;

import android.content.Intent;
import android.os.Looper;
import com.facebook.infer.annotation.Nullsafe;
import java.io.FileDescriptor;
import java.io.PrintWriter;
import javax.annotation.concurrent.NotThreadSafe;
import kotlin.AnonymousClass001;
import kotlin.C0Qr;
import kotlin.C0Vz;
import kotlin.C0jx;
import kotlin.C0jy;
import kotlin.HandlerC07930pV;

@NotThreadSafe
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class MqttBackgroundServiceDelegate extends C0jx {
    public static final String TAG = "MqttBackgroundService";
    public volatile HandlerC07930pV mBackgroundServiceHandler;
    public final Object mInitLock;
    public boolean mIsInited;

    public abstract void A0M();

    public abstract void A0N();

    public abstract void A0O(int i, int i2, Intent intent);

    @Override // kotlin.C0jx
    public void A0G() {
        ((C0Vz) this.mBackgroundServiceHandler).A00.A0N();
        super.A0G();
    }

    public final void A0L() {
        synchronized (this.mInitLock) {
            if (!this.mIsInited) {
                A0M();
                this.mIsInited = true;
            }
        }
    }

    public MqttBackgroundServiceDelegate(C0jy c0jy) {
        super(c0jy);
        this.mInitLock = AnonymousClass001.A00();
    }

    @Override // kotlin.C0jx
    public void A0F() {
        A0H();
        C0Qr.A0E(TAG, "Creating service");
        this.mBackgroundServiceHandler = new C0Vz(Looper.getMainLooper(), this);
        ((C0Vz) this.mBackgroundServiceHandler).A00.A0L();
    }

    @Override // kotlin.C0jx
    public final void A0J(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        A0L();
        A0P(fileDescriptor, printWriter, strArr);
    }

    public void A0P(FileDescriptor fileDescriptor, PrintWriter printWriter, String[] strArr) {
        super.A0J(fileDescriptor, printWriter, strArr);
    }
}
